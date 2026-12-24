#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_005b73a0(s16 a1, s32 a2, s32 a3)
{
    s16 v1;
    if ((s16)(a1 & 1) != 0) {
        *(s16 *)a2 = 1;
    } else if ((s8)(a1 & 2) != 0) {
        *(s16 *)a2 = 2;
    } else if ((s8)(a1 & 4) != 0) {
        *(s16 *)a2 = 4;
    } else if ((s8)(a1 & 8) != 0) {
        *(s16 *)a2 = 8;
    } else if ((s8)(a1 & 16) != 0) {
        *(s16 *)a2 = 16;
    } else if ((s8)(a1 & 32) != 0) {
        *(s16 *)a2 = 32;
    } else {
        switch ((s8)(a1 & 64)) {
        case 0:
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (u32)local_200, (u32)local_100);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200, (u32)local_100, 3133);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            goto L29_l;
        default:
            *(s16 *)a2 = 64;
            break;
        }
    }
    if ((s8)(a1 & 128) != 0) {
        *(s16 *)a3 = 128;
        return 1;
    }
    if ((s16)(a1 & 256) != 0) {
        *(s16 *)a3 = 256;
        return 1;
    }
    if ((s16)(a1 & 512) != 0 || (s16)(a1 & 1) != 0) {
        *(s16 *)a3 = 512;
        return 1;
    }
    if ((s16)(a1 & 1024) != 0) {
        *(s16 *)a3 = 1024;
        return 1;
    }
    if ((s16)(a1 & 2048) != 0) {
        *(s16 *)a3 = 2048;
        return 1;
    }
    {
        u8 local_200_2[256];
        {
            u8 local_100_2[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (u32)local_100_2, (u32)local_200_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100_2, (u32)local_200_2, 3174);
        }
    }
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
L29_l:;
    ;
    *(s32 *)g_00b67a34 = 0;
    return 0;
}
