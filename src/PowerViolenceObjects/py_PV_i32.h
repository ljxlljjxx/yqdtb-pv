#ifndef _PY_PV_i32_H
#define _PY_PV_i32_H

#define PY_SSIZE_T_CLEAN
#include <Python.h>
#include <stddef.h>
#include "py_PV_num.h"
#include "pvc_PV_i32.h"

static PyTypeObject PV_i32_Type;

typedef struct {
    PV_num_Object base;
    pvc_PV_i32 value;
} PV_i32_Object;

#endif /* _PY_PV_i32_H */
