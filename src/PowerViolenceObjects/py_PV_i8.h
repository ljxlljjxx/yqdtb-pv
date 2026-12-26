#ifndef _PY_PV_i8_H
#define _PY_PV_i8_H

#define PY_SSIZE_T_CLEAN
#include <Python.h>
#include <stddef.h>
#include "py_PV_num.h"
#include "pvc_PV_i8.h"

static PyTypeObject PV_i8_Type;

typedef struct {
    PV_num_Object base;
    pvc_PV_i8 value;
} PV_i8_Object;

#endif /* _PY_PV_i8_H */
