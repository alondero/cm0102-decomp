#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_0099ccd0[];
extern "C" u8 g_0099ccdc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_004a5010(s8, s32, s32);
};

u32 T::fn_004a5010(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    if (a2 != 0 && a3 >= 50) {
        *(s8 *)a2 = 0;
        switch (a1) {
        default:
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 3594);
                }
            }
            break;
        case 2:
            fn_0066f4e0(a2, (u32)g_0099ccdc);
            return 1;
        case 1:
            fn_0066f4e0(a2, (u32)g_0099ccd0);
            return 1;
        }
    } else {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 3568);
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
