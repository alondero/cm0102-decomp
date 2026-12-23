#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b7a58[];
extern "C" u8 g_009b7a68[];
extern "C" u8 g_009b7b64[];
extern "C" u8 g_009b7b7c[];
extern "C" u8 g_009b7b80[];
extern "C" u8 g_009b7b94[];
extern "C" u8 g_009b7b98[];
extern "C" u8 g_009b7ba8[];
extern "C" u8 g_009b7bac[];
extern "C" u8 g_009b7bb8[];
extern "C" u8 g_009b7bbc[];
extern "C" u8 g_009b7bcc[];
extern "C" u8 g_009b7bf0[];
extern "C" u8 g_009b7c04[];
extern "C" u8 g_009b7c08[];
extern "C" u8 g_009b7c24[];
extern "C" u8 g_009b7c28[];
extern "C" u8 g_009b7c40[];
extern "C" u8 g_009b7c44[];
extern "C" u8 g_009b7c60[];
extern "C" u8 g_009b7c64[];
extern "C" u8 g_009b7c7c[];
extern "C" u8 g_009b7c80[];
extern "C" u8 g_009b7c90[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_00543b10(s8 a1, s32 a2, s16 a3, s32 a4)
{
    u32 v1;
    if (a1 >= 1 && a1 <= 12 && a2 != 0 && a3 >= 100) {
        v1 = a1 - 1;
        *(s8 *)a2 = 0;
        switch ((s32)v1) {
        case 0:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7c90);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7c80);
            return 1;
        case 1:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7c7c);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7c64);
            return 1;
        case 2:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7c60);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7c44);
            return 1;
        case 3:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7a68);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7a58);
            return 1;
        case 4:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7c40);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7c28);
            return 1;
        case 5:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7c24);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7c08);
            return 1;
        case 6:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7c04);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7bf0);
            return 1;
        case 7:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7bcc, (u32)g_00ad9c64);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7bbc);
            return 1;
        case 8:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7bb8);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7bac);
            return 1;
        case 9:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7ba8);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7b98);
            return 1;
        case 10:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7b94);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7b80);
            return 1;
        case 11:
            if (a4 != 0) {
                fn_0066f4e0(a2, (u32)g_009b7b7c);
                return 1;
            }
            fn_0066f4e0(a2, (u32)g_009b7b64);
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
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x4a27);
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
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 0x49b8);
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
