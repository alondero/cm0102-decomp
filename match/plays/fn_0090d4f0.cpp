#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
struct T {
    s32 fn_0068d1b0();
    void fn_0090d4f0(u32);
    void fn_0090d860(s32, s32);
    void fn_0090dae0(s32, s32, s32, s32, s32);
    void fn_0090e760(s32, s32, s32, s32, s32);
    void fn_0090e9a0(s32, s32, s32);
};

void T::fn_0090d4f0(u32 a1)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    v16 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    v7 = *(s32 *)g_00ae2364;
    if (v16 == 0) {
        *(s32 *)(local_8 + 4) = 16;
    } else {
        *(s32 *)(local_8 + 4) = (u16)(v7 - *(s16 *)v16) - 1;
    }
    v3 = *(s16 *)(local_8 + 4);
    v1 = *(s32 *)&a1;
    v2 = self + v3 * 4 + 24;
    if (*(s32 *)(self + v3 * 4 + 24) == v1) {
        v13 = 0;
        v14 = 0;
        while (1) {
            v15 = *(s32 *)(v1 + v14 * 4 + 215);
            if (v15 != 0 && *(s32 *)v15 >= v7) {
                if (*(s32 *)(v15 + 57) != v1 && *(s32 *)(v15 + 36) != v1) {
                    break;
                }
                v13 = 1;
            }
            v14 = v14 + 1;
            if (v14 >= 50) {
                if (v13 == 0) {
                    break;
                }
                return;
            }
        }
    }
    if (*(s32 *)v2 != 0) {
        v10 = self + 92;
        *(s32 *)(v10 + 10) = *(s32 *)(self + 94);
        v9 = ((T *)v10)->fn_0068d1b0();
        if (v9 != 0) {
            do {
                v12 = *(s32 *)v9;
                v11 = *(s32 *)v2;
                if (*(s32 *)(v12 + 28) == v11 || *(s32 *)(v12 + 32) == v11) {
                    ((T *)self)->fn_0090e760(*(s16 *)(v9 + 4), 1, *(s32 *)(*(s32 *)v9 + 28) == *(s32 *)v2, (u32)local_8, (u32)&a1);
                    ((T *)self)->fn_0090e9a0(*(s32 *)v2, *(s32 *)local_8, *(s32 *)&a1);
                    goto L25_l;
                }
                v9 = ((T *)v10)->fn_0068d1b0();
            } while (v9 != 0);
        }
        v8 = 0;
        while ((s16)v8 < 16) {
            if ((s16)v8 != *(s16 *)(local_8 + 4) && *(s32 *)(self + (s16)v8 * 4 + 24) == *(s32 *)v2) {
                ((T *)self)->fn_0090e760(v8, 0, 0, (u32)local_8, (u32)&a1);
                ((T *)self)->fn_0090e9a0(*(s32 *)v2, *(s32 *)local_8, *(s32 *)&a1);
                goto L25_l;
            }
            v8 = v8 + 1;
        }
        ((T *)self)->fn_0090d860(*(s32 *)v2, 0);
    L25_l:;
        ;
        v7 = *(s32 *)g_00ae2364;
    }
    v4 = 0;
    v5 = 0;
    while (v5 < 50) {
        v6 = *(s32 *)(v1 + v5 * 4 + 215);
        if (v6 != 0 && *(s32 *)v6 >= v7) {
            if (*(s32 *)(v6 + 57) != v1 && *(s32 *)(v6 + 36) != v1) {
                goto L34_l;
            }
            v4 = 1;
        }
        v5 = v5 + 1;
    }
    if (v4 != 0) {
        goto L35_l;
    }
L34_l:;
    ;
    ((T *)self)->fn_0090e760(*(s32 *)(local_8 + 4), 0, 0, (u32)local_8, (u32)&a1);
    ((T *)self)->fn_0090dae0(v1, *(s32 *)local_8, *(s32 *)&a1, 0, 0);
L35_l:;
    ;
    *(s32 *)v2 = v1;
}
