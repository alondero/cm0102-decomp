#include "match.h"

extern "C" u8 g_00b74c24[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c2a[];
extern "C" u8 g_00b74c2e[];
extern "C" u8 g_00b74c32[];
extern "C" u8 g_00b74c36[];
extern "C" u8 g_00b74c38[];
extern "C" u8 g_00b74c3a[];
extern "C" u8 g_00b74c3e[];
extern "C" u8 g_00b74c46[];
extern "C" u8 g_00b74c48[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b74c50[];
extern "C" u8 g_00b74c54[];
extern "C" u8 g_00b77c5a[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00b77c7c;
extern "C" s32 g_00b77c80;
extern "C" s32 g_00b77c90;
extern "C" u8 g_00b77c94[];
extern "C" u8 g_00ca72f5[];
extern "C" s32 g_00dd6bf0;
void fn_0090ba90(s32, s32, s32);

void fn_007ff630(s32 a1)
{
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    if (g_00b77c90 == 0 || g_00b77c80 != 0) {
        v3 = 0;
        while (1) {
            if (*(s16 *)((u32)g_00b77c5a + v3 * 2) != 0) {
                if (*(s16 *)((u32)g_00b74c24 + v3 * 768) != (s16)a1) {
                    v3 = v3 + 1;
                    if (v3 >= 16) {
                        break;
                    }
                } else {
                    v8 = *(s16 *)((u32)g_00b77c5a + v3 * 2);
                    if (v8 < 16) {
                        if (v8 > 0) {
                            v7 = v8;
                            v10 = (u32)g_00b74c24 + (v3 * 768 + v7 * 48);
                            do {
                                v9 = v10 - 48;
                                fn_0090ba90(v10, v9, 48);
                                v7 = v7 - 1;
                                v10 = v9;
                            } while (v7 != 0);
                            goto L11_l;
                        }
                        goto L12_l;
                    }
                    return;
                }
            } else {
                goto L11_l;
            }
        }
        return;
    L11_l:;
        ;
    L12_l:;
        ;
        if (v3 < 16) {
            v6 = (u32)g_00b77c94;
            *(s16 *)((u32)g_00b77c5a + v3 * 2) += 1;
            v2 = v3 * 768;
            v4 = (u32)g_00b74c24 + v2;
            *(s16 *)v4 = a1;
            *(s32 *)((u32)g_00b74c26 + v2) = 0;
            *(s32 *)((u32)g_00b74c2a + v2) = 0;
            *(s32 *)((u32)g_00b74c2e + v2) = 0;
            *(s32 *)((u32)g_00b74c32 + v2) = 0;
            *(s16 *)((u32)g_00b74c36 + v2) = 0;
            *(s16 *)((u32)g_00b74c38 + v2) = 0;
            *(s32 *)((u32)g_00b74c3a + v2) = 1;
            if ((s16)a1 != 0) {
                v6 = (u32)g_00ca72f5;
            }
            *(s32 *)((u32)g_00b74c4c + v2) = v6;
            *(s32 *)((u32)g_00b74c3e + v2) = 0;
            *(s16 *)((u32)g_00b74c46 + v2) = -1;
            *(s32 *)((u32)g_00b74c48 + v2) = 0;
            *(s32 *)((u32)g_00b74c50 + v2) = -1;
            v5 = g_00dd6bf0;
            v1 = g_00b77c7a;
            g_00b77c7a = v3;
            if (v5 != 0) {
                ((void (*)(s32))v5)(a1);
                g_00b77c7c = v3;
                g_00b77c7a = v1;
                return;
            }
            *(s32 *)((u32)g_00b74c3a + v2) = 0;
            *(s32 *)((u32)g_00b74c3e + v2) = 1;
            fn_0090ba90(v4, (u32)g_00b74c54 + v2, 48);
            g_00b77c7a = v1;
        }
    }
}
