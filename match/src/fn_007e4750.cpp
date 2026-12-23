#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a088[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_004afa80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
};

s32 fn_007e4750(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 41);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 49);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (a3 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 57);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    ((T *)a3)->fn_00417c10((u32)&(Date(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40))));
    *(s32 *)(a3 + 8) = *(s32 *)a1;
    *(s16 *)(a3 + 12) = *(s16 *)(a1 + 50);
    *(s16 *)(a3 + 14) = *(s16 *)(a1 + 48);
    *(s8 *)(a3 + 16) = fn_004afa80(a2, a1);
    *(s32 *)(a3 + 17) = *(s32 *)a2;
    *(s32 *)(a3 + 27) = *(s32 *)(a1 + 8);
    if (a2 == *(s32 *)(a1 + 28)) {
        *(s32 *)(a3 + 21) = *(s32 *)(a1 + 16);
        v4 = *(s8 *)(a1 + 71);
        if (v4 > -1) {
            *(s8 *)(a3 + 25) = v4;
            *(s8 *)(a3 + 26) = *(s8 *)(a1 + 72);
        } else {
            *(s8 *)(a3 + 25) = *(s8 *)(a1 + 67);
            *(s8 *)(a3 + 26) = *(s8 *)(a1 + 68);
        }
    } else {
        *(s32 *)(a3 + 21) = *(s32 *)(a1 + 12);
        v3 = *(s8 *)(a1 + 72);
        if (v3 > -1) {
            *(s8 *)(a3 + 25) = v3;
            *(s8 *)(a3 + 26) = *(s8 *)(a1 + 71);
        } else {
            *(s8 *)(a3 + 25) = *(s8 *)(a1 + 68);
            *(s8 *)(a3 + 26) = *(s8 *)(a1 + 67);
        }
    }
    v1 = 1;
    return v1;
}
