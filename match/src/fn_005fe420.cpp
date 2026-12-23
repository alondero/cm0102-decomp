#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf11c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005fe290(s32, s32);
    u32 fn_005fe420(s32);
};

u32 T::fn_005fe420(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s32 v2;
    s32 v3;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cf11c, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1701);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    v1 = 0;
    while (v1 < 16) {
        v3 = *(s32 *)g_00ae23bc;
        v2 = (v1 + *(s32 *)g_00ae2364 - 16) * 110 + v3;
        if (*(s8 *)(v2 + 95) != 0 && ((T *)self)->fn_005fe290(a1, v2) != 0) {
            return 1;
        }
        v1 = v1 + 1;
    }
    return 0;
}
