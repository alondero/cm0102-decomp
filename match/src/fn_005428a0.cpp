#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ea64[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b786c[];
extern "C" u8 g_009b7878[];
extern "C" u8 g_009b787c[];
extern "C" u8 g_009b7888[];
extern "C" u8 g_009b788c[];
extern "C" u8 g_009b7898[];
extern "C" u8 g_009b789c[];
extern "C" u8 g_009b78a8[];
extern "C" u8 g_009b78ac[];
extern "C" u8 g_009b78b8[];
extern "C" u8 g_009b78bc[];
extern "C" u8 g_009b78c4[];
extern "C" u8 g_009b78c8[];
extern "C" u8 g_009b78d4[];
extern "C" u8 g_009b78f4[];
extern "C" u8 g_009b7900[];
extern "C" u8 g_009b7920[];
extern "C" u8 g_009b792c[];
extern "C" u8 g_009b794c[];
extern "C" u8 g_009b7958[];
extern "C" u8 g_009b795c[];
extern "C" u8 g_009b7964[];
extern "C" u8 g_009b7968[];
extern "C" u8 g_009b7970[];
extern "C" u8 g_009b7974[];
extern "C" u8 g_009b7984[];
extern "C" u8 g_009b79b0[];
extern "C" u8 g_009b79d8[];
extern "C" u8 g_009b7a08[];
extern "C" u8 g_009b7a10[];
extern "C" u8 g_009b7a14[];
extern "C" u8 g_009b7a20[];
extern "C" u8 g_009b7a28[];
extern "C" u8 g_009b7a2c[];
extern "C" u8 g_009b7a38[];
extern "C" u8 g_009b7a3c[];
extern "C" u8 g_009b7a44[];
extern "C" u8 g_009b7a48[];
extern "C" u8 g_009b7a54[];
extern "C" u8 g_009b7a58[];
extern "C" u8 g_009b7a68[];
extern "C" u8 g_009b7a6c[];
extern "C" u8 g_009b7a78[];
extern "C" u8 g_009b7a7c[];
extern "C" u8 g_009b7a88[];
extern "C" u8 g_009b7a8c[];
extern "C" u8 g_009b7a94[];
extern "C" u8 g_009b7a98[];
extern "C" u8 g_009b7ac4[];
extern "C" u8 g_009b7ac8[];
extern "C" u8 g_009b7ad8[];
extern "C" u8 g_009b7adc[];
extern "C" u8 g_009b7ae4[];
extern "C" u8 g_009b7ae8[];
extern "C" u8 g_009b7af4[];
extern "C" u8 g_009b7af8[];
extern "C" u8 g_009b7b04[];
extern "C" u8 g_009b7b24[];
extern "C" u8 g_009b7b30[];
extern "C" u8 g_009b7b50[];
extern "C" u8 g_009b7b60[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_005428a0(s8 a1, s32 a2, s16 a3, s32 a4)
{
    u32 v1;
    if (a1 >= 1 && a1 <= 31 && a2 != 0 && a3 >= 100) {
        v1 = a1 - 1;
        *(s8 *)a2 = 0;
        switch ((s32)v1) {
        case 0:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7b60);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7b50);
            return 1;
        case 8:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7b30, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7b24);
            return 1;
        case 17:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7b04, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7af8);
            return 1;
        case 1:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7af4);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7ae8);
            return 1;
        case 2:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7ae4);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7adc);
            return 1;
        case 3:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7ad8);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7ac8);
            return 1;
        case 4:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7ac4);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a98, (u32)g_00ad9c64);
            return 1;
        case 5:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a94);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a8c);
            return 1;
        case 6:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a88);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a7c);
            return 1;
        case 7:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a78);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a6c);
            return 1;
        case 9:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a68);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a58);
            return 1;
        case 10:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a54);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a48);
            return 1;
        case 12:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a44);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a3c);
            return 1;
        case 13:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a38);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a2c);
            return 1;
        case 14:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a28);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a20);
            return 1;
        case 15:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_0098ea64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a14);
            return 1;
        case 16:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a10);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a08);
            return 1;
        case 18:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b79d8, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b79b0, (u32)g_00ad9c64);
            return 1;
        case 19:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7984, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7974);
            return 1;
        case 20:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7970);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7968);
            return 1;
        case 21:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7964);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b795c);
            return 1;
        case 22:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7958);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b794c);
            return 1;
        case 23:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b792c, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7920);
            return 1;
        case 24:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7900, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b78f4);
            return 1;
        case 11:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b78d4, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b78c8);
            return 1;
        case 25:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b78c4);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b78bc);
            return 1;
        case 26:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b78b8);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b78ac);
            return 1;
        case 27:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b78a8);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b789c);
            return 1;
        case 28:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7898);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b788c);
            return 1;
        case 29:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7888);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b787c);
            return 1;
        case 30:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7878);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b786c);
            return 1;
        default:
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x4802);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
            break;
        }
    } else {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 0x473d);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
