#ifndef _PVC_PV_i64_H
#define _PVC_PV_i64_H

#include "pvc_defines.h"

typedef struct pvc_PV_i64
{
    int64_t _1;
} pvc_PV_i64;

bool pvc_PV_i64_add(const pvc_PV_i64 *a, const pvc_PV_i64 *b, pvc_PV_i64 *restrict res);
bool pvc_PV_i64_neg(pvc_PV_i64 *a);
char *pvc_PV_i64_tostring(const pvc_PV_i64 *a);

#endif /* _PVC_PV_i64_H */
