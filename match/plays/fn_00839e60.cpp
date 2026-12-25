#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a825a4[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    void fn_00839e60(u32);
    s8 fn_00844300(s32, s32);
};

void T::fn_00839e60(u32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v17 = 2;
    v19 = self + 24;
    do {
        v18 = 16;
        do {
            v20 = *(s32 *)v19;
            if (v20 != 0) {
                fn_009452ca(v20);
                *(s32 *)v19 = 0;
            }
            v19 = v19 + 4;
            v18 = v18 - 1;
        } while (v18 != 0);
        v17 = v17 - 1;
    } while (v17 != 0);
    *(s32 *)(self + 216) = 0;
    v13 = 0;
    do {
        v16 = *(s32 *)g_00ae23bc;
        v15 = 0;
        if (*(s32 *)g_00ae2364 > 0) {
            v14 = 0;
            do {
                if (((T *)self)->fn_00844300(v16, v13) != 0) {
                    v14 = v14 + 1;
                }
                v15 = v15 + 1;
                v16 = v16 + 110;
            } while (v15 < *(s32 *)g_00ae2364);
        } else {
            v14 = 0;
        }
        if (v14 > *(s32 *)(self + 216)) {
            *(s32 *)(self + 216) = v14;
        }
        v13 = v13 + 1;
    } while (v13 < 16);
    v10 = 0;
    do {
        v11 = 0;
        do {
            v12 = fn_00944e46(*(s32 *)(self + 216) * 12);
            *(s32 *)(self + v11 * 4 + v10 * 4 + 24) = v12;
            if (v12 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 268);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            v11 = v11 + 1;
        } while (v11 < 16);
        v10 = v10 + 16;
    } while (v10 < 32);
    memset((s32 *)(self + 152), 0, 64);
    v6 = *(s32 *)g_00ae23bc;
    for (v1 = 0; v1 < *(s32 *)g_00ae2364 - 16; v1 = v1 + 1, v6 = v6 + 110) {
        v2 = 0;
        do {
            if (((T *)self)->fn_00844300(v6, v2) != 0) {
                v9 = *(s32 *)(self + v2 * 4 + 152);
                if (v9 >= *(s32 *)(self + 216)) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 289);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                } else {
                    *(s32 *)(*(s32 *)(self + v2 * 4 + 24) + v9 * 12) = v1;
                    *(s32 *)(*(s32 *)(self + v2 * 4 + 88) + *(s32 *)(self + v2 * 4 + 152) * 12) = v1;
                    v7 = *(s32 *)(v6 + 26);
                    if (v7 == 0) {
                        v8 = fn_0090cfc0(*(s32 *)g_00ae2350);
                        v7 = g_00ae23a8 + v8 * 290;
                        *(s32 *)(v6 + 26) = v7;
                    }
                    *(s32 *)(*(s32 *)(self + v2 * 4 + 24) + *(s32 *)(self + v2 * 4 + 152) * 12 + 4) = *(s32 *)v7;
                    *(s32 *)(*(s32 *)(self + v2 * 4 + 88) + *(s32 *)(self + v2 * 4 + 152) * 12 + 4) = *(s32 *)*(s32 *)(v6 + 26);
                    *(s32 *)(*(s32 *)(self + v2 * 4 + 24) + *(s32 *)(self + v2 * 4 + 152) * 12 + 8) = *(s32 *)(v6 + 82);
                    v4 = club_of(v6);
                    v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v6, v4);
                    if (v3 != 0) {
                        *(s32 *)(*(s32 *)(self + v2 * 4 + 88) + *(s32 *)(self + v2 * 4 + 152) * 12 + 8) = *(s8 *)(v3 + 61);
                    } else {
                        *(s32 *)(*(s32 *)(self + v2 * 4 + 88) + *(s32 *)(self + v2 * 4 + 152) * 12 + 8) = 100;
                    }
                    *(s32 *)(self + v2 * 4 + 152) += 1;
                }
            }
            v2 = v2 + 1;
        } while (v2 < 16);
    }
}
