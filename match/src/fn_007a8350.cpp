#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6bf9c[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    void fn_007a8350(s32, s32, s32);
};

void T::fn_007a8350(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(self + 68);
    if (*(s32 *)(self + 64) == v3 - 1) {
        v1 = fn_00945667(*(s32 *)(self + 60), v3 * 16 + 4000);
        v2 = *(s32 *)(self + 68);
        *(s32 *)(self + 60) = v1;
        *(s32 *)(self + 68) = v2 + 250;
        if (v1 == 0) {
            fn_00944cff((u32)g_00a6bf9c, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 2570);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    *(s32 *)(*(s32 *)(self + 64) * 16 + *(s32 *)(self + 60)) = *(s32 *)*(s32 *)(*(s32 *)g_00ae23bc + a1 * 110 + 97);
    *(s32 *)(*(s32 *)(self + 64) * 16 + *(s32 *)(self + 60) + 4) = a2;
    *(s32 *)(*(s32 *)(self + 64) * 16 + *(s32 *)(self + 60) + 8) = a3;
    *(s32 *)(self + 64) += 1;
}
