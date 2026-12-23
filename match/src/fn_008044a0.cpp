#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7de5c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_008044a0(s8);
};

s32 T::fn_008044a0(s8 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a1 < 0 || a1 > 9) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7de5c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 193);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)self = a1;
    *(s32 *)(self + 0x3634) = 0;
    return 1;
}
