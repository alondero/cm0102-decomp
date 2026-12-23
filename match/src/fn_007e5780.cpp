#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a088[];
extern "C" u8 g_00a7a0b8[];
extern "C" u8 g_00a7a0d0[];
extern "C" u8 g_00a7a0d8[];
extern "C" u8 g_00a7a0ec[];
extern "C" u8 g_00a7a0f4[];
extern "C" u8 g_00a7a108[];
extern "C" u8 g_00a7a110[];
extern "C" u8 g_00a7a12c[];
extern "C" u8 g_00a7a13c[];
extern "C" u8 g_00a7a14c[];
extern "C" u8 g_00a7a15c[];
extern "C" u8 g_00a7a178[];
extern "C" u8 g_00a7a188[];
extern "C" u8 g_00a7a1a4[];
extern "C" u8 g_00a7a1b4[];
extern "C" u8 g_00a7a1c4[];
extern "C" u8 g_00a7a1d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s32 fn_007e5780(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a3 < 12) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 648);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a4 != 0) {
        if (a1 < 1) {
            *(s8 *)a2 = 0;
            return 1;
        }
        if (a1 == 1) {
            fn_0066f4e0(a2, (u32)g_00a7a1d0);
            return 1;
        }
        if (a1 < 6) {
            fn_0066f4e0(a2, (u32)g_00a7a1c4);
            return 1;
        }
        if (a1 < 9) {
            fn_0066f4e0(a2, (u32)g_00a7a1b4);
            return 1;
        }
        if (a1 < 14) {
            fn_0066f4e0(a2, (u32)g_00a7a1a4);
            return 1;
        }
        if (a1 < 28) {
            fn_0066f4e0(a2, (u32)g_00a7a188, a1 / 7);
            return 1;
        }
        if (a1 < 40) {
            fn_0066f4e0(a2, (u32)g_00a7a178);
            return 1;
        }
        if (a1 < 365) {
            fn_0066f4e0(a2, (u32)g_00a7a15c, a1 / 30 + 1);
            return 1;
        }
        if (a1 < 450) {
            fn_0066f4e0(a2, (u32)g_00a7a14c);
            return 1;
        }
        if (a1 < 630) {
            fn_0066f4e0(a2, (u32)g_00a7a13c);
            return 1;
        }
        if (a1 < 910) {
            fn_0066f4e0(a2, (u32)g_00a7a12c);
            return 1;
        }
        fn_0066f4e0(a2, (u32)g_00a7a110, a1 / 365);
        return 1;
    }
    if (a1 < 1) {
        *(s8 *)a2 = 0;
        return 1;
    }
    if (a1 < 14) {
        if (a1 == 1) {
            fn_0066f4e0(a2, (u32)g_00a7a108);
            return 1;
        }
        fn_0066f4e0(a2, (u32)g_00a7a0f4, a1);
        return 1;
    }
    if (a1 < 43) {
        v2 = a1 / 7;
        if (v2 == 1) {
            fn_0066f4e0(a2, (u32)g_00a7a0ec);
            return 1;
        }
        fn_0066f4e0(a2, (u32)g_00a7a0d8, v2);
        return 1;
    }
    v1 = (a1 - 15) / 30 + 1;
    if (v1 == 1) {
        fn_0066f4e0(a2, (u32)g_00a7a0d0);
        return 1;
    }
    fn_0066f4e0(a2, (u32)g_00a7a0b8, v1);
    return 1;
}
