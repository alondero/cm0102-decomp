#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c45f8[];
extern "C" u8 g_009cf6e8[];
extern "C" u8 g_009cf6ec[];
extern "C" u8 g_009cf6f0[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_0057a500();
};

u32 T::fn_0057a500()
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s16 *)(((s32)this) + 62) = 2;
    v4 = fn_00944e46(12);
    *(s32 *)(((s32)this) + 167) = v4;
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c45f8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 193);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    *(s32 *)*(s32 *)(((s32)this) + 167) = fn_004afd80(*(s32 *)g_009cf6e8 * 107 + *(s32 *)g_00ae23d0, 0);
    if (*(s32 *)*(s32 *)(((s32)this) + 167) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c45f8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 202);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s16 *)(((s32)this) + 64) == 1999) {
        *(s32 *)(*(s32 *)(((s32)this) + 167) + 6) = fn_004afd80(*(s32 *)g_009cf6ec * 107 + *(s32 *)g_00ae23d0, 0);
    } else {
        *(s32 *)(*(s32 *)(((s32)this) + 167) + 6) = fn_004afd80(*(s32 *)g_009cf6f0 * 107 + *(s32 *)g_00ae23d0, 0);
    }
    v1 = *(s32 *)(((s32)this) + 167);
    if (*(s32 *)(v1 + 6) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009c45f8, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 213);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)(v1 + 4) = 0;
    *(s8 *)(*(s32 *)(((s32)this) + 167) + 5) = 0;
    *(s8 *)(*(s32 *)(((s32)this) + 167) + 10) = 0;
    *(s8 *)(*(s32 *)(((s32)this) + 167) + 11) = 0;
    return 1;
}
