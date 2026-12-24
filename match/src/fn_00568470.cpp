#include "match.h"

extern "C" u8 g_009870e8[];
extern "C" u8 g_009c36ec[];
extern "C" u8 g_009c37b0[];
extern "C" u8 g_009c3814[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00ae28f8[];
extern "C" u8 g_00ae28fc[];
extern "C" u8 g_00ae2914[];
s32 fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00568290(s32, u16, u8);
    void fn_00568470(s32);
    s32 fn_0077ac30(s32, s32, u16);
};

void T::fn_00568470(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (*(s32 *)(self + 0x12f505) == 0) {
        *(s32 *)(self + 0x12f555) = 1;
        ((T *)self)->fn_00568290(a1, *(s16 *)g_00ae2914, 0);
        return;
    }
    v2 = *(s32 *)g_00ae28fc;
    if (((T *)a1)->fn_0077ac30(*(s32 *)g_00ae28f8, v2, *(s16 *)g_00ae2914) == 0) {
        fn_00944cff((u32)g_009c36ec, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 3185);
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c3814);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c37b0, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return;
    }
    return;
}
