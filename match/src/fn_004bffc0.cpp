#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ec20[];
extern "C" u8 g_009a7cfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004b4850(s32, s32, s32, s32);
s8 fn_004ba8f0(s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_004bffc0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 local_2c8[100];
    u8 local_264[100];
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    if (a3 == 0 || a4 < 200) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ec20, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x26a1);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)a3 = 0;
        if (a1 != 0) {
            if (a2 != 0) {
                fn_004b4850((u32)local_2c8, 100, a1, a5);
                v2 = fn_004ba8f0(a1, a5);
                fn_004b4850((u32)local_264, 100, a2, a5);
                v1 = fn_004ba8f0(a2, a5);
                fn_0066f4e0(a3, (u32)g_009a7cfc, v2, v2, v1, v1, (u32)local_2c8, (u32)local_264);
                return 1;
            }
            fn_004b4850(a3, a4, a1, a5);
            return 1;
        }
        if (a2 != 0) {
            fn_004b4850(a3, a4, a2, a5);
            return 1;
        }
    }
    return 0;
}
