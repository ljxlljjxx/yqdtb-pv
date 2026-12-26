#include "py_PV_i128.h"

static void PV_i128_dealloc(PV_i128_Object *self)
{
    Py_TYPE(self)->tp_free((PyObject *)self);
}

static PyObject *PV_i128_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
    PV_num_Object *obj = (PV_num_Object *)g_PV_num_Type->tp_new(type, args, kwds);
    PV_i128_Object *self;
    if (!obj) return NULL;
    obj->type_id = PVI_I128;
    self = (PV_i128_Object *)obj;
    if (self != NULL)
    {
        self->value._1 = 0;
        self->value._2 = 0;
    }
    return (PyObject *)self;
}

static int PV_i128_assign(PV_i128_Object *self, PyObject *value)
{
    PyObject *shift = NULL;
    PyObject *high_obj = NULL;
    long long high;
    self->value._2 = (uint64_t)PyLong_AsUnsignedLongLongMask(value);
    if (PyErr_Occurred()) return -1;
    shift = PyLong_FromLong(64);
    if (!shift) goto error;
    high_obj = PyNumber_Rshift(value, shift);
    Py_DECREF(shift); shift = NULL;
    if (!high_obj) goto error;
    high = PyLong_AsLongLong(high_obj);
    Py_DECREF(high_obj); high_obj = NULL;
    if (high == -1 && PyErr_Occurred())
    {
        if (PyErr_ExceptionMatches(PyExc_OverflowError))
        {
            PyErr_Clear();
            self->value._1 = 0;
            self->value._2 = 0;
            return 1;
        }
        return -1;
    }
    self->value._1 = (int64_t)high;
    return 0;
error:
    Py_XDECREF(shift);
    Py_XDECREF(high_obj);
    return -1;
}

static int PV_i128_init(PV_i128_Object *self, PyObject *args, PyObject *kwds)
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
            double limit = ldexp(1.0, 127);
            double t = trunc(val);
            if (!(t >= -limit && t < limit))
            {
                self->value._1 = 0;
                self->value._2 = 0;
                raise_overflow(-1);
                return 0;
            }
            PyObject *pl = PyLong_FromDouble(t);
            if (!pl) return -1;
            ret = PV_i128_assign(self, pl);
            Py_DECREF(pl);
            if (ret < 0) return -1;
            if (ret > 0)
            {
                self->value._1 = 0;
                self->value._2 = 0;
                raise_overflow(-1);
            }
            return 0;
        }
        else
        {
            int is_pv_num = PyObject_IsInstance(value, (PyObject *)g_PV_num_Type);
            if (is_pv_num == -1) return -1;
            if (is_pv_num)
            {
                if (TYPE_TRANSFORM_CHECK(PVI_I128, GET_TYPE_ID(value)))
                {
                    PyErr_SetString(PyExc_RuntimeError, "uninit type transform.");
                    return -1;
                }
                ret = TYPE_TRANSFORM_TYPE(self, value, PVI_I128);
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

static PyObject *_PV_i128_FromValue(pvc_PV_i128 *val)
{
    PV_i128_Object *obj;
    obj = (PV_i128_Object *)PV_i128_Type.tp_alloc(&PV_i128_Type, 0);
    if (obj == NULL) return NULL;
    obj->base.type_id = PVI_I128;
    if (val) obj->value = *val;
    else obj->value._1 = 0, obj->value._2 = 0;
    return (PyObject *)obj;
}

static PyObject *PV_i128_richcmp(PyObject *lhs, PyObject *rhs, int op)
{
    PV_i128_Object *a = (PV_i128_Object *)lhs;
    PV_i128_Object *b = (PV_i128_Object *)rhs;
    if (PyObject_TypeCheck(lhs, g_PV_num_Type) && PyObject_TypeCheck(rhs, g_PV_num_Type))
    {
        if (PvNUM_TypeCheck(lhs, PVI_I128) && PvNUM_TypeCheck(rhs, PVI_I128))
        {
            int c;
            if (a->value._1 < b->value._1) c = -1;
            else if (a->value._1 > b->value._1) c = 1;
            else if (a->value._2 < b->value._2) c = -1;
            else if (a->value._2 > b->value._2) c = 1;
            else c = 0;
            switch (op)
            {
            case Py_EQ: if (c == 0) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_NE: if (c != 0) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_LT: if (c < 0) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_GT: if (c > 0) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_LE: if (c <= 0) Py_RETURN_TRUE; Py_RETURN_FALSE;
            case Py_GE: if (c >= 0) Py_RETURN_TRUE; Py_RETURN_FALSE;
            default: abort();
            }
        }
        info_printf("PV_i128_richcmp ask PV_num's help (type1: %d, type2: %d)\n", GET_TYPE_ID(lhs), GET_TYPE_ID(rhs));
        return g_PV_num_Type->tp_richcompare(lhs, rhs, op);
    }
    Py_RETURN_NOTIMPLEMENTED;
}

static Py_hash_t PV_i128_hash(PyObject *op)
{
    Py_hash_t result = (Py_hash_t)((PV_i128_Object *)op)->value._2;
    if (result == -1) return -2;
    return result;
}

static PyObject *PV_i128_repr(PyObject *op)
{
    PV_i128_Object *self = (PV_i128_Object *)op;
    return PyUnicode_FromFormat("<PV_i128 object at %p>: _value = (%"PRId64", %"PRIu64")", self, self->value._1, self->value._2);
}

static PyObject *PV_i128_str(PyObject *self)
{
    return PyUnicode_FromString(pvc_PV_i128_tostring(&((PV_i128_Object *)self)->value));
}

static int PV_i128_set__value(PyObject *op, PyObject *value, void *closure)
{
    PV_i128_Object *self = (PV_i128_Object *)op;
    int ret;
    if (value == NULL)
    {
        PyErr_SetString(PyExc_AttributeError, "Cannot delete the _value attribute");
        return -1;
    }
    if (!PyLong_Check(value))
    {
        PyErr_SetString(PyExc_TypeError, "_value must be int");
        return -1;
    }
    ret = PV_i128_assign(self, value);
    if (ret < 0) return -1;
    if (ret > 0)
    {
        self->value._1 = 0;
        self->value._2 = 0;
        raise_overflow(-1);
        return 0;
    }
    return 0;
}

static PyObject *PV_i128_get__value(PyObject *op, void *closure)
{
    PV_i128_Object *self = (PV_i128_Object *)op;
    PyObject *shift = NULL, *high = NULL, *low = NULL, *result = NULL;
    if (!(shift = PyLong_FromLong(64))) goto error;
    if (!(high = PyLong_FromLongLong((long long)self->value._1))) goto error;
    result = PyNumber_Lshift(high, shift);
    if (!result) goto error;
    Py_DECREF(high); high = NULL;
    Py_DECREF(shift); shift = NULL;
    if (!(low = PyLong_FromUnsignedLongLong((unsigned long long)self->value._2))) goto error;
    high = PyNumber_Or(result, low);
    if (!high) goto error;
    Py_DECREF(result); result = NULL;
    Py_DECREF(low); low = NULL;
    return high;
error:
    Py_XDECREF(shift);
    Py_XDECREF(high);
    Py_XDECREF(low);
    Py_XDECREF(result);
    return NULL;
}

static PyGetSetDef PV_i128_getsetters[] = {
    {"_value", PV_i128_get__value, PV_i128_set__value, "the precise value", NULL},
    {NULL, NULL, NULL, NULL, NULL}
};

static PyObject *PV_i128_add(PyObject *_lhs, PyObject *_rhs)
{
    PV_i128_Object *lhs = (PV_i128_Object *)_lhs;
    PV_i128_Object *rhs = (PV_i128_Object *)_rhs;
    pvc_PV_i128 result;
    PyObject *ans;
    if (PyObject_TypeCheck(_lhs, g_PV_num_Type) && PyObject_TypeCheck(_rhs, g_PV_num_Type))
    {
        if (PvNUM_TypeCheck(_lhs, PVI_I128) && PvNUM_TypeCheck(_rhs, PVI_I128))
        {
            if (pvc_PV_i128_add(&lhs->value, &rhs->value, &result))
                raise_overflow(NULL);
            ans = _PV_i128_FromValue(&result);
            return ans;
        }
        info_puts("PV_i128_add ask PV_num's help");
        return g_PV_num_Type->tp_as_number->nb_add(_lhs, _rhs);
    }
    Py_RETURN_NOTIMPLEMENTED;
}

static PyObject *PV_i128_sub(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_mul(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_mod(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_pow(PyObject *a, PyObject *b, PyObject *c) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_divmod(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_truediv(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_floordiv(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_neg(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_pos(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_abs(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }

int PV_i128_bool(PyObject *a)
{
    PV_i128_Object *hs = (PV_i128_Object *)a;
    return hs->value._1 || hs->value._2 ? 1 : 0;
}

static PyObject *PV_i128_invert(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_int(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_float(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_lshift(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_rshift(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_and(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_xor(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_or(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }

static PyObject *PV_i128_iadd(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_isub(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_imul(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_imod(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_ipow(PyObject *a, PyObject *b, PyObject *c) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_itruediv(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_ifloordiv(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_ilshift(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_irshift(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_iand(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_ixor(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }
static PyObject *PV_i128_ior(PyObject *a, PyObject *b) { Py_RETURN_NOTIMPLEMENTED; }

static PyObject *PV_i128_index(PyObject *a) { Py_RETURN_NOTIMPLEMENTED; }

static PyNumberMethods PV_i128_as_number = {
    .nb_add = (binaryfunc)PV_i128_add,
    .nb_subtract = (binaryfunc)PV_i128_sub,
    .nb_multiply = (binaryfunc)PV_i128_mul,
    .nb_remainder = (binaryfunc)PV_i128_mod,
    .nb_divmod = (binaryfunc)PV_i128_divmod,
    .nb_power = (ternaryfunc)PV_i128_pow,
    .nb_negative = (unaryfunc)PV_i128_neg,
    .nb_positive = (unaryfunc)PV_i128_pos,
    .nb_absolute = (unaryfunc)PV_i128_abs,
    .nb_bool = (inquiry)PV_i128_bool,
    .nb_invert = (unaryfunc)PV_i128_invert,
    .nb_int = (unaryfunc)PV_i128_int,
    .nb_float = (unaryfunc)PV_i128_float,
    .nb_lshift = (binaryfunc)PV_i128_lshift,
    .nb_rshift = (binaryfunc)PV_i128_rshift,
    .nb_and = (binaryfunc)PV_i128_and,
    .nb_xor = (binaryfunc)PV_i128_xor,
    .nb_or = (binaryfunc)PV_i128_or,

    .nb_inplace_add = (binaryfunc)PV_i128_iadd,
    .nb_inplace_subtract = (binaryfunc)PV_i128_isub,
    .nb_inplace_multiply = (binaryfunc)PV_i128_imul,
    .nb_inplace_remainder = (binaryfunc)PV_i128_imod,
    .nb_inplace_power = (ternaryfunc)PV_i128_ipow,
    .nb_inplace_lshift = (binaryfunc)PV_i128_ilshift,
    .nb_inplace_rshift = (binaryfunc)PV_i128_irshift,
    .nb_inplace_and = (binaryfunc)PV_i128_iand,
    .nb_inplace_xor = (binaryfunc)PV_i128_ixor,
    .nb_inplace_or = (binaryfunc)PV_i128_ior,

    .nb_true_divide = (binaryfunc)PV_i128_truediv,
    .nb_floor_divide = (binaryfunc)PV_i128_floordiv,
    .nb_inplace_true_divide = (binaryfunc)PV_i128_itruediv,
    .nb_inplace_floor_divide = (binaryfunc)PV_i128_ifloordiv,

    .nb_index = (unaryfunc)PV_i128_index,
};

static PyTypeObject PV_i128_Type = {
    .ob_base = PyVarObject_HEAD_INIT(NULL, 0)
    .tp_name = "pv_i128.PV_i128",
    .tp_doc = PyDoc_STR("PV_i128 Objects"),
    .tp_basicsize = sizeof(PV_i128_Object),
    .tp_itemsize = 0,
    .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_BASETYPE,
    .tp_richcompare = (richcmpfunc)PV_i128_richcmp,
    .tp_hash = (hashfunc)PV_i128_hash,
    .tp_repr = (reprfunc)PV_i128_repr,
    .tp_str = (reprfunc)PV_i128_str,
    .tp_new = (newfunc)PV_i128_new,
    .tp_init = (initproc)PV_i128_init,
    .tp_dealloc = (destructor)PV_i128_dealloc,
    .tp_getset = PV_i128_getsetters,
    .tp_as_number = &PV_i128_as_number,
};

static int pv_i128_exec(PyObject *m)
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

    (&PV_i128_Type)->tp_base = g_PV_num_Type;

    PyObject *dict = PyDict_New();
    PyDict_SetItemString(dict, "max_int", PyLong_FromString("0x7fffffffffffffffffffffffffffffff", NULL, 0));
    PyDict_SetItemString(dict, "min_int", PyLong_FromString("-0x80000000000000000000000000000000", NULL, 0));
    PyDict_SetItemString(dict, "step_int", PyLong_FromLongLong(1ll));
    PyDict_SetItemString(dict, "max_float", PyFloat_FromDouble(170141183460469231731687303715884105728.0));
    PyDict_SetItemString(dict, "min_float", PyFloat_FromDouble(-170141183460469231731687303715884105728.0));
    PyDict_SetItemString(dict, "step_float", PyFloat_FromDouble(1.0));
    PV_i128_Type.tp_dict = dict;

    if (PyType_Ready(&PV_i128_Type) < 0)
    {
        Py_DECREF(g_PV_num_Type);
        return -1;
    }
    if (register_func(PVI_I128, &PV_i128_Type, (PvNum_TypeMake)_PV_i128_FromValue)) return -1;
    if (PyModule_AddObject(m, "PV_i128", (PyObject *)&PV_i128_Type) < 0) return -1;
    return 0;
}

static PyModuleDef_Slot pv_i128_slots[] = {
    {Py_mod_exec,                  (void *)pv_i128_exec},
#if PY_VERSION_HEX >= 0x030C0000
    {Py_mod_multiple_interpreters, Py_MOD_MULTIPLE_INTERPRETERS_NOT_SUPPORTED},
#endif
    {0, NULL}
};

void pv_i128_free(void *Py_UNUSED(module))
{
    if (g_PV_num_Type)
    {
        Py_DECREF(g_PV_num_Type);
        g_PV_num_Type = NULL;
    }
}

static PyModuleDef pv_i128 = {
    PyModuleDef_HEAD_INIT,
    .m_name = "pv_i128",
    .m_doc = "A module defines PV_i128 in C.",
    .m_size = 0,
    .m_slots = pv_i128_slots,
    .m_free = pv_i128_free,
};

PyMODINIT_FUNC PyInit_pv_i128(void)
{
    return PyModuleDef_Init(&pv_i128);
}
