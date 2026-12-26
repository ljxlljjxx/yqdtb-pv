#ifndef _PVC_PV_i32_H
#define _PVC_PV_i32_H

#include "pvc_defines.h"

typedef struct pvc_PV_i32
{
    int32_t _1;
} pvc_PV_i32;

bool pvc_PV_i32_add(const pvc_PV_i32 *a, const pvc_PV_i32 *b, pvc_PV_i32 *restrict res);
bool pvc_PV_i32_neg(pvc_PV_i32 *a);
char *pvc_PV_i32_tostring(const pvc_PV_i32 *a);

#endif /* _PVC_PV_i32_H */
