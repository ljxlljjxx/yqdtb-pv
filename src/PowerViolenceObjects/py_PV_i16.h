#ifndef _PY_PV_i16_H
#define _PY_PV_i16_H

#define PY_SSIZE_T_CLEAN
#include <Python.h>
#include <stddef.h>
#include "py_PV_num.h"
#include "pvc_PV_i16.h"

static PyTypeObject PV_i16_Type;

typedef struct {
    PV_num_Object base;
    pvc_PV_i16 value;
} PV_i16_Object;

#endif /* _PY_PV_i16_H */
