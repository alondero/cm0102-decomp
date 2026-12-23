#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00990f48[];
extern "C" u8 g_00990f4c[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00a7835c[];
extern "C" u8 g_00a78368[];
extern "C" u8 g_00a783a4[];
extern "C" u8 g_00a783dc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_007c14b0(s8, s32, s32);
};

u32 T::fn_007c14b0(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u32 v1;
    if (a2 != 0 && a3 >= 51) {
        v1 = a1 - 1;
        *(s8 *)a2 = 0;
        switch ((s32)v1) {
        case 0:
            fn_0066f4e0(a2, (u32)g_00a783dc, (u32)g_00ad9c64);
            return 1;
        case 1:
            fn_0066f4e0(a2, (u32)g_00990f4c);
            return 1;
        case 2:
            fn_0066f4e0(a2, (u32)g_00990f48);
            return 1;
        case 3:
            fn_0066f4e0(a2, (u32)g_00a783a4, (u32)g_00ad9c64);
            return 1;
        case 4:
            fn_0066f4e0(a2, (u32)g_00a78368, (u32)g_00ad9c64);
            return 1;
        case 5:
            fn_0066f4e0(a2, (u32)g_00a7835c);
            return 1;
        default:
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1028);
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
                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 974);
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
