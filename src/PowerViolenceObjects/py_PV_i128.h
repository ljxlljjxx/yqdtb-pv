#ifndef _PY_PV_i128_H
#define _PY_PV_i128_H

#define PY_SSIZE_T_CLEAN
#include <Python.h>
#include <stddef.h>
#include "py_PV_num.h"
#include "pvc_PV_i128.h"

static PyTypeObject PV_i128_Type;

typedef struct {
    PV_num_Object base;
    pvc_PV_i128 value;
} PV_i128_Object;

#endif /* _PY_PV_i128_H */
