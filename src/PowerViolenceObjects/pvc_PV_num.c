#include "pvc_PV_num.h"

typedef __int128 pv_int128;
typedef unsigned __int128 pv_uint128;

#define PV_INT128_MAX ((pv_int128)((((pv_uint128)1) << 127) - 1))
#define PV_INT128_MIN ((-PV_INT128_MAX - 1))

/* ---------- raw value getters / setters ---------- */

static pv_int128 pv_get_i8(const pvc_PV_i8 *v) { return (pv_int128)v->_1; }
static pv_int128 pv_get_i16(const pvc_PV_i16 *v) { return (pv_int128)v->_1; }
static pv_int128 pv_get_i32(const pvc_PV_i32 *v) { return (pv_int128)v->_1; }
static pv_int128 pv_get_i64(const pvc_PV_i64 *v) { return (pv_int128)v->_1; }
static pv_int128 pv_get_i128(const pvc_PV_i128 *v)
{
    return (pv_int128)v->_1 * ((pv_int128)1 << 64) + (pv_int128)v->_2;
}
static pv_int128 pv_get_55p8(const pvc_PV_55p8 *v) { return (pv_int128)v->_1; }
static pv_int128 pv_get_119p8(const pvc_PV_119p8 *v)
{
    return (pv_int128)v->_1 * ((pv_int128)1 << 64) + (pv_int128)v->_2;
}

static int pv_set_i8(pvc_PV_i8 *v, pv_int128 x)
{
    if (x < (pv_int128)INT8_MIN || x > (pv_int128)INT8_MAX) { v->_1 = 0; return 1; }
    v->_1 = (int8_t)x;
    return 0;
}
static int pv_set_i16(pvc_PV_i16 *v, pv_int128 x)
{
    if (x < (pv_int128)INT16_MIN || x > (pv_int128)INT16_MAX) { v->_1 = 0; return 1; }
    v->_1 = (int16_t)x;
    return 0;
}
static int pv_set_i32(pvc_PV_i32 *v, pv_int128 x)
{
    if (x < (pv_int128)INT32_MIN || x > (pv_int128)INT32_MAX) { v->_1 = 0; return 1; }
    v->_1 = (int32_t)x;
    return 0;
}
static int pv_set_i64(pvc_PV_i64 *v, pv_int128 x)
{
    if (x < (pv_int128)INT64_MIN || x > (pv_int128)INT64_MAX) { v->_1 = 0; return 1; }
    v->_1 = (int64_t)x;
    return 0;
}
static int pv_set_i128(pvc_PV_i128 *v, pv_int128 x)
{
    pv_uint128 u = (pv_uint128)x;
    v->_2 = (uint64_t)u;
    v->_1 = (int64_t)(uint64_t)(u >> 64);
    return 0;
}
static void pv_set_119p8(pvc_PV_119p8 *v, pv_int128 x)
{
    pv_uint128 u = (pv_uint128)x;
    v->_2 = (uint64_t)u;
    v->_1 = (int64_t)(uint64_t)(u >> 64);
}

/* ---------- 55p8 / 119p8 conversions (existing) ---------- */

int pT70(pvc_PV_55p8 *self, const void *_)
{
    if (!self) return -1;
    self->_1 = 0;
    return 0;
}

int pT77(pvc_PV_55p8 *self, const pvc_PV_55p8 *other)
{
    if (!self || !other) return -1;
    self->_1 = other->_1;
    return 0;
}

int pT78(pvc_PV_55p8 *self, const pvc_PV_119p8 *other)
{
    if (!self || !other) return -1;
    if (other->_1 == 0 && other->_2 < (uint64_t)INT64_MIN)
    {
        self->_1 = (int64_t)other->_2;
        return 0;
    }
    if (other->_1 == -1 && (int64_t)other->_2 < 0)
    {
        self->_1 = (int64_t)other->_2;
        return 0;
    }
    self->_1 = 0;
    return 1;
}

int pT80(pvc_PV_119p8 *self, const void *_)
{
    if (!self) return -1;
    self->_1 = 0;
    self->_2 = 0;
    return 0;
}

int pT87(pvc_PV_119p8 *self, const pvc_PV_55p8 *other)
{
    if (!self || !other) return -1;
    self->_1 = (other->_1 >= 0 ? 0ll: -1ll);
    self->_2 = (uint64_t)other->_1;
    return 0;
}

int pT88(pvc_PV_119p8 *self, const pvc_PV_119p8 *other)
{
    if (!self || !other) return -1;
    self->_1 = other->_1;
    self->_2 = other->_2;
    return 0;
}

/* ---------- signed integer conversions ---------- */
static int pT_i8_from_num(pvc_PV_i8 *self, const void *other)
{
    (void)other;
    self->_1 = 0;
    return 0;
}
static int pT_i8_from_i8(pvc_PV_i8 *self, const pvc_PV_i8 *other)
{
    return pv_set_i8(self, pv_get_i8(other));
}
static int pT_i8_from_i16(pvc_PV_i8 *self, const pvc_PV_i16 *other)
{
    return pv_set_i8(self, pv_get_i16(other));
}
static int pT_i8_from_i32(pvc_PV_i8 *self, const pvc_PV_i32 *other)
{
    return pv_set_i8(self, pv_get_i32(other));
}
static int pT_i8_from_i64(pvc_PV_i8 *self, const pvc_PV_i64 *other)
{
    return pv_set_i8(self, pv_get_i64(other));
}
static int pT_i8_from_i128(pvc_PV_i8 *self, const pvc_PV_i128 *other)
{
    return pv_set_i8(self, pv_get_i128(other));
}
static int pT_i8_from_55p8(pvc_PV_i8 *self, const pvc_PV_55p8 *other)
{
    return pv_set_i8(self, pv_get_55p8(other) / 256);
}
static int pT_i8_from_119p8(pvc_PV_i8 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i8(self, pv_get_119p8(other) / 256);
}
static int pT_i16_from_num(pvc_PV_i16 *self, const void *other)
{
    (void)other;
    self->_1 = 0;
    return 0;
}
static int pT_i16_from_i8(pvc_PV_i16 *self, const pvc_PV_i8 *other)
{
    return pv_set_i16(self, pv_get_i8(other));
}
static int pT_i16_from_i16(pvc_PV_i16 *self, const pvc_PV_i16 *other)
{
    return pv_set_i16(self, pv_get_i16(other));
}
static int pT_i16_from_i32(pvc_PV_i16 *self, const pvc_PV_i32 *other)
{
    return pv_set_i16(self, pv_get_i32(other));
}
static int pT_i16_from_i64(pvc_PV_i16 *self, const pvc_PV_i64 *other)
{
    return pv_set_i16(self, pv_get_i64(other));
}
static int pT_i16_from_i128(pvc_PV_i16 *self, const pvc_PV_i128 *other)
{
    return pv_set_i16(self, pv_get_i128(other));
}
static int pT_i16_from_55p8(pvc_PV_i16 *self, const pvc_PV_55p8 *other)
{
    return pv_set_i16(self, pv_get_55p8(other) / 256);
}
static int pT_i16_from_119p8(pvc_PV_i16 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i16(self, pv_get_119p8(other) / 256);
}
static int pT_i32_from_num(pvc_PV_i32 *self, const void *other)
{
    (void)other;
    self->_1 = 0;
    return 0;
}
static int pT_i32_from_i8(pvc_PV_i32 *self, const pvc_PV_i8 *other)
{
    return pv_set_i32(self, pv_get_i8(other));
}
static int pT_i32_from_i16(pvc_PV_i32 *self, const pvc_PV_i16 *other)
{
    return pv_set_i32(self, pv_get_i16(other));
}
static int pT_i32_from_i32(pvc_PV_i32 *self, const pvc_PV_i32 *other)
{
    return pv_set_i32(self, pv_get_i32(other));
}
static int pT_i32_from_i64(pvc_PV_i32 *self, const pvc_PV_i64 *other)
{
    return pv_set_i32(self, pv_get_i64(other));
}
static int pT_i32_from_i128(pvc_PV_i32 *self, const pvc_PV_i128 *other)
{
    return pv_set_i32(self, pv_get_i128(other));
}
static int pT_i32_from_55p8(pvc_PV_i32 *self, const pvc_PV_55p8 *other)
{
    return pv_set_i32(self, pv_get_55p8(other) / 256);
}
static int pT_i32_from_119p8(pvc_PV_i32 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i32(self, pv_get_119p8(other) / 256);
}
static int pT_i64_from_num(pvc_PV_i64 *self, const void *other)
{
    (void)other;
    self->_1 = 0;
    return 0;
}
static int pT_i64_from_i8(pvc_PV_i64 *self, const pvc_PV_i8 *other)
{
    return pv_set_i64(self, pv_get_i8(other));
}
static int pT_i64_from_i16(pvc_PV_i64 *self, const pvc_PV_i16 *other)
{
    return pv_set_i64(self, pv_get_i16(other));
}
static int pT_i64_from_i32(pvc_PV_i64 *self, const pvc_PV_i32 *other)
{
    return pv_set_i64(self, pv_get_i32(other));
}
static int pT_i64_from_i64(pvc_PV_i64 *self, const pvc_PV_i64 *other)
{
    return pv_set_i64(self, pv_get_i64(other));
}
static int pT_i64_from_i128(pvc_PV_i64 *self, const pvc_PV_i128 *other)
{
    return pv_set_i64(self, pv_get_i128(other));
}
static int pT_i64_from_55p8(pvc_PV_i64 *self, const pvc_PV_55p8 *other)
{
    return pv_set_i64(self, pv_get_55p8(other) / 256);
}
static int pT_i64_from_119p8(pvc_PV_i64 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i64(self, pv_get_119p8(other) / 256);
}
static int pT_i128_from_num(pvc_PV_i128 *self, const void *other)
{
    (void)other;
    self->_1 = 0;
    self->_2 = 0;
    return 0;
}
static int pT_i128_from_i8(pvc_PV_i128 *self, const pvc_PV_i8 *other)
{
    return pv_set_i128(self, pv_get_i8(other));
}
static int pT_i128_from_i16(pvc_PV_i128 *self, const pvc_PV_i16 *other)
{
    return pv_set_i128(self, pv_get_i16(other));
}
static int pT_i128_from_i32(pvc_PV_i128 *self, const pvc_PV_i32 *other)
{
    return pv_set_i128(self, pv_get_i32(other));
}
static int pT_i128_from_i64(pvc_PV_i128 *self, const pvc_PV_i64 *other)
{
    return pv_set_i128(self, pv_get_i64(other));
}
static int pT_i128_from_i128(pvc_PV_i128 *self, const pvc_PV_i128 *other)
{
    return pv_set_i128(self, pv_get_i128(other));
}
static int pT_i128_from_55p8(pvc_PV_i128 *self, const pvc_PV_55p8 *other)
{
    return pv_set_i128(self, pv_get_55p8(other) / 256);
}
static int pT_i128_from_119p8(pvc_PV_i128 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i128(self, pv_get_119p8(other) / 256);
}
static int pT_55p8_from_i8(pvc_PV_55p8 *self, const pvc_PV_i8 *other)
{
    pv_int128 x = pv_get_i8(other);
    if (x > (pv_int128)(INT64_MAX / 256) || x < (pv_int128)(INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = (int64_t)(x * 256);
    return 0;
}
static int pT_55p8_from_i16(pvc_PV_55p8 *self, const pvc_PV_i16 *other)
{
    pv_int128 x = pv_get_i16(other);
    if (x > (pv_int128)(INT64_MAX / 256) || x < (pv_int128)(INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = (int64_t)(x * 256);
    return 0;
}
static int pT_55p8_from_i32(pvc_PV_55p8 *self, const pvc_PV_i32 *other)
{
    pv_int128 x = pv_get_i32(other);
    if (x > (pv_int128)(INT64_MAX / 256) || x < (pv_int128)(INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = (int64_t)(x * 256);
    return 0;
}
static int pT_55p8_from_i64(pvc_PV_55p8 *self, const pvc_PV_i64 *other)
{
    pv_int128 x = pv_get_i64(other);
    if (x > (pv_int128)(INT64_MAX / 256) || x < (pv_int128)(INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = (int64_t)(x * 256);
    return 0;
}
static int pT_55p8_from_i128(pvc_PV_55p8 *self, const pvc_PV_i128 *other)
{
    pv_int128 x = pv_get_i128(other);
    if (x > (pv_int128)(INT64_MAX / 256) || x < (pv_int128)(INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = (int64_t)(x * 256);
    return 0;
}
static int pT_119p8_from_i8(pvc_PV_119p8 *self, const pvc_PV_i8 *other)
{
    pv_int128 x = pv_get_i8(other);
    if (x > PV_INT128_MAX / 256 || x < PV_INT128_MIN / 256)
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, x * 256);
    return 0;
}
static int pT_119p8_from_i16(pvc_PV_119p8 *self, const pvc_PV_i16 *other)
{
    pv_int128 x = pv_get_i16(other);
    if (x > PV_INT128_MAX / 256 || x < PV_INT128_MIN / 256)
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, x * 256);
    return 0;
}
static int pT_119p8_from_i32(pvc_PV_119p8 *self, const pvc_PV_i32 *other)
{
    pv_int128 x = pv_get_i32(other);
    if (x > PV_INT128_MAX / 256 || x < PV_INT128_MIN / 256)
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, x * 256);
    return 0;
}
static int pT_119p8_from_i64(pvc_PV_119p8 *self, const pvc_PV_i64 *other)
{
    pv_int128 x = pv_get_i64(other);
    if (x > PV_INT128_MAX / 256 || x < PV_INT128_MIN / 256)
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, x * 256);
    return 0;
}
static int pT_119p8_from_i128(pvc_PV_119p8 *self, const pvc_PV_i128 *other)
{
    pv_int128 x = pv_get_i128(other);
    if (x > PV_INT128_MAX / 256 || x < PV_INT128_MIN / 256)
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, x * 256);
    return 0;
}

const PVcTTF pvc_type_trans_func[MAX_DERIVED][MAX_DERIVED] = {
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)pT_i8_from_num, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i8_from_i8, (PVcTTF)pT_i8_from_i16, (PVcTTF)pT_i8_from_i32, (PVcTTF)pT_i8_from_i64, (PVcTTF)pT_i8_from_i128, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i8_from_55p8, (PVcTTF)pT_i8_from_119p8, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)pT_i16_from_num, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i16_from_i8, (PVcTTF)pT_i16_from_i16, (PVcTTF)pT_i16_from_i32, (PVcTTF)pT_i16_from_i64, (PVcTTF)pT_i16_from_i128, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i16_from_55p8, (PVcTTF)pT_i16_from_119p8, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)pT_i32_from_num, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i32_from_i8, (PVcTTF)pT_i32_from_i16, (PVcTTF)pT_i32_from_i32, (PVcTTF)pT_i32_from_i64, (PVcTTF)pT_i32_from_i128, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i32_from_55p8, (PVcTTF)pT_i32_from_119p8, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)pT_i64_from_num, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i64_from_i8, (PVcTTF)pT_i64_from_i16, (PVcTTF)pT_i64_from_i32, (PVcTTF)pT_i64_from_i64, (PVcTTF)pT_i64_from_i128, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i64_from_55p8, (PVcTTF)pT_i64_from_119p8, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)pT_i128_from_num, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i128_from_i8, (PVcTTF)pT_i128_from_i16, (PVcTTF)pT_i128_from_i32, (PVcTTF)pT_i128_from_i64, (PVcTTF)pT_i128_from_i128, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_i128_from_55p8, (PVcTTF)pT_i128_from_119p8, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)pT70, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_55p8_from_i8, (PVcTTF)pT_55p8_from_i16, (PVcTTF)pT_55p8_from_i32, (PVcTTF)pT_55p8_from_i64, (PVcTTF)pT_55p8_from_i128, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT77, (PVcTTF)pT78, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)pT80, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT_119p8_from_i8, (PVcTTF)pT_119p8_from_i16, (PVcTTF)pT_119p8_from_i32, (PVcTTF)pT_119p8_from_i64, (PVcTTF)pT_119p8_from_i128, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)pT87, (PVcTTF)pT88, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL},
    {(PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL, (PVcTTF)NULL}
};
