#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00449590(s8, s32, s8);
};

u32 T::fn_00449590(s8 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    u32 v2;
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2194);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v2 = a1 - 1;
    switch ((s32)v2) {
    case 0:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 1:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 5:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 7:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 10:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 16:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 22:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 23:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 26:
        v1 = fn_0053b900(a2);
        if (v1 == 0) {
            return v1;
        }
        break;
    case 27:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 28:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 29:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 30:
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    case 31:
        if (a3 == 1) {
            return 0;
        }
        if (fn_0053b900(a2) != 0) {
            return 0;
        }
        break;
    default:
        break;
    }
L12_l:;
    ;
    return 1;
}
