#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd9b4[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00a62f68[];
extern "C" u8 g_00a62f74[];
extern "C" u8 g_00a62f80[];
extern "C" u8 g_00a62f88[];
extern "C" u8 g_00a62f94[];
extern "C" u8 g_00a62fa0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00775610(s8, s32, s32, s32, s8);
};

u32 T::fn_00775610(s8 a1, s32 a2, s32 a3, s32 a4, s8 a5)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a4 < 20) {
        fn_00944cff((u32)g_00a5b2a4, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1c98);
        v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v1;
    }
    if (a5 == 1) {
        if (a1 == 0) {
            return fn_0066f4e0(a3, (u32)g_009cd9b4);
        }
        if (a1 == 1) {
            return fn_0066f4e0(a3, (u32)g_00a62fa0);
        }
        if (a2 != 0) {
            return fn_0066f4e0(a3, (u32)g_00a62f94);
        }
        return fn_0066f4e0(a3, (u32)g_00a62f88);
    }
    if (a1 == 0) {
        return fn_0066f4e0(a3, (u32)g_00a62f80);
    }
    if (a1 == 1) {
        return fn_0066f4e0(a3, (u32)g_00a62fa0);
    }
    if (a2 != 0) {
        return fn_0066f4e0(a3, (u32)g_00a62f74);
    }
    return fn_0066f4e0(a3, (u32)g_00a62f68);
}
