#include "pvc_PV_i128.h"

/**
 * @brief   set *res to *a + *b
 */
bool pvc_PV_i128_add(const pvc_PV_i128 *a, const pvc_PV_i128 *b, pvc_PV_i128 *restrict res)
{
    res->_2 = a->_2 + b->_2;
    res->_1 = a->_1 + b->_1 + (res->_2 < a->_2);
    if ((!((a->_1 ^ b->_1) & INT64_MIN)) && ((a->_1 ^ res->_1) & INT64_MIN))
    {
        res->_1 = 0;
        res->_2 = 0;
        return true;
    }
    return false;
}

/**
 * @brief   let *a becomes -*a.
 */
bool pvc_PV_i128_neg(pvc_PV_i128 *a)
{
    if (a->_1 == INT64_MIN && a->_2 == 0)
    {
        a->_1 = 0;
        a->_2 = 0;
        return true;
    }
    if (a->_2) a->_2 = -a->_2, a->_1 = ~a->_1;
    else a->_1 = -a->_1;
    return false;
}

/**
 * @brief   print pvc_PV_i128 in string
 */
char *pvc_PV_i128_tostring(const pvc_PV_i128 *a)
{
    static char buffer[48];
    static char temp[48];
    size_t temp_size = 0, cnt = 0;
    uint64_t high, low, tmp;
    pvc_PV_i128 b;
    if (a == NULL) return strcpy(buffer, "(null)");
    if (a->_1 == 0 && a->_2 == 0)
    {
        buffer[0] = '0';
        buffer[1] = 0;
        return buffer;
    }
    b = *a;
    if (b._1 < 0)
    {
        buffer[cnt++] = '-';
        if (pvc_PV_i128_neg(&b))
        {
            strcpy(buffer + cnt, "170141183460469231731687303715884105728");
            return buffer;
        }
    }
    high = (uint64_t)b._1;
    low = b._2;
    while (high || low)
    {
        tmp = (uint64_t)(high % 10);
        high /= 10;
        temp[temp_size++] = (char)(((6 * tmp + low % 10) % 10) | 48);
        low = tmp * 1844674407370955161ULL + low / 10 + (6 * tmp + low % 10) / 10;
    }
    while (temp_size)
    {
        buffer[cnt++] = temp[--temp_size];
    }
    buffer[cnt] = 0;
    return buffer;
}
