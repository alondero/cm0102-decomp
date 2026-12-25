#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf5ec;
extern "C" s32 g_009cf5f0;
extern "C" s32 g_009cf6ac;
extern "C" s32 g_009cf7c8;
extern "C" u8 g_00a8b4a0[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fd40();
struct T {
    u32 fn_0088da20();
};

u32 T::fn_0088da20()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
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
    s32 v27;
    s32 v28;
    v8 = 0;
    *(s16 *)(self + 182) = 244;
    v16 = 0;
    v28 = fn_00944e46(976);
    *(s32 *)(self + 178) = v28;
    if (v28 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 670);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v26 = *(s32 *)g_00ae23b4;
    for (v25 = 0; v25 < *(s32 *)g_00ae235c; v25 = v25 + 1, v26 = v26 + 581) {
        v27 = *(s32 *)(v26 + 87);
        if (v27 != 0 && *(s32 *)v27 == g_009cf7c8) {
            v16 = v16 + 1;
            *(s32 *)(*(s32 *)(self + 178) + v16 * 4 - 4) = v26;
        }
    }
    v22 = *(s32 *)g_00ae23b4;
    for (v21 = 0; v21 < *(s32 *)g_00ae235c; v21 = v21 + 1, v22 = v22 + 581) {
        v24 = *(s32 *)(v22 + 83);
        if (v24 != 0 && *(s32 *)v24 == g_009cf4a8) {
            v23 = *(s32 *)(v22 + 87);
            if (v23 != 0 && *(s32 *)v23 == g_009cf6ac && v16 < *(s16 *)(self + 182) - 30) {
                v16 = v16 + 1;
                *(s32 *)(*(s32 *)(self + 178) + v16 * 4 - 4) = v22;
            }
        }
    }
    v19 = *(s32 *)g_00ae23b4;
    for (v18 = 0; v18 < *(s32 *)g_00ae235c; v18 = v18 + 1, v19 = v19 + 581) {
        v20 = *(s32 *)(v19 + 87);
        if (v20 != 0 && *(s32 *)v20 == g_009cf5f0 && v16 < *(s16 *)(self + 182)) {
            v16 = v16 + 1;
            *(s32 *)(*(s32 *)(self + 178) + v16 * 4 - 4) = v19;
        }
    }
    fn_004afb40(*(s32 *)(self + 178) + v16 * 4 - 64, 16);
    v15 = *(s32 *)g_00ae23b4;
    for (v14 = 0; v14 < *(s32 *)g_00ae235c; v14 = v14 + 1, v15 = v15 + 581) {
        v17 = *(s32 *)(v15 + 87);
        if (v17 != 0 && *(s32 *)v17 == g_009cf5ec && v16 < *(s16 *)(self + 182)) {
            v16 = v16 + 1;
            *(s32 *)(*(s32 *)(self + 178) + v16 * 4 - 4) = v15;
        }
    }
    fn_00945333(*(s32 *)(self + 178), 232, 4, (u32)fn_0053fd40);
    v1 = fn_00944e46(*(s16 *)(self + 182) * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8b4a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 729);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v13 = 0;
    v2 = 8;
    do {
        if (v13 % 2 == 0) {
            v7 = 30;
            v4 = 2;
        } else {
            v7 = 31;
            v4 = 1;
        }
        v6 = (s8)v7;
        v3 = v4;
        v9 = v6 - v3;
        v10 = 0;
        v11 = 0;
        if (v9 > 0) {
            do {
                if (v11 >= *(s16 *)(self + 182)) {
                    break;
                }
                v12 = *(s32 *)(*(s32 *)(self + 178) + v11 * 4);
                if (v12 != 0) {
                    *(s32 *)(v1 + v8 * 4 + v10++ * 4) = v12;
                    *(s32 *)(*(s32 *)(self + 178) + v11 * 4) = 0;
                }
                v11 = v11 + 1;
            } while (v10 < v9);
        }
        if (v3 > 0) {
            do {
                v5 = fn_0090cfc0(12) + 232;
                if (*(s32 *)(*(s32 *)(self + 178) + v5 * 4) == 0) {
                    do {
                        v5 = fn_0090cfc0(12) + 232;
                    } while (*(s32 *)(*(s32 *)(self + 178) + v5 * 4) == 0);
                }
                v3 = v3 - 1;
                *(s32 *)(v1 + v8 * 4 + v6-- * 4 - 4) = *(s32 *)(*(s32 *)(self + 178) + v5 * 4);
                *(s32 *)(*(s32 *)(self + 178) + v5 * 4) = 0;
            } while (v3 != 0);
        }
        v8 = v8 + (s8)v7;
        v13 = v13 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    fn_009452ca(*(s32 *)(self + 178));
    *(s32 *)(self + 178) = v1;
    return 1;
}
