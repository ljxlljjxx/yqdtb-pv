#ifndef _PVC_PV_i8_H
#define _PVC_PV_i8_H

#include "pvc_defines.h"

typedef struct pvc_PV_i8
{
    int8_t _1;
} pvc_PV_i8;

bool pvc_PV_i8_add(const pvc_PV_i8 *a, const pvc_PV_i8 *b, pvc_PV_i8 *restrict res);
bool pvc_PV_i8_neg(pvc_PV_i8 *a);
char *pvc_PV_i8_tostring(const pvc_PV_i8 *a);

#endif /* _PVC_PV_i8_H */
