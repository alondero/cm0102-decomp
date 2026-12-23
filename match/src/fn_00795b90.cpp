#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a69a18[];
extern "C" u8 g_00a69ab0[];
extern "C" u8 g_00a69adc[];
extern "C" u8 g_00a69b10[];
extern "C" u8 g_00a69b44[];
extern "C" u8 g_00a69b74[];
extern "C" u8 g_00a69b9c[];
extern "C" u8 g_00a69bb4[];
extern "C" u8 g_00a69bd4[];
extern "C" u8 g_00a69bf8[];
extern "C" u8 g_00a69c1c[];
extern "C" u8 g_00a69c38[];
extern "C" u8 g_00a69c70[];
extern "C" u8 g_00a69c84[];
extern "C" u8 g_00a69c98[];
extern "C" u8 g_00a69cac[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00795b90(s32, s32, s8, s8);
};

u32 T::fn_00795b90(s32 a1, s32 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    u32 v1;
    u32 v2;
    u32 v3;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a69a18, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 770);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 < 50) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a69a18, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 776);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a4 == 2) {
        v3 = a3 - 1;
        switch ((s32)v3) {
        case 3:
            fn_0066f4e0(a1, (u32)g_00a69cac);
            return a1;
        case 0:
            fn_0066f4e0(a1, (u32)g_00a69c98);
            return a1;
        case 1:
            fn_0066f4e0(a1, (u32)g_00a69c84);
            return a1;
        case 2:
            fn_0066f4e0(a1, (u32)g_00a69c70);
            return a1;
        default:
            fn_0066f4e0(a1, (u32)g_00a69c38, (u32)g_00ad9c64);
            return a1;
        }
    } else {
        if (a4 == 0) {
            v2 = a3 - 1;
            switch ((s32)v2) {
            case 3:
                fn_0066f4e0(a1, (u32)g_00a69c1c);
                return a1;
            case 0:
                fn_0066f4e0(a1, (u32)g_00a69bf8);
                return a1;
            case 1:
                fn_0066f4e0(a1, (u32)g_00a69bd4);
                return a1;
            case 2:
                fn_0066f4e0(a1, (u32)g_00a69bb4);
                return a1;
            default:
                fn_0066f4e0(a1, (u32)g_00a69b9c);
                return a1;
            }
        } else {
            v1 = a3 - 1;
            switch ((s32)v1) {
            case 3:
                fn_0066f4e0(a1, (u32)g_00a69b74, (u32)g_00ad9c64);
                return a1;
            case 0:
                fn_0066f4e0(a1, (u32)g_00a69b44, (u32)g_00ad9c64);
                return a1;
            case 1:
                fn_0066f4e0(a1, (u32)g_00a69b10, (u32)g_00ad9c64);
                return a1;
            case 2:
                fn_0066f4e0(a1, (u32)g_00a69adc, (u32)g_00ad9c64);
                return a1;
            default:
                fn_0066f4e0(a1, (u32)g_00a69ab0, (u32)g_00ad9c64);
                return a1;
            }
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
