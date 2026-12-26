#ifndef _PVC_PV_i16_H
#define _PVC_PV_i16_H

#include "pvc_defines.h"

typedef struct pvc_PV_i16
{
    int16_t _1;
} pvc_PV_i16;

bool pvc_PV_i16_add(const pvc_PV_i16 *a, const pvc_PV_i16 *b, pvc_PV_i16 *restrict res);
bool pvc_PV_i16_neg(pvc_PV_i16 *a);
char *pvc_PV_i16_tostring(const pvc_PV_i16 *a);

#endif /* _PVC_PV_i16_H */
