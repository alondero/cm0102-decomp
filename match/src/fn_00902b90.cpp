#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf6f0[];
extern "C" u8 g_00aa19e0[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
void fn_00522190();
struct T {
    u32 fn_00902b90();
};

u32 T::fn_00902b90()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s8 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v2 = 0;
    *(s16 *)(self + 62) = 145;
    v18 = fn_00945501(6, 161);
    *(s32 *)(self + 167) = v18;
    if (v18 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00aa19e0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 447);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    *(s8 *)(self + 178) = 0;
    v16 = *(s32 *)g_00ae23b4;
    for (v15 = 0; v15 < *(s32 *)g_00ae235c; v15 = v15 + 1, v16 = v16 + 581) {
        if (*(s32 *)(v16 + 475) == *(s32 *)g_009cf6f0) {
            v17 = v2 * 6;
            v2 = v2 + 1;
            *(s32 *)(v17 + *(s32 *)(self + 167)) = v16;
            *(s8 *)(v17 + *(s32 *)(self + 167) + 4) = *(s8 *)(v16 + 479);
            *(s8 *)(v17 + *(s32 *)(self + 167) + 5) = 0;
            if (*(s8 *)(v16 + 479) >= 10) {
                *(s8 *)(self + 178) += 1;
            }
        }
    }
    if (v2 - *(s8 *)(self + 178) / 2 < 118) {
        v12 = *(s32 *)g_00ae23b4;
        for (v11 = 0; v11 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v11 = v11 + 1, v12 = v12 + 581) {
            if (v2 - *(s8 *)(self + 178) / 2 >= 118) {
                break;
            }
            v14 = *(s32 *)(v12 + 83);
            if (v14 != 0 && *(s8 *)(v14 + 284) == 0 && *(s16 *)(v14 + 142) < 2000 && *(s32 *)(v12 + 475) == -1) {
                v13 = v2 * 6;
                v2 = v2 + 1;
                *(s32 *)(v13 + *(s32 *)(self + 167)) = v12;
                *(s8 *)(v13 + *(s32 *)(self + 167) + 4) = 3;
                *(s8 *)(v13 + *(s32 *)(self + 167) + 5) = 0;
                *(s32 *)(v12 + 475) = *(s32 *)*(s32 *)(self + 4);
            }
        }
    }
    v10 = v2;
    if (v10 - *(s8 *)(self + 178) / 2 > 118) {
        v8 = 0;
        do {
            v2 = v2 - 1;
            *(s32 *)(*(s32 *)(self + 167) + v10 * 6 - 6) = 0;
            v10 = v2;
        } while (v10 - *(s8 *)(self + 178) / 2 > 118);
    } else {
        v8 = 0;
    }
    v3 = v2;
    fn_00945333(*(s32 *)(self + 167), v3, 6, (u32)fn_00522190);
    v9 = *(s8 *)(self + 178);
    if (v9 >= 0 && v9 % 2 == 0) {
        *(s16 *)(self + 54) = v8;
        v1 = v2 + 27;
        *(s16 *)(self + 56) = v1;
        v7 = fn_00944e46(v1 * 6);
        *(s32 *)(self + 20) = v7;
        if (v7 == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00aa19e0, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 538);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            if (v2 > 0) {
                v6 = 0;
                while (v3 != 0) {
                    if (*(s8 *)(*(s32 *)(self + 167) + v6 + 4) == 1) {
                        v4 = *(s32 *)(*(s32 *)(self + 167) + v6);
                        switch (v4) {
                        case 0:
                            break;
                        default:
                            *(s32 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6) = v4;
                            *(s8 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6 + 4) = 3;
                            *(s16 *)(self + 54) += 1;
                            break;
                        }
                    }
                    v6 = v6 + 6;
                    v3 = v3 - 1;
                }
            }
            *(s16 *)(self + 62) = v1;
            return 1;
        }
    }
    return 0;
}
