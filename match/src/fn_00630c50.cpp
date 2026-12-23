#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_009e8904[];
extern "C" u8 g_009e8914[];
extern "C" u8 g_009e8920[];
extern "C" u8 g_009e892c[];
extern "C" u8 g_009e893c[];
extern "C" u8 g_009e8948[];
extern "C" u8 g_009e8954[];
extern "C" u8 g_009e8968[];
extern "C" u8 g_009e8978[];
extern "C" u8 g_009e8988[];
extern "C" u8 g_009e8994[];
extern "C" u8 g_009e89a0[];
extern "C" u8 g_009e89ac[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_00630c50(s8, s32, s32);
};

s8 T::fn_00630c50(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    if (a3 < 20) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009e7f28, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x10d0);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    switch (a1) {
    case 0:
        fn_0066f4e0(a2, (u32)g_009e89ac);
        break;
    case 1:
        fn_0066f4e0(a2, (u32)g_009e89a0);
        break;
    case 2:
        fn_0066f4e0(a2, (u32)g_009e8994);
        break;
    case 3:
        fn_0066f4e0(a2, (u32)g_009e8988);
        break;
    case 4:
        fn_0066f4e0(a2, (u32)g_009e8978);
        break;
    case 5:
        fn_0066f4e0(a2, (u32)g_009e8968);
        break;
    case 6:
        fn_0066f4e0(a2, (u32)g_009e8954);
        break;
    case 7:
        fn_0066f4e0(a2, (u32)g_009e8948);
        break;
    case 8:
        fn_0066f4e0(a2, (u32)g_009e893c);
        break;
    case 9:
        fn_0066f4e0(a2, (u32)g_009e892c);
        break;
    case 10:
        fn_0066f4e0(a2, (u32)g_009e8920);
        break;
    case 11:
        fn_0066f4e0(a2, (u32)g_009e8914);
        break;
    case 12:
        fn_0066f4e0(a2, (u32)g_009e8904);
        break;
    default:
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_009e7f28, 0, 0, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 0x10e7);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        break;
    }
    if (fn_0066f4d0() == 3) {
        return 2;
    }
    return 0;
}
