#include "match.h"

extern "C" s32 g_00989858;
extern "C" s16 g_00989896;
extern "C" s32 g_00989898;
extern "C" u8 g_00989ac8[];
extern "C" u8 g_00989ad8[];
s16 fn_0090cfc0(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00951c50(s32, s32);
struct T {
    s16 fn_0054cf70();
    s8 fn_0054cfb0();
};

u32 fn_0041ced0(s32 a1, s32 a2)
{
    u8 local_1f4[500];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    if (g_00989858 != 0 && g_00989898 != 0) {
        if (a1 == 0) {
            v2 = fn_0090cfc0(g_00989896);
        } else {
            v3 = -1;
            v4 = 0;
            if (g_00989896 > 0) {
                v12 = a1 + 16;
                do {
                    v10 = *(s32 *)(a1 + 8);
                    if (v10 == 0) {
                        v10 = (u32)g_00989ad8;
                    }
                    v11 = *(s32 *)(a1 + 4);
                    if (v11 == 0) {
                        v11 = (u32)g_00989ad8;
                    }
                    v8 = *(u16 *)(a1 + 18);
                    v9 = ((T *)v12)->fn_0054cfb0() + 1;
                    fn_00944c9f((u32)local_1f4, (u32)g_00989ac8, v11, v10, ((T *)v12)->fn_0054cf70(), v9, v8);
                    if (fn_00951c50(*(s32 *)((s16)v4 * 16 + g_00989898), (u32)local_1f4) == 0) {
                        v3 = v4;
                    }
                    v2 = v3;
                    v4 = v4 + 1;
                } while ((s16)v4 < g_00989896);
            } else {
                goto L20_l;
            }
        }
        if (v2 != -1) {
            if (a2 != 0) {
                v7 = g_00989898;
                v6 = v2 * 16;
                if (*(s32 *)(v6 + v7 + 12) != 0) {
                    return *(s32 *)(*(s32 *)(v6 + g_00989898 + 12) + fn_0090cfc0(*(s16 *)(v6 + v7 + 6)) * 4);
                }
            } else {
                v5 = g_00989898;
                v1 = v2 * 16;
                if (*(s32 *)(v1 + v5 + 8) != 0) {
                    return *(s32 *)(*(s32 *)(v1 + g_00989898 + 8) + fn_0090cfc0(*(s16 *)(v1 + v5 + 4)) * 4);
                }
            }
        }
    }
L20_l:;
    ;
    return 0;
}
