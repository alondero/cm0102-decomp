#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" s32 g_00ae2338;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae2398;
extern "C" s32 g_00ae239c;
extern "C" s32 g_00ae23a0;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23f0;
extern "C" s32 g_00ae23f4;
extern "C" s32 g_00ae23f8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);

u32 fn_00539750()
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v26 = fn_00944e46(*(s32 *)g_00ae2350 * 36);
    v3 = 0;
    v22 = 0;
    g_00ae2338 = v26;
    if (v26 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2c4f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v24 = 0;
    if (*(s32 *)g_00ae2350 > 0) {
        v25 = 0;
        while (1) {
            *(s32 *)(v25 + v26 + 12) = 0;
            *(s32 *)(v25 + g_00ae2338 + 16) = 0;
            *(s32 *)(v25 + g_00ae2338 + 20) = 0;
            v24 = v24 + 1;
            *(s32 *)(v25 + g_00ae2338) = -1;
            *(s32 *)(v25 + g_00ae2338 + 4) = -1;
            *(s32 *)(v25 + g_00ae2338 + 8) = -1;
            *(s32 *)(v25 + g_00ae2338 + 24) = 0;
            *(s32 *)(v25 + g_00ae2338 + 28) = 0;
            *(s32 *)(v25 + g_00ae2338 + 32) = 0;
            v25 = v25 + 36;
            if (v24 >= *(s32 *)g_00ae2350) {
                break;
            }
            v26 = g_00ae2338;
        }
    }
    v19 = 0;
    v17 = 0;
    v21 = -1;
    if (g_00ae239c > 0) {
        v16 = 0;
        do {
            v23 = *(s32 *)(v16 * 60 + g_00ae23f4 + 55);
            if (v23 > -1 && v23 < *(s32 *)g_00ae2350) {
                if (v19 != g_00ae23a8 + v23 * 290) {
                    if (v19 != 0) {
                        v18 = *(s32 *)v19 * 36;
                        *(s32 *)(v18 + g_00ae2338 + 16) = v22;
                        *(s32 *)(v18 + g_00ae2338 + 4) = v21;
                        *(s32 *)(v18 + g_00ae2338 + 28) = v17;
                    }
                    v19 = g_00ae23a8 + *(s32 *)(v16 * 60 + g_00ae23f4 + 55) * 290;
                    v17 = 1;
                    v22 = *(s8 *)(v16 * 60 + g_00ae23f4 + 59);
                    v21 = v16;
                } else {
                    v22 = v22 + *(s8 *)(v16 * 60 + g_00ae23f4 + 59);
                    v17 = v17 + 1;
                }
            }
            v16 = v16 + 1;
        } while (v16 < g_00ae239c);
        v3 = 0;
    }
    v11 = 0;
    v14 = 0;
    v9 = 0;
    v13 = -1;
    if (g_00ae2398 > v3) {
        v12 = 0;
        do {
            v15 = *(s32 *)(v12 + g_00ae23f0 + 55);
            if (v15 > -1 && v15 < *(s32 *)g_00ae2350) {
                if (v11 != g_00ae23a8 + v15 * 290) {
                    if (v11 != 0) {
                        v10 = *(s32 *)v11 * 36;
                        *(s32 *)(v10 + g_00ae2338 + 12) = v14;
                        *(s32 *)(v10 + g_00ae2338) = v13;
                        *(s32 *)(v10 + g_00ae2338 + 24) = v9;
                    }
                    v14 = *(s8 *)(v12 + g_00ae23f0 + 59);
                    v11 = g_00ae23a8 + *(s32 *)(v12 + g_00ae23f0 + 55) * 290;
                    v9 = 1;
                    v13 = v3;
                } else {
                    v14 = v14 + *(s8 *)(v12 + g_00ae23f0 + 59);
                    v9 = v9 + 1;
                }
            }
            v3 = v3 + 1;
            v12 = v12 + 60;
        } while (v3 < g_00ae2398);
        v3 = 0;
    }
    v1 = 0;
    v7 = 0;
    v6 = -1;
    if (g_00ae23a0 > v3) {
        v2 = 0;
        v4 = v3;
        do {
            v8 = *(s32 *)(v2 + g_00ae23f8 + 55);
            if (v8 > -1 && v8 < *(s32 *)g_00ae2350) {
                if (v1 != g_00ae23a8 + v8 * 290) {
                    if (v1 != 0) {
                        v5 = *(s32 *)v1 * 36;
                        *(s32 *)(v5 + g_00ae2338 + 20) = v7;
                        *(s32 *)(v5 + g_00ae2338 + 8) = v6;
                        *(s32 *)(v5 + g_00ae2338 + 32) = v4;
                    }
                    v7 = *(s8 *)(v2 + g_00ae23f8 + 59);
                    v1 = g_00ae23a8 + *(s32 *)(v2 + g_00ae23f8 + 55) * 290;
                    v4 = 1;
                    v6 = v3;
                } else {
                    v7 = v7 + *(s8 *)(v2 + g_00ae23f8 + 59);
                    v4 = v4 + 1;
                }
            }
            v3 = v3 + 1;
            v2 = v2 + 60;
        } while (v3 < g_00ae23a0);
        return v1;
    }
    return 0;
}
