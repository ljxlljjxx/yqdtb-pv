#include "pvc_PV_i32.h"

/**
 * @brief   set *res to *a + *b
 */
bool pvc_PV_i32_add(const pvc_PV_i32 *a, const pvc_PV_i32 *b, pvc_PV_i32 *restrict res)
{
    int64_t val = (int64_t)a->_1 + (int64_t)b->_1;
    if (val < INT32_MIN || val > INT32_MAX)
    {
        res->_1 = 0;
        return true;
    }
    res->_1 = (int32_t)val;
    return false;
}

/**
 * @brief   let *a becomes -*a.
 */
bool pvc_PV_i32_neg(pvc_PV_i32 *a)
{
    if (a->_1 == INT32_MIN)
    {
        a->_1 = 0;
        return true;
    }
    a->_1 = (int32_t)(-a->_1);
    return false;
}

/**
 * @brief   print pvc_PV_i32 in string
 */
char *pvc_PV_i32_tostring(const pvc_PV_i32 *a)
{
    static char buffer[32];
    if (a == NULL) return strcpy(buffer, "(null)");
    snprintf(buffer, sizeof(buffer), "%"PRId64, (int64_t)a->_1);
    return buffer;
}
