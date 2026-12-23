#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_009eaff4[];
extern "C" u8 g_009eb024[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b63d75[];
extern "C" u8 g_00b63d77[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_00669470(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

extern "C" u8 g_00b63d60[];
u32 fn_006697c0(u16 a1, s32 a2, s32 a3, s32 a4)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a3 == 0 || a4 < 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009eaff4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 848);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 != 0) {
        v2 = fn_00669470(a2);
        if (v2 != 0 && v2 != 1) {
            v1 = v2 * 9;
            u8 *r = g_00b63d60 + v1 * 8; if (*(s32 *)(r + 23) != 0) {
                if (a1 == 0) {
                    a1 = *(s16 *)g_00ae2c92;
                    if (*(s16 *)g_00ae2c90 < *(u16 *)(r + 21)) {
                        a1 = a1 - 1;
                    }
                }
                fn_00944c9f(a3, (u32)g_009eb024, a1, (a1 + 1) % 10);
                return 1;
            }
        }
    }
    if (a1 == 0) {
        a1 = *(s16 *)g_00ae2c92;
    }
    fn_00944c9f(a3, (u32)g_0098806c, a1);
    return 1;
}
