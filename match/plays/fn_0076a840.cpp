#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b620(s32);
void fn_0053c190(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    void fn_0076a840();
    void fn_0076abf0();
    void fn_0076c120(s32, s32, s32, s32, s32);
};

void T::fn_0076a840()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u8 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    v7 = 0;
    v27 = fn_00945501(*(s32 *)g_00ae2350, 110);
    *(s32 *)(self + 4) = v27;
    if (v27 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 217);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(self + 8) = fn_00944e46(*(s32 *)g_00ae2350 * 4);
    *(s32 *)(self + 54) = fn_00945501(1, *(s32 *)g_00ae2350);
    v25 = *(s32 *)g_00ae23bc;
    for (v24 = 0; v24 < *(s32 *)g_00ae2364; v24 = v24 + 1, v25 = v25 + 110) {
        v26 = *(s32 *)(v25 + 26);
        if (v26 != 0) {
            *(s16 *)(*(s32 *)(self + 4) + *(s32 *)v26 * 110) += 1;
        }
        if (*(s32 *)(v25 + 36) != 0 && fn_0053b620(*(s8 *)(v25 + 40)) != 0) {
            fn_0053c190(*(s32 *)(v25 + 36), v25, 0, 1, 0);
        }
    }
    v12 = 0;
    if (*(s32 *)g_00ae2350 > 0) {
        v19 = 0;
        do {
            *(s32 *)(v12 * 110 + *(s32 *)(self + 4) + 4) = -1;
            *(s32 *)(*(s32 *)(self + 8) + v12 * 4) = -1;
            *(s32 *)(v12 * 110 + *(s32 *)(self + 4) + 8) = v7;
            v23 = *(s32 *)(self + 4) + v12 * 110;
            v22 = *(s16 *)v23;
            if (v22 < 100) {
                if (v22 < 10) {
                    v21 = 10;
                    goto L16_l;
                }
                v21 = v22;
                if (v22 < 100) {
                    goto L16_l;
                }
            }
            v21 = 100;
        L16_l:;
            ;
            *(s8 *)(v23 + 12) = v21;
            v9 = *(s32 *)(self + 4);
            v20 = v12 * 110 + v9;
            v8 = *(u8 *)(v12 * 110 + v9 + 12);
            v7 = v7 + v8;
            if (v8 < 100) {
                *(s8 *)(v20 + 14) = v8;
            } else {
                *(s8 *)(v20 + 14) = 10;
                *(s8 *)(v12 * 110 + *(s32 *)(self + 4) + 18) = 30;
                *(s8 *)(v12 * 110 + *(s32 *)(self + 4) + 22) = 30;
                *(s8 *)(v12 * 110 + *(s32 *)(self + 4) + 26) = 30;
            }
            *(s32 *)(v12 * 110 + *(s32 *)(self + 4) + 29) = v19;
            v17 = *(s32 *)(self + 4);
            v18 = v12 * 110 + v17;
            v16 = *(s16 *)(v12 * 110 + v17);
            if (v16 < 50) {
                if (v16 < 10) {
                    v15 = 10;
                    goto L24_l;
                }
                v15 = v16;
                if (v16 < 50) {
                    goto L24_l;
                }
            }
            v15 = 50;
        L24_l:;
            ;
            *(s8 *)(v18 + 33) = v15;
            v13 = *(s32 *)(self + 4) + v12 * 110;
            v14 = *(u8 *)(v13 + 33);
            v19 = v19 + v14;
            if (v14 < 50) {
                *(s8 *)(v13 + 35) = *(s8 *)(v13 + 12);
            } else {
                *(s8 *)(v13 + 35) = 5;
                *(s8 *)(v12 * 110 + *(s32 *)(self + 4) + 39) = 15;
                *(s8 *)(v12 * 110 + *(s32 *)(self + 4) + 43) = 15;
                *(s8 *)(v12 * 110 + *(s32 *)(self + 4) + 47) = 15;
            }
            v12 = v12 + 1;
        } while (v12 < *(s32 *)g_00ae2350);
    }
    *(s32 *)(self + 20) = v7;
    v11 = fn_00945501(v7, 4);
    *(s32 *)(self + 12) = v11;
    if (v11 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 300);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(self + 24) = v7;
    v6 = fn_00945501(v7, 4);
    *(s32 *)(self + 16) = v6;
    if (v6 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 311);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)self)->fn_0076abf0();
    for (v1 = 1; v1 < *(s32 *)g_00ae2350; v1 = v1 + 1) {
        v5 = g_00ae23a8;
        v4 = v5 + v1 * 290;
        if (*(s32 *)(v5 + v1 * 290 + 113) != 0) {
            ((T *)self)->fn_0076c120(v4, 0, (u32)g_00ae2c90, 0, 0);
            ((T *)self)->fn_0076c120(g_00ae23a8 + v1 * 290, 2, (u32)g_00ae2c90, 0, 0);
            *(s8 *)(v1 * 110 + *(s32 *)(self + 4) + 67) = 0;
            *(s8 *)(v1 * 110 + *(s32 *)(self + 4) + 107) = 0;
            *(s8 *)(v1 * 110 + *(s32 *)(self + 4) + 86) = 24;
            *(s8 *)(v1 * 110 + *(s32 *)(self + 4) + 87) = 0;
        }
    }
}
