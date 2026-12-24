#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8448[];
extern "C" u8 g_009b8460[];
extern "C" u8 g_009b8478[];
extern "C" u8 g_009b8a84[];
extern "C" u8 g_009b8a8c[];
extern "C" u8 g_009b8a98[];
extern "C" u8 g_009b8bd8[];
extern "C" u8 g_009b8c4c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2484[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0054d3b0(s8);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 fn_0054c3b0(s32, s16, u8);
};

s32 T::fn_0054c3b0(s32 a1, s16 a2, u8 a3)
{
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8478, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 749);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 < 50) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b8478, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 756);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)g_009b8460; if (leap == 0) months = (s16 *)g_009b8448;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (a3 != 0 && a3 != 1 && a3 != 2) {
        fn_0066f4e0(a1, (u32)g_009b8c4c, fn_0090c310(date, 1), fn_0054d3b0(month), year);
    } else {
    switch (a3) {
    default:
        strcpy((s8 *)g_00ae2484, (s8 *)g_00ad9c64);
        break;
    case 2:
        fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8a98);
        break;
    case 1:
        fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8a8c);
        break;
    case 0:
        fn_0066f4e0((u32)g_00ae2484, (u32)g_009b8a84);
        break;
    }
    fn_0066f4e0(a1, (u32)g_009b8bd8, fn_0090c310(date, 1), fn_0054d3b0(month), year, (u32)g_00ae2484);
    }
    return 1;
}
