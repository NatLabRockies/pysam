#!/bin/sh

export SSCDIR=/io/ssc
export SAMNTDIR=/io/sam
export PYSAMDIR=/io/pysam

ARCH=$(uname -m)

if [ $ARCH = "aarch64" ]; then
    ORTOOLS=or-tools_aarch64_AlmaLinux-8.10_cpp_v9.14.6206
else
    ORTOOLS=or-tools_x86_64_AlmaLinux-8.10_cpp_v9.14.6206
    export CC=gcc
    export CXX=g++
fi

export ORTOOLSDIR=/io/${ORTOOLS}
echo "ortools, $ORTOOLSDIR"
mkdir ${ORTOOLSDIR}

curl -L https://github.com/google/or-tools/releases/download/v9.14/${ORTOOLS}.tar.gz -o ${ORTOOLS}.tar.gz
tar xvzf ${ORTOOLS}.tar.gz -C ${ORTOOLSDIR} --strip-components=1



mkdir -p /io/build_linux_ssc
cd /io/build_linux_ssc
rm -rf *
cmake ${SSCDIR} -DCMAKE_BUILD_TYPE=Release -DSAM_SKIP_TOOLS=1 -DSAMAPI_EXPORT=1 -DSAM_SKIP_TESTS=1 -DUSE_XPRESS=0 -DUSE_COINOR=1 -DCMAKE_SYSTEM_PREFIX_PATH="$ORTOOLSDIR" -Dabsl_DIR="$ORTOOLSDIR\lib\cmake\absl" -Dutf8_range_DIR="$ORTOOLSDIR\lib\cmake\utf8_range" -Dortools_DIR="$ORTOOLSDIR\lib\cmake\ortools" ../ssc || exit

#cmake ${SSCDIR} -DCMAKE_BUILD_TYPE=Release  \
#    -DSAMAPI_EXPORT=1 -DSAM_SKIP_TOOLS=1 -DSAM_SKIP_TESTS=1  \
#    -DUSE_XPRESS=0 -DUSE_COINOR=1 -DCMAKE_SYSTEM_PREFIX_PATH="$ORTOOLSDIR" \
#    -Dabsl_DIR="$ORTOOLSDIR/lib/cmake/absl" -Dutf8_range_DIR="$ORTOOLSDIR/lib/cmake/utf8_range" \
#    -Dortools_DIR="$ORTOOLSDIR/lib/cmake/ortools" -DCMAKE_PREFIX_PATH="$ORTOOLSDIR" -DCMAKE_LIBRARY_PATH="$ORTOOLSDIR"  ../ssc || exit


cmake --build . --target shared -j 8 || exit
cmake --build . --target ssc -j 8 || exit

mkdir -p /io/build_linux_sam
cd /io/build_linux_sam
rm -rf *
cmake ${SAMNTDIR}/api -DCMAKE_BUILD_TYPE=Release -DSAMAPI_EXPORT=1 -DSAM_SKIP_AUTOGEN=1 -DUSE_XPRESS=0 -DUSE_COINOR=1 -DCMAKE_SYSTEM_PREFIX_PATH="$ORTOOLSDIR" -Dabsl_DIR="$ORTOOLSDIR\lib\cmake\absl" -Dutf8_range_DIR="$ORTOOLSDIR\lib\cmake\utf8_range" -Dortools_DIR="$ORTOOLSDIR\lib\cmake\ortools" ../sam/api || exit
make -j 8 || exit

cd $PYSAMDIR

# Stage external files (libs, defaults) into PySAM/
/opt/python/cp312-cp312/bin/python prepare_build.py || exit

# Clean previous build artifacts before starting the loop
rm -rf dist/ build/ *.egg-info

for PYTHONENV in cp39-cp39 cp310-cp310 cp311-cp311 cp312-cp312 cp313-cp313 cp314-cp314 cp315-cp315
do
   PYBIN="/opt/python/$PYTHONENV/bin"

   "$PYBIN/python" -m pip install --upgrade pip
   "$PYBIN/pip" install -r tests/requirements.txt repairwheel build
   "$PYBIN/pip" uninstall -y NREL-PySAM NLR-PySAM

   # Build the wheel into dist/
   "$PYBIN/python" -m build --wheel || exit 1

   # Match the single newly built wheel using a bash array
   wheels=(dist/nrel_pysam-*-$PYTHONENV-*linux*$ARCH.whl)
   WHEEL="${wheels[0]}"

   # Repair into wheelhouse/
   "$PYBIN/python" -m repairwheel "$WHEEL" -l "$ORTOOLSDIR/lib64" -o dist/wheelhouse/ || exit 1

   # Match the single repaired wheel
   repaired_wheels=(dist/wheelhouse/nrel_pysam-*-$PYTHONENV-*linux*$ARCH.whl)
   REPAIRED_WHEEL="${repaired_wheels[0]}"

   # Install, overwrite the unrepaired wheel, and run tests
   "$PYBIN/pip" install --force-reinstall "$REPAIRED_WHEEL" || exit 1
   cp "$REPAIRED_WHEEL" "$WHEEL"

# comment next line to skip tests
#   "$PYBIN/pytest" -s tests || { echo "Error in Tests"; exit 1; }
done

# Clean up staged files
/opt/python/cp312-cp312/bin/python prepare_build.py --clean