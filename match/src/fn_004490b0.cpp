#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_0098b740[];
extern "C" u8 g_0098b758[];
extern "C" u8 g_0098b770[];
extern "C" u8 g_0098b788[];
extern "C" u8 g_0098b7a8[];
extern "C" u8 g_0098b7c4[];
extern "C" u8 g_0098b7d8[];
extern "C" u8 g_0098b7e8[];
extern "C" u8 g_0098b7f8[];
extern "C" u8 g_0098b814[];
extern "C" u8 g_0098b830[];
extern "C" u8 g_0098b844[];
extern "C" u8 g_0098b858[];
extern "C" u8 g_0098b870[];
extern "C" u8 g_0098b880[];
extern "C" u8 g_0098b894[];
extern "C" u8 g_0098b8ac[];
extern "C" u8 g_0098b8bc[];
extern "C" u8 g_0098b8d8[];
extern "C" u8 g_0098b8f4[];
extern "C" u8 g_0098b90c[];
extern "C" u8 g_0098b924[];
extern "C" u8 g_0098b940[];
extern "C" u8 g_0098b958[];
extern "C" u8 g_0098b968[];
extern "C" u8 g_0098b97c[];
extern "C" u8 g_0098b988[];
extern "C" u8 g_0098b99c[];
extern "C" u8 g_0098b9b0[];
extern "C" u8 g_0098b9c8[];
extern "C" u8 g_0098b9dc[];
extern "C" u8 g_0098b9f4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_004490b0(s8, s32, s32);
};

u32 T::fn_004490b0(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u32 v1;
    if (a2 == 0 || a3 < 50) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_0098b6a0, 0, 0, (u32)local_200, (u32)local_100);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200, (u32)local_100, 1939);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = a1 - 1;
    *(s8 *)a2 = 0;
    switch ((s32)v1) {
    case 0:
        fn_0066f4e0(a2, (u32)g_0098b9f4);
        return 1;
    case 1:
        fn_0066f4e0(a2, (u32)g_0098b9dc);
        return 1;
    case 2:
        fn_0066f4e0(a2, (u32)g_0098b9c8);
        return 1;
    case 3:
        fn_0066f4e0(a2, (u32)g_0098b9b0);
        return 1;
    case 4:
        fn_0066f4e0(a2, (u32)g_0098b99c);
        return 1;
    case 5:
        fn_0066f4e0(a2, (u32)g_0098b988);
        return 1;
    case 6:
        fn_0066f4e0(a2, (u32)g_0098b97c);
        return 1;
    case 7:
        fn_0066f4e0(a2, (u32)g_0098b968);
        return 1;
    case 8:
        fn_0066f4e0(a2, (u32)g_0098b958);
        return 1;
    case 9:
        fn_0066f4e0(a2, (u32)g_0098b940);
        return 1;
    case 10:
        fn_0066f4e0(a2, (u32)g_0098b924);
        return 1;
    case 11:
        fn_0066f4e0(a2, (u32)g_0098b90c);
        return 1;
    case 12:
        fn_0066f4e0(a2, (u32)g_0098b8f4);
        return 1;
    case 13:
        fn_0066f4e0(a2, (u32)g_0098b8d8);
        return 1;
    case 14:
        fn_0066f4e0(a2, (u32)g_0098b8bc);
        return 1;
    case 15:
        fn_0066f4e0(a2, (u32)g_0098b8ac);
        return 1;
    case 16:
        fn_0066f4e0(a2, (u32)g_0098b894);
        return 1;
    case 17:
        fn_0066f4e0(a2, (u32)g_0098b880);
        return 1;
    case 18:
        fn_0066f4e0(a2, (u32)g_0098b870);
        return 1;
    case 19:
        fn_0066f4e0(a2, (u32)g_0098b858);
        return 1;
    case 20:
        fn_0066f4e0(a2, (u32)g_0098b844);
        return 1;
    case 21:
        fn_0066f4e0(a2, (u32)g_0098b830);
        return 1;
    case 22:
        fn_0066f4e0(a2, (u32)g_0098b814);
        return 1;
    case 23:
        fn_0066f4e0(a2, (u32)g_0098b7f8);
        return 1;
    case 24:
        fn_0066f4e0(a2, (u32)g_0098b7e8);
        return 1;
    case 25:
        fn_0066f4e0(a2, (u32)g_0098b7d8);
        return 1;
    case 26:
        fn_0066f4e0(a2, (u32)g_0098b7c4);
        return 1;
    case 27:
        fn_0066f4e0(a2, (u32)g_0098b7a8);
        return 1;
    case 28:
        fn_0066f4e0(a2, (u32)g_0098b788);
        return 1;
    case 29:
        fn_0066f4e0(a2, (u32)g_0098b770);
        return 1;
    case 30:
        fn_0066f4e0(a2, (u32)g_0098b758);
        return 1;
    case 31:
        fn_0066f4e0(a2, (u32)g_0098b740);
        return 1;
    default:
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_0098b6a0, 0, 0, (u32)local_100_2, (u32)local_200_1);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100_2, (u32)local_200_1, 2175);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
}
