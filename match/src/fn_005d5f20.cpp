#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd200[];
extern "C" u8 g_009cd216[];
extern "C" u8 g_009cd218[];
extern "C" u8 g_009cd2a4[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004afba0();
struct T {
    s8 fn_0054cfb0();
};

void fn_005d5f20()
{
    u8 local_208[256];
    u8 local_108[260];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    double v11;
    s32 v12;
    s32 v13;
    v7 = 0;
    if (*(s8 *)g_009cd218 != 0) {
        v13 = *(s32 *)g_00ae23a8;
        v5 = 0;
        v12 = v13;
        for (v10 = 0; v10 < *(s32 *)g_00ae2350; v10 = v10 + 1, v12 += 290) {
            v11 = *(double *)(v12 + 208 - 40);
            *(double *)(v12 + 208) = v11;
            *(double *)(v12 + 208 - 8) = v11;
            *(double *)(v12 + 208 - 16) = v11;
            *(double *)(v12 + 208 - 24) = v11;
            *(double *)(v12 + 208 - 32) = v11;
        }
        *(s8 *)g_009cd218 = 0;
    } else {
        v5 = 0;
    }
    v9 = *(s32 *)g_00ae2c90;
    if (*(s16 *)((u32)g_009cd200 + ((T *)(u32)g_00ae2c90)->fn_0054cfb0() * 2) == (s16)v9) {
        v1 = fn_00944e46(*(s32 *)g_00ae2350 * 12);
        if (v1 == v5) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cd2a4, v5, v5, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x156d);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v5);
                *(s32 *)g_00b67a34 = v5;
            }
            return;
        }
        if (*(s16 *)g_009cd216 == *(s16 *)g_00ae2c90) {
            v7 = 1;
        }
        v4 = *(s32 *)g_00ae23a8;
        v3 = 0;
        if (*(s32 *)g_00ae2350 > v5) {
            v2 = 0;
            do {
                v8 = v1 + v2 * 12;
                *(s32 *)v8 = v4;
                *(double *)(v8 + 4) = *(double *)(v4 + 200) * 0.8 + (*(double *)(v4 + 192) * 0.6 + *(double *)(v4 + 184) * 0.4 + *(double *)(v4 + 176) * 0.2) + *(double *)(v4 + 216) + *(double *)(v4 + 208);
                if (v7 != 0) {
                    v6 = *(s8 *)(v4 + 289);
                    if (v6 < 12) {
                        *(double *)(v4 + 216) = (s32)(-v6 + 12) * ((float)*(s16 *)(v4 + 142) * 0.05) * 3.0 + *(double *)(v4 + 216);
                    }
                    *(s32 *)(v4 + 176) = *(s32 *)(v4 + 184);
                    *(s32 *)(v4 + 180) = *(s32 *)(v4 + 188);
                    *(s32 *)(v4 + 184) = *(s32 *)(v4 + 192);
                    *(s32 *)(v4 + 188) = *(s32 *)(v4 + 196);
                    *(s32 *)(v4 + 192) = *(s32 *)(v4 + 200);
                    *(s32 *)(v4 + 196) = *(s32 *)(v4 + 204);
                    *(s32 *)(v4 + 200) = *(s32 *)(v4 + 208);
                    *(s32 *)(v4 + 204) = *(s32 *)(v4 + 212);
                    *(s32 *)(v4 + 208) = *(s32 *)(v4 + 216);
                    *(s32 *)(v4 + 216) = v5;
                    *(s32 *)(v4 + 212) = *(s32 *)(v4 + 220);
                    *(s32 *)(v4 + 220) = v5;
                    *(s8 *)(v4 + 289) = 0;
                }
                v3 = v3 + 1;
                v2 = v3;
                v4 = v4 + 290;
            } while (v2 < *(s32 *)g_00ae2350);
        }
        fn_00945333(v1, *(s32 *)g_00ae2350, 12, (u32)fn_004afba0);
        fn_009452ca(v1);
    }
}
