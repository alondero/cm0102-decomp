#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_0053bd10(s32, s32, s8, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_008cb6d0(s32, s8);
};

void T::fn_008cb6d0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x274e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return;
    }
    v4 = a2 - 6;
    switch ((s32)v4) {
    case 9:
        a2 = 8;
        break;
    case 7:
        a2 = 6;
        break;
    case 0:
    case 2:
    case 3:
    case 4:
        break;
    default:
        return;
    }
    v2 = *(s32 *)g_00ae2364;
    v1 = *(s32 *)g_00ae23bc;
    for (v3 = 0; v3 < v2; v3 = v3 + 1, v1 = v1 + 110) {
        if (*(s32 *)(v1 + 57) == 0 && *(s8 *)(v1 + 61) == a2 && *(s32 *)(v1 + 105) != 0 && *(s32 *)(v1 + 26) == *(s32 *)(a1 + 83)) {
            fn_0053bd10(a1, v1, a2, (u32)g_00ae2c90, 1, 0);
            return;
        }
    }
}
