#include "py_PV_i64.h"

static void PV_i64_dealloc(PV_i64_Object *self)
{
    Py_TYPE(self)->tp_free((PyObject *)self);
}

static PyObject *PV_i64_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
    PV_num_Object *obj = (PV_num_Object *)g_PV_num_Type->tp_new(type, args, kwds);
    PV_i64_Object *self;
    if (!obj) return NULL;
    obj->type_id = PVI_I64;
    self = (PV_i64_Object *)obj;
    if (self != NULL)
    {
        self->value._1 = 0;
    }
    return (PyObject *)self;
}

static int PV_i64_init(PV_i64_Object *self, PyObject *args, PyObject *kwds)
{
    PyObject *value = NULL;
    static char *kwlist[] = {"value", NULL};
    int ret;
    if (!PyArg_ParseTupleAndKeywords(args, kwds, "|O", kwlist, &value))
        return -1;
    if (value)
    {
        if (PyFloat_Check(value))
        {
            double val = PyFloat_AsDouble(value);
            double limit = ldexp(1.0, 63);
            double t = trunc(val);
            if (!(t >= -limit && t < limit))
            {
                self->value._1 = 0;
                raise_overflow(-1);
                return 0;
            }
            self->value._1 = (int64_t)t;
            return 0;
        }
        else
        {
            int is_pv_num = PyObject_IsInstance(value, (PyObject *)g_PV_num_Type);
            if (is_pv_num == -1) return -1;
            if (is_pv_num)
            {
                if (TYPE_TRANSFORM_CHECK(PVI_I64, GET_TYPE_ID(value)))
                {
                    PyErr_SetString(PyExc_RuntimeError, "uninit type transform.");
                    return -1;
                }
                ret = TYPE_TRANSFORM_TYPE(self, value, PVI_I64);
                if (!ret) return 0;
                raise_overflow(-1);
                return 0;
            }
            else
            {
                PyErr_SetString(PyExc_TypeError, "value must be a float or PV_num instance");
                return -1;
            }
        }
    }
    return 0;
}

static PyObject *_PV_i64_FromValue(pvc_PV_i64 *val)
{
    PV_i64_Object *obj;
    obj = (PV_i64_Object *)PV_i64_Type.tp_alloc(&PV_i64_Type, 0);
    if (obj == NULL) return NULL;
    obj->base.type_id = PVI_I64;
    if (val) obj->value = *val;
    else obj->value._1 = 0;
    return (PyObject *)obj;
}

static PyObject *PV_i64_richcmp(PyObject *lhs, PyObject *rhs, int op)
{
    int64_t a = (int64_t)((PV_i64_Object *)lhs)->value._1;
    int64_t b = (int64_t)((PV_i64_Object *)rhs)->value._1;
    if (PyObject_TypeCheck(lhs, g_PV_num_Type) && PyObject_TypeCheck(rhs, g_PV_num_Type))
    {
        if (PvNUM_TypeCheck(lhs, PVI_I64) && PvNUM_TypeCheck(rhs, PVI_I64))
        {
            switch (op)
            {
            case Py_EQ: if (a == b) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_NE: if (a != b) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_LT: if (a < b) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_GT: if (a > b) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_LE: if (a <= b) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_GE: if (a >= b) Py_RETURN_TRUE; Py_RETURN_FALSE;
            default: abort();
            }
        }
        info_printf("PV_i64_richcmp ask PV_num's help (type1: %d, type2: %d)\n", GET_TYPE_ID(lhs), GET_TYPE_ID(rhs));
        return g_PV_num_Type->tp_richcompare(lhs, rhs, op);
    }
    Py_RETURN_NOTIMPLEMENTED;
}

static Py_hash_t PV_i64_hash(PyObject *self)
{
    Py_hash_t result = (Py_hash_t)(((int64_t)((PV_i64_Object *)self)->value._1));
    if (result == -1) return -2;
    return result;
}

static PyObject *PV_i64_repr(PyObject *self)
{
    return PyUnicode_FromFormat("<PV_i64 object at %p>: _value = %"PRId64"", self, ((int64_t)((PV_i64_Object *)self)->value._1));
}

static PyObject *PV_i64_str(PyObject *self)
{
    return PyUnicode_FromString(pvc_PV_i64_tostring(&((PV_i64_Object *)self)->value));
}

static int PV_i64_set__value(PyObject *op, PyObject *value, void *closure)
{
    PV_i64_Object *self = (PV_i64_Object *)op;
    int overflow = 0;
    long long ret;
    if (value == NULL)
    {
        PyErr_SetString(PyExc_AttributeError, "Cannot delete the _value attribute");
        return -1;
    }
    if (!PyLong_Check(value))
    {
        PyErr_Format(PyExc_TypeError, "_value must be int");
        return -1;
    }
    ret = PyLong_AsLongLongAndOverflow(value, &overflow);
    if (ret == -1 && PyErr_Occurred()) return -1;
    if (overflow || ret < INT64_MIN || ret > INT64_MAX)
    {
        self->value._1 = 0;
        raise_overflow(-1);
        return 0;
    }
    self->value._1 = (int64_t)ret;
    return 0;
}

static PyObject *PV_i64_get__value(PyObject *op, void *closure)
{
    PV_i64_Object *self = (PV_i64_Object *)op;
    return PyLong_FromLongLong((long long)self->value._1);
}

static PyGetSetDef PV_i64_getsetters[] = {
    {"_value", PV_i64_get__value, PV_i64_set__value, "the precise value", NULL},
    {NULL, NULL, NULL, NULL, NULL}
};

static PyObject *PV_i64_add(PyObject *_lhs, PyObject *_rhs)
{
    PV_i64_Object *lhs = (PV_i64_Object *)_lhs;
    PV_i64_Object *rhs = (PV_i64_Object *)_rhs;
    pvc_PV_i64 result;
    PyObject *ans;
    if (PyObject_TypeCheck(_lhs, g_PV_num_Type) && PyObject_TypeCheck(_rhs, g_PV_num_Type))
    {
        if (PvNUM_TypeCheck(_lhs, PVI_I64) && PvNUM_TypeCheck(_rhs, PVI_I64))
        {
            if (pvc_PV_i64_add(&lhs->value, &rhs->value, &result))
                raise_overflow(NULL);
            ans = _PV_i64_FromValue(&result);
            return ans;
        }
        info_puts("PV_i64_add ask PV_num's help");
        return g_PV_num_Type->tp_as_number->nb_add(_lhs, _rhs);
    }
    Py_RETURN_NOTIMPLEMENTED;
}

static PyObject *PV_i64_sub(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_mul(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_mod(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_pow(PyObject *a, PyObject *b, PyObject *c) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_divmod(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_truediv(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_floordiv(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_neg(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_pos(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_abs(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }

int PV_i64_bool(PyObject *a)
{
    PV_i64_Object *hs = (PV_i64_Object *)a;
    return hs->value._1 ? 1 : 0;
}

static PyObject *PV_i64_invert(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_int(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_float(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_lshift(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_rshift(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_and(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_xor(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_or(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }

static PyObject *PV_i64_iadd(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_isub(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_imul(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_imod(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_ipow(PyObject *a, PyObject *b, PyObject *c) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_itruediv(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_ifloordiv(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_ilshift(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_irshift(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_iand(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_ixor(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i64_ior(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }

static PyObject *PV_i64_index(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }

static PyNumberMethods PV_i64_as_number = {
    .nb_add = (binaryfunc)PV_i64_add,
    .nb_subtract = (binaryfunc)PV_i64_sub,
    .nb_multiply = (binaryfunc)PV_i64_mul,
    .nb_remainder = (binaryfunc)PV_i64_mod,
    .nb_divmod = (binaryfunc)PV_i64_divmod,
    .nb_power = (ternaryfunc)PV_i64_pow,
    .nb_negative = (unaryfunc)PV_i64_neg,
    .nb_positive = (unaryfunc)PV_i64_pos,
    .nb_absolute = (unaryfunc)PV_i64_abs,
    .nb_bool = (inquiry)PV_i64_bool,
    .nb_invert = (unaryfunc)PV_i64_invert,
    .nb_int = (unaryfunc)PV_i64_int,
    .nb_float = (unaryfunc)PV_i64_float,
    .nb_lshift = (binaryfunc)PV_i64_lshift,
    .nb_rshift = (binaryfunc)PV_i64_rshift,
    .nb_and = (binaryfunc)PV_i64_and,
    .nb_xor = (binaryfunc)PV_i64_xor,
    .nb_or = (binaryfunc)PV_i64_or,

    .nb_inplace_add = (binaryfunc)PV_i64_iadd,
    .nb_inplace_subtract = (binaryfunc)PV_i64_isub,
    .nb_inplace_multiply = (binaryfunc)PV_i64_imul,
    .nb_inplace_remainder = (binaryfunc)PV_i64_imod,
    .nb_inplace_power = (ternaryfunc)PV_i64_ipow,
    .nb_inplace_lshift = (binaryfunc)PV_i64_ilshift,
    .nb_inplace_rshift = (binaryfunc)PV_i64_irshift,
    .nb_inplace_and = (binaryfunc)PV_i64_iand,
    .nb_inplace_xor = (binaryfunc)PV_i64_ixor,
    .nb_inplace_or = (binaryfunc)PV_i64_ior,

    .nb_true_divide = (binaryfunc)PV_i64_truediv,
    .nb_floor_divide = (binaryfunc)PV_i64_floordiv,
    .nb_inplace_true_divide = (binaryfunc)PV_i64_itruediv,
    .nb_inplace_floor_divide = (binaryfunc)PV_i64_ifloordiv,

    .nb_index = (unaryfunc)PV_i64_index,
};

static PyTypeObject PV_i64_Type = {
    .ob_base = PyVarObject_HEAD_INIT(NULL, 0)
    .tp_name = "pv_i64.PV_i64",
    .tp_doc = PyDoc_STR("PV_i64 Objects"),
    .tp_basicsize = sizeof(PV_i64_Object),
    .tp_itemsize = 0,
    .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,
    .tp_richcompare = (richcmpfunc)PV_i64_richcmp,
    .tp_hash = (hashfunc)PV_i64_hash,
    .tp_repr = (reprfunc)PV_i64_repr,
    .tp_str = (reprfunc)PV_i64_str,
    .tp_new = (newfunc)PV_i64_new,
    .tp_init = (initproc)PV_i64_init,
    .tp_dealloc = (destructor)PV_i64_dealloc,
    .tp_getset = PV_i64_getsetters,
    .tp_as_number = &PV_i64_as_number,
};

static int pv_i64_exec(PyObject *m)
{
    PyObject *base_module = PyImport_ImportModule("PowerViolenceObjects.pv_num");
    if (!base_module) return -1;
    g_PV_num_Type = (PyTypeObject *)PyObject_GetAttrString(base_module, "PV_num");
    g_overflow_instance = (PyObject *)PyObject_GetAttrString(base_module, "overflow");
    PyObject *capsule = PyObject_GetAttrString(base_module, "_register_type_capsule");
    register_type_func_t register_func = (register_type_func_t)PyCapsule_GetPointer(capsule, "pv_num.register_type");
#ifdef DEBUG
    capsule = PyObject_GetAttrString(base_module, "__debug_file");
    __debug_file = (FILE *)PyCapsule_GetPointer(capsule, "pv_num.__debug_file");
#endif
    Py_DECREF(base_module);
    if (!g_PV_num_Type || !register_func) return -1;

    (&PV_i64_Type)->tp_base = g_PV_num_Type;

    PyObject *dict = PyDict_New();
    PyDict_SetItemString(dict, "max_int", PyLong_FromLongLong(INT64_MAX));
    PyDict_SetItemString(dict, "min_int", PyLong_FromLongLong(INT64_MIN));
    PyDict_SetItemString(dict, "step_int", PyLong_FromLongLong(1ll));
    PyDict_SetItemString(dict, "max_float", PyFloat_FromDouble(9223372036854775808.0));
    PyDict_SetItemString(dict, "min_float", PyFloat_FromDouble(-9223372036854775808.0));
    PyDict_SetItemString(dict, "step_float", PyFloat_FromDouble(1.0));
    PV_i64_Type.tp_dict = dict;

    if (PyType_Ready(&PV_i64_Type) < 0)
    {
        Py_DECREF(g_PV_num_Type);
        return -1;
    }
    if (register_func(PVI_I64, &PV_i64_Type, (PvNum_TypeMake)_PV_i64_FromValue)) return -1;
    if (PyModule_AddObject(m, "PV_i64", (PyObject *)&PV_i64_Type) < 0) return -1;
    return 0;
}

static PyModuleDef_Slot pv_i64_slots[] = {
    {Py_mod_exec,                  (void *)pv_i64_exec},
#if PY_VERSION_HEX >= 0x030C0000
    {Py_mod_multiple_interpreters, Py_MOD_MULTIPLE_INTERPRETERS_NOT_SUPPORTED},
#endif
    {0, NULL}
};

void pv_i64_free(void *Py_UNUSED(module))
{
    if (g_PV_num_Type)
    {
        Py_DECREF(g_PV_num_Type);
        g_PV_num_Type = NULL;
    }
}

static PyModuleDef pv_i64 = {
    PyModuleDef_HEAD_INIT,
    .m_name = "pv_i64",
    .m_doc = "A module defines PV_i64 in C.",
    .m_size = 0,
    .m_slots = pv_i64_slots,
    .m_free = pv_i64_free,
};

PyMODINIT_FUNC PyInit_pv_i64(void)
{
    return PyModuleDef_Init(&pv_i64);
}
