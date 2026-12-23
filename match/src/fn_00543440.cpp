#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009cc270[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a60[];
extern "C" u8 g_00b67a34[];
s8 fn_00543280(s32, s32, u8);
s8 fn_00543540(s32, s32, s8);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005afde0(s32);
};

u8 fn_00543440(s32 a1, s32 a2, s8 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    if (a2 == 0 || a3 < 1 || a3 > 31) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x48ce);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v1 = *(s32 *)(a2 + 97);
    if (*(s8 *)g_009cc270 != 0) {
        if (((T *)*(s32 *)g_00ae2a60)->fn_005afde0(a1) == 0) {
            return fn_00543540(a2, v1, a3);
        }
        v2 = fn_00543280(a1, a2, a3);
        if (v2 != 0) {
            return fn_00543540(a2, v1, a3);
        }
        return -7;
    }
    return fn_00543540(a2, v1, a3);
}
