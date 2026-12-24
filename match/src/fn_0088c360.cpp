#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_007f9290(s32, s32);
    s32 fn_007ff010(s32);
};

struct R110 { u8 b[110]; };
inline R110 *person(s32 i) { return (R110 *)*(s32 *)g_00ae23bc + i; }
s32 fn_0088c360(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    v7 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v7 == 54) {
        return -9;
    }
    v3 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v3 == 55) {
        ((T *)*(s32 *)g_00b74448)->fn_007f9290((s32)person(((T *)(u32)g_00b74450)->fn_007ff010(0)), 0);
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
