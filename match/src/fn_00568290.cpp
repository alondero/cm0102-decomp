#include "match.h"
#define GAME_NETWORK
#include "classes.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c36ec[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_009c37b0[];
extern "C" u8 g_009c3814[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae28f8[];
extern "C" u8 g_00ae28fc[];
extern "C" u8 g_00ae2900[];
extern "C" u8 g_00b67a34[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_00568290(s32, s16, s8);
    s32 fn_0077ac30(s32, s32, u16);
};

void T::fn_00568290(s32 a1, s16 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    *(s32 *)g_00ae28fc = 0;
    if (*(u32 *)g_00ae2900 < 1) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009c3734, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 133);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        *(s8 *)*(s32 *)g_00ae28f8 = 5;
        *(s32 *)g_00ae28fc += 1;
    }
    ((Packet *)g_00ae28f8)->w133(a3);
    if (((T *)a1)->fn_0077ac30(*(s32 *)g_00ae28f8, *(s32 *)g_00ae28fc, a2) == 0) {
        {
            u8 local_200_3[256];
            {
                u8 local_100_4[256];
                fn_00944cff((u32)g_009c36ec, 0, 0, (u32)local_200_3, (u32)local_100_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 3154);
            }
        }
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c3814);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c37b0, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
    }
}
