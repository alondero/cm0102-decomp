#include "match.h"

extern "C" u8 g_009a8120[];
extern "C" u8 g_009af334[];
extern "C" u8 g_009af3e0[];
extern "C" u8 g_00a5ab78[];
extern "C" u8 g_00a5abb0[];
extern "C" u8 g_00a5abe4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00766f50(s32);
};

u32 T::fn_00766f50(s32 a1)
{
    s32 self = (s32)this;
    if (fn_00932c30(self + 29, 11, 12, a1) != 12) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a5abe4, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 110, (u32)g_00a5abb0);
            }
        }
    } else {
        if (fn_00932c30(self + 161, 1, 1, a1) != 1) {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a5abe4, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 117, (u32)g_00a5ab78);
            }
        } else {
            return 1;
        }
    }
    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af3e0);
    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af334, (u32)g_00ae24d0);
    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
    return 0;
}
