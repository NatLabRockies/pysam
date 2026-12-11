.. _GeothermalNoFin:

GeothermalNoFin
================

.. automodule:: PySAM.GeothermalNoFin
	:members:

GeothermalNoFin is a wrapper for the SSC compute module `cmod_geothermal_no_fin.cpp <https://github.com/NatLabRockies/ssc/blob/develop/ssc/cmod_geothermal_no_fin.cpp>`_

Interdependent Variables
--------------------------

The variables listed below are interdependent with other variables. If you change the value of one of these variables, you may need to change values of other variables. The SAM user interface manages these interdependent variables, but in PySAM, it is up to you change the value of all interdependent variables so they are consistent. See :doc:`../interdependent-variables` for examples and details.

 - use_weather_file_conditions

 - wet_bulb_temp

Functions
-----------

.. autoclass:: PySAM.GeothermalNoFin.GeothermalNoFin
	:members:

SystemControl Group
--------------------

.. autoclass:: PySAM.GeothermalNoFin.GeothermalNoFin.SystemControl
	:members:

FinancialModel Group
---------------------

.. autoclass:: PySAM.GeothermalNoFin.GeothermalNoFin.FinancialModel
	:members:

GeoHourly Group
----------------

.. autoclass:: PySAM.GeothermalNoFin.GeothermalNoFin.GeoHourly
	:members:

AdjustmentFactors Group
------------------------

.. autoclass:: PySAM.GeothermalNoFin.GeothermalNoFin.AdjustmentFactors
	:members:

Outputs Group
--------------

.. autoclass:: PySAM.GeothermalNoFin.GeothermalNoFin.Outputs
	:members:

