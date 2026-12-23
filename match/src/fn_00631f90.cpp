#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e7f28[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s32 fn_0058f110(s32, s32);
    u32 fn_00631f90(s32);
};

u32 T::fn_00631f90(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0) {
        fn_00944cff((u32)g_009e7f28, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1479);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    return ((T *)*(s32 *)(self + 12))->fn_0058f110(*(s32 *)self + *(s32 *)a1 * 31 + 20, *(s32 *)self + *(s32 *)a1 * 31 + 24);
}
