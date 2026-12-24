#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_009670c8[];
extern "C" u8 g_00967118[];
extern "C" u8 g_0096711c[];
extern "C" u8 g_009714c8[];
extern "C" u8 g_009714e0[];
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00946540(s32, s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
extern "C" void fn_00948976(s32);
extern "C" s32 fn_0094eece(s32, s32, s32);

extern "C" u32 fn_009489a3()
{
    u8 local_1230[4240];
    u8 local_1a0[260];
    u8 local_9c[148];
    s32 local_8;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s8 v9;
    *(s32 *)local_9c = 148;
    if ((*(s32 (__stdcall **)(s32))g_009670c8)((u32)local_9c) != 0 && *(s32 *)(local_9c + 16) == 2 && *(u32 *)(local_9c + 4) >= 5) {
        v1 = 1;
    } else {
        if ((*(s32 (__stdcall **)(s32, s32, s32))g_00967118)((u32)g_009714e0, (u32)local_1230, 0x1090) != 0) {
            v8 = (u32)local_1230;
            if (*(s8 *)local_1230 != 0) {
                do {
                    v9 = *(s8 *)v8;
                    if (v9 >= 97 && v9 <= 122) {
                        *(s8 *)v8 = v9 - 32;
                    }
                    v8 = v8 + 1;
                } while (*(s8 *)v8 != 0);
            }
            if (fn_00946fa0((u32)g_009714c8, (u32)local_1230, 22) == 0) {
                v5 = (u32)local_1230;
            } else {
                (*(void (__stdcall **)(s32, s32, s32))g_0096711c)(0, (u32)local_1a0, 260);
                v6 = (u32)local_1a0;
                if (*(s8 *)local_1a0 != 0) {
                    do {
                        v7 = *(s8 *)v6;
                        if (v7 >= 97 && v7 <= 122) {
                            *(s8 *)v6 = v7 - 32;
                        }
                        v6 = v6 + 1;
                    } while (*(s8 *)v6 != 0);
                }
                v5 = fn_00945a60((u32)local_1230, (u32)local_1a0);
            }
            if (v5 != 0) {
                v3 = fn_00946540(v5, 44);
                if (v3 != 0) {
                    v2 = v3 + 1;
                    v4 = v2;
                    if (*(s8 *)v2 != 0) {
                        do {
                            if (*(s8 *)v4 == 59) {
                                *(s8 *)v4 = 0;
                            } else {
                                v4 = v4 + 1;
                            }
                        } while (*(s8 *)v4 != 0);
                    }
                    v1 = fn_0094eece(v2, 0, 10);
                    if (v1 == 2 || v1 == 3 || v1 == 1) {
                        goto L29_l;
                    }
                }
            }
        }
        fn_00948976((u32)&local_8);
        v1 = *(u8 *)&local_8 < 6 ? 2 : 3;
    }
L29_l:;
    ;
    return v1;
}
