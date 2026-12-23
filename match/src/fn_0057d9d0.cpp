#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s16 fn_0057d9d0(s8);
};

s16 T::fn_0057d9d0(s8 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    v1 = *(s8 *)(self + 246);
    switch (v1) {
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 581);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 5;
    case 2:
        if (a1 == 0 || a1 == 2 || a1 == 5 || a1 == 7) return 6;
        return 5;
    case 1:
        if (a1 == 0 || a1 == 2 || a1 == 5) return 6;
        return 5;
    }
}
