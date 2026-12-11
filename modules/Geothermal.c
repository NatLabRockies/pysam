#include <Python.h>

#include <SAM_Geothermal.h>
#include <SAM_api.h>

#include "PySAM_utils.h"


/*
 * SystemControl Group
 */ 

static PyTypeObject SystemControl_Type;

static PyObject *
SystemControl_new(SAM_Geothermal data_ptr)
{
	PyObject* new_obj = SystemControl_Type.tp_alloc(&SystemControl_Type,0);

	VarGroupObject* SystemControl_obj = (VarGroupObject*)new_obj;

	SystemControl_obj->data_ptr = (SAM_table)data_ptr;

	return new_obj;
}

/* SystemControl methods */

static PyObject *
SystemControl_assign(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_dict(self->data_ptr, dict, "Geothermal", "SystemControl")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
SystemControl_replace(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}
	PyTypeObject* tp = &SystemControl_Type;

	if (!PySAM_replace_from_dict(tp, self->data_ptr, dict, "Geothermal", "SystemControl")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
SystemControl_export(VarGroupObject *self, PyObject *args)
{
	PyTypeObject* tp = &SystemControl_Type;
	PyObject* dict = PySAM_export_to_dict((PyObject *) self, tp);
	return dict;
}

static PyMethodDef SystemControl_methods[] = {
		{"assign",            (PyCFunction)SystemControl_assign,  METH_VARARGS,
			PyDoc_STR("assign(dict) -> None\n Assign attributes from dictionary, overwriting but not removing values.\n\n``SystemControl_vals = { var: val, ...}``")},
		{"replace",            (PyCFunction)SystemControl_replace,  METH_VARARGS,
			PyDoc_STR("replace(dict) -> None\n Replace attributes from dictionary, unassigning values not present in input ``dict``.\n\n``SystemControl_vals = { var: val, ...}``")},
		{"export",            (PyCFunction)SystemControl_export,  METH_VARARGS,
			PyDoc_STR("export() -> dict\n Export attributes into dictionary.")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
SystemControl_get_sim_type(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_SystemControl_sim_type_nget, self->data_ptr);
}

static int
SystemControl_set_sim_type(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_SystemControl_sim_type_nset, self->data_ptr);
}

static PyGetSetDef SystemControl_getset[] = {
{"sim_type", (getter)SystemControl_get_sim_type,(setter)SystemControl_set_sim_type,
	PyDoc_STR("*float*: 1 (default): timeseries, 2: design only\n\n**Required:**\nFalse. Automatically set to 1 if not assigned explicitly or loaded from defaults."),
 	NULL},
	{NULL}  /* Sentinel */
};

static PyTypeObject SystemControl_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal.SystemControl",             /*tp_name*/
		sizeof(VarGroupObject),          /*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		0,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		0,                          /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		0,                          /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		0,                          /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		SystemControl_methods,         /*tp_methods*/
		0,                          /*tp_members*/
		SystemControl_getset,          /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,             /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};


/*
 * FinancialModel Group
 */ 

static PyTypeObject FinancialModel_Type;

static PyObject *
FinancialModel_new(SAM_Geothermal data_ptr)
{
	PyObject* new_obj = FinancialModel_Type.tp_alloc(&FinancialModel_Type,0);

	VarGroupObject* FinancialModel_obj = (VarGroupObject*)new_obj;

	FinancialModel_obj->data_ptr = (SAM_table)data_ptr;

	return new_obj;
}

/* FinancialModel methods */

static PyObject *
FinancialModel_assign(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_dict(self->data_ptr, dict, "Geothermal", "FinancialModel")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
FinancialModel_replace(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}
	PyTypeObject* tp = &FinancialModel_Type;

	if (!PySAM_replace_from_dict(tp, self->data_ptr, dict, "Geothermal", "FinancialModel")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
FinancialModel_export(VarGroupObject *self, PyObject *args)
{
	PyTypeObject* tp = &FinancialModel_Type;
	PyObject* dict = PySAM_export_to_dict((PyObject *) self, tp);
	return dict;
}

static PyMethodDef FinancialModel_methods[] = {
		{"assign",            (PyCFunction)FinancialModel_assign,  METH_VARARGS,
			PyDoc_STR("assign(dict) -> None\n Assign attributes from dictionary, overwriting but not removing values.\n\n``FinancialModel_vals = { var: val, ...}``")},
		{"replace",            (PyCFunction)FinancialModel_replace,  METH_VARARGS,
			PyDoc_STR("replace(dict) -> None\n Replace attributes from dictionary, unassigning values not present in input ``dict``.\n\n``FinancialModel_vals = { var: val, ...}``")},
		{"export",            (PyCFunction)FinancialModel_export,  METH_VARARGS,
			PyDoc_STR("export() -> dict\n Export attributes into dictionary.")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
FinancialModel_get_geo_financial_model(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialModel_geo_financial_model_nget, self->data_ptr);
}

static int
FinancialModel_set_geo_financial_model(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialModel_geo_financial_model_nset, self->data_ptr);
}

static PyGetSetDef FinancialModel_getset[] = {
{"geo_financial_model", (getter)FinancialModel_get_geo_financial_model,(setter)FinancialModel_set_geo_financial_model,
	PyDoc_STR("*float*:  [1-8]\n\n**Constraints:**\nINTEGER,MIN=0\n\n**Required:**\nFalse. Automatically set to 1 if not assigned explicitly or loaded from defaults."),
 	NULL},
	{NULL}  /* Sentinel */
};

static PyTypeObject FinancialModel_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal.FinancialModel",             /*tp_name*/
		sizeof(VarGroupObject),          /*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		0,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		0,                          /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		0,                          /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		0,                          /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		FinancialModel_methods,         /*tp_methods*/
		0,                          /*tp_members*/
		FinancialModel_getset,          /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,             /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};


/*
 * GeoHourly Group
 */ 

static PyTypeObject GeoHourly_Type;

static PyObject *
GeoHourly_new(SAM_Geothermal data_ptr)
{
	PyObject* new_obj = GeoHourly_Type.tp_alloc(&GeoHourly_Type,0);

	VarGroupObject* GeoHourly_obj = (VarGroupObject*)new_obj;

	GeoHourly_obj->data_ptr = (SAM_table)data_ptr;

	return new_obj;
}

/* GeoHourly methods */

static PyObject *
GeoHourly_assign(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_dict(self->data_ptr, dict, "Geothermal", "GeoHourly")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
GeoHourly_replace(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}
	PyTypeObject* tp = &GeoHourly_Type;

	if (!PySAM_replace_from_dict(tp, self->data_ptr, dict, "Geothermal", "GeoHourly")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
GeoHourly_export(VarGroupObject *self, PyObject *args)
{
	PyTypeObject* tp = &GeoHourly_Type;
	PyObject* dict = PySAM_export_to_dict((PyObject *) self, tp);
	return dict;
}

static PyMethodDef GeoHourly_methods[] = {
		{"assign",            (PyCFunction)GeoHourly_assign,  METH_VARARGS,
			PyDoc_STR("assign(dict) -> None\n Assign attributes from dictionary, overwriting but not removing values.\n\n``GeoHourly_vals = { var: val, ...}``")},
		{"replace",            (PyCFunction)GeoHourly_replace,  METH_VARARGS,
			PyDoc_STR("replace(dict) -> None\n Replace attributes from dictionary, unassigning values not present in input ``dict``.\n\n``GeoHourly_vals = { var: val, ...}``")},
		{"export",            (PyCFunction)GeoHourly_export,  METH_VARARGS,
			PyDoc_STR("export() -> dict\n Export attributes into dictionary.")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
GeoHourly_get_CT(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_CT_nget, self->data_ptr);
}

static int
GeoHourly_set_CT(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_CT_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_P_boil(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_P_boil_nget, self->data_ptr);
}

static int
GeoHourly_set_P_boil(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_P_boil_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_P_cond_min(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_P_cond_min_nget, self->data_ptr);
}

static int
GeoHourly_set_P_cond_min(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_P_cond_min_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_P_cond_ratio(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_P_cond_ratio_nget, self->data_ptr);
}

static int
GeoHourly_set_P_cond_ratio(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_P_cond_ratio_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_T_ITD_des(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_T_ITD_des_nget, self->data_ptr);
}

static int
GeoHourly_set_T_ITD_des(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_T_ITD_des_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_T_amb_des(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_T_amb_des_nget, self->data_ptr);
}

static int
GeoHourly_set_T_amb_des(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_T_amb_des_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_T_approach(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_T_approach_nget, self->data_ptr);
}

static int
GeoHourly_set_T_approach(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_T_approach_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_T_htf_cold_ref(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_T_htf_cold_ref_nget, self->data_ptr);
}

static int
GeoHourly_set_T_htf_cold_ref(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_T_htf_cold_ref_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_allow_reservoir_replacements(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_allow_reservoir_replacements_nget, self->data_ptr);
}

static int
GeoHourly_set_allow_reservoir_replacements(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_allow_reservoir_replacements_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_ambient_pressure(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_ambient_pressure_nget, self->data_ptr);
}

static int
GeoHourly_set_ambient_pressure(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_ambient_pressure_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_analysis_type(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_analysis_type_nget, self->data_ptr);
}

static int
GeoHourly_set_analysis_type(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_analysis_type_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_calc_drill_costs(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_calc_drill_costs_nget, self->data_ptr);
}

static int
GeoHourly_set_calc_drill_costs(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_calc_drill_costs_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_conversion_subtype(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_conversion_subtype_nget, self->data_ptr);
}

static int
GeoHourly_set_conversion_subtype(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_conversion_subtype_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_conversion_type(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_conversion_type_nget, self->data_ptr);
}

static int
GeoHourly_set_conversion_type(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_conversion_type_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_dT_cw_ref(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_dT_cw_ref_nget, self->data_ptr);
}

static int
GeoHourly_set_dT_cw_ref(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_dT_cw_ref_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_decline_type(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_decline_type_nget, self->data_ptr);
}

static int
GeoHourly_set_decline_type(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_decline_type_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_delta_pressure_equip(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_delta_pressure_equip_nget, self->data_ptr);
}

static int
GeoHourly_set_delta_pressure_equip(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_delta_pressure_equip_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_drilling_success_rate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_drilling_success_rate_nget, self->data_ptr);
}

static int
GeoHourly_set_drilling_success_rate(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_drilling_success_rate_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_dt_prod_well(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_dt_prod_well_nget, self->data_ptr);
}

static int
GeoHourly_set_dt_prod_well(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_dt_prod_well_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_eta_ref(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_eta_ref_nget, self->data_ptr);
}

static int
GeoHourly_set_eta_ref(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_eta_ref_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_excess_pressure_pump(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_excess_pressure_pump_nget, self->data_ptr);
}

static int
GeoHourly_set_excess_pressure_pump(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_excess_pressure_pump_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_failed_prod_flow_ratio(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_failed_prod_flow_ratio_nget, self->data_ptr);
}

static int
GeoHourly_set_failed_prod_flow_ratio(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_failed_prod_flow_ratio_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_file_name(VarGroupObject *self, void *closure)
{
	return PySAM_string_getter(SAM_Geothermal_GeoHourly_file_name_sget, self->data_ptr);
}

static int
GeoHourly_set_file_name(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_string_setter(value, SAM_Geothermal_GeoHourly_file_name_sset, self->data_ptr);
}

static PyObject *
GeoHourly_get_fracture_angle(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_fracture_angle_nget, self->data_ptr);
}

static int
GeoHourly_set_fracture_angle(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_fracture_angle_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_fracture_aperature(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_fracture_aperature_nget, self->data_ptr);
}

static int
GeoHourly_set_fracture_aperature(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_fracture_aperature_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_fracture_length(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_fracture_length_nget, self->data_ptr);
}

static int
GeoHourly_set_fracture_length(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_fracture_length_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_fracture_spacing(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_fracture_spacing_nget, self->data_ptr);
}

static int
GeoHourly_set_fracture_spacing(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_fracture_spacing_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_fracture_width(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_fracture_width_nget, self->data_ptr);
}

static int
GeoHourly_set_fracture_width(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_fracture_width_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_conf_multiplier(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_conf_multiplier_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_conf_multiplier(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_conf_multiplier_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_conf_non_drill(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_conf_non_drill_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_conf_non_drill(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_conf_non_drill_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_conf_num_wells(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_conf_num_wells_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_conf_num_wells(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_conf_num_wells_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_confirm_wells_percent(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_confirm_wells_percent_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_confirm_wells_percent(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_confirm_wells_percent_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_contingency_percent(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_contingency_percent_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_contingency_percent(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_contingency_percent_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_drilling_amount_specified(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_drilling_amount_specified_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_drilling_amount_specified(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_drilling_amount_specified_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_drilling_calc(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_drilling_calc_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_drilling_calc(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_drilling_calc_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_epc_fixed(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_epc_fixed_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_epc_fixed(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_epc_fixed_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_epc_percent(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_epc_percent_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_epc_percent(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_epc_percent_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_expl_lump_sum(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_expl_lump_sum_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_expl_lump_sum(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_expl_lump_sum_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_expl_multiplier(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_expl_multiplier_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_expl_multiplier(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_expl_multiplier_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_expl_non_drill(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_expl_non_drill_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_expl_non_drill(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_expl_non_drill_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_expl_num_wells(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_expl_num_wells_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_expl_num_wells(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_expl_num_wells_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_indirect_amount_specified(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_indirect_amount_specified_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_indirect_amount_specified(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_indirect_amount_specified_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_indirect_calc(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_indirect_calc_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_indirect_calc(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_indirect_calc_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_inj_cost_curve(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_inj_cost_curve_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_inj_cost_curve(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_inj_cost_curve_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_inj_cost_curve_welldiam(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_inj_cost_curve_welldiam_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_inj_cost_curve_welldiam(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_inj_cost_curve_welldiam_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_inj_cost_curve_welltype(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_inj_cost_curve_welltype_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_inj_cost_curve_welltype(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_inj_cost_curve_welltype_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_inj_prod_well_ratio(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_inj_prod_well_ratio_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_inj_prod_well_ratio(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_inj_prod_well_ratio_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_plant_auto_estimate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_plant_auto_estimate_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_plant_auto_estimate(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_plant_auto_estimate_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_plant_per_kW_input(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_plant_per_kW_input_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_plant_per_kW_input(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_plant_per_kW_input_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_plant_total_calc(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_plant_total_calc_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_plant_total_calc(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_plant_total_calc_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_plm_fixed(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_plm_fixed_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_plm_fixed(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_plm_fixed_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_plm_percent(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_plm_percent_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_plm_percent(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_plm_percent_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_prod_cost_curve(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_prod_cost_curve_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_prod_cost_curve(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_prod_cost_curve_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_prod_cost_curve_welldiam(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_prod_cost_curve_welldiam_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_prod_cost_curve_welldiam(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_prod_cost_curve_welldiam_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_prod_cost_curve_welltype(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_prod_cost_curve_welltype_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_prod_cost_curve_welltype(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_prod_cost_curve_welltype_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_prod_inj_non_drill(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_prod_inj_non_drill_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_prod_inj_non_drill(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_prod_inj_non_drill_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_pump_casing_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_pump_casing_cost_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_pump_casing_cost(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_pump_casing_cost_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_pump_fixed(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_pump_fixed_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_pump_fixed(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_pump_fixed_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_pump_per_foot(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_pump_per_foot_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_pump_per_foot(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_pump_per_foot_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_pumping_amount_specified(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_pumping_amount_specified_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_pumping_amount_specified(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_pumping_amount_specified_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_pumping_calc(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_pumping_calc_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_pumping_calc(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_pumping_calc_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_recap_specified(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_recap_specified_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_recap_specified(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_recap_specified_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_recap_use_calc(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_recap_use_calc_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_recap_use_calc(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_recap_use_calc_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_sales_tax_percent(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_sales_tax_percent_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_sales_tax_percent(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_sales_tax_percent_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_geotherm_cost_stim_non_drill(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_geotherm_cost_stim_non_drill_nget, self->data_ptr);
}

static int
GeoHourly_set_geotherm_cost_stim_non_drill(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_geotherm_cost_stim_non_drill_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl1_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl1(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl1_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl2_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl2(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl2_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl3_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl3(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl3_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl4(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl4_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl4(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl4_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl5(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl5_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl5(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl5_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl6(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl6_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl6(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl6_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl7(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl7_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl7(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl7_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl8(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl8_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl8(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl8_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hc_ctl9(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hc_ctl9_nget, self->data_ptr);
}

static int
GeoHourly_set_hc_ctl9(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hc_ctl9_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hr_pl_nlev(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_hr_pl_nlev_nget, self->data_ptr);
}

static int
GeoHourly_set_hr_pl_nlev(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_hr_pl_nlev_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_hybrid_dispatch_schedule(VarGroupObject *self, void *closure)
{
	return PySAM_string_getter(SAM_Geothermal_GeoHourly_hybrid_dispatch_schedule_sget, self->data_ptr);
}

static int
GeoHourly_set_hybrid_dispatch_schedule(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_string_setter(value, SAM_Geothermal_GeoHourly_hybrid_dispatch_schedule_sset, self->data_ptr);
}

static PyObject *
GeoHourly_get_inj_prod_well_distance(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_inj_prod_well_distance_nget, self->data_ptr);
}

static int
GeoHourly_set_inj_prod_well_distance(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_inj_prod_well_distance_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_injectivity_index(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_injectivity_index_nget, self->data_ptr);
}

static int
GeoHourly_set_injectivity_index(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_injectivity_index_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_model_choice(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_model_choice_nget, self->data_ptr);
}

static int
GeoHourly_set_model_choice(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_model_choice_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_nameplate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_nameplate_nget, self->data_ptr);
}

static int
GeoHourly_set_nameplate(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_nameplate_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_num_fractures(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_num_fractures_nget, self->data_ptr);
}

static int
GeoHourly_set_num_fractures(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_num_fractures_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_num_wells(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_num_wells_nget, self->data_ptr);
}

static int
GeoHourly_set_num_wells(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_num_wells_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_pb_bd_frac(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_pb_bd_frac_nget, self->data_ptr);
}

static int
GeoHourly_set_pb_bd_frac(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_pb_bd_frac_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_plant_efficiency_input(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_plant_efficiency_input_nget, self->data_ptr);
}

static int
GeoHourly_set_plant_efficiency_input(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_plant_efficiency_input_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_ppi_base_year(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_ppi_base_year_nget, self->data_ptr);
}

static int
GeoHourly_set_ppi_base_year(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_ppi_base_year_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_prod_well_choice(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_prod_well_choice_nget, self->data_ptr);
}

static int
GeoHourly_set_prod_well_choice(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_prod_well_choice_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_pump_efficiency(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_pump_efficiency_nget, self->data_ptr);
}

static int
GeoHourly_set_pump_efficiency(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_pump_efficiency_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_q_sby_frac(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_q_sby_frac_nget, self->data_ptr);
}

static int
GeoHourly_set_q_sby_frac(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_q_sby_frac_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_reservoir_height(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_reservoir_height_nget, self->data_ptr);
}

static int
GeoHourly_set_reservoir_height(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_reservoir_height_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_reservoir_model_inputs(VarGroupObject *self, void *closure)
{
	return PySAM_matrix_getter(SAM_Geothermal_GeoHourly_reservoir_model_inputs_mget, self->data_ptr);
}

static int
GeoHourly_set_reservoir_model_inputs(VarGroupObject *self, PyObject *value, void *closure)
{
		return PySAM_matrix_setter(value, SAM_Geothermal_GeoHourly_reservoir_model_inputs_mset, self->data_ptr);
}

static PyObject *
GeoHourly_get_reservoir_permeability(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_reservoir_permeability_nget, self->data_ptr);
}

static int
GeoHourly_set_reservoir_permeability(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_reservoir_permeability_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_reservoir_pressure_change(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_reservoir_pressure_change_nget, self->data_ptr);
}

static int
GeoHourly_set_reservoir_pressure_change(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_reservoir_pressure_change_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_reservoir_pressure_change_type(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_reservoir_pressure_change_type_nget, self->data_ptr);
}

static int
GeoHourly_set_reservoir_pressure_change_type(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_reservoir_pressure_change_type_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_reservoir_width(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_reservoir_width_nget, self->data_ptr);
}

static int
GeoHourly_set_reservoir_width(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_reservoir_width_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_resource_depth(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_resource_depth_nget, self->data_ptr);
}

static int
GeoHourly_set_resource_depth(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_resource_depth_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_resource_potential(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_resource_potential_nget, self->data_ptr);
}

static int
GeoHourly_set_resource_potential(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_resource_potential_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_resource_temp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_resource_temp_nget, self->data_ptr);
}

static int
GeoHourly_set_resource_temp(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_resource_temp_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_resource_type(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_resource_type_nget, self->data_ptr);
}

static int
GeoHourly_set_resource_type(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_resource_type_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_rock_density(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_rock_density_nget, self->data_ptr);
}

static int
GeoHourly_set_rock_density(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_rock_density_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_rock_specific_heat(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_rock_specific_heat_nget, self->data_ptr);
}

static int
GeoHourly_set_rock_specific_heat(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_rock_specific_heat_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_rock_thermal_conductivity(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_rock_thermal_conductivity_nget, self->data_ptr);
}

static int
GeoHourly_set_rock_thermal_conductivity(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_rock_thermal_conductivity_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_sales_tax_rate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_sales_tax_rate_nget, self->data_ptr);
}

static int
GeoHourly_set_sales_tax_rate(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_sales_tax_rate_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_specified_pump_work_amount(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_specified_pump_work_amount_nget, self->data_ptr);
}

static int
GeoHourly_set_specified_pump_work_amount(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_specified_pump_work_amount_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_specify_pump_work(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_specify_pump_work_nget, self->data_ptr);
}

static int
GeoHourly_set_specify_pump_work(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_specify_pump_work_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_start_day_of_year(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_start_day_of_year_nget, self->data_ptr);
}

static int
GeoHourly_set_start_day_of_year(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_start_day_of_year_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_startup_frac(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_startup_frac_nget, self->data_ptr);
}

static int
GeoHourly_set_startup_frac(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_startup_frac_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_startup_time(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_startup_time_nget, self->data_ptr);
}

static int
GeoHourly_set_startup_time(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_startup_time_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_stim_success_rate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_stim_success_rate_nget, self->data_ptr);
}

static int
GeoHourly_set_stim_success_rate(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_stim_success_rate_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_stimulation_type(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_stimulation_type_nget, self->data_ptr);
}

static int
GeoHourly_set_stimulation_type(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_stimulation_type_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_subsurface_water_loss(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_subsurface_water_loss_nget, self->data_ptr);
}

static int
GeoHourly_set_subsurface_water_loss(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_subsurface_water_loss_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_temp_decline_max(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_temp_decline_max_nget, self->data_ptr);
}

static int
GeoHourly_set_temp_decline_max(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_temp_decline_max_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_temp_decline_rate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_temp_decline_rate_nget, self->data_ptr);
}

static int
GeoHourly_set_temp_decline_rate(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_temp_decline_rate_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_use_weather_file_conditions(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_use_weather_file_conditions_nget, self->data_ptr);
}

static int
GeoHourly_set_use_weather_file_conditions(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_use_weather_file_conditions_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_well_flow_rate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_well_flow_rate_nget, self->data_ptr);
}

static int
GeoHourly_set_well_flow_rate(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_well_flow_rate_nset, self->data_ptr);
}

static PyObject *
GeoHourly_get_wet_bulb_temp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_GeoHourly_wet_bulb_temp_nget, self->data_ptr);
}

static int
GeoHourly_set_wet_bulb_temp(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_GeoHourly_wet_bulb_temp_nset, self->data_ptr);
}

static PyGetSetDef GeoHourly_getset[] = {
{"CT", (getter)GeoHourly_get_CT,(setter)GeoHourly_set_CT,
	PyDoc_STR("*float*: Condenser type (Wet, Dry,Hybrid) [(1-3)]\n\n**Constraints:**\nINTEGER\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"P_boil", (getter)GeoHourly_get_P_boil,(setter)GeoHourly_set_P_boil,
	PyDoc_STR("*float*: Design Boiler Pressure [bar]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"P_cond_min", (getter)GeoHourly_get_P_cond_min,(setter)GeoHourly_set_P_cond_min,
	PyDoc_STR("*float*: Minimum condenser pressure [in Hg]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"P_cond_ratio", (getter)GeoHourly_get_P_cond_ratio,(setter)GeoHourly_set_P_cond_ratio,
	PyDoc_STR("*float*: Condenser pressure ratio\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"T_ITD_des", (getter)GeoHourly_get_T_ITD_des,(setter)GeoHourly_set_T_ITD_des,
	PyDoc_STR("*float*: Design ITD for dry system [C]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"T_amb_des", (getter)GeoHourly_get_T_amb_des,(setter)GeoHourly_set_T_amb_des,
	PyDoc_STR("*float*: Design ambient temperature [C]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"T_approach", (getter)GeoHourly_get_T_approach,(setter)GeoHourly_set_T_approach,
	PyDoc_STR("*float*: Approach Temperature [C]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"T_htf_cold_ref", (getter)GeoHourly_get_T_htf_cold_ref,(setter)GeoHourly_set_T_htf_cold_ref,
	PyDoc_STR("*float*: Outlet design temp [C]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"allow_reservoir_replacements", (getter)GeoHourly_get_allow_reservoir_replacements,(setter)GeoHourly_set_allow_reservoir_replacements,
	PyDoc_STR("*float*: Allow reservoir replacements\n\n**Required:**\nFalse. Automatically set to 0 if not assigned explicitly or loaded from defaults."),
 	NULL},
{"ambient_pressure", (getter)GeoHourly_get_ambient_pressure,(setter)GeoHourly_set_ambient_pressure,
	PyDoc_STR("*float*: Ambient pressure [psi]\n\n**Required:**\nTrue"),
 	NULL},
{"analysis_type", (getter)GeoHourly_get_analysis_type,(setter)GeoHourly_set_analysis_type,
	PyDoc_STR("*float*: Analysis Type\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"calc_drill_costs", (getter)GeoHourly_get_calc_drill_costs,(setter)GeoHourly_set_calc_drill_costs,
	PyDoc_STR("*float*: Calculate drill costs [0/1]\n\n**Options:**\n0=LargerDiameter,1=SmallerDiameter\n\n**Required:**\nFalse. Automatically set to 1 if not assigned explicitly or loaded from defaults."),
 	NULL},
{"conversion_subtype", (getter)GeoHourly_get_conversion_subtype,(setter)GeoHourly_set_conversion_subtype,
	PyDoc_STR("*float*: Conversion Subtype\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"conversion_type", (getter)GeoHourly_get_conversion_type,(setter)GeoHourly_set_conversion_type,
	PyDoc_STR("*float*: Conversion Type (0: binary; 1: flash)\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"dT_cw_ref", (getter)GeoHourly_get_dT_cw_ref,(setter)GeoHourly_set_dT_cw_ref,
	PyDoc_STR("*float*: Design condenser cooling water inlet/outlet T diff [C]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"decline_type", (getter)GeoHourly_get_decline_type,(setter)GeoHourly_set_decline_type,
	PyDoc_STR("*float*: Temp decline Type (0: enter rate; 1 calc rate)\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"delta_pressure_equip", (getter)GeoHourly_get_delta_pressure_equip,(setter)GeoHourly_set_delta_pressure_equip,
	PyDoc_STR("*float*: Delta pressure across surface equipment [psi]\n\n**Required:**\nTrue"),
 	NULL},
{"drilling_success_rate", (getter)GeoHourly_get_drilling_success_rate,(setter)GeoHourly_set_drilling_success_rate,
	PyDoc_STR("*float*: Drilling success rate [%]"),
 	NULL},
{"dt_prod_well", (getter)GeoHourly_get_dt_prod_well,(setter)GeoHourly_set_dt_prod_well,
	PyDoc_STR("*float*: Temperature loss in production well [C]\n\n**Required:**\nTrue"),
 	NULL},
{"eta_ref", (getter)GeoHourly_get_eta_ref,(setter)GeoHourly_set_eta_ref,
	PyDoc_STR("*float*: Desgin conversion efficiency [%]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"excess_pressure_pump", (getter)GeoHourly_get_excess_pressure_pump,(setter)GeoHourly_set_excess_pressure_pump,
	PyDoc_STR("*float*: Excess pressure @ pump suction [psi]\n\n**Required:**\nTrue"),
 	NULL},
{"failed_prod_flow_ratio", (getter)GeoHourly_get_failed_prod_flow_ratio,(setter)GeoHourly_set_failed_prod_flow_ratio,
	PyDoc_STR("*float*: Failed production well flow ratio"),
 	NULL},
{"file_name", (getter)GeoHourly_get_file_name,(setter)GeoHourly_set_file_name,
	PyDoc_STR("*str*: local weather file path\n\n**Constraints:**\nLOCAL_FILE\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"fracture_angle", (getter)GeoHourly_get_fracture_angle,(setter)GeoHourly_set_fracture_angle,
	PyDoc_STR("*float*: Fracture angle [deg]\n\n**Required:**\nTrue"),
 	NULL},
{"fracture_aperature", (getter)GeoHourly_get_fracture_aperature,(setter)GeoHourly_set_fracture_aperature,
	PyDoc_STR("*float*: Fracture aperature [m]\n\n**Required:**\nTrue"),
 	NULL},
{"fracture_length", (getter)GeoHourly_get_fracture_length,(setter)GeoHourly_set_fracture_length,
	PyDoc_STR("*float*: Fracture length [m]\n\n**Required:**\nTrue"),
 	NULL},
{"fracture_spacing", (getter)GeoHourly_get_fracture_spacing,(setter)GeoHourly_set_fracture_spacing,
	PyDoc_STR("*float*: Fracture spacing [m]\n\n**Required:**\nTrue"),
 	NULL},
{"fracture_width", (getter)GeoHourly_get_fracture_width,(setter)GeoHourly_set_fracture_width,
	PyDoc_STR("*float*: Fracture width [m]\n\n**Required:**\nTrue"),
 	NULL},
{"geotherm_cost_conf_multiplier", (getter)GeoHourly_get_geotherm_cost_conf_multiplier,(setter)GeoHourly_set_geotherm_cost_conf_multiplier,
	PyDoc_STR("*float*: Confirmation cost multiplier\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_conf_non_drill", (getter)GeoHourly_get_geotherm_cost_conf_non_drill,(setter)GeoHourly_set_geotherm_cost_conf_non_drill,
	PyDoc_STR("*float*: Confirmation non drilling costs [$]\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_conf_num_wells", (getter)GeoHourly_get_geotherm_cost_conf_num_wells,(setter)GeoHourly_set_geotherm_cost_conf_num_wells,
	PyDoc_STR("*float*: Number of confirmation wells\n\n**Required:**\nTrue"),
 	NULL},
{"geotherm_cost_confirm_wells_percent", (getter)GeoHourly_get_geotherm_cost_confirm_wells_percent,(setter)GeoHourly_set_geotherm_cost_confirm_wells_percent,
	PyDoc_STR("*float*: % of Confirmation Wells Used for Production\n\n**Required:**\nTrue"),
 	NULL},
{"geotherm_cost_contingency_percent", (getter)GeoHourly_get_geotherm_cost_contingency_percent,(setter)GeoHourly_set_geotherm_cost_contingency_percent,
	PyDoc_STR("*float*: Contingency percent [%]"),
 	NULL},
{"geotherm_cost_drilling_amount_specified", (getter)GeoHourly_get_geotherm_cost_drilling_amount_specified,(setter)GeoHourly_set_geotherm_cost_drilling_amount_specified,
	PyDoc_STR("*float*: Absolute drilling cost input [$]\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_drilling_calc", (getter)GeoHourly_get_geotherm_cost_drilling_calc,(setter)GeoHourly_set_geotherm_cost_drilling_calc,
	PyDoc_STR("*float*: 0: user specified absolute drilling cost, 1: calculated [$]\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_epc_fixed", (getter)GeoHourly_get_geotherm_cost_epc_fixed,(setter)GeoHourly_set_geotherm_cost_epc_fixed,
	PyDoc_STR("*float*: EPC fixed cost [$]"),
 	NULL},
{"geotherm_cost_epc_percent", (getter)GeoHourly_get_geotherm_cost_epc_percent,(setter)GeoHourly_set_geotherm_cost_epc_percent,
	PyDoc_STR("*float*: EPC percent [%]"),
 	NULL},
{"geotherm_cost_expl_lump_sum", (getter)GeoHourly_get_geotherm_cost_expl_lump_sum,(setter)GeoHourly_set_geotherm_cost_expl_lump_sum,
	PyDoc_STR("*float*: Exploration cost lump sum\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_expl_multiplier", (getter)GeoHourly_get_geotherm_cost_expl_multiplier,(setter)GeoHourly_set_geotherm_cost_expl_multiplier,
	PyDoc_STR("*float*: Exploration cost multiplier\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_expl_non_drill", (getter)GeoHourly_get_geotherm_cost_expl_non_drill,(setter)GeoHourly_set_geotherm_cost_expl_non_drill,
	PyDoc_STR("*float*: Exploration non drilling costs [$]\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_expl_num_wells", (getter)GeoHourly_get_geotherm_cost_expl_num_wells,(setter)GeoHourly_set_geotherm_cost_expl_num_wells,
	PyDoc_STR("*float*: Number of exploration wells\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_indirect_amount_specified", (getter)GeoHourly_get_geotherm_cost_indirect_amount_specified,(setter)GeoHourly_set_geotherm_cost_indirect_amount_specified,
	PyDoc_STR("*float*: Absolute indirect cost input [$]"),
 	NULL},
{"geotherm_cost_indirect_calc", (getter)GeoHourly_get_geotherm_cost_indirect_calc,(setter)GeoHourly_set_geotherm_cost_indirect_calc,
	PyDoc_STR("*float*: 0: user specified absolute indirect cost, 1: calculated"),
 	NULL},
{"geotherm_cost_inj_cost_curve", (getter)GeoHourly_get_geotherm_cost_inj_cost_curve,(setter)GeoHourly_set_geotherm_cost_inj_cost_curve,
	PyDoc_STR("*float*: Injection well diameter type [0/1]\n\n**Options:**\n0=LargerDiameter,1=SmallerDiameter\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_inj_cost_curve_welldiam", (getter)GeoHourly_get_geotherm_cost_inj_cost_curve_welldiam,(setter)GeoHourly_set_geotherm_cost_inj_cost_curve_welldiam,
	PyDoc_STR("*float*: Injection well diameter type [0/1]\n\n**Options:**\n0=LargerDiameter,1=SmallerDiameter\n\n**Required:**\nTrue"),
 	NULL},
{"geotherm_cost_inj_cost_curve_welltype", (getter)GeoHourly_get_geotherm_cost_inj_cost_curve_welltype,(setter)GeoHourly_set_geotherm_cost_inj_cost_curve_welltype,
	PyDoc_STR("*float*: Injection well type [0/1]\n\n**Required:**\nTrue"),
 	NULL},
{"geotherm_cost_inj_prod_well_ratio", (getter)GeoHourly_get_geotherm_cost_inj_prod_well_ratio,(setter)GeoHourly_set_geotherm_cost_inj_prod_well_ratio,
	PyDoc_STR("*float*: Ratio of injection wells to production wells"),
 	NULL},
{"geotherm_cost_plant_auto_estimate", (getter)GeoHourly_get_geotherm_cost_plant_auto_estimate,(setter)GeoHourly_set_geotherm_cost_plant_auto_estimate,
	PyDoc_STR("*float*: 0: use user input cost; 1: use getem calcs [0/1]"),
 	NULL},
{"geotherm_cost_plant_per_kW_input", (getter)GeoHourly_get_geotherm_cost_plant_per_kW_input,(setter)GeoHourly_set_geotherm_cost_plant_per_kW_input,
	PyDoc_STR("*float*: user input for relative plant cost [$/kWe]"),
 	NULL},
{"geotherm_cost_plant_total_calc", (getter)GeoHourly_get_geotherm_cost_plant_total_calc,(setter)GeoHourly_set_geotherm_cost_plant_total_calc,
	PyDoc_STR("*float*: 0: user specificed absolute plant cost, 1: calculated"),
 	NULL},
{"geotherm_cost_plm_fixed", (getter)GeoHourly_get_geotherm_cost_plm_fixed,(setter)GeoHourly_set_geotherm_cost_plm_fixed,
	PyDoc_STR("*float*: Project-land-misc fixed cost [$]"),
 	NULL},
{"geotherm_cost_plm_percent", (getter)GeoHourly_get_geotherm_cost_plm_percent,(setter)GeoHourly_set_geotherm_cost_plm_percent,
	PyDoc_STR("*float*: Project-land-misc percent [%]"),
 	NULL},
{"geotherm_cost_prod_cost_curve", (getter)GeoHourly_get_geotherm_cost_prod_cost_curve,(setter)GeoHourly_set_geotherm_cost_prod_cost_curve,
	PyDoc_STR("*float*: Production well diameter type [0/1]\n\n**Options:**\n0=LargerDiameter,1=SmallerDiameter\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_prod_cost_curve_welldiam", (getter)GeoHourly_get_geotherm_cost_prod_cost_curve_welldiam,(setter)GeoHourly_set_geotherm_cost_prod_cost_curve_welldiam,
	PyDoc_STR("*float*: Production well diameter type [0/1]\n\n**Options:**\n0=LargerDiameter,1=SmallerDiameter\n\n**Required:**\nTrue"),
 	NULL},
{"geotherm_cost_prod_cost_curve_welltype", (getter)GeoHourly_get_geotherm_cost_prod_cost_curve_welltype,(setter)GeoHourly_set_geotherm_cost_prod_cost_curve_welltype,
	PyDoc_STR("*float*: Production well type [0/1]\n\n**Required:**\nTrue"),
 	NULL},
{"geotherm_cost_prod_inj_non_drill", (getter)GeoHourly_get_geotherm_cost_prod_inj_non_drill,(setter)GeoHourly_set_geotherm_cost_prod_inj_non_drill,
	PyDoc_STR("*float*: Non drilling cost for prod and inj well [$]\n\n**Options:**\n0=LargerDiameter,1=SmallerDiameter\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"geotherm_cost_pump_casing_cost", (getter)GeoHourly_get_geotherm_cost_pump_casing_cost,(setter)GeoHourly_set_geotherm_cost_pump_casing_cost,
	PyDoc_STR("*float*: Pump casing cost per foot [$/ft]"),
 	NULL},
{"geotherm_cost_pump_fixed", (getter)GeoHourly_get_geotherm_cost_pump_fixed,(setter)GeoHourly_set_geotherm_cost_pump_fixed,
	PyDoc_STR("*float*: Fixed pump workover and casing cost [$]"),
 	NULL},
{"geotherm_cost_pump_per_foot", (getter)GeoHourly_get_geotherm_cost_pump_per_foot,(setter)GeoHourly_set_geotherm_cost_pump_per_foot,
	PyDoc_STR("*float*: Pump cost per foot [$/ft]"),
 	NULL},
{"geotherm_cost_pumping_amount_specified", (getter)GeoHourly_get_geotherm_cost_pumping_amount_specified,(setter)GeoHourly_set_geotherm_cost_pumping_amount_specified,
	PyDoc_STR("*float*: Absolute pump cost input [$]"),
 	NULL},
{"geotherm_cost_pumping_calc", (getter)GeoHourly_get_geotherm_cost_pumping_calc,(setter)GeoHourly_set_geotherm_cost_pumping_calc,
	PyDoc_STR("*float*: 0: user specified absolute pump cost, 1: calculated"),
 	NULL},
{"geotherm_cost_recap_specified", (getter)GeoHourly_get_geotherm_cost_recap_specified,(setter)GeoHourly_set_geotherm_cost_recap_specified,
	PyDoc_STR("*float*: Absolute recap cost input [$]"),
 	NULL},
{"geotherm_cost_recap_use_calc", (getter)GeoHourly_get_geotherm_cost_recap_use_calc,(setter)GeoHourly_set_geotherm_cost_recap_use_calc,
	PyDoc_STR("*float*: 0: user specified absolute recap cost, 1: calculated"),
 	NULL},
{"geotherm_cost_sales_tax_percent", (getter)GeoHourly_get_geotherm_cost_sales_tax_percent,(setter)GeoHourly_set_geotherm_cost_sales_tax_percent,
	PyDoc_STR("*float*: Percent of direct cost to which sales tax is applied [%]"),
 	NULL},
{"geotherm_cost_stim_non_drill", (getter)GeoHourly_get_geotherm_cost_stim_non_drill,(setter)GeoHourly_set_geotherm_cost_stim_non_drill,
	PyDoc_STR("*float*: Stimulation non drilling costs [$]\n\n**Required:**\nRequired if calc_drill_costs=1"),
 	NULL},
{"hc_ctl1", (getter)GeoHourly_get_hc_ctl1,(setter)GeoHourly_set_hc_ctl1,
	PyDoc_STR("*float*: HC Control 1\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hc_ctl2", (getter)GeoHourly_get_hc_ctl2,(setter)GeoHourly_set_hc_ctl2,
	PyDoc_STR("*float*: HC Control 2\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hc_ctl3", (getter)GeoHourly_get_hc_ctl3,(setter)GeoHourly_set_hc_ctl3,
	PyDoc_STR("*float*: HC Control 3\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hc_ctl4", (getter)GeoHourly_get_hc_ctl4,(setter)GeoHourly_set_hc_ctl4,
	PyDoc_STR("*float*: HC Control 4\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hc_ctl5", (getter)GeoHourly_get_hc_ctl5,(setter)GeoHourly_set_hc_ctl5,
	PyDoc_STR("*float*: HC Control 5\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hc_ctl6", (getter)GeoHourly_get_hc_ctl6,(setter)GeoHourly_set_hc_ctl6,
	PyDoc_STR("*float*: HC Control 6\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hc_ctl7", (getter)GeoHourly_get_hc_ctl7,(setter)GeoHourly_set_hc_ctl7,
	PyDoc_STR("*float*: HC Control 7\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hc_ctl8", (getter)GeoHourly_get_hc_ctl8,(setter)GeoHourly_set_hc_ctl8,
	PyDoc_STR("*float*: HC Control 8\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hc_ctl9", (getter)GeoHourly_get_hc_ctl9,(setter)GeoHourly_set_hc_ctl9,
	PyDoc_STR("*float*: HC Control 9\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hr_pl_nlev", (getter)GeoHourly_get_hr_pl_nlev,(setter)GeoHourly_set_hr_pl_nlev,
	PyDoc_STR("*float*: # part-load increments [(0-9)]\n\n**Constraints:**\nINTEGER\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"hybrid_dispatch_schedule", (getter)GeoHourly_get_hybrid_dispatch_schedule,(setter)GeoHourly_set_hybrid_dispatch_schedule,
	PyDoc_STR("*str*: Daily dispatch schedule\n\n**Constraints:**\nTOUSCHED\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"inj_prod_well_distance", (getter)GeoHourly_get_inj_prod_well_distance,(setter)GeoHourly_set_inj_prod_well_distance,
	PyDoc_STR("*float*: Distance from injection to production wells [m]\n\n**Required:**\nTrue"),
 	NULL},
{"injectivity_index", (getter)GeoHourly_get_injectivity_index,(setter)GeoHourly_set_injectivity_index,
	PyDoc_STR("*float*: Injectivity index [lb/hr-psi]\n\n**Required:**\nTrue"),
 	NULL},
{"model_choice", (getter)GeoHourly_get_model_choice,(setter)GeoHourly_set_model_choice,
	PyDoc_STR("*float*: Which model to run (0,1,2)\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"nameplate", (getter)GeoHourly_get_nameplate,(setter)GeoHourly_set_nameplate,
	PyDoc_STR("*float*: Desired plant output [kW]\n\n**Required:**\nTrue"),
 	NULL},
{"num_fractures", (getter)GeoHourly_get_num_fractures,(setter)GeoHourly_set_num_fractures,
	PyDoc_STR("*float*: Number of fractures\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"num_wells", (getter)GeoHourly_get_num_wells,(setter)GeoHourly_set_num_wells,
	PyDoc_STR("*float*: Number of Wells\n\n**Required:**\nTrue"),
 	NULL},
{"pb_bd_frac", (getter)GeoHourly_get_pb_bd_frac,(setter)GeoHourly_set_pb_bd_frac,
	PyDoc_STR("*float*: Blowdown steam fraction [%]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"plant_efficiency_input", (getter)GeoHourly_get_plant_efficiency_input,(setter)GeoHourly_set_plant_efficiency_input,
	PyDoc_STR("*float*: Plant efficiency\n\n**Required:**\nTrue"),
 	NULL},
{"ppi_base_year", (getter)GeoHourly_get_ppi_base_year,(setter)GeoHourly_set_ppi_base_year,
	PyDoc_STR("*float*: PPI Base Year"),
 	NULL},
{"prod_well_choice", (getter)GeoHourly_get_prod_well_choice,(setter)GeoHourly_set_prod_well_choice,
	PyDoc_STR("*float*: Temperature loss in production well choice [0/1]\n\n**Required:**\nTrue"),
 	NULL},
{"pump_efficiency", (getter)GeoHourly_get_pump_efficiency,(setter)GeoHourly_set_pump_efficiency,
	PyDoc_STR("*float*: Pump efficiency [%]\n\n**Required:**\nTrue"),
 	NULL},
{"q_sby_frac", (getter)GeoHourly_get_q_sby_frac,(setter)GeoHourly_set_q_sby_frac,
	PyDoc_STR("*float*: % thermal power for standby mode [%]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"reservoir_height", (getter)GeoHourly_get_reservoir_height,(setter)GeoHourly_set_reservoir_height,
	PyDoc_STR("*float*: Reservoir height [m]\n\n**Required:**\nTrue"),
 	NULL},
{"reservoir_model_inputs", (getter)GeoHourly_get_reservoir_model_inputs,(setter)GeoHourly_set_reservoir_model_inputs,
	PyDoc_STR("*sequence[sequence]*: Reservoir temperatures over time\n\n**Required:**\nRequired if reservoir_pressure_change_type=3"),
 	NULL},
{"reservoir_permeability", (getter)GeoHourly_get_reservoir_permeability,(setter)GeoHourly_set_reservoir_permeability,
	PyDoc_STR("*float*: Reservoir Permeability [darcys]\n\n**Required:**\nTrue"),
 	NULL},
{"reservoir_pressure_change", (getter)GeoHourly_get_reservoir_pressure_change,(setter)GeoHourly_set_reservoir_pressure_change,
	PyDoc_STR("*float*: Pressure change [psi-h/1000lb]\n\n**Required:**\nTrue"),
 	NULL},
{"reservoir_pressure_change_type", (getter)GeoHourly_get_reservoir_pressure_change_type,(setter)GeoHourly_set_reservoir_pressure_change_type,
	PyDoc_STR("*float*: Reservoir pressure change type\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"reservoir_width", (getter)GeoHourly_get_reservoir_width,(setter)GeoHourly_set_reservoir_width,
	PyDoc_STR("*float*: Reservoir width [m]\n\n**Required:**\nTrue"),
 	NULL},
{"resource_depth", (getter)GeoHourly_get_resource_depth,(setter)GeoHourly_set_resource_depth,
	PyDoc_STR("*float*: Resource Depth [m]\n\n**Required:**\nTrue"),
 	NULL},
{"resource_potential", (getter)GeoHourly_get_resource_potential,(setter)GeoHourly_set_resource_potential,
	PyDoc_STR("*float*: Resource Potential [MW]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"resource_temp", (getter)GeoHourly_get_resource_temp,(setter)GeoHourly_set_resource_temp,
	PyDoc_STR("*float*: Resource Temperature [C]\n\n**Constraints:**\nMAX=373\n\n**Required:**\nTrue"),
 	NULL},
{"resource_type", (getter)GeoHourly_get_resource_type,(setter)GeoHourly_set_resource_type,
	PyDoc_STR("*float*: Type of Resource (O = hydrothermal; 1 = EGS)\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"rock_density", (getter)GeoHourly_get_rock_density,(setter)GeoHourly_set_rock_density,
	PyDoc_STR("*float*: Rock density [kg/m^3]\n\n**Required:**\nTrue"),
 	NULL},
{"rock_specific_heat", (getter)GeoHourly_get_rock_specific_heat,(setter)GeoHourly_set_rock_specific_heat,
	PyDoc_STR("*float*: Rock specific heat [J/kg-C]\n\n**Required:**\nTrue"),
 	NULL},
{"rock_thermal_conductivity", (getter)GeoHourly_get_rock_thermal_conductivity,(setter)GeoHourly_set_rock_thermal_conductivity,
	PyDoc_STR("*float*: Rock thermal conductivity [J/m-day-C]\n\n**Required:**\nTrue"),
 	NULL},
{"sales_tax_rate", (getter)GeoHourly_get_sales_tax_rate,(setter)GeoHourly_set_sales_tax_rate,
	PyDoc_STR("*float*: Sales tax rate [%]"),
 	NULL},
{"specified_pump_work_amount", (getter)GeoHourly_get_specified_pump_work_amount,(setter)GeoHourly_set_specified_pump_work_amount,
	PyDoc_STR("*float*: Pump work specified by user [MW]\n\n**Required:**\nTrue"),
 	NULL},
{"specify_pump_work", (getter)GeoHourly_get_specify_pump_work,(setter)GeoHourly_set_specify_pump_work,
	PyDoc_STR("*float*: Did user specify pump work? [0 or 1]\n\n**Constraints:**\nINTEGER\n\n**Required:**\nTrue"),
 	NULL},
{"start_day_of_year", (getter)GeoHourly_get_start_day_of_year,(setter)GeoHourly_set_start_day_of_year,
	PyDoc_STR("*float*: Start day of year for TOD periods [0..6]\n\n**Options:**\n0=Monday, 6=Sunday\n\n**Required:**\nFalse. Automatically set to 0 if not assigned explicitly or loaded from defaults."),
 	NULL},
{"startup_frac", (getter)GeoHourly_get_startup_frac,(setter)GeoHourly_set_startup_frac,
	PyDoc_STR("*float*: % thermal power for startup [%]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"startup_time", (getter)GeoHourly_get_startup_time,(setter)GeoHourly_set_startup_time,
	PyDoc_STR("*float*: Hours to start power block [hours]\n\n**Required:**\nRequired if sim_type=1"),
 	NULL},
{"stim_success_rate", (getter)GeoHourly_get_stim_success_rate,(setter)GeoHourly_set_stim_success_rate,
	PyDoc_STR("*float*: Stimulation success rate [%]"),
 	NULL},
{"stimulation_type", (getter)GeoHourly_get_stimulation_type,(setter)GeoHourly_set_stimulation_type,
	PyDoc_STR("*float*: Which wells are stimulated [0/1/2/3]\n\n**Options:**\n0=Injection,1=Production,2=Both,3=Neither\n\n**Required:**\nFalse. Automatically set to 3 if not assigned explicitly or loaded from defaults."),
 	NULL},
{"subsurface_water_loss", (getter)GeoHourly_get_subsurface_water_loss,(setter)GeoHourly_set_subsurface_water_loss,
	PyDoc_STR("*float*: Subsurface water loss [%]\n\n**Required:**\nTrue"),
 	NULL},
{"temp_decline_max", (getter)GeoHourly_get_temp_decline_max,(setter)GeoHourly_set_temp_decline_max,
	PyDoc_STR("*float*: Maximum temperature decline [C]\n\n**Required:**\nTrue"),
 	NULL},
{"temp_decline_rate", (getter)GeoHourly_get_temp_decline_rate,(setter)GeoHourly_set_temp_decline_rate,
	PyDoc_STR("*float*: Temperature decline rate [%/yr]\n\n**Required:**\nTrue"),
 	NULL},
{"use_weather_file_conditions", (getter)GeoHourly_get_use_weather_file_conditions,(setter)GeoHourly_set_use_weather_file_conditions,
	PyDoc_STR("*float*: Use weather file ambient temperature [0/1]\n\n**Required:**\nFalse. Automatically set to 0 if not assigned explicitly or loaded from defaults.\n\nThe value of the following variables depends on ``use_weather_file_conditions``:\n\n\t - wet_bulb_temp\n"),
 	NULL},
{"well_flow_rate", (getter)GeoHourly_get_well_flow_rate,(setter)GeoHourly_set_well_flow_rate,
	PyDoc_STR("*float*: Production flow rate per well [kg/s]\n\n**Required:**\nTrue"),
 	NULL},
{"wet_bulb_temp", (getter)GeoHourly_get_wet_bulb_temp,(setter)GeoHourly_set_wet_bulb_temp,
	PyDoc_STR("*float*: Wet Bulb Temperature [C]\n\n**Required:**\nTrue\n\nThe value of ``wet_bulb_temp`` depends on the following variables:\n\n\t - use_weather_file_conditions\n"),
 	NULL},
	{NULL}  /* Sentinel */
};

static PyTypeObject GeoHourly_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal.GeoHourly",             /*tp_name*/
		sizeof(VarGroupObject),          /*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		0,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		0,                          /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		0,                          /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		0,                          /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		GeoHourly_methods,         /*tp_methods*/
		0,                          /*tp_members*/
		GeoHourly_getset,          /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,             /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};


/*
 * AdjustmentFactors Group
 */ 

static PyTypeObject AdjustmentFactors_Type;

static PyObject *
AdjustmentFactors_new(SAM_Geothermal data_ptr)
{
	PyObject* new_obj = AdjustmentFactors_Type.tp_alloc(&AdjustmentFactors_Type,0);

	VarGroupObject* AdjustmentFactors_obj = (VarGroupObject*)new_obj;

	AdjustmentFactors_obj->data_ptr = (SAM_table)data_ptr;

	return new_obj;
}

/* AdjustmentFactors methods */

static PyObject *
AdjustmentFactors_assign(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_dict(self->data_ptr, dict, "Geothermal", "AdjustmentFactors")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
AdjustmentFactors_replace(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}
	PyTypeObject* tp = &AdjustmentFactors_Type;

	if (!PySAM_replace_from_dict(tp, self->data_ptr, dict, "Geothermal", "AdjustmentFactors")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
AdjustmentFactors_export(VarGroupObject *self, PyObject *args)
{
	PyTypeObject* tp = &AdjustmentFactors_Type;
	PyObject* dict = PySAM_export_to_dict((PyObject *) self, tp);
	return dict;
}

static PyMethodDef AdjustmentFactors_methods[] = {
		{"assign",            (PyCFunction)AdjustmentFactors_assign,  METH_VARARGS,
			PyDoc_STR("assign(dict) -> None\n Assign attributes from dictionary, overwriting but not removing values.\n\n``AdjustmentFactors_vals = { var: val, ...}``")},
		{"replace",            (PyCFunction)AdjustmentFactors_replace,  METH_VARARGS,
			PyDoc_STR("replace(dict) -> None\n Replace attributes from dictionary, unassigning values not present in input ``dict``.\n\n``AdjustmentFactors_vals = { var: val, ...}``")},
		{"export",            (PyCFunction)AdjustmentFactors_export,  METH_VARARGS,
			PyDoc_STR("export() -> dict\n Export attributes into dictionary.")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
AdjustmentFactors_get_adjust_constant(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_AdjustmentFactors_adjust_constant_nget, self->data_ptr);
}

static int
AdjustmentFactors_set_adjust_constant(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_AdjustmentFactors_adjust_constant_nset, self->data_ptr);
}

static PyObject *
AdjustmentFactors_get_adjust_en_periods(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_AdjustmentFactors_adjust_en_periods_nget, self->data_ptr);
}

static int
AdjustmentFactors_set_adjust_en_periods(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_AdjustmentFactors_adjust_en_periods_nset, self->data_ptr);
}

static PyObject *
AdjustmentFactors_get_adjust_en_timeindex(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_AdjustmentFactors_adjust_en_timeindex_nget, self->data_ptr);
}

static int
AdjustmentFactors_set_adjust_en_timeindex(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_AdjustmentFactors_adjust_en_timeindex_nset, self->data_ptr);
}

static PyObject *
AdjustmentFactors_get_adjust_periods(VarGroupObject *self, void *closure)
{
	return PySAM_matrix_getter(SAM_Geothermal_AdjustmentFactors_adjust_periods_mget, self->data_ptr);
}

static int
AdjustmentFactors_set_adjust_periods(VarGroupObject *self, PyObject *value, void *closure)
{
		return PySAM_matrix_setter(value, SAM_Geothermal_AdjustmentFactors_adjust_periods_mset, self->data_ptr);
}

static PyObject *
AdjustmentFactors_get_adjust_timeindex(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_AdjustmentFactors_adjust_timeindex_aget, self->data_ptr);
}

static int
AdjustmentFactors_set_adjust_timeindex(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_array_setter(value, SAM_Geothermal_AdjustmentFactors_adjust_timeindex_aset, self->data_ptr);
}

static PyGetSetDef AdjustmentFactors_getset[] = {
{"adjust_constant", (getter)AdjustmentFactors_get_adjust_constant,(setter)AdjustmentFactors_set_adjust_constant,
	PyDoc_STR("*float*: Constant loss adjustment [%]\n\n**Info:**\n'adjust' and 'constant' separated by _ instead of : after SAM 2022.12.21\n\n**Constraints:**\nMAX=100\n\n**Required:**\nFalse. Automatically set to 0 if not assigned explicitly or loaded from defaults."),
 	NULL},
{"adjust_en_periods", (getter)AdjustmentFactors_get_adjust_en_periods,(setter)AdjustmentFactors_set_adjust_en_periods,
	PyDoc_STR("*float*: Enable period-based adjustment factors [0/1]\n\n**Info:**\n'adjust' and 'en_periods' separated by _ instead of : after SAM 2022.12.21\n\n**Constraints:**\nBOOLEAN\n\n**Required:**\nFalse. Automatically set to 0 if not assigned explicitly or loaded from defaults."),
 	NULL},
{"adjust_en_timeindex", (getter)AdjustmentFactors_get_adjust_en_timeindex,(setter)AdjustmentFactors_set_adjust_en_timeindex,
	PyDoc_STR("*float*: Enable lifetime adjustment factors [0/1]\n\n**Info:**\n'adjust' and 'en_timeindex' separated by _ instead of : after SAM 2022.12.21\n\n**Constraints:**\nBOOLEAN\n\n**Required:**\nFalse. Automatically set to 0 if not assigned explicitly or loaded from defaults."),
 	NULL},
{"adjust_periods", (getter)AdjustmentFactors_get_adjust_periods,(setter)AdjustmentFactors_set_adjust_periods,
	PyDoc_STR("*sequence[sequence]*: Period-based adjustment factors [%]\n\n**Info:**\nSyntax: n x 3 matrix [ start, end, loss ]; Version upgrade: 'adjust' and 'periods' separated by _ instead of : after SAM 2022.12.21\n\n**Constraints:**\nCOLS=3\n\n**Required:**\nRequired if adjust_en_periods=1"),
 	NULL},
{"adjust_timeindex", (getter)AdjustmentFactors_get_adjust_timeindex,(setter)AdjustmentFactors_set_adjust_timeindex,
	PyDoc_STR("*sequence*: Lifetime adjustment factors [%]\n\n**Info:**\n'adjust' and 'timeindex' separated by _ instead of : after SAM 2022.12.21\n\n**Required:**\nRequired if adjust_en_timeindex=1"),
 	NULL},
	{NULL}  /* Sentinel */
};

static PyTypeObject AdjustmentFactors_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal.AdjustmentFactors",             /*tp_name*/
		sizeof(VarGroupObject),          /*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		0,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		0,                          /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		0,                          /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		0,                          /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		AdjustmentFactors_methods,         /*tp_methods*/
		0,                          /*tp_members*/
		AdjustmentFactors_getset,          /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,             /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};


/*
 * FinancialParameters Group
 */ 

static PyTypeObject FinancialParameters_Type;

static PyObject *
FinancialParameters_new(SAM_Geothermal data_ptr)
{
	PyObject* new_obj = FinancialParameters_Type.tp_alloc(&FinancialParameters_Type,0);

	VarGroupObject* FinancialParameters_obj = (VarGroupObject*)new_obj;

	FinancialParameters_obj->data_ptr = (SAM_table)data_ptr;

	return new_obj;
}

/* FinancialParameters methods */

static PyObject *
FinancialParameters_assign(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_dict(self->data_ptr, dict, "Geothermal", "FinancialParameters")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
FinancialParameters_replace(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}
	PyTypeObject* tp = &FinancialParameters_Type;

	if (!PySAM_replace_from_dict(tp, self->data_ptr, dict, "Geothermal", "FinancialParameters")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
FinancialParameters_export(VarGroupObject *self, PyObject *args)
{
	PyTypeObject* tp = &FinancialParameters_Type;
	PyObject* dict = PySAM_export_to_dict((PyObject *) self, tp);
	return dict;
}

static PyMethodDef FinancialParameters_methods[] = {
		{"assign",            (PyCFunction)FinancialParameters_assign,  METH_VARARGS,
			PyDoc_STR("assign(dict) -> None\n Assign attributes from dictionary, overwriting but not removing values.\n\n``FinancialParameters_vals = { var: val, ...}``")},
		{"replace",            (PyCFunction)FinancialParameters_replace,  METH_VARARGS,
			PyDoc_STR("replace(dict) -> None\n Replace attributes from dictionary, unassigning values not present in input ``dict``.\n\n``FinancialParameters_vals = { var: val, ...}``")},
		{"export",            (PyCFunction)FinancialParameters_export,  METH_VARARGS,
			PyDoc_STR("export() -> dict\n Export attributes into dictionary.")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
FinancialParameters_get_analysis_period(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_analysis_period_nget, self->data_ptr);
}

static int
FinancialParameters_set_analysis_period(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_analysis_period_nset, self->data_ptr);
}

static PyGetSetDef FinancialParameters_getset[] = {
{"analysis_period", (getter)FinancialParameters_get_analysis_period,(setter)FinancialParameters_set_analysis_period,
	PyDoc_STR("*float*: Analyis period [years]\n\n**INOUT:** This variable is both an input and an output to the compute module.\n\n**Constraints:**\nINTEGER,MIN=0,MAX=100"),
 	NULL},
	{NULL}  /* Sentinel */
};

static PyTypeObject FinancialParameters_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal.FinancialParameters",             /*tp_name*/
		sizeof(VarGroupObject),          /*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		0,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		0,                          /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		0,                          /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		0,                          /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		FinancialParameters_methods,         /*tp_methods*/
		0,                          /*tp_members*/
		FinancialParameters_getset,          /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,             /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};


/*
 * Costs Group
 */ 

static PyTypeObject Costs_Type;

static PyObject *
Costs_new(SAM_Geothermal data_ptr)
{
	PyObject* new_obj = Costs_Type.tp_alloc(&Costs_Type,0);

	VarGroupObject* Costs_obj = (VarGroupObject*)new_obj;

	Costs_obj->data_ptr = (SAM_table)data_ptr;

	return new_obj;
}

/* Costs methods */

static PyObject *
Costs_assign(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_dict(self->data_ptr, dict, "Geothermal", "Costs")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
Costs_replace(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}
	PyTypeObject* tp = &Costs_Type;

	if (!PySAM_replace_from_dict(tp, self->data_ptr, dict, "Geothermal", "Costs")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
Costs_export(VarGroupObject *self, PyObject *args)
{
	PyTypeObject* tp = &Costs_Type;
	PyObject* dict = PySAM_export_to_dict((PyObject *) self, tp);
	return dict;
}

static PyMethodDef Costs_methods[] = {
		{"assign",            (PyCFunction)Costs_assign,  METH_VARARGS,
			PyDoc_STR("assign(dict) -> None\n Assign attributes from dictionary, overwriting but not removing values.\n\n``Costs_vals = { var: val, ...}``")},
		{"replace",            (PyCFunction)Costs_replace,  METH_VARARGS,
			PyDoc_STR("replace(dict) -> None\n Replace attributes from dictionary, unassigning values not present in input ``dict``.\n\n``Costs_vals = { var: val, ...}``")},
		{"export",            (PyCFunction)Costs_export,  METH_VARARGS,
			PyDoc_STR("export() -> dict\n Export attributes into dictionary.")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
Costs_get_geotherm_cost_plant_total_amount_specified(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Costs_geotherm_cost_plant_total_amount_specified_nget, self->data_ptr);
}

static int
Costs_set_geotherm_cost_plant_total_amount_specified(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_Costs_geotherm_cost_plant_total_amount_specified_nset, self->data_ptr);
}

static PyGetSetDef Costs_getset[] = {
{"geotherm_cost_plant_total_amount_specified", (getter)Costs_get_geotherm_cost_plant_total_amount_specified,(setter)Costs_set_geotherm_cost_plant_total_amount_specified,
	PyDoc_STR("*float*: Absolute plant cost input [$]\n\n**Info:**\nGeoHourly"),
 	NULL},
	{NULL}  /* Sentinel */
};

static PyTypeObject Costs_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal.Costs",             /*tp_name*/
		sizeof(VarGroupObject),          /*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		0,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		0,                          /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		0,                          /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		0,                          /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		Costs_methods,         /*tp_methods*/
		0,                          /*tp_members*/
		Costs_getset,          /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,             /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};


/*
 * FinancialParameters Group
 */ 

static PyTypeObject FinancialParameters_Type;

static PyObject *
FinancialParameters_new(SAM_Geothermal data_ptr)
{
	PyObject* new_obj = FinancialParameters_Type.tp_alloc(&FinancialParameters_Type,0);

	VarGroupObject* FinancialParameters_obj = (VarGroupObject*)new_obj;

	FinancialParameters_obj->data_ptr = (SAM_table)data_ptr;

	return new_obj;
}

/* FinancialParameters methods */

static PyObject *
FinancialParameters_assign(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_dict(self->data_ptr, dict, "Geothermal", "FinancialParameters")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
FinancialParameters_replace(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}
	PyTypeObject* tp = &FinancialParameters_Type;

	if (!PySAM_replace_from_dict(tp, self->data_ptr, dict, "Geothermal", "FinancialParameters")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
FinancialParameters_export(VarGroupObject *self, PyObject *args)
{
	PyTypeObject* tp = &FinancialParameters_Type;
	PyObject* dict = PySAM_export_to_dict((PyObject *) self, tp);
	return dict;
}

static PyMethodDef FinancialParameters_methods[] = {
		{"assign",            (PyCFunction)FinancialParameters_assign,  METH_VARARGS,
			PyDoc_STR("assign(dict) -> None\n Assign attributes from dictionary, overwriting but not removing values.\n\n``FinancialParameters_vals = { var: val, ...}``")},
		{"replace",            (PyCFunction)FinancialParameters_replace,  METH_VARARGS,
			PyDoc_STR("replace(dict) -> None\n Replace attributes from dictionary, unassigning values not present in input ``dict``.\n\n``FinancialParameters_vals = { var: val, ...}``")},
		{"export",            (PyCFunction)FinancialParameters_export,  METH_VARARGS,
			PyDoc_STR("export() -> dict\n Export attributes into dictionary.")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
FinancialParameters_get_const_per_interest_rate1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_interest_rate1_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_interest_rate1(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_interest_rate1_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_interest_rate2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_interest_rate2_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_interest_rate2(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_interest_rate2_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_interest_rate3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_interest_rate3_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_interest_rate3(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_interest_rate3_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_interest_rate4(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_interest_rate4_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_interest_rate4(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_interest_rate4_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_interest_rate5(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_interest_rate5_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_interest_rate5(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_interest_rate5_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_months1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_months1_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_months1(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_months1_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_months2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_months2_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_months2(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_months2_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_months3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_months3_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_months3(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_months3_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_months4(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_months4_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_months4(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_months4_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_months5(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_months5_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_months5(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_months5_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_percent1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_percent1_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_percent1(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_percent1_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_percent2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_percent2_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_percent2(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_percent2_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_percent3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_percent3_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_percent3(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_percent3_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_percent4(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_percent4_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_percent4(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_percent4_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_percent5(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_percent5_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_percent5(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_percent5_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_upfront_rate1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_upfront_rate1_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_upfront_rate1(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_upfront_rate1_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_upfront_rate2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_upfront_rate2_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_upfront_rate2(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_upfront_rate2_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_upfront_rate3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_upfront_rate3_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_upfront_rate3(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_upfront_rate3_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_upfront_rate4(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_upfront_rate4_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_upfront_rate4(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_upfront_rate4_nset, self->data_ptr);
}

static PyObject *
FinancialParameters_get_const_per_upfront_rate5(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_FinancialParameters_const_per_upfront_rate5_nget, self->data_ptr);
}

static int
FinancialParameters_set_const_per_upfront_rate5(VarGroupObject *self, PyObject *value, void *closure)
{
	return PySAM_double_setter(value, SAM_Geothermal_FinancialParameters_const_per_upfront_rate5_nset, self->data_ptr);
}

static PyGetSetDef FinancialParameters_getset[] = {
{"const_per_interest_rate1", (getter)FinancialParameters_get_const_per_interest_rate1,(setter)FinancialParameters_set_const_per_interest_rate1,
	PyDoc_STR("*float*: Interest rate, loan 1 [%]"),
 	NULL},
{"const_per_interest_rate2", (getter)FinancialParameters_get_const_per_interest_rate2,(setter)FinancialParameters_set_const_per_interest_rate2,
	PyDoc_STR("*float*: Interest rate, loan 2 [%]"),
 	NULL},
{"const_per_interest_rate3", (getter)FinancialParameters_get_const_per_interest_rate3,(setter)FinancialParameters_set_const_per_interest_rate3,
	PyDoc_STR("*float*: Interest rate, loan 3 [%]"),
 	NULL},
{"const_per_interest_rate4", (getter)FinancialParameters_get_const_per_interest_rate4,(setter)FinancialParameters_set_const_per_interest_rate4,
	PyDoc_STR("*float*: Interest rate, loan 4 [%]"),
 	NULL},
{"const_per_interest_rate5", (getter)FinancialParameters_get_const_per_interest_rate5,(setter)FinancialParameters_set_const_per_interest_rate5,
	PyDoc_STR("*float*: Interest rate, loan 5 [%]"),
 	NULL},
{"const_per_months1", (getter)FinancialParameters_get_const_per_months1,(setter)FinancialParameters_set_const_per_months1,
	PyDoc_STR("*float*: Months prior to operation, loan 1"),
 	NULL},
{"const_per_months2", (getter)FinancialParameters_get_const_per_months2,(setter)FinancialParameters_set_const_per_months2,
	PyDoc_STR("*float*: Months prior to operation, loan 2"),
 	NULL},
{"const_per_months3", (getter)FinancialParameters_get_const_per_months3,(setter)FinancialParameters_set_const_per_months3,
	PyDoc_STR("*float*: Months prior to operation, loan 3"),
 	NULL},
{"const_per_months4", (getter)FinancialParameters_get_const_per_months4,(setter)FinancialParameters_set_const_per_months4,
	PyDoc_STR("*float*: Months prior to operation, loan 4"),
 	NULL},
{"const_per_months5", (getter)FinancialParameters_get_const_per_months5,(setter)FinancialParameters_set_const_per_months5,
	PyDoc_STR("*float*: Months prior to operation, loan 5"),
 	NULL},
{"const_per_percent1", (getter)FinancialParameters_get_const_per_percent1,(setter)FinancialParameters_set_const_per_percent1,
	PyDoc_STR("*float*: Percent of tot. installed cost, loan 1 [%]"),
 	NULL},
{"const_per_percent2", (getter)FinancialParameters_get_const_per_percent2,(setter)FinancialParameters_set_const_per_percent2,
	PyDoc_STR("*float*: Percent of tot. installed cost, loan 2 [%]"),
 	NULL},
{"const_per_percent3", (getter)FinancialParameters_get_const_per_percent3,(setter)FinancialParameters_set_const_per_percent3,
	PyDoc_STR("*float*: Percent of tot. installed cost, loan 3 [%]"),
 	NULL},
{"const_per_percent4", (getter)FinancialParameters_get_const_per_percent4,(setter)FinancialParameters_set_const_per_percent4,
	PyDoc_STR("*float*: Percent of tot. installed cost, loan 4 [%]"),
 	NULL},
{"const_per_percent5", (getter)FinancialParameters_get_const_per_percent5,(setter)FinancialParameters_set_const_per_percent5,
	PyDoc_STR("*float*: Percent of tot. installed cost, loan 5 [%]"),
 	NULL},
{"const_per_upfront_rate1", (getter)FinancialParameters_get_const_per_upfront_rate1,(setter)FinancialParameters_set_const_per_upfront_rate1,
	PyDoc_STR("*float*: Upfront fee on principal, loan 1 [%]"),
 	NULL},
{"const_per_upfront_rate2", (getter)FinancialParameters_get_const_per_upfront_rate2,(setter)FinancialParameters_set_const_per_upfront_rate2,
	PyDoc_STR("*float*: Upfront fee on principal, loan 2 [%]"),
 	NULL},
{"const_per_upfront_rate3", (getter)FinancialParameters_get_const_per_upfront_rate3,(setter)FinancialParameters_set_const_per_upfront_rate3,
	PyDoc_STR("*float*: Upfront fee on principal, loan 3 [%]"),
 	NULL},
{"const_per_upfront_rate4", (getter)FinancialParameters_get_const_per_upfront_rate4,(setter)FinancialParameters_set_const_per_upfront_rate4,
	PyDoc_STR("*float*: Upfront fee on principal, loan 4 [%]"),
 	NULL},
{"const_per_upfront_rate5", (getter)FinancialParameters_get_const_per_upfront_rate5,(setter)FinancialParameters_set_const_per_upfront_rate5,
	PyDoc_STR("*float*: Upfront fee on principal, loan 5 [%]"),
 	NULL},
	{NULL}  /* Sentinel */
};

static PyTypeObject FinancialParameters_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal.FinancialParameters",             /*tp_name*/
		sizeof(VarGroupObject),          /*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		0,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		0,                          /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		0,                          /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		0,                          /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		FinancialParameters_methods,         /*tp_methods*/
		0,                          /*tp_members*/
		FinancialParameters_getset,          /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,             /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};


/*
 * Outputs Group
 */ 

static PyTypeObject Outputs_Type;

static PyObject *
Outputs_new(SAM_Geothermal data_ptr)
{
	PyObject* new_obj = Outputs_Type.tp_alloc(&Outputs_Type,0);

	VarGroupObject* Outputs_obj = (VarGroupObject*)new_obj;

	Outputs_obj->data_ptr = (SAM_table)data_ptr;

	return new_obj;
}

/* Outputs methods */

static PyObject *
Outputs_assign(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_dict(self->data_ptr, dict, "Geothermal", "Outputs")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
Outputs_replace(VarGroupObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}
	PyTypeObject* tp = &Outputs_Type;

	if (!PySAM_replace_from_dict(tp, self->data_ptr, dict, "Geothermal", "Outputs")){
		return NULL;
	}

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
Outputs_export(VarGroupObject *self, PyObject *args)
{
	PyTypeObject* tp = &Outputs_Type;
	PyObject* dict = PySAM_export_to_dict((PyObject *) self, tp);
	return dict;
}

static PyMethodDef Outputs_methods[] = {
		{"assign",            (PyCFunction)Outputs_assign,  METH_VARARGS,
			PyDoc_STR("assign(dict) -> None\n Assign attributes from dictionary, overwriting but not removing values.\n\n``Outputs_vals = { var: val, ...}``")},
		{"replace",            (PyCFunction)Outputs_replace,  METH_VARARGS,
			PyDoc_STR("replace(dict) -> None\n Replace attributes from dictionary, unassigning values not present in input ``dict``.\n\n``Outputs_vals = { var: val, ...}``")},
		{"export",            (PyCFunction)Outputs_export,  METH_VARARGS,
			PyDoc_STR("export() -> dict\n Export attributes into dictionary.")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
Outputs_get_GF_flowrate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_GF_flowrate_nget, self->data_ptr);
}

static PyObject *
Outputs_get_annual_energy(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_annual_energy_nget, self->data_ptr);
}

static PyObject *
Outputs_get_annual_energy_distribution_time(VarGroupObject *self, void *closure)
{
	return PySAM_matrix_getter(SAM_Geothermal_Outputs_annual_energy_distribution_time_mget, self->data_ptr);
}

static PyObject *
Outputs_get_atb_drilling_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_atb_drilling_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_atb_exploration_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_atb_exploration_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_atb_plant_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_atb_plant_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_baseline_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_baseline_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_bottom_hole_pressure(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_bottom_hole_pressure_nget, self->data_ptr);
}

static PyObject *
Outputs_get_brine_effectiveness(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_brine_effectiveness_nget, self->data_ptr);
}

static PyObject *
Outputs_get_capacity_factor(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_capacity_factor_nget, self->data_ptr);
}

static PyObject *
Outputs_get_condensate_pump_power(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_condensate_pump_power_nget, self->data_ptr);
}

static PyObject *
Outputs_get_conf_drilling_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_conf_drilling_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_conf_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_conf_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_interest1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_interest1_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_interest2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_interest2_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_interest3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_interest3_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_interest4(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_interest4_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_interest5(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_interest5_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_interest_total(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_interest_total_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_percent_total(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_percent_total_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_principal1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_principal1_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_principal2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_principal2_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_principal3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_principal3_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_principal4(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_principal4_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_principal5(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_principal5_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_principal_total(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_principal_total_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_total1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_total1_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_total2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_total2_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_total3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_total3_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_total4(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_total4_nget, self->data_ptr);
}

static PyObject *
Outputs_get_const_per_total5(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_const_per_total5_nget, self->data_ptr);
}

static PyObject *
Outputs_get_construction_financing_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_construction_financing_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_contingency_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_contingency_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_cp_battery_nameplate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_cp_battery_nameplate_nget, self->data_ptr);
}

static PyObject *
Outputs_get_cp_system_nameplate(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_cp_system_nameplate_nget, self->data_ptr);
}

static PyObject *
Outputs_get_cw_pump_head(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_cw_pump_head_nget, self->data_ptr);
}

static PyObject *
Outputs_get_cw_pump_work(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_cw_pump_work_nget, self->data_ptr);
}

static PyObject *
Outputs_get_cwflow(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_cwflow_nget, self->data_ptr);
}

static PyObject *
Outputs_get_degradation(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_degradation_aget, self->data_ptr);
}

static PyObject *
Outputs_get_design_temp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_design_temp_nget, self->data_ptr);
}

static PyObject *
Outputs_get_dt_rock_well_head(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_dt_rock_well_head_nget, self->data_ptr);
}

static PyObject *
Outputs_get_eff_secondlaw(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_eff_secondlaw_nget, self->data_ptr);
}

static PyObject *
Outputs_get_engineering_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_engineering_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_epc_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_epc_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_expl_drilling_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_expl_drilling_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_expl_per_well_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_expl_per_well_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_expl_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_expl_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_field_gathering_num_wells(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_field_gathering_num_wells_nget, self->data_ptr);
}

static PyObject *
Outputs_get_first_year_output(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_first_year_output_nget, self->data_ptr);
}

static PyObject *
Outputs_get_flash_count(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_flash_count_nget, self->data_ptr);
}

static PyObject *
Outputs_get_gen(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_gen_aget, self->data_ptr);
}

static PyObject *
Outputs_get_geothermal_analysis_period(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_geothermal_analysis_period_nget, self->data_ptr);
}

static PyObject *
Outputs_get_gross_cost_output(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_gross_cost_output_nget, self->data_ptr);
}

static PyObject *
Outputs_get_gross_output(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_gross_output_nget, self->data_ptr);
}

static PyObject *
Outputs_get_hp_flash_pressure(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_hp_flash_pressure_nget, self->data_ptr);
}

static PyObject *
Outputs_get_indirect_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_indirect_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_indirect_pump_gathering_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_indirect_pump_gathering_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_inj_num_pumps(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_inj_num_pumps_nget, self->data_ptr);
}

static PyObject *
Outputs_get_inj_pump_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_inj_pump_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_inj_pump_cost_per_pump(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_inj_pump_cost_per_pump_nget, self->data_ptr);
}

static PyObject *
Outputs_get_inj_pump_hp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_inj_pump_hp_nget, self->data_ptr);
}

static PyObject *
Outputs_get_inj_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_inj_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_inj_well_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_inj_well_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_installed_cost_per_kW(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_installed_cost_per_kW_nget, self->data_ptr);
}

static PyObject *
Outputs_get_kwh_per_kw(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_kwh_per_kw_nget, self->data_ptr);
}

static PyObject *
Outputs_get_lifetime_output(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_lifetime_output_nget, self->data_ptr);
}

static PyObject *
Outputs_get_lp_flash_pressure(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_lp_flash_pressure_nget, self->data_ptr);
}

static PyObject *
Outputs_get_max_brine_effectiveness(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_max_brine_effectiveness_nget, self->data_ptr);
}

static PyObject *
Outputs_get_monthly_energy(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_monthly_energy_aget, self->data_ptr);
}

static PyObject *
Outputs_get_monthly_energy_lifetime(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_monthly_energy_lifetime_aget, self->data_ptr);
}

static PyObject *
Outputs_get_monthly_power(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_monthly_power_aget, self->data_ptr);
}

static PyObject *
Outputs_get_monthly_resource_temperature(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_monthly_resource_temperature_aget, self->data_ptr);
}

static PyObject *
Outputs_get_ncg_condensate_pump(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_ncg_condensate_pump_nget, self->data_ptr);
}

static PyObject *
Outputs_get_net_plant_output(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_net_plant_output_nget, self->data_ptr);
}

static PyObject *
Outputs_get_num_confirm_wells_to_production(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_num_confirm_wells_to_production_nget, self->data_ptr);
}

static PyObject *
Outputs_get_num_wells_getem(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_num_wells_getem_nget, self->data_ptr);
}

static PyObject *
Outputs_get_num_wells_getem_inj(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_num_wells_getem_inj_nget, self->data_ptr);
}

static PyObject *
Outputs_get_num_wells_getem_inj_drilled(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_num_wells_getem_inj_drilled_nget, self->data_ptr);
}

static PyObject *
Outputs_get_num_wells_getem_output(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_num_wells_getem_output_nget, self->data_ptr);
}

static PyObject *
Outputs_get_num_wells_getem_prod_drilled(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_num_wells_getem_prod_drilled_nget, self->data_ptr);
}

static PyObject *
Outputs_get_num_wells_getem_prod_failed(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_num_wells_getem_prod_failed_nget, self->data_ptr);
}

static PyObject *
Outputs_get_piping_cost_per_well(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_piping_cost_per_well_nget, self->data_ptr);
}

static PyObject *
Outputs_get_plant_brine_eff(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_plant_brine_eff_nget, self->data_ptr);
}

static PyObject *
Outputs_get_plm_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_plm_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pressure_ratio_1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pressure_ratio_1_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pressure_ratio_2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pressure_ratio_2_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pressure_ratio_3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pressure_ratio_3_nget, self->data_ptr);
}

static PyObject *
Outputs_get_prod_inj_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_prod_inj_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_prod_pump_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_prod_pump_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_prod_pump_cost_per_well(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_prod_pump_cost_per_well_nget, self->data_ptr);
}

static PyObject *
Outputs_get_prod_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_prod_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_prod_well_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_prod_well_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pump_cost_install(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pump_cost_install_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pump_depth_ft(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pump_depth_ft_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pump_hp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pump_hp_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pump_only_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pump_only_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pump_size_hp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pump_size_hp_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pump_watthr_per_lb(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pump_watthr_per_lb_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pump_work(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pump_work_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pumpwork_inj(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pumpwork_inj_nget, self->data_ptr);
}

static PyObject *
Outputs_get_pumpwork_prod(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_pumpwork_prod_nget, self->data_ptr);
}

static PyObject *
Outputs_get_qCondenser(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_qCondenser_nget, self->data_ptr);
}

static PyObject *
Outputs_get_qRejectByStage_1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_qRejectByStage_1_nget, self->data_ptr);
}

static PyObject *
Outputs_get_qRejectByStage_2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_qRejectByStage_2_nget, self->data_ptr);
}

static PyObject *
Outputs_get_qRejectByStage_3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_qRejectByStage_3_nget, self->data_ptr);
}

static PyObject *
Outputs_get_qRejectTotal(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_qRejectTotal_nget, self->data_ptr);
}

static PyObject *
Outputs_get_reservoir_avg_temp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_reservoir_avg_temp_nget, self->data_ptr);
}

static PyObject *
Outputs_get_reservoir_pressure(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_reservoir_pressure_nget, self->data_ptr);
}

static PyObject *
Outputs_get_sales_tax_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_sales_tax_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_spec_vol(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_spec_vol_nget, self->data_ptr);
}

static PyObject *
Outputs_get_spec_vol_lp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_spec_vol_lp_nget, self->data_ptr);
}

static PyObject *
Outputs_get_stim_cost_non_drill(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_stim_cost_non_drill_nget, self->data_ptr);
}

static PyObject *
Outputs_get_stim_cost_per_well(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_stim_cost_per_well_nget, self->data_ptr);
}

static PyObject *
Outputs_get_stim_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_stim_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_sum_prod_inj_total_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_sum_prod_inj_total_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_system_capacity(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_system_capacity_nget, self->data_ptr);
}

static PyObject *
Outputs_get_system_lifetime_recapitalize(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_system_lifetime_recapitalize_aget, self->data_ptr);
}

static PyObject *
Outputs_get_system_recapitalization_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_system_recapitalization_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_system_use_lifetime_output(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_system_use_lifetime_output_nget, self->data_ptr);
}

static PyObject *
Outputs_get_system_use_recapitalization(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_system_use_recapitalization_nget, self->data_ptr);
}

static PyObject *
Outputs_get_timestep_dry_bulb(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_timestep_dry_bulb_aget, self->data_ptr);
}

static PyObject *
Outputs_get_timestep_pressure(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_timestep_pressure_aget, self->data_ptr);
}

static PyObject *
Outputs_get_timestep_resource_temperature(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_timestep_resource_temperature_aget, self->data_ptr);
}

static PyObject *
Outputs_get_timestep_test_values(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_timestep_test_values_aget, self->data_ptr);
}

static PyObject *
Outputs_get_timestep_wet_bulb(VarGroupObject *self, void *closure)
{
	return PySAM_array_getter(SAM_Geothermal_Outputs_timestep_wet_bulb_aget, self->data_ptr);
}

static PyObject *
Outputs_get_total_capital_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_capital_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_direct_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_direct_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_drilling_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_drilling_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_drilling_cost_used(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_drilling_cost_used_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_drilling_permitting(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_drilling_permitting_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_expl_permitting(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_expl_permitting_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_gathering_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_gathering_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_getem_om_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_getem_om_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_installed_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_installed_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_plant_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_plant_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_plant_cost_used(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_plant_cost_used_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_pump_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_pump_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_pump_gathering_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_pump_gathering_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_pump_gathering_cost_used(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_pump_gathering_cost_used_nget, self->data_ptr);
}

static PyObject *
Outputs_get_total_surface_equipment_cost(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_total_surface_equipment_cost_nget, self->data_ptr);
}

static PyObject *
Outputs_get_v_stage_1(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_v_stage_1_nget, self->data_ptr);
}

static PyObject *
Outputs_get_v_stage_2(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_v_stage_2_nget, self->data_ptr);
}

static PyObject *
Outputs_get_v_stage_3(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_v_stage_3_nget, self->data_ptr);
}

static PyObject *
Outputs_get_x_hp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_x_hp_nget, self->data_ptr);
}

static PyObject *
Outputs_get_x_lp(VarGroupObject *self, void *closure)
{
	return PySAM_double_getter(SAM_Geothermal_Outputs_x_lp_nget, self->data_ptr);
}

static PyGetSetDef Outputs_getset[] = {
{"GF_flowrate", (getter)Outputs_get_GF_flowrate,(setter)0,
	PyDoc_STR("*float*: GF Flow Rate [lb/h]"),
 	NULL},
{"annual_energy", (getter)Outputs_get_annual_energy,(setter)0,
	PyDoc_STR("*float*: Annual AC energy in Year 1 [kWh]"),
 	NULL},
{"annual_energy_distribution_time", (getter)Outputs_get_annual_energy_distribution_time,(setter)0,
	PyDoc_STR("*sequence[sequence]*: Annual energy production as function of Time"),
 	NULL},
{"atb_drilling_cost", (getter)Outputs_get_atb_drilling_cost,(setter)0,
	PyDoc_STR("*float*: Drilling cost for ATB comparison [$]"),
 	NULL},
{"atb_exploration_cost", (getter)Outputs_get_atb_exploration_cost,(setter)0,
	PyDoc_STR("*float*: Exploration cost for ATB comparison [$]"),
 	NULL},
{"atb_plant_cost", (getter)Outputs_get_atb_plant_cost,(setter)0,
	PyDoc_STR("*float*: Plant cost for ATB comparison [$]"),
 	NULL},
{"baseline_cost", (getter)Outputs_get_baseline_cost,(setter)0,
	PyDoc_STR("*float*: Baseline cost [$/kW]"),
 	NULL},
{"bottom_hole_pressure", (getter)Outputs_get_bottom_hole_pressure,(setter)0,
	PyDoc_STR("*float*: Bottom hole pres calculated by GETEM"),
 	NULL},
{"brine_effectiveness", (getter)Outputs_get_brine_effectiveness,(setter)0,
	PyDoc_STR("*float*: Brine effectiveness used in calculations [w-h/lb]"),
 	NULL},
{"capacity_factor", (getter)Outputs_get_capacity_factor,(setter)0,
	PyDoc_STR("*float*: Capacity factor"),
 	NULL},
{"condensate_pump_power", (getter)Outputs_get_condensate_pump_power,(setter)0,
	PyDoc_STR("*float*: hp"),
 	NULL},
{"conf_drilling_cost", (getter)Outputs_get_conf_drilling_cost,(setter)0,
	PyDoc_STR("*float*: Confirmation drilling costs [$]"),
 	NULL},
{"conf_total_cost", (getter)Outputs_get_conf_total_cost,(setter)0,
	PyDoc_STR("*float*: Confirmation total costs [$]"),
 	NULL},
{"const_per_interest1", (getter)Outputs_get_const_per_interest1,(setter)0,
	PyDoc_STR("*float*: Interest cost, loan 1 [$]"),
 	NULL},
{"const_per_interest2", (getter)Outputs_get_const_per_interest2,(setter)0,
	PyDoc_STR("*float*: Interest cost, loan 2 [$]"),
 	NULL},
{"const_per_interest3", (getter)Outputs_get_const_per_interest3,(setter)0,
	PyDoc_STR("*float*: Interest cost, loan 3 [$]"),
 	NULL},
{"const_per_interest4", (getter)Outputs_get_const_per_interest4,(setter)0,
	PyDoc_STR("*float*: Interest cost, loan 4 [$]"),
 	NULL},
{"const_per_interest5", (getter)Outputs_get_const_per_interest5,(setter)0,
	PyDoc_STR("*float*: Interest cost, loan 5 [$]"),
 	NULL},
{"const_per_interest_total", (getter)Outputs_get_const_per_interest_total,(setter)0,
	PyDoc_STR("*float*: Total interest costs, all loans [$]"),
 	NULL},
{"const_per_percent_total", (getter)Outputs_get_const_per_percent_total,(setter)0,
	PyDoc_STR("*float*: Total percent of installed costs, all loans [%]"),
 	NULL},
{"const_per_principal1", (getter)Outputs_get_const_per_principal1,(setter)0,
	PyDoc_STR("*float*: Principal, loan 1 [$]"),
 	NULL},
{"const_per_principal2", (getter)Outputs_get_const_per_principal2,(setter)0,
	PyDoc_STR("*float*: Principal, loan 2 [$]"),
 	NULL},
{"const_per_principal3", (getter)Outputs_get_const_per_principal3,(setter)0,
	PyDoc_STR("*float*: Principal, loan 3 [$]"),
 	NULL},
{"const_per_principal4", (getter)Outputs_get_const_per_principal4,(setter)0,
	PyDoc_STR("*float*: Principal, loan 4 [$]"),
 	NULL},
{"const_per_principal5", (getter)Outputs_get_const_per_principal5,(setter)0,
	PyDoc_STR("*float*: Principal, loan 5 [$]"),
 	NULL},
{"const_per_principal_total", (getter)Outputs_get_const_per_principal_total,(setter)0,
	PyDoc_STR("*float*: Total principal, all loans [$]"),
 	NULL},
{"const_per_total1", (getter)Outputs_get_const_per_total1,(setter)0,
	PyDoc_STR("*float*: Total financing cost, loan 1 [$]"),
 	NULL},
{"const_per_total2", (getter)Outputs_get_const_per_total2,(setter)0,
	PyDoc_STR("*float*: Total financing cost, loan 2 [$]"),
 	NULL},
{"const_per_total3", (getter)Outputs_get_const_per_total3,(setter)0,
	PyDoc_STR("*float*: Total financing cost, loan 3 [$]"),
 	NULL},
{"const_per_total4", (getter)Outputs_get_const_per_total4,(setter)0,
	PyDoc_STR("*float*: Total financing cost, loan 4 [$]"),
 	NULL},
{"const_per_total5", (getter)Outputs_get_const_per_total5,(setter)0,
	PyDoc_STR("*float*: Total financing cost, loan 5 [$]"),
 	NULL},
{"construction_financing_cost", (getter)Outputs_get_construction_financing_cost,(setter)0,
	PyDoc_STR("*float*: Total construction financing cost [$]"),
 	NULL},
{"contingency_cost", (getter)Outputs_get_contingency_cost,(setter)0,
	PyDoc_STR("*float*: Contigency cost calculated from total less well cost [$]"),
 	NULL},
{"cp_battery_nameplate", (getter)Outputs_get_cp_battery_nameplate,(setter)0,
	PyDoc_STR("*float*: Battery nameplate [MWe]"),
 	NULL},
{"cp_system_nameplate", (getter)Outputs_get_cp_system_nameplate,(setter)0,
	PyDoc_STR("*float*: System capacity for capacity payments [MWe]"),
 	NULL},
{"cw_pump_head", (getter)Outputs_get_cw_pump_head,(setter)0,
	PyDoc_STR("*float*: Cooling Water Pump Head [lb/h]"),
 	NULL},
{"cw_pump_work", (getter)Outputs_get_cw_pump_work,(setter)0,
	PyDoc_STR("*float*: CW Pump Work [kW]"),
 	NULL},
{"cwflow", (getter)Outputs_get_cwflow,(setter)0,
	PyDoc_STR("*float*: Cooling Water Flow [lb/h]"),
 	NULL},
{"degradation", (getter)Outputs_get_degradation,(setter)0,
	PyDoc_STR("*sequence*: Annual energy degradation"),
 	NULL},
{"design_temp", (getter)Outputs_get_design_temp,(setter)0,
	PyDoc_STR("*float*: Power block design temperature [C]"),
 	NULL},
{"dt_rock_well_head", (getter)Outputs_get_dt_rock_well_head,(setter)0,
	PyDoc_STR("*float*: dT used in calculations [C]"),
 	NULL},
{"eff_secondlaw", (getter)Outputs_get_eff_secondlaw,(setter)0,
	PyDoc_STR("*float*: Second Law Efficiency [C]"),
 	NULL},
{"engineering_cost", (getter)Outputs_get_engineering_cost,(setter)0,
	PyDoc_STR("*float*: Engineering cost [$]"),
 	NULL},
{"epc_total_cost", (getter)Outputs_get_epc_total_cost,(setter)0,
	PyDoc_STR("*float*: Total EPC cost [$]"),
 	NULL},
{"expl_drilling_cost", (getter)Outputs_get_expl_drilling_cost,(setter)0,
	PyDoc_STR("*float*: Exploration drilling costs [$]"),
 	NULL},
{"expl_per_well_cost", (getter)Outputs_get_expl_per_well_cost,(setter)0,
	PyDoc_STR("*float*: Exploration cost per production well [$/well]"),
 	NULL},
{"expl_total_cost", (getter)Outputs_get_expl_total_cost,(setter)0,
	PyDoc_STR("*float*: Exploration total costs [$]"),
 	NULL},
{"field_gathering_num_wells", (getter)Outputs_get_field_gathering_num_wells,(setter)0,
	PyDoc_STR("*float*: Field gathering system number of wells [wells]"),
 	NULL},
{"first_year_output", (getter)Outputs_get_first_year_output,(setter)0,
	PyDoc_STR("*float*: First year output [kWh]"),
 	NULL},
{"flash_count", (getter)Outputs_get_flash_count,(setter)0,
	PyDoc_STR("*float*: Flash Count [(1 -2)]"),
 	NULL},
{"gen", (getter)Outputs_get_gen,(setter)0,
	PyDoc_STR("*sequence*: System power generated [kW]"),
 	NULL},
{"geothermal_analysis_period", (getter)Outputs_get_geothermal_analysis_period,(setter)0,
	PyDoc_STR("*float*: Analysis Lifetime [years]"),
 	NULL},
{"gross_cost_output", (getter)Outputs_get_gross_cost_output,(setter)0,
	PyDoc_STR("*float*: Gross output from GETEM for cost [kWe]"),
 	NULL},
{"gross_output", (getter)Outputs_get_gross_output,(setter)0,
	PyDoc_STR("*float*: Gross output from GETEM [MWe]"),
 	NULL},
{"hp_flash_pressure", (getter)Outputs_get_hp_flash_pressure,(setter)0,
	PyDoc_STR("*float*: HP Flash Pressure [psia]"),
 	NULL},
{"indirect_cost", (getter)Outputs_get_indirect_cost,(setter)0,
	PyDoc_STR("*float*: Total indirect cost [$]"),
 	NULL},
{"indirect_pump_gathering_cost", (getter)Outputs_get_indirect_pump_gathering_cost,(setter)0,
	PyDoc_STR("*float*: Indirect pump and field gathering cost [$]"),
 	NULL},
{"inj_num_pumps", (getter)Outputs_get_inj_num_pumps,(setter)0,
	PyDoc_STR("*float*: Number of injection pumps"),
 	NULL},
{"inj_pump_cost", (getter)Outputs_get_inj_pump_cost,(setter)0,
	PyDoc_STR("*float*: Injection pump system cost [$]"),
 	NULL},
{"inj_pump_cost_per_pump", (getter)Outputs_get_inj_pump_cost_per_pump,(setter)0,
	PyDoc_STR("*float*: Injection pump cost per pump [$/pump]"),
 	NULL},
{"inj_pump_hp", (getter)Outputs_get_inj_pump_hp,(setter)0,
	PyDoc_STR("*float*: Injection Pump horsepower [hp]"),
 	NULL},
{"inj_total_cost", (getter)Outputs_get_inj_total_cost,(setter)0,
	PyDoc_STR("*float*: Total injection well system cost [$]"),
 	NULL},
{"inj_well_cost", (getter)Outputs_get_inj_well_cost,(setter)0,
	PyDoc_STR("*float*: Injection cost per well [$/well]"),
 	NULL},
{"installed_cost_per_kW", (getter)Outputs_get_installed_cost_per_kW,(setter)0,
	PyDoc_STR("*float*: Total installed cost per kW of net plant output [$/kWe]"),
 	NULL},
{"kwh_per_kw", (getter)Outputs_get_kwh_per_kw,(setter)0,
	PyDoc_STR("*float*: First year kWh/kW"),
 	NULL},
{"lifetime_output", (getter)Outputs_get_lifetime_output,(setter)0,
	PyDoc_STR("*float*: Lifetime output [kWh]"),
 	NULL},
{"lp_flash_pressure", (getter)Outputs_get_lp_flash_pressure,(setter)0,
	PyDoc_STR("*float*: LP Flash Pressure [psia]"),
 	NULL},
{"max_brine_effectiveness", (getter)Outputs_get_max_brine_effectiveness,(setter)0,
	PyDoc_STR("*float*: Maximum brine effectiveness [w-h/lb]"),
 	NULL},
{"monthly_energy", (getter)Outputs_get_monthly_energy,(setter)0,
	PyDoc_STR("*sequence*: Monthly AC energy in Year 1 [kWh/mo]"),
 	NULL},
{"monthly_energy_lifetime", (getter)Outputs_get_monthly_energy_lifetime,(setter)0,
	PyDoc_STR("*sequence*: Monthly energy before performance adjustments [kWh]"),
 	NULL},
{"monthly_power", (getter)Outputs_get_monthly_power,(setter)0,
	PyDoc_STR("*sequence*: Monthly power [kW]"),
 	NULL},
{"monthly_resource_temperature", (getter)Outputs_get_monthly_resource_temperature,(setter)0,
	PyDoc_STR("*sequence*: Monthly avg resource temperature [C]"),
 	NULL},
{"ncg_condensate_pump", (getter)Outputs_get_ncg_condensate_pump,(setter)0,
	PyDoc_STR("*float*: Condensate Pump Work [kW]"),
 	NULL},
{"net_plant_output", (getter)Outputs_get_net_plant_output,(setter)0,
	PyDoc_STR("*float*: Net plant power to grid; net sales in GETEM [MWe]"),
 	NULL},
{"num_confirm_wells_to_production", (getter)Outputs_get_num_confirm_wells_to_production,(setter)0,
	PyDoc_STR("*float*: Number of confirmation wells used for production [$]"),
 	NULL},
{"num_wells_getem", (getter)Outputs_get_num_wells_getem,(setter)0,
	PyDoc_STR("*float*: Number of Wells GETEM calc'd"),
 	NULL},
{"num_wells_getem_inj", (getter)Outputs_get_num_wells_getem_inj,(setter)0,
	PyDoc_STR("*float*: Number of required injection wells calculated by GETEM"),
 	NULL},
{"num_wells_getem_inj_drilled", (getter)Outputs_get_num_wells_getem_inj_drilled,(setter)0,
	PyDoc_STR("*float*: Number of injection wells drilled"),
 	NULL},
{"num_wells_getem_output", (getter)Outputs_get_num_wells_getem_output,(setter)0,
	PyDoc_STR("*float*: Number of production wells required"),
 	NULL},
{"num_wells_getem_prod_drilled", (getter)Outputs_get_num_wells_getem_prod_drilled,(setter)0,
	PyDoc_STR("*float*: Number of production wells drilled"),
 	NULL},
{"num_wells_getem_prod_failed", (getter)Outputs_get_num_wells_getem_prod_failed,(setter)0,
	PyDoc_STR("*float*: Number of production wells failed during drilling"),
 	NULL},
{"piping_cost_per_well", (getter)Outputs_get_piping_cost_per_well,(setter)0,
	PyDoc_STR("*float*: Surface piping cost per well [$/well]"),
 	NULL},
{"plant_brine_eff", (getter)Outputs_get_plant_brine_eff,(setter)0,
	PyDoc_STR("*float*: Plant Brine Efficiency"),
 	NULL},
{"plm_total_cost", (getter)Outputs_get_plm_total_cost,(setter)0,
	PyDoc_STR("*float*: Total PLM cost [$]"),
 	NULL},
{"pressure_ratio_1", (getter)Outputs_get_pressure_ratio_1,(setter)0,
	PyDoc_STR("*float*: Suction Steam Ratio 1"),
 	NULL},
{"pressure_ratio_2", (getter)Outputs_get_pressure_ratio_2,(setter)0,
	PyDoc_STR("*float*: Suction Steam Ratio 2"),
 	NULL},
{"pressure_ratio_3", (getter)Outputs_get_pressure_ratio_3,(setter)0,
	PyDoc_STR("*float*: Suction Steam Ratio 3"),
 	NULL},
{"prod_inj_total_cost", (getter)Outputs_get_prod_inj_total_cost,(setter)0,
	PyDoc_STR("*float*: Sum drilling cost plus non-drilling well costs [$]"),
 	NULL},
{"prod_pump_cost", (getter)Outputs_get_prod_pump_cost,(setter)0,
	PyDoc_STR("*float*: Production pump system cost [$]"),
 	NULL},
{"prod_pump_cost_per_well", (getter)Outputs_get_prod_pump_cost_per_well,(setter)0,
	PyDoc_STR("*float*: Production pump cost per well [$/well]"),
 	NULL},
{"prod_total_cost", (getter)Outputs_get_prod_total_cost,(setter)0,
	PyDoc_STR("*float*: Total production well system cost [$]"),
 	NULL},
{"prod_well_cost", (getter)Outputs_get_prod_well_cost,(setter)0,
	PyDoc_STR("*float*: Production cost per well [$/well]"),
 	NULL},
{"pump_cost_install", (getter)Outputs_get_pump_cost_install,(setter)0,
	PyDoc_STR("*float*: Production pump installation cost [$/well]"),
 	NULL},
{"pump_depth_ft", (getter)Outputs_get_pump_depth_ft,(setter)0,
	PyDoc_STR("*float*: Pump depth calculated by GETEM [ft]"),
 	NULL},
{"pump_hp", (getter)Outputs_get_pump_hp,(setter)0,
	PyDoc_STR("*float*: Pump hp calculated by GETEM [hp]"),
 	NULL},
{"pump_only_cost", (getter)Outputs_get_pump_only_cost,(setter)0,
	PyDoc_STR("*float*: Production pump cost per well [$/well]"),
 	NULL},
{"pump_size_hp", (getter)Outputs_get_pump_size_hp,(setter)0,
	PyDoc_STR("*float*: Production Pump horsepower [hp]"),
 	NULL},
{"pump_watthr_per_lb", (getter)Outputs_get_pump_watthr_per_lb,(setter)0,
	PyDoc_STR("*float*: Pump work Efficiency"),
 	NULL},
{"pump_work", (getter)Outputs_get_pump_work,(setter)0,
	PyDoc_STR("*float*: Pump work calculated by GETEM [MWe]"),
 	NULL},
{"pumpwork_inj", (getter)Outputs_get_pumpwork_inj,(setter)0,
	PyDoc_STR("*float*: Injection Pump work per mass [W-hr/lb]"),
 	NULL},
{"pumpwork_prod", (getter)Outputs_get_pumpwork_prod,(setter)0,
	PyDoc_STR("*float*: Production Pump work per mass [W-hr/lb]"),
 	NULL},
{"qCondenser", (getter)Outputs_get_qCondenser,(setter)0,
	PyDoc_STR("*float*: Condenser Heat Rejected [btu/h]"),
 	NULL},
{"qRejectByStage_1", (getter)Outputs_get_qRejectByStage_1,(setter)0,
	PyDoc_STR("*float*: Heat Rejected by NCG Condenser Stage 1 [BTU/h]"),
 	NULL},
{"qRejectByStage_2", (getter)Outputs_get_qRejectByStage_2,(setter)0,
	PyDoc_STR("*float*: Heat Rejected by NCG Condenser Stage 2 [BTU/h]"),
 	NULL},
{"qRejectByStage_3", (getter)Outputs_get_qRejectByStage_3,(setter)0,
	PyDoc_STR("*float*: Heat Rejected by NCG Condenser Stage 3 [BTU/h]"),
 	NULL},
{"qRejectTotal", (getter)Outputs_get_qRejectTotal,(setter)0,
	PyDoc_STR("*float*: Total Heat Rejection [btu/h]"),
 	NULL},
{"reservoir_avg_temp", (getter)Outputs_get_reservoir_avg_temp,(setter)0,
	PyDoc_STR("*float*: Avg reservoir temp calculated by GETEM [C]"),
 	NULL},
{"reservoir_pressure", (getter)Outputs_get_reservoir_pressure,(setter)0,
	PyDoc_STR("*float*: Reservoir pres calculated by GETEM"),
 	NULL},
{"sales_tax_cost", (getter)Outputs_get_sales_tax_cost,(setter)0,
	PyDoc_STR("*float*: Total sales tax cost [$]"),
 	NULL},
{"spec_vol", (getter)Outputs_get_spec_vol,(setter)0,
	PyDoc_STR("*float*: HP Specific Volume [cft/lb]"),
 	NULL},
{"spec_vol_lp", (getter)Outputs_get_spec_vol_lp,(setter)0,
	PyDoc_STR("*float*: LP Specific Volume [cft/lb]"),
 	NULL},
{"stim_cost_non_drill", (getter)Outputs_get_stim_cost_non_drill,(setter)0,
	PyDoc_STR("*float*: Non-drilling stimulation costs [$]"),
 	NULL},
{"stim_cost_per_well", (getter)Outputs_get_stim_cost_per_well,(setter)0,
	PyDoc_STR("*float*: Stimulation cost per well [$/well]"),
 	NULL},
{"stim_total_cost", (getter)Outputs_get_stim_total_cost,(setter)0,
	PyDoc_STR("*float*: Stimulation Total costs [$]"),
 	NULL},
{"sum_prod_inj_total_cost", (getter)Outputs_get_sum_prod_inj_total_cost,(setter)0,
	PyDoc_STR("*float*: Sum of total production and injection well system cost [$]"),
 	NULL},
{"system_capacity", (getter)Outputs_get_system_capacity,(setter)0,
	PyDoc_STR("*float*: System capacity [kWe]"),
 	NULL},
{"system_lifetime_recapitalize", (getter)Outputs_get_system_lifetime_recapitalize,(setter)0,
	PyDoc_STR("*sequence*: Resource replacement? (1=yes)"),
 	NULL},
{"system_recapitalization_cost", (getter)Outputs_get_system_recapitalization_cost,(setter)0,
	PyDoc_STR("*float*: Recapitalization cost used in downstream fin calcs [$]"),
 	NULL},
{"system_use_lifetime_output", (getter)Outputs_get_system_use_lifetime_output,(setter)0,
	PyDoc_STR("*float*: Geothermal lifetime simulation [0/1]"),
 	NULL},
{"system_use_recapitalization", (getter)Outputs_get_system_use_recapitalization,(setter)0,
	PyDoc_STR("*float*: Apply recapitalization in financial models? [0/1]"),
 	NULL},
{"timestep_dry_bulb", (getter)Outputs_get_timestep_dry_bulb,(setter)0,
	PyDoc_STR("*sequence*: Dry bulb temperature [C]"),
 	NULL},
{"timestep_pressure", (getter)Outputs_get_timestep_pressure,(setter)0,
	PyDoc_STR("*sequence*: Atmospheric pressure [atm]"),
 	NULL},
{"timestep_resource_temperature", (getter)Outputs_get_timestep_resource_temperature,(setter)0,
	PyDoc_STR("*sequence*: Resource temperature [C]"),
 	NULL},
{"timestep_test_values", (getter)Outputs_get_timestep_test_values,(setter)0,
	PyDoc_STR("*sequence*: Test output values in each time step"),
 	NULL},
{"timestep_wet_bulb", (getter)Outputs_get_timestep_wet_bulb,(setter)0,
	PyDoc_STR("*sequence*: Wet bulb temperature [C]"),
 	NULL},
{"total_capital_cost", (getter)Outputs_get_total_capital_cost,(setter)0,
	PyDoc_STR("*float*: Total capital cost [$]"),
 	NULL},
{"total_direct_cost", (getter)Outputs_get_total_direct_cost,(setter)0,
	PyDoc_STR("*float*: Total direct cost [$]"),
 	NULL},
{"total_drilling_cost", (getter)Outputs_get_total_drilling_cost,(setter)0,
	PyDoc_STR("*float*: Total drilling cost [$]"),
 	NULL},
{"total_drilling_cost_used", (getter)Outputs_get_total_drilling_cost_used,(setter)0,
	PyDoc_STR("*float*: Total drilling cost used in total installed cost [$]"),
 	NULL},
{"total_drilling_permitting", (getter)Outputs_get_total_drilling_permitting,(setter)0,
	PyDoc_STR("*float*: Drilling permitting total costs [$]"),
 	NULL},
{"total_expl_permitting", (getter)Outputs_get_total_expl_permitting,(setter)0,
	PyDoc_STR("*float*: Exploration permitting total costs [$]"),
 	NULL},
{"total_gathering_cost", (getter)Outputs_get_total_gathering_cost,(setter)0,
	PyDoc_STR("*float*: Total gathering well cost [$]"),
 	NULL},
{"total_getem_om_cost", (getter)Outputs_get_total_getem_om_cost,(setter)0,
	PyDoc_STR("*float*: OM costs [$]"),
 	NULL},
{"total_installed_cost", (getter)Outputs_get_total_installed_cost,(setter)0,
	PyDoc_STR("*float*: Total installed cost [$]"),
 	NULL},
{"total_plant_cost", (getter)Outputs_get_total_plant_cost,(setter)0,
	PyDoc_STR("*float*: Power plant cost - calculated [$]"),
 	NULL},
{"total_plant_cost_used", (getter)Outputs_get_total_plant_cost_used,(setter)0,
	PyDoc_STR("*float*: Power plant cost used in total installed cost [$]"),
 	NULL},
{"total_pump_cost", (getter)Outputs_get_total_pump_cost,(setter)0,
	PyDoc_STR("*float*: Total pumping cost [$]"),
 	NULL},
{"total_pump_gathering_cost", (getter)Outputs_get_total_pump_gathering_cost,(setter)0,
	PyDoc_STR("*float*: Total pump and field gathering system cost [$]"),
 	NULL},
{"total_pump_gathering_cost_used", (getter)Outputs_get_total_pump_gathering_cost_used,(setter)0,
	PyDoc_STR("*float*: Total pump and field gathering system cost used in total installed cost [$]"),
 	NULL},
{"total_surface_equipment_cost", (getter)Outputs_get_total_surface_equipment_cost,(setter)0,
	PyDoc_STR("*float*: Total surface equipment cost [$]"),
 	NULL},
{"v_stage_1", (getter)Outputs_get_v_stage_1,(setter)0,
	PyDoc_STR("*float*: Vacumm Pump Stage 1 [kW]"),
 	NULL},
{"v_stage_2", (getter)Outputs_get_v_stage_2,(setter)0,
	PyDoc_STR("*float*: Vacumm Pump Stage 2 [kW]"),
 	NULL},
{"v_stage_3", (getter)Outputs_get_v_stage_3,(setter)0,
	PyDoc_STR("*float*: Vacumm Pump Stage 3 [kW]"),
 	NULL},
{"x_hp", (getter)Outputs_get_x_hp,(setter)0,
	PyDoc_STR("*float*: HP Mass Fraction [%]"),
 	NULL},
{"x_lp", (getter)Outputs_get_x_lp,(setter)0,
	PyDoc_STR("*float*: LP Mass Fraction [%]"),
 	NULL},
	{NULL}  /* Sentinel */
};

static PyTypeObject Outputs_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal.Outputs",             /*tp_name*/
		sizeof(VarGroupObject),          /*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		0,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		0,                          /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		0,                          /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		0,                          /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		Outputs_methods,         /*tp_methods*/
		0,                          /*tp_members*/
		Outputs_getset,          /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,             /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};

/*
 * Geothermal
 */

static PyTypeObject Geothermal_Type;

static CmodObject *
newGeothermalObject(void* data_ptr)
{
	CmodObject *self;
	self = PyObject_New(CmodObject, &Geothermal_Type);

	PySAM_TECH_ATTR()

	PyObject* SystemControl_obj = SystemControl_new(self->data_ptr);
	PyDict_SetItemString(attr_dict, "SystemControl", SystemControl_obj);
	Py_DECREF(SystemControl_obj);

	PyObject* FinancialModel_obj = FinancialModel_new(self->data_ptr);
	PyDict_SetItemString(attr_dict, "FinancialModel", FinancialModel_obj);
	Py_DECREF(FinancialModel_obj);

	PyObject* GeoHourly_obj = GeoHourly_new(self->data_ptr);
	PyDict_SetItemString(attr_dict, "GeoHourly", GeoHourly_obj);
	Py_DECREF(GeoHourly_obj);

	PyObject* AdjustmentFactors_obj = AdjustmentFactors_new(self->data_ptr);
	PyDict_SetItemString(attr_dict, "AdjustmentFactors", AdjustmentFactors_obj);
	Py_DECREF(AdjustmentFactors_obj);

	PyObject* FinancialParameters_obj = FinancialParameters_new(self->data_ptr);
	PyDict_SetItemString(attr_dict, "FinancialParameters", FinancialParameters_obj);
	Py_DECREF(FinancialParameters_obj);

	PyObject* Costs_obj = Costs_new(self->data_ptr);
	PyDict_SetItemString(attr_dict, "Costs", Costs_obj);
	Py_DECREF(Costs_obj);

	PyObject* FinancialParameters_obj = FinancialParameters_new(self->data_ptr);
	PyDict_SetItemString(attr_dict, "FinancialParameters", FinancialParameters_obj);
	Py_DECREF(FinancialParameters_obj);

	PyObject* Outputs_obj = Outputs_new(self->data_ptr);
	PyDict_SetItemString(attr_dict, "Outputs", Outputs_obj);
	Py_DECREF(Outputs_obj);

	return self;
}

/* Geothermal methods */

static void
Geothermal_dealloc(CmodObject *self)
{
	Py_XDECREF(self->x_attr);

	if (!self->data_owner_ptr) {
		SAM_error error = new_error();
		SAM_table_destruct(self->data_ptr, &error);
		PySAM_has_error(error);
	}
	PyObject_Del(self);
}


static PyObject *
Geothermal_get_data_ptr(CmodObject *self, PyObject *args)
{
	PyObject* ptr = PyLong_FromVoidPtr((void*)self->data_ptr);
	return ptr;
}


static PyObject *
Geothermal_execute(CmodObject *self, PyObject *args)
{
	int verbosity = 0;

	if (!PyArg_ParseTuple(args, "|i", &verbosity))
		return NULL;

	SAM_error error = new_error();
	SAM_Geothermal_execute(self->data_ptr, verbosity, &error);
	if (PySAM_has_error(error )) return NULL;
	Py_INCREF(Py_None);
	return Py_None;
}


static PyObject *
Geothermal_assign(CmodObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_assign_from_nested_dict((PyObject*)self, self->x_attr, self->data_ptr, dict, "Geothermal"))
		return NULL;

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
Geothermal_replace(CmodObject *self, PyObject *args)
{
	PyObject* dict;
	if (!PyArg_ParseTuple(args, "O:assign", &dict)){
		return NULL;
	}

	if (!PySAM_replace_from_nested_dict((PyObject*)self, self->x_attr, self->data_ptr, dict, "Geothermal"))
		return NULL;

	Py_INCREF(Py_None);
	return Py_None;
}

static PyObject *
Geothermal_export(CmodObject *self, PyObject *args)
{
	return PySAM_export_to_nested_dict((PyObject *) self, self->x_attr);
}

static PyObject *
Geothermal_value(CmodObject *self, PyObject *args)
{
	return Cmod_value(self, args);
}

static PyObject *
Geothermal_unassign(CmodObject *self, PyObject *args)
{
	return Cmod_unassign(self, args);
}

static PyMethodDef Geothermal_methods[] = {
		{"execute",           (PyCFunction)Geothermal_execute,  METH_VARARGS,
				PyDoc_STR("execute(int verbosity) -> None\n Execute simulation with verbosity level 0 (default) or 1")},
		{"assign",            (PyCFunction)Geothermal_assign,  METH_VARARGS,
				PyDoc_STR("assign(dict) -> None\n Assign attributes from nested dictionary, except for Outputs\n\n``nested_dict = { 'System Control': { var: val, ...}, ...}``")},
		{"replace",            (PyCFunction)Geothermal_replace,  METH_VARARGS,
				PyDoc_STR("replace(dict) -> None\n Replace attributes from nested dictionary, except for Outputs. Unassigns all values in each Group then assigns from the input dict.\n\n``nested_dict = { 'System Control': { var: val, ...}, ...}``")},
		{"export",            (PyCFunction)Geothermal_export,  METH_VARARGS,
				PyDoc_STR("export() -> dict\n Export attributes into nested dictionary")},
		{"value",             (PyCFunction)Geothermal_value, METH_VARARGS,
				PyDoc_STR("value(name, optional value) -> Union[None, float, dict, sequence, str]\n Get or set by name a value in any of the variable groups.")},
		{"unassign",          (PyCFunction)Geothermal_unassign, METH_VARARGS,
				PyDoc_STR("unassign(name) -> None\n Unassign a value in any of the variable groups.")},
		{"get_data_ptr",           (PyCFunction)Geothermal_get_data_ptr,  METH_VARARGS,
				PyDoc_STR("get_data_ptr() -> Pointer\n Get ssc_data_t pointer")},
		{NULL,              NULL}           /* sentinel */
};

static PyObject *
Geothermal_getattro(CmodObject *self, PyObject *name)
{
	return PySAM_get_attr((PyObject*) self, (PyObject*) self->x_attr, name);
}

static int
Geothermal_setattr(CmodObject *self, const char *name, PyObject *v)
{
	return PySAM_set_attr((PyObject*)self, (PyObject*)self->x_attr, name, v);
}

static PyTypeObject Geothermal_Type = {
		/* The ob_type field must be initialized in the module init function
		 * to be portable to Windows without using C++. */
		PyVarObject_HEAD_INIT(NULL, 0)
		"Geothermal",            /*tp_name*/
		sizeof(CmodObject),/*tp_basicsize*/
		0,                          /*tp_itemsize*/
		/* methods */
		(destructor)Geothermal_dealloc,    /*tp_dealloc*/
		0,                          /*tp_print*/
		(getattrfunc)0,             /*tp_getattr*/
		(setattrfunc)Geothermal_setattr,   /*tp_setattr*/
		0,                          /*tp_reserved*/
		0,                          /*tp_repr*/
		0,                          /*tp_as_number*/
		0,                          /*tp_as_sequence*/
		0,                          /*tp_as_mapping*/
		0,                          /*tp_hash*/
		0,                          /*tp_call*/
		0,                          /*tp_str*/
		(getattrofunc)Geothermal_getattro, /*tp_getattro*/
		0,                          /*tp_setattro*/
		0,                          /*tp_as_buffer*/
		Py_TPFLAGS_DEFAULT,         /*tp_flags*/
		"This class contains all the variable information for running a simulation. Variables are grouped together in the subclasses as properties. If property assignments are the wrong type, an error is thrown.",        /*tp_doc*/
		0,                          /*tp_traverse*/
		0,                          /*tp_clear*/
		0,                          /*tp_richcompare*/
		0,                          /*tp_weaklistofnset*/
		0,                          /*tp_iter*/
		0,                          /*tp_iternext*/
		Geothermal_methods,      /*tp_methods*/
		0,                          /*tp_members*/
		0,       /*tp_getset*/
		0,                          /*tp_base*/
		0,                          /*tp_dict*/
		0,                          /*tp_descr_get*/
		0,                          /*tp_descr_set*/
		0,                          /*tp_dictofnset*/
		0,                          /*tp_init*/
		0,                          /*tp_alloc*/
		0,                          /*tp_new*/
		0,                          /*tp_free*/
		0,                          /*tp_is_gc*/
};

/* --------------------------------------------------------------------- */


/* Function of no arguments returning new Geothermal object */

static PyObject *
Geothermal_new(PyObject *self, PyObject *args)
{
	CmodObject *rv;
	rv = newGeothermalObject(0);
	if (rv == NULL)
		return NULL;

	rv->data_owner_ptr = NULL;
	return (PyObject *)rv;
}

static PyObject *
Geothermal_wrap(PyObject *self, PyObject *args)
{
	CmodObject *rv;
	long long int ptr = 0;  // 64 bit arch
	if (!PyArg_ParseTuple(args, "L:wrap", &ptr)){
		PyErr_BadArgument();
		return NULL;
	}
	rv = newGeothermalObject((void*)ptr);
	if (rv == NULL)
		return NULL;

	rv->data_owner_ptr = NULL;
	return (PyObject *)rv;
}

static PyObject *
Geothermal_default(PyObject *self, PyObject *args)
{
	CmodObject *rv;
	char* def = 0;
	if (!PyArg_ParseTuple(args, "s:default", &def)){
		PyErr_BadArgument();
		return NULL;
	}
	rv = newGeothermalObject(0);
	if (rv == NULL)
		return NULL;

	rv->data_owner_ptr = NULL;
	if (PySAM_load_defaults((PyObject*)rv, rv->x_attr, rv->data_ptr, "Geothermal", def) < 0) {
		Geothermal_dealloc(rv);
		return NULL;
	}
	return (PyObject *)rv;
}

static PyObject *
Geothermal_from_existing(PyObject *self, PyObject *args)
{
	CmodObject *rv;
	PyObject * module = 0;
	char* def = 0;
	if (!PyArg_ParseTuple(args, "O|s:from_existing", &module, &def)){
		PyErr_BadArgument();
		return NULL;
	}
	CmodObject *module_obj = (CmodObject *)module;
	SAM_table ptr = module_obj->data_ptr;

	// do a rough validity check on the data by checking its size
	SAM_error error = new_error();
	int data_size = SAM_table_size(ptr, &error);
	if (PySAM_has_error(error))
		goto fail;
	if (data_size < 0)
		goto fail;

	rv = newGeothermalObject((void*)ptr);
	if (rv == NULL)
		goto fail;
	rv->data_owner_ptr = module;
	if (!def)
		return (PyObject *)rv;
	PySAM_load_defaults((PyObject*)rv, rv->x_attr, rv->data_ptr, "Geothermal", def);
	return (PyObject *)rv;

	fail:
	Py_DECREF(module);
	return NULL;
}/* ---------- */


/* List of functions defined in the module */

static PyMethodDef GeothermalModule_methods[] = {
		{"new",             Geothermal_new,         METH_VARARGS,
				PyDoc_STR("new() -> Geothermal")},
		{"default",             Geothermal_default,         METH_VARARGS,
				PyDoc_STR("default(config) -> Geothermal\n\nLoad defaults for the configuration ``config``. Available configurations are:\n\n		- *\"GeothermalPowerAllEquityPartnershipFlip\"*\n\n		- *\"GeothermalPowerLCOECalculator\"*\n\n		- *\"GeothermalPowerLeveragedPartnershipFlip\"*\n\n		- *\"GeothermalPowerMerchantPlant\"*\n\n		- *\"GeothermalPowerSaleLeaseback\"*\n\n		- *\"GeothermalPowerSingleOwner\"*\n\n.. note::\n\n	Some inputs do not have default values and may be assigned a value from the variable's **Required** attribute. See variable attribute descriptions below.")},
		{"wrap",             Geothermal_wrap,         METH_VARARGS,
				PyDoc_STR("wrap(ssc_data_t) -> Geothermal\n\nLoad data from a PySSC object.\n\n.. warning::\n\n	Do not call PySSC.data_free on the ssc_data_t provided to ``wrap()``")},
		{"from_existing",   Geothermal_from_existing,        METH_VARARGS,
				PyDoc_STR("from_existing(data, optional config) -> Geothermal\n\nShare data with an existing PySAM class. If ``optional config`` is a valid configuration name, load the module's defaults for that configuration.")},
		{NULL,              NULL}           /* sentinel */
};

PyDoc_STRVAR(module_doc,
			 "Geothermal power model for hydrothermal and EGS systems with flash or binary conversion");


static int
GeothermalModule_exec(PyObject *m)
{
	/* Finalize the type object including setting type of the new type
	 * object; doing it here is required for portability, too. */

	if (PySAM_load_lib(m) < 0) goto fail;

	Geothermal_Type.tp_dict = PyDict_New();
	if (!Geothermal_Type.tp_dict) { goto fail; }

	/// Add the SystemControl type object to Geothermal_Type
	if (PyType_Ready(&SystemControl_Type) < 0) { goto fail; }
	PyDict_SetItemString(Geothermal_Type.tp_dict,
				"SystemControl",
				(PyObject*)&SystemControl_Type);
	Py_DECREF(&SystemControl_Type);

	/// Add the FinancialModel type object to Geothermal_Type
	if (PyType_Ready(&FinancialModel_Type) < 0) { goto fail; }
	PyDict_SetItemString(Geothermal_Type.tp_dict,
				"FinancialModel",
				(PyObject*)&FinancialModel_Type);
	Py_DECREF(&FinancialModel_Type);

	/// Add the GeoHourly type object to Geothermal_Type
	if (PyType_Ready(&GeoHourly_Type) < 0) { goto fail; }
	PyDict_SetItemString(Geothermal_Type.tp_dict,
				"GeoHourly",
				(PyObject*)&GeoHourly_Type);
	Py_DECREF(&GeoHourly_Type);

	/// Add the AdjustmentFactors type object to Geothermal_Type
	if (PyType_Ready(&AdjustmentFactors_Type) < 0) { goto fail; }
	PyDict_SetItemString(Geothermal_Type.tp_dict,
				"AdjustmentFactors",
				(PyObject*)&AdjustmentFactors_Type);
	Py_DECREF(&AdjustmentFactors_Type);

	/// Add the FinancialParameters type object to Geothermal_Type
	if (PyType_Ready(&FinancialParameters_Type) < 0) { goto fail; }
	PyDict_SetItemString(Geothermal_Type.tp_dict,
				"FinancialParameters",
				(PyObject*)&FinancialParameters_Type);
	Py_DECREF(&FinancialParameters_Type);

	/// Add the Costs type object to Geothermal_Type
	if (PyType_Ready(&Costs_Type) < 0) { goto fail; }
	PyDict_SetItemString(Geothermal_Type.tp_dict,
				"Costs",
				(PyObject*)&Costs_Type);
	Py_DECREF(&Costs_Type);

	/// Add the FinancialParameters type object to Geothermal_Type
	if (PyType_Ready(&FinancialParameters_Type) < 0) { goto fail; }
	PyDict_SetItemString(Geothermal_Type.tp_dict,
				"FinancialParameters",
				(PyObject*)&FinancialParameters_Type);
	Py_DECREF(&FinancialParameters_Type);

	/// Add the Outputs type object to Geothermal_Type
	if (PyType_Ready(&Outputs_Type) < 0) { goto fail; }
	PyDict_SetItemString(Geothermal_Type.tp_dict,
				"Outputs",
				(PyObject*)&Outputs_Type);
	Py_DECREF(&Outputs_Type);

	/// Add the Geothermal type object to the module
	if (PyType_Ready(&Geothermal_Type) < 0) { goto fail; }
	PyModule_AddObject(m,
				"Geothermal",
				(PyObject*)&Geothermal_Type);

	return 0;
	fail:
	Py_XDECREF(m);
	return -1;
}

static struct PyModuleDef_Slot GeothermalModule_slots[] = {
		{Py_mod_exec, GeothermalModule_exec},
		{0, NULL},
};

static struct PyModuleDef GeothermalModule = {
		PyModuleDef_HEAD_INIT,
		"Geothermal",
		module_doc,
		0,
		GeothermalModule_methods,
		GeothermalModule_slots,
		NULL,
		NULL,
		NULL
};

/* Export function for the module */

PyMODINIT_FUNC
PyInit_Geothermal(void)
{
	return PyModuleDef_Init(&GeothermalModule);
}