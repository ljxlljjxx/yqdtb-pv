#include "pvc_PV_num.h"

/* Portable two's-complement signed 128-bit integer: hi * 2^64 + lo.
 * MSVC does not support __int128, so all operations are implemented with
 * 64-bit unsigned arithmetic (whose wraparound is well-defined in C). */
typedef struct {
    int64_t hi;
    uint64_t lo;
} pv_int128;

#define PV_INT128_MAX        pv_i128_from_parts(INT64_MAX, UINT64_MAX)
#define PV_INT128_MIN        pv_i128_from_parts(INT64_MIN, 0)
#define PV_INT128_MAX_DIV256 pv_i128_from_parts(INT64_MAX >> 8, UINT64_MAX)
#define PV_INT128_MIN_DIV256 pv_i128_from_parts(-(INT64_C(1) << 55), 0)

static int64_t pv_u64_to_i64(uint64_t u)
{
    int64_t r;
    memcpy(&r, &u, sizeof r);
    return r;
}

static pv_int128 pv_i128_from_parts(int64_t hi, uint64_t lo)
{
    pv_int128 r;
    r.hi = hi;
    r.lo = lo;
    return r;
}

static pv_int128 pv_i128_from_i64(int64_t v)
{
    return pv_i128_from_parts(v < 0 ? -1 : 0, (uint64_t)v);
}

static int pv_i128_cmp(pv_int128 a, pv_int128 b)
{
    if (a.hi != b.hi) return a.hi < b.hi ? -1 : 1;
    if (a.lo != b.lo) return a.lo < b.lo ? -1 : 1;
    return 0;
}

static bool pv_i128_lt(pv_int128 a, pv_int128 b) { return pv_i128_cmp(a, b) < 0; }
static bool pv_i128_gt(pv_int128 a, pv_int128 b) { return pv_i128_cmp(a, b) > 0; }
static bool pv_i128_lt_i64(pv_int128 a, int64_t b) { return pv_i128_lt(a, pv_i128_from_i64(b)); }
static bool pv_i128_gt_i64(pv_int128 a, int64_t b) { return pv_i128_gt(a, pv_i128_from_i64(b)); }

static int64_t pv_i128_low(pv_int128 a) { return pv_u64_to_i64(a.lo); }

/* Signed division by 256, truncating toward zero (same semantics as C '/'). */
static pv_int128 pv_i128_div256(pv_int128 a)
{
    uint64_t uhi = (uint64_t)a.hi;
    uint64_t nhi = (uhi >> 8) | (a.hi < 0 ? (UINT64_C(0xFF) << 56) : 0);
    uint64_t nlo = (a.lo >> 8) | (uhi << 56);
    pv_int128 r = pv_i128_from_parts(pv_u64_to_i64(nhi), nlo);
    if (a.hi < 0 && (a.lo & UINT64_C(0xFF)))
    {
        if (r.lo == UINT64_MAX)
        {
            r.lo = 0;
            r.hi = pv_u64_to_i64((uint64_t)r.hi + 1);
        }
        else r.lo++;
    }
    return r;
}

/* Signed multiplication by 256, wrapping modulo 2^128. */
static pv_int128 pv_i128_mul256(pv_int128 a)
{
    uint64_t uhi = (uint64_t)a.hi;
    uint64_t nhi = (uhi << 8) | (a.lo >> 56);
    uint64_t nlo = a.lo << 8;
    return pv_i128_from_parts(pv_u64_to_i64(nhi), nlo);
}

/* ---------- raw value getters / setters ---------- */

static pv_int128 pv_get_i8(const pvc_PV_i8 *v) { return pv_i128_from_i64(v->_1); }
static pv_int128 pv_get_i16(const pvc_PV_i16 *v) { return pv_i128_from_i64(v->_1); }
static pv_int128 pv_get_i32(const pvc_PV_i32 *v) { return pv_i128_from_i64(v->_1); }
static pv_int128 pv_get_i64(const pvc_PV_i64 *v) { return pv_i128_from_i64(v->_1); }
static pv_int128 pv_get_i128(const pvc_PV_i128 *v)
{
    return pv_i128_from_parts(v->_1, v->_2);
}
static pv_int128 pv_get_55p8(const pvc_PV_55p8 *v) { return pv_i128_from_i64(v->_1); }
static pv_int128 pv_get_119p8(const pvc_PV_119p8 *v)
{
    return pv_i128_from_parts(v->_1, v->_2);
}

static int pv_set_i8(pvc_PV_i8 *v, pv_int128 x)
{
    if (pv_i128_lt_i64(x, INT8_MIN) || pv_i128_gt_i64(x, INT8_MAX)) { v->_1 = 0; return 1; }
    v->_1 = (int8_t)pv_i128_low(x);
    return 0;
}
static int pv_set_i16(pvc_PV_i16 *v, pv_int128 x)
{
    if (pv_i128_lt_i64(x, INT16_MIN) || pv_i128_gt_i64(x, INT16_MAX)) { v->_1 = 0; return 1; }
    v->_1 = (int16_t)pv_i128_low(x);
    return 0;
}
static int pv_set_i32(pvc_PV_i32 *v, pv_int128 x)
{
    if (pv_i128_lt_i64(x, INT32_MIN) || pv_i128_gt_i64(x, INT32_MAX)) { v->_1 = 0; return 1; }
    v->_1 = (int32_t)pv_i128_low(x);
    return 0;
}
static int pv_set_i64(pvc_PV_i64 *v, pv_int128 x)
{
    if (pv_i128_lt_i64(x, INT64_MIN) || pv_i128_gt_i64(x, INT64_MAX)) { v->_1 = 0; return 1; }
    v->_1 = pv_i128_low(x);
    return 0;
}
static int pv_set_i128(pvc_PV_i128 *v, pv_int128 x)
{
    v->_1 = x.hi;
    v->_2 = x.lo;
    return 0;
}
static void pv_set_119p8(pvc_PV_119p8 *v, pv_int128 x)
{
    v->_1 = x.hi;
    v->_2 = x.lo;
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
    return pv_set_i8(self, pv_i128_div256(pv_get_55p8(other)));
}
static int pT_i8_from_119p8(pvc_PV_i8 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i8(self, pv_i128_div256(pv_get_119p8(other)));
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
    return pv_set_i16(self, pv_i128_div256(pv_get_55p8(other)));
}
static int pT_i16_from_119p8(pvc_PV_i16 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i16(self, pv_i128_div256(pv_get_119p8(other)));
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
    return pv_set_i32(self, pv_i128_div256(pv_get_55p8(other)));
}
static int pT_i32_from_119p8(pvc_PV_i32 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i32(self, pv_i128_div256(pv_get_119p8(other)));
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
    return pv_set_i64(self, pv_i128_div256(pv_get_55p8(other)));
}
static int pT_i64_from_119p8(pvc_PV_i64 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i64(self, pv_i128_div256(pv_get_119p8(other)));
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
    return pv_set_i128(self, pv_i128_div256(pv_get_55p8(other)));
}
static int pT_i128_from_119p8(pvc_PV_i128 *self, const pvc_PV_119p8 *other)
{
    return pv_set_i128(self, pv_i128_div256(pv_get_119p8(other)));
}
static int pT_55p8_from_i8(pvc_PV_55p8 *self, const pvc_PV_i8 *other)
{
    pv_int128 x = pv_get_i8(other);
    if (pv_i128_gt_i64(x, INT64_MAX / 256) || pv_i128_lt_i64(x, INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = pv_i128_low(pv_i128_mul256(x));
    return 0;
}
static int pT_55p8_from_i16(pvc_PV_55p8 *self, const pvc_PV_i16 *other)
{
    pv_int128 x = pv_get_i16(other);
    if (pv_i128_gt_i64(x, INT64_MAX / 256) || pv_i128_lt_i64(x, INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = pv_i128_low(pv_i128_mul256(x));
    return 0;
}
static int pT_55p8_from_i32(pvc_PV_55p8 *self, const pvc_PV_i32 *other)
{
    pv_int128 x = pv_get_i32(other);
    if (pv_i128_gt_i64(x, INT64_MAX / 256) || pv_i128_lt_i64(x, INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = pv_i128_low(pv_i128_mul256(x));
    return 0;
}
static int pT_55p8_from_i64(pvc_PV_55p8 *self, const pvc_PV_i64 *other)
{
    pv_int128 x = pv_get_i64(other);
    if (pv_i128_gt_i64(x, INT64_MAX / 256) || pv_i128_lt_i64(x, INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = pv_i128_low(pv_i128_mul256(x));
    return 0;
}
static int pT_55p8_from_i128(pvc_PV_55p8 *self, const pvc_PV_i128 *other)
{
    pv_int128 x = pv_get_i128(other);
    if (pv_i128_gt_i64(x, INT64_MAX / 256) || pv_i128_lt_i64(x, INT64_MIN / 256))
    {
        self->_1 = 0;
        return 1;
    }
    self->_1 = pv_i128_low(pv_i128_mul256(x));
    return 0;
}
static int pT_119p8_from_i8(pvc_PV_119p8 *self, const pvc_PV_i8 *other)
{
    pv_int128 x = pv_get_i8(other);
    if (pv_i128_gt(x, PV_INT128_MAX_DIV256) || pv_i128_lt(x, PV_INT128_MIN_DIV256))
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, pv_i128_mul256(x));
    return 0;
}
static int pT_119p8_from_i16(pvc_PV_119p8 *self, const pvc_PV_i16 *other)
{
    pv_int128 x = pv_get_i16(other);
    if (pv_i128_gt(x, PV_INT128_MAX_DIV256) || pv_i128_lt(x, PV_INT128_MIN_DIV256))
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, pv_i128_mul256(x));
    return 0;
}
static int pT_119p8_from_i32(pvc_PV_119p8 *self, const pvc_PV_i32 *other)
{
    pv_int128 x = pv_get_i32(other);
    if (pv_i128_gt(x, PV_INT128_MAX_DIV256) || pv_i128_lt(x, PV_INT128_MIN_DIV256))
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, pv_i128_mul256(x));
    return 0;
}
static int pT_119p8_from_i64(pvc_PV_119p8 *self, const pvc_PV_i64 *other)
{
    pv_int128 x = pv_get_i64(other);
    if (pv_i128_gt(x, PV_INT128_MAX_DIV256) || pv_i128_lt(x, PV_INT128_MIN_DIV256))
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, pv_i128_mul256(x));
    return 0;
}
static int pT_119p8_from_i128(pvc_PV_119p8 *self, const pvc_PV_i128 *other)
{
    pv_int128 x = pv_get_i128(other);
    if (pv_i128_gt(x, PV_INT128_MAX_DIV256) || pv_i128_lt(x, PV_INT128_MIN_DIV256))
    {
        self->_1 = 0;
        self->_2 = 0;
        return 1;
    }
    pv_set_119p8(self, pv_i128_mul256(x));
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
