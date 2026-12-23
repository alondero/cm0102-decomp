#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
s32 fn_00544590(s32, s32);
void fn_00544710(s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    void fn_004d71b0(s32, s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00842c00(s32, s32);
    void fn_008442d0(s32);
    void fn_00867700(s32, s32);
};

inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}
inline s32 fails(s32 need, s32 mine) { s32 r = fn_0090cfc0(need); return fn_0090cfc0(mine) < r; }
inline void clamp_add(s8 *p, s8 inc) { if (*p + inc > 100) *p = 100; else if (*p + inc < -100) *p = -100; else *p += inc; }
s32 fn_004dcd70(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v15;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    if (row_kind((u32)g_00b74450, (s16)a1) == 34) {
        return -9;
    }
    if (row_kind((u32)g_00b74450, (s16)a1) == 33) {
        v15 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v17 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        v18 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v11 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        v12 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v11 * 110 + *(s32 *)g_00ae23bc, *(s32 *)g_00ae23b4 + v18 * 581);
        if (v12 == 0) {
            return -9;
        }
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v15, v17, 7, 1, 0);
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v15, v17, 8, 0, 0);
        if ((*(s8 *)(v12 + 68) < -50 && *(s8 *)(v15 + 89) < 6 && *(s8 *)(v15 + 91) < 10) || fails((75 - *(s8 *)(v15 + 91) - *(s8 *)(v15 + 93)) * 5, *(s8 *)(v12 + 68) + *(s8 *)(v15 + 89) * 20 + 50)) {
        ((T *)v12)->fn_00867700(0x10000, 0);
        }
        s8 inc = (*(s8 *)(v11 * 110 + *(s32 *)g_00ae23bc + 89) * 5 + 56);
        if (*(s8 *)(v12 + 68) + inc > 100) *(s8 *)(v12 + 68) = 100;
        else if (*(s8 *)(v12 + 68) + inc < -100) *(s8 *)(v12 + 68) = -100;
        else *(s8 *)(v12 + 68) += inc;
        fn_00544710(v11 * 110 + *(s32 *)g_00ae23bc, -12, 0);
        return -9;
    }
    if (row_kind((u32)g_00b74450, (s16)a1) == 32) {
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v7 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        v3 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v4 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v4 * 110 + *(s32 *)g_00ae23bc, v3 * 581 + *(s32 *)g_00ae23b4);
        if (v5 == 0) {
            return -9;
        }
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v6, v7, 7, 1, 0);
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v6, v7, 8, 1, 0);
        if (fn_00544590(v6, 0) != 0) {
            ((T *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->fn_008442d0(v6);
        }
        if ((s8)(*(s8 *)(v5 + 78) & 2) != 0) {
            *(s8 *)(v5 + 78) = *(s8 *)(v5 + 78) & 253;
        }
        *(s8 *)(v5 + 78) = *(s8 *)(v5 + 78) | 8;
        fn_00544710(v4 * 110 + *(s32 *)g_00ae23bc, 12, 0);
        ((T *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->fn_00842c00(v4 * 110 + *(s32 *)g_00ae23bc, 1);
        ((T *)*(s32 *)g_00ae1050)->fn_004d71b0(v4 * 110 + *(s32 *)g_00ae23bc, v3 * 581 + *(s32 *)g_00ae23b4);
        return -9;
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
