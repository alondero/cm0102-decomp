#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78a50[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);

s32 fn_007da070(s32 a1, u32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    u32 v1;
    if (a1 == 0 || a2 < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1600);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v1 = strlen((s8 *)a1);
    if (v1 < a2) {
        do {
            *(s8 *)(v1 + a1) = 32;
            v1 = v1 + 1;
            *(s8 *)(v1 + a1) = 0;
        } while (v1 < a2);
        return a1;
    }
    *(s8 *)(a1 + a2) = 0;
    return a1;
}
