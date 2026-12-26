#include "pvc_PV_i64.h"

/**
 * @brief   set *res to *a + *b
 */
bool pvc_PV_i64_add(const pvc_PV_i64 *a, const pvc_PV_i64 *b, pvc_PV_i64 *restrict res)
{
    if (addi64_overflow(a->_1, b->_1, &res->_1))
    {
        res->_1 = 0;
        return true;
    }
    return false;
}

/**
 * @brief   let *a becomes -*a.
 */
bool pvc_PV_i64_neg(pvc_PV_i64 *a)
{
    if (a->_1 == INT64_MIN)
    {
        a->_1 = 0;
        return true;
    }
    a->_1 = (int64_t)(-a->_1);
    return false;
}

/**
 * @brief   print pvc_PV_i64 in string
 */
char *pvc_PV_i64_tostring(const pvc_PV_i64 *a)
{
    static char buffer[32];
    if (a == NULL) return strcpy(buffer, "(null)");
    snprintf(buffer, sizeof(buffer), "%"PRId64, (int64_t)a->_1);
    return buffer;
}
