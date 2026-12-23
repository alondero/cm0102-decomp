#include "match.h"

extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s16 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}
s32 fn_0049c510(s32 a1)
{
    s16 v4 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    s16 v2 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    s32 v1;
    if (row_kind((u32)g_00b74450, (s16)a1) == 1) {
        v1 = v4 - 10 > 1 ? v4 - 10 : 1;
        ((T *)(u32)g_00b74450)->fn_007ff270(2, (s16)v1, 0);
        return -11;
    } else if (row_kind((u32)g_00b74450, (s16)a1) == 2) {
        v1 = v4 - 1 > 1 ? v4 - 1 : 1;
        ((T *)(u32)g_00b74450)->fn_007ff270(2, (s16)v1, 0);
        return -11;
    } else if (row_kind((u32)g_00b74450, (s16)a1) == 3) {
        v1 = v4 + 1 < v2 ? v4 + 1 : v2;
        ((T *)(u32)g_00b74450)->fn_007ff270(2, (s16)v1, 0);
        return -11;
    } else if (row_kind((u32)g_00b74450, (s16)a1) == 4) {
        v1 = v4 + 10 < v2 ? v4 + 10 : v2;
        ((T *)(u32)g_00b74450)->fn_007ff270(2, (s16)v1, 0);
        return -11;
    } else {
        s32 r = fn_007615d0(a1);
        if (r == 0) r = fn_007643d0(a1);
        return r;
    }
}
