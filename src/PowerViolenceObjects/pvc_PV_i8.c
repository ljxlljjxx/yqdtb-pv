#include "pvc_PV_i8.h"

/**
 * @brief   set *res to *a + *b
 */
bool pvc_PV_i8_add(const pvc_PV_i8 *a, const pvc_PV_i8 *b, pvc_PV_i8 *restrict res)
{
    int64_t val = (int64_t)a->_1 + (int64_t)b->_1;
    if (val < INT8_MIN || val > INT8_MAX)
    {
        res->_1 = 0;
        return true;
    }
    res->_1 = (int8_t)val;
    return false;
}

/**
 * @brief   let *a becomes -*a.
 */
bool pvc_PV_i8_neg(pvc_PV_i8 *a)
{
    if (a->_1 == INT8_MIN)
    {
        a->_1 = 0;
        return true;
    }
    a->_1 = (int8_t)(-a->_1);
    return false;
}

/**
 * @brief   print pvc_PV_i8 in string
 */
char *pvc_PV_i8_tostring(const pvc_PV_i8 *a)
{
    static char buffer[32];
    if (a == NULL) return strcpy(buffer, "(null)");
    snprintf(buffer, sizeof(buffer), "%"PRId64, (int64_t)a->_1);
    return buffer;
}
