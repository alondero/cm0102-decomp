#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf76c[];
extern "C" u8 g_009cf770[];
extern "C" u8 g_009cf774[];
extern "C" u8 g_009cf778[];
extern "C" u8 g_009cf77c[];
extern "C" u8 g_009cf780[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_009eaff4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_00669a10(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 == 0) {
        fn_00944cff((u32)g_009eaff4, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 983);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v1 = *(s32 *)a1;
    if (v1 != *(s32 *)g_009cf79c && v1 != *(s32 *)g_009cf77c && v1 != *(s32 *)g_009cf774 && v1 != *(s32 *)g_009cf770 && v1 != *(s32 *)g_009cf780 && v1 != *(s32 *)g_009cf76c && v1 != *(s32 *)g_009cf778) {
        return 0;
    }
    return 1;
}
