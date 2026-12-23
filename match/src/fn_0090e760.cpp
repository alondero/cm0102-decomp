#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad439c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae236c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0090e760(s16, s32, s32, s32, s32);
};

void T::fn_0090e760(s16 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a2 != 0) {
        if (a3 != 0) {
            if (a1 >= 0) {
                *(s32 *)a4 = a1 * 50 + *(s32 *)g_00ae2364;
                *(s32 *)a5 = a1 * 50 + *(s32 *)g_00ae236c;
                return;
            }
            if (a1 == -2) {
                *(s32 *)a4 = *(s32 *)g_00ae2364 + 800;
                *(s32 *)a5 = *(s32 *)g_00ae236c + 800;
                return;
            }
            if (a1 == -3) {
                *(s32 *)a4 = *(s32 *)g_00ae2364 + 850;
                *(s32 *)a5 = *(s32 *)g_00ae236c + 850;
                return;
            }
        } else {
            if (a1 > -1) {
                *(s32 *)a4 = a1 * 50 + *(s32 *)g_00ae2364 + 25;
                *(s32 *)a5 = a1 * 50 + *(s32 *)g_00ae236c + 25;
                return;
            }
            if (a1 == -2) {
                *(s32 *)a4 = *(s32 *)g_00ae2364 + 825;
                *(s32 *)a5 = *(s32 *)g_00ae236c + 825;
                return;
            }
            if (a1 == -3) {
                *(s32 *)a4 = *(s32 *)g_00ae2364 + 875;
                *(s32 *)a5 = *(s32 *)g_00ae236c + 875;
                return;
            }
        }
    } else {
        if (a1 < 0) {
            fn_00944cff((u32)g_00ad439c, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 1510);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return;
        }
        *(s32 *)a4 = a1 * 25 + *(s32 *)g_00ae2364 + 900;
        *(s32 *)a5 = a1 * 25 + *(s32 *)g_00ae236c + 900;
    }
}
