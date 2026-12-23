import pytest

from PySAM.LoadTools import get_monthly_peaks

def test_monthly_load_hourly():
    steps_per_hour = 1
    load = [100] * 8760 * steps_per_hour

    # Increase load in July, August
    jul_hr = 5080
    aug_hr = 5830
    load[jul_hr * steps_per_hour] = 200
    load[aug_hr * steps_per_hour] = 300

    peaks = get_monthly_peaks(load, steps_per_hour)

    assert(peaks[0] == 100)
    assert(peaks[6] == 200)
    assert(peaks[7] == 300)
    assert(peaks[8] == 100)



@pytest.mark.parametrize("steps_per_hour", [2, 4])
def test_monthly_load_subhourly(steps_per_hour):
    load = [100] * 8760 * steps_per_hour

    # Last time step of July, first and last time step of December
    load[5088 * steps_per_hour - 1] = 200
    load[8016 * steps_per_hour] = 300
    load[-1] = 400

    peaks = get_monthly_peaks(load, steps_per_hour)

    assert len(peaks) == 12
    assert peaks[6] == 200
    assert peaks[11] == 400
    assert peaks[:6] == [100] * 6
    assert peaks[7:11] == [100] * 4


def test_monthly_load_wrong_length():
    with pytest.raises(ValueError):
        get_monthly_peaks([100] * 8760 * 4, 1)
