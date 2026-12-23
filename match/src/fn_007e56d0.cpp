#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a088[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s8 fn_007e56d0(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 602);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s8 *)(a1 + 25) > *(s8 *)(a1 + 26)) {
        return 3;
    }
    if (*(s8 *)(a1 + 25) == *(s8 *)(a1 + 26) && *(s8 *)(a1 + 25) > 0) {
        return 2;
    }
    if (*(s8 *)(a1 + 25) == *(s8 *)(a1 + 26)) {
        return 1;
    }
    return -3;
}
