#include "match.h"

extern "C" s32 g_00ae3168;
extern "C" s32 g_00ae316c;
extern "C" s32 g_00ae3170;
extern "C" s32 g_00aebde4;
extern "C" s32 g_00aebe0c;
extern "C" u8 g_00aebe30[];
extern "C" u8 g_00b0be2e[];
s32 fn_005e3680(s32, s32, s32, s32, s32);

void fn_005e42e0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[144];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u16 v14;
    s32 v15;
    s32 v16;
    if (g_00aebe0c == 0 && g_00aebde4 != 0 && fn_005e3680(a1, a2, a3, a4, (u32)(*(u8 (*)[32])(whole_frame + 4))) != 0) {
        if (*(s16 *)g_00b0be2e == 0) {
            v13 = g_00ae3170;
            v12 = g_00ae316c;
            v6 = (u32)g_00aebe30;
            v16 = g_00ae3168;
            v14 = 0;
            do {
                if (g_00aebe0c != 0) {
                    v7 = 0;
                } else {
                    v15 = v12 + 1;
                    *(s8 *)((*(u8 (*)[32])(whole_frame + 4)) + 24) = (u32)((v14 & v16) * 256) / (u32)(v16 + 1);
                    *(s8 *)((*(u8 (*)[32])(whole_frame + 4)) + 16) = (u32)((v14 & v12) * 256) / (u32)v15;
                    *(s8 *)((*(u8 (*)[32])(whole_frame + 4)) + 28) = (u32)((v14 & v13) * 256) / (u32)(v13 + 1);
                    *(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 20) = (u8)*(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 24) * 60 / 100;
                    v10 = (u8)*(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 16) * 60 / 100;
                    v8 = (u8)*(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 28) * 60 / 100;
                    if (v8 >= 255) {
                        v8 = 255;
                    }
                    if (v10 >= 255) {
                        v10 = 255;
                    }
                    v11 = *(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 20);
                    if (v11 >= 255) {
                        v11 = 255;
                    }
                    if (v12 == 2016) {
                        v9 = ((u8)(v11 & 248) * 32 | (u8)v10 & 0xfffc) * 8;
                    } else {
                        v9 = (((u8)v11 & 0xfff8) * 32 | (u8)v10 & 0xfff8) * 4;
                    }
                    v7 = v9 | (u8)((u8)v8 >> 3);
                }
                *(s16 *)v6 = v7;
                v6 = v6 + 2;
                v14 = v14 + 1;
            } while (v6 <= (s32)(u32)g_00b0be2e);
        }
        v5 = g_00aebde4;
        *(s32 *)(*(u8 (*)[108])(whole_frame + 36)) = 108;
        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v5 + 100))(v5, (u32)(*(u8 (*)[32])(whole_frame + 4)), (u32)(*(u8 (*)[108])(whole_frame + 36)), 33, 0) == 0) {
            v1 = *(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 4);
            v3 = *(s32 *)((*(u8 (*)[108])(whole_frame + 36)) + 36);
            if (v1 <= *(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 12)) {
                do {
                    if (*(s32 *)(*(u8 (*)[32])(whole_frame + 4)) <= *(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 8)) {
                        v2 = *(s32 *)(*(u8 (*)[32])(whole_frame + 4));
                        do {
                            v4 = v3 + 2;
                            v2 = v2 + 1;
                            *(s16 *)v3 = *(s16 *)((u32)g_00aebe30 + *(u16 *)v3 * 2);
                            v3 = v4;
                        } while (v2 <= *(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 8));
                        v3 = v4;
                    }
                    v1 = v1 + 1;
                    v3 = v3 + *(s32 *)((*(u8 (*)[108])(whole_frame + 36)) + 16) / 2 * 2 + *(s32 *)(*(u8 (*)[32])(whole_frame + 4)) * 2 - *(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 8) * 2 - 2;
                } while (v1 <= *(s32 *)((*(u8 (*)[32])(whole_frame + 4)) + 12));
            }
            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00aebde4 + 128))(g_00aebde4, 0);
        }
    }
}
