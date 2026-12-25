#include "match.h"

extern "C" u8 g_00aa2154[];
extern "C" u8 g_00aa2156[];
s32 fn_0066f4d0();

s32 fn_0090c1d0(s32 a1, s32 a2, s32 a3, u32 a4)
{
    s8 v1;
    s32 v2;
    u8 v3;
    s32 v4;
    s32 v5;
    u8 v6;
    s32 v7;
    v2 = 0;
    v7 = 1;
    if (fn_0066f4d0() == 10) {
        v7 = 0;
    }
    if (a1 == 0) {
        return a2 != 0 ? -1 : 0;
    }
    if (a2 == 0) {
        return 1;
    }
    if (*(s8 *)a1 != 0) {
        v4 = a1;
        while (1) {
            v3 = *(s8 *)(a2 + v4 - a1);
            if (v3 != 0) {
                if ((s8)v7 != 0) {
                    v3 = *(s8 *)((u32)g_00aa2154 + v3 * 3);
                    v6 = *(s8 *)((u32)g_00aa2154 + *(u8 *)v4 * 3);
                } else {
                    v6 = *(s8 *)v4;
                }
                if (a3 == 0) {
                    v6 = *(s8 *)((u32)g_00aa2156 + v6 * 3);
                    v3 = *(s8 *)((u32)g_00aa2156 + v3 * 3);
                }
                if (v6 == v3) {
                    if (a4 > 0 && v2 == a4 - 1) {
                        goto L20_l;
                    }
                    v2 = v2 + 1;
                    v5 = v4 + 1;
                    if (*(s8 *)(v4 + 1) == 0) {
                        break;
                    }
                    v4 = v5;
                } else {
                    return v6 < v3 ? -1 : 1;
                }
            } else {
                break;
            }
        }
    }
    v1 = *(s8 *)(v2 + a1);
    if (v1 != 0 || *(s8 *)(v2 + a2) != 0) {
        return v1 != 0 ? 1 : -1;
    }
L20_l:;
    ;
    return 0;
}
