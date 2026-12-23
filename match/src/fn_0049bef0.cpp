#include "match.h"

extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_00803320(s32);
};

inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}
u32 fn_0049bef0(s32 a1)
{
    s32 v;
    if ((s16)a1 != -1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(3, ((T *)(u32)g_00b74450)->fn_00803320(((T *)(u32)g_00b74450)->fn_007ff010(4)), 0);
    }
    if (row_kind((u32)g_00b74450, (s16)a1) == 1) {
        if (row_second((u32)g_00b74450, (s16)a1) == ((T *)(u32)g_00b74450)->fn_007ff010(1)) {
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
        } else if (row_second((u32)g_00b74450, (s16)a1) == ((T *)(u32)g_00b74450)->fn_007ff010(2)) {
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        } else if (((T *)(u32)g_00b74450)->fn_007ff010(1) == 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(1, row_second((u32)g_00b74450, (s16)a1), 0);
        } else {
            ((T *)(u32)g_00b74450)->fn_007ff270(2, row_second((u32)g_00b74450, (s16)a1), 0);
        }
        return -11;
    }
    s32 r = fn_007615d0(a1);
    if (r == 0) r = fn_007643d0(a1);
    return r;
}
