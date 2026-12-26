#ifndef _PVC_PV_i128_H
#define _PVC_PV_i128_H

#include "pvc_defines.h"

typedef struct pvc_PV_i128
{
    int64_t  _1;
    uint64_t _2;
} pvc_PV_i128;

bool pvc_PV_i128_add(const pvc_PV_i128 *a, const pvc_PV_i128 *b, pvc_PV_i128 *restrict res);
bool pvc_PV_i128_neg(pvc_PV_i128 *a);
char *pvc_PV_i128_tostring(const pvc_PV_i128 *a);

#endif /* _PVC_PV_i128_H */
