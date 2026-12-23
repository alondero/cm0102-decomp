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
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s8 fn_00669360(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

#pragma pack(push, 1)
struct R { u8 a[21]; u16 w; s32 v; u8 b[45]; };
#pragma pack(pop)
extern "C" u8 g_00b63d60[];
u32 fn_00669630(u16 a1, s32 a2, s32 a3, s32 a4)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a3 == 0 || a4 < 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009eaff4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 779);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 != 0 && fn_0053b900(a2) == 0) {
        R *p = &((R *)g_00b63d60)[fn_00669360(a2)];
        if (p->v != 0) {
            if (a1 == 0) {
                a1 = *(s16 *)g_00ae2c92;
                if (*(s16 *)g_00ae2c90 < p->w) {
                    a1 = a1 - 1;
                }
            }
            fn_00944c9f(a3, (u32)g_009eb024, a1, (a1 + 1) % 10);
            return 1;
        }
    }
    if (a1 == 0) {
        a1 = *(s16 *)g_00ae2c92;
    }
    fn_00944c9f(a3, (u32)g_0098806c, a1);
    return 1;
}
