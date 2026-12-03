#!/bin/sh

#
# Building for Mac
#

# Building libssc and libSAM_api
# requires SAM-Dev/CMakeList.txt that contains lk, wex, ssc and sam as subdirectories
ARCH=$(uname -m)


if [ $ARCH = "arm64" ]; then
  ORTOOLS=or-tools_arm64_macOS-15.5_cpp_v9.14.6206
else
  ORTOOLS=or-tools_x86_64_macOS-15.5_cpp_v9.14.6206
fi

export ORTOOLSDIR=${SAMNTDIR}/../${ORTOOLS}
echo "ortools, $ORTOOLSDIR"
mkdir ${ORTOOLSDIR}

curl -L https://github.com/google/or-tools/releases/download/v9.14/${ORTOOLS}.tar.gz -o ${ORTOOLS}.tar.gz
tar xvzf ${ORTOOLS}.tar.gz -C ${ORTOOLSDIR} --strip-components=1




rm -rf ${SAMNTDIR}/../cmake-build-release
mkdir -p ${SAMNTDIR}/../cmake-build-release
cd ${SAMNTDIR}/../cmake-build-release || exit



#if [ "$(python3 -c "import platform; print(platform.processor())")" = "arm" ]
if [ $ARCH = "arm64" ]
then
    cmake -DCMAKE_BUILD_TYPE=Release  \
    -DSAM_SKIP_AUTOGEN=0 -DSAMAPI_EXPORT=1 \
    -DUSE_XPRESS=0 -DUSE_COINOR=1 -DCMAKE_SYSTEM_PREFIX_PATH="$ORTOOLSDIR" \
    -Dabsl_DIR="$ORTOOLSDIR/lib/cmake/absl" -Dutf8_range_DIR="$ORTOOLSDIR/lib/cmake/utf8_range" \
    -Dortools_DIR="$ORTOOLSDIR/lib/cmake/ortools" -DCMAKE_PREFIX_PATH="$ORTOOLSDIR" -DCMAKE_LIBRARY_PATH="$ORTOOLSDIR" ..
else
    cmake -DCMAKE_BUILD_TYPE=Release -DCMAKE_OSX_DEPLOYMENT_TARGET=12 \
    -DCMAKE_OSX_SYSROOT=/Library/Developer/CommandLineTools/SDKs/MacOSX15.4.sdk \
    -DCMAKE_CXX_FLAGS="-isystem /Library/Developer/CommandLineTools/SDKs/MacOSX15.4.sdk/usr/include/c++/v1" \
    -DSAM_SKIP_AUTOGEN=1 -DSAMAPI_EXPORT=1 \
    -DUSE_XPRESS=0 -DUSE_COINOR=1 -DCMAKE_SYSTEM_PREFIX_PATH="$ORTOOLSDIR" \
    -Dabsl_DIR="$ORTOOLSDIR/lib/cmake/absl" -Dutf8_range_DIR="$ORTOOLSDIR/lib/cmake/utf8_range" \
    -Dortools_DIR="$ORTOOLSDIR/lib/cmake/ortools"  -DCMAKE_PREFIX_PATH="$ORTOOLSDIR" -DCMAKE_LIBRARY_PATH="$ORTOOLSDIR" ..
fi
cmake --build . --target SAM_api -j 32

# Building the PyPi and Anaconda packages
# requires Anaconda installed with an environment per Python version from 3.9 to 3.14
# named pysam_build_3.6 pysam_build_3.9 pysam_build_3.10, etc

cd $PYSAMDIR || exit
source $(conda info --base)/etc/profile.d/conda.sh
rm -rf build
#rm -rf dist/*
eval "$(mamba shell hook --shell bash)"

# Stage external files (libs, defaults) into PySAM/
python prepare_build.py || exit

for PYTHONENV in cp39-cp39 cp310-cp310 cp311-cp311 cp312-cp312 cp313-cp313 cp314-cp314 cp315-cp315
do
  conda deactivate
   conda activate $PYTHONENV
   yes | python -m pip install --upgrade pip
   yes | pip install -r tests/requirements.txt
   yes | pip install repairwheel
   yes | pip install build
   yes | pip uninstall NREL-PySAM
   yes | pip uninstall NLR-PySAM
   python -m build --wheel
   WHEEL=$(ls dist/nrel_pysam-*-$PYTHONENV-*macos*$ARCH.whl)
   python -m repairwheel "$WHEEL" -l "$ORTOOLSDIR/lib" -o dist/wheelhouse/
   REPAIRED_WHEEL=$(ls dist/wheelhouse/nrel_pysam-*-$PYTHONENV-*macos*$ARCH.whl)
   yes | pip install "$REPAIRED_WHEEL"
   cp "$REPAIRED_WHEEL" "$WHEEL"

#   pytest -s tests 
#   retVal=$?
#   if [ $retVal -ne 0 ]; then
#       echo "Error in Tests"
#       exit 1
#   fi
done


exit 0



# Clean up staged files
python prepare_build.py --clean

# yes | $PYSAMDIR/build_conda.sh || exit





#
# Building for Manylinux1
# change to 2_32 after Eagle is retired
# running from NREL folder (level above pysam folder)

cd ..
if [ "$(python3 -c "import platform; print(platform.processor())")" = "arm" ]
then
    docker pull quay.io/pypa/manylinux_2_28_aarch64
    #docker pull quay.io/pypa/manylinux_2_34_aarch64
    # docker run --rm -dit -v $(pwd):/io quay.io/pypa/manylinux_2_34_aarch64 /bin/bash
    docker run --rm -v $(pwd):/io quay.io/pypa/manylinux_2_28_aarch64 /io/pysam/build_manylinux.sh || exit
else
    docker pull quay.io/pypa/manylinux_2_28_x86_64
    #docker pull quay.io/pypa/manylinux_2_34_x86_64
    # docker run --rm -dit -v $(pwd):/io quay.io/pypa/manylinux_2_34_x86_64 /bin/bash
    docker run --rm -v $(pwd):/io quay.io/pypa/manylinux_2_28_x86_64 /io/pysam/build_manylinux.sh || exit
fi

rename -s linux manylinux2014 $PYSAMDIR/dist/wheelhouse/*-manylinux_*
docker pull continuumio/anaconda3
docker run --rm --env PYSAMDIR=/io/pysam -v $(pwd):/io continuumio/anaconda3 /io/pysam/build_conda.sh

# anaconda upload -u nrel $PYSAMDIR/dist/osx-64/*.tar.bz2
# anaconda upload -u nrel $PYSAMDIR/dist/linux-64/*.tar.bz2

# only upload to PyPi after Github Actions test of new package passes
# twine upload $PYSAMDIR/dist/*.whl

