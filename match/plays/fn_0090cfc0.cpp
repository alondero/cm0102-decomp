#include "match.h"

extern "C" u8 g_00aa2454[];
extern "C" s32 g_00de1f5c;
extern "C" s32 g_00de1f60;
extern "C" u32 g_00de2798;
extern "C" u16 fn_00946a04();

#pragma optimize("p", on)
s32 fn_0090cfc0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u16 v6;
    s32 v7;
    if (a1 == 0) {
        return 0;
    }
    v4 = g_00de1f60 += 4;
    if (v4 > g_00de2798) {
        g_00de1f60 = (u32)g_00aa2454;
        v6 = fn_00946a04();
        v4 = g_00de1f60;
        v5 = v6;
        g_00de1f5c = v5;
    } else {
        v5 = g_00de1f5c;
    }
    if (a1 <= 0xffff && a1 >= -0xffff) {
        v7 = (v5 + *(s32 *)v4) % a1;
        if (a1 <= 0) {
            v7 = -v7;
        }
        return v7;
    }
    v3 = v5 + *(s32 *)v4;
    v2 = a1 - 1;
    v1 = (s32)((double)(v3 % 0xffff) * ((double)a1 * 1.5259021896696422e-05)) + (fn_0090cfc0(a1 * 10 / 0xffff) + 5) / 10;
    if (v1 > v2) {
        v1 = v2;
    }
    return v1;
}
