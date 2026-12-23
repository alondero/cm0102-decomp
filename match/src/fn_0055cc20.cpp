#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8f18[];
extern "C" u8 g_009c327c[];
extern "C" u8 g_009c32c0[];
extern "C" u8 g_009c3300[];
extern "C" u8 g_009c332c[];
extern "C" u8 g_009c3398[];
extern "C" u8 g_009c3400[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c94[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
void fn_007e5780(s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00456740(s32, s32);
    void fn_0054a650(s32, s32, s32);
    s8 fn_0055ce40(s32, s32, s32, s32, s32);
};

u32 __fastcall fn_0055cc20(s32 self, s32 second, s32 a1, s32 a2, s32 a3)
{
    u8 local_298[52];
    u8 local_264[100];
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    if (a3 < 50) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8f18, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1403);
            v5 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v5;
    }
    v1 = ((T *)self)->fn_0055ce40(a1 + 12, (u32)local_264, 100, (u8)((u8)*(s8 *)(a1 + 19) >> 1 & 1), 4);
    v4 = a1 + 4;
    if (((T *)v4)->fn_00456740(*(s32 *)g_00ae2c90, *(s32 *)g_00ae2c94) != 0) {
        ((T *)v4)->fn_0054a650((u32)local_298, 50, 255);
        v3 = *(s8 *)a1;
        if (v3 > 0) {
            if (v3 == 1) {
                return fn_0066f4e0(a2, (u32)g_009c3400, v1, v1, 100, (u32)local_264, (u32)local_298);
            }
            return fn_0066f4e0(a2, (u32)g_009c3398, v1, v1, 100, v3, (u32)local_264, (u32)local_298);
        }
        {
            u8 local_2b8[32];
            fn_007e5780(*(s16 *)(a1 + 2), (u32)local_2b8, 30, 0);
            return fn_0066f4e0(a2, (u32)g_009c332c, 100, v1, v1, (u32)local_2b8, (u32)local_264, (u32)local_298);
        }
    }
    v2 = *(s8 *)a1;
    if (v2 > 0) {
        if (v2 == 1) {
            return fn_0066f4e0(a2, (u32)g_009c3300, v1, v1, (u32)local_264);
        }
        return fn_0066f4e0(a2, (u32)g_009c32c0, v2, v1, v1, v2, (u32)local_264);
    }
    {
        u8 local_2b8_2[32];
        fn_007e5780(*(s16 *)(a1 + 2), (u32)local_2b8_2, 30, 0);
        return fn_0066f4e0(a2, (u32)g_009c327c, 100, v1, v1, (u32)local_2b8_2, (u32)local_264);
    }
}
