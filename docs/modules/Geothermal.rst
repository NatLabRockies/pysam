.. _Geothermal:

Geothermal
===========

.. automodule:: PySAM.Geothermal
	:members:

Geothermal is a wrapper for the SSC compute module `cmod_geothermal.cpp <https://github.com/NatLabRockies/ssc/blob/develop/ssc/cmod_geothermal.cpp>`_

Interdependent Variables
--------------------------

The variables listed below are interdependent with other variables. If you change the value of one of these variables, you may need to change values of other variables. The SAM user interface manages these interdependent variables, but in PySAM, it is up to you change the value of all interdependent variables so they are consistent. See :doc:`../interdependent-variables` for examples and details.

 - const_per_interest_rate1

 - const_per_interest_rate2

 - const_per_interest_rate3

 - const_per_interest_rate4

 - const_per_interest_rate5

 - const_per_months1

 - const_per_months2

 - const_per_months3

 - const_per_months4

 - const_per_months5

 - const_per_percent1

 - const_per_percent2

 - const_per_percent3

 - const_per_percent4

 - const_per_percent5

 - const_per_upfront_rate1

 - const_per_upfront_rate2

 - const_per_upfront_rate3

 - const_per_upfront_rate4

 - const_per_upfront_rate5

 - geo_financial_model

 - use_weather_file_conditions

 - wet_bulb_temp

Functions
-----------

.. autoclass:: PySAM.Geothermal.Geothermal
	:members:

SystemControl Group
--------------------

.. autoclass:: PySAM.Geothermal.Geothermal.SystemControl
	:members:

FinancialModel Group
---------------------

.. autoclass:: PySAM.Geothermal.Geothermal.FinancialModel
	:members:

GeoHourly Group
----------------

.. autoclass:: PySAM.Geothermal.Geothermal.GeoHourly
	:members:

AdjustmentFactors Group
------------------------

.. autoclass:: PySAM.Geothermal.Geothermal.AdjustmentFactors
	:members:

FinancialParameters Group
--------------------------

.. autoclass:: PySAM.Geothermal.Geothermal.FinancialParameters
	:members:

Costs Group
------------

.. autoclass:: PySAM.Geothermal.Geothermal.Costs
	:members:

FinancialParameters Group
--------------------------

.. autoclass:: PySAM.Geothermal.Geothermal.FinancialParameters
	:members:

Outputs Group
--------------

.. autoclass:: PySAM.Geothermal.Geothermal.Outputs
	:members:

