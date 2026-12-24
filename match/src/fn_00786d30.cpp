#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
inline s32 days_left(s32 a) { return *(s32 *)a - *(s32 *)g_00ae2364 + 16; }
struct T {
    u32 fn_00786d30(s32, s32, s32, s32, s32);
};

u32 T::fn_00786d30(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x22b1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 0x22b9);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 < 0 || a3 >= 50) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 0x22c1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a5 != 0) {
        if (*(s32 *)(a5 + 214) == a2) {
        if ((s8)a3 >= 0 && (s8)a3 < 50) {
            *(s32 *)(a5 + (s8)a3 * 4 + 5) = a4;
        } else {
            {
                u8 file_name_5[256];
                u8 file_type_5[256];
                fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_5, (s32)file_type_5);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 0x1e5d);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
            } else {
            {
                u8 file_name_4[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_4, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 0x22d0);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
                }
    }
    s32 left = *(s32 *)a1 - *(s32 *)g_00ae2364;
    left += 16;
    if (left < 0) {
        {
            u8 file_name_6[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_6, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_6, file_type_6, 0x22dc);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    s32 *slot = (s32 *)(*(s32 *)(self + 8) + left * 12);
    if (*slot != -1) {
        v2 = 0;
        v1 = *slot * 223 + *(s32 *)self;
        while (v2 < 100) {
            if (*(s32 *)(v1 + 214) == a2) {
                *(s32 *)(v1 + a3 * 4 + 5) = a4;
                return 1;
            }
            v2 = v2 + 1;
            v1 = v1 + 223;
        }
        {
            u8 file_name_7[256];
            u8 file_type_7[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_7, (s32)file_type_7);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_7, 0x22f7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    return 0;
}
