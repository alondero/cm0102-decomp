#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_00785670();
};

s8 T::fn_00785670()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    v1 = *(s32 *)self;
    if (v1 >= 1 && v1 < 1000) {
        return 2;
    }
    if (v1 >= 1000 && v1 < 2000) {
        return 7;
    }
    if (v1 >= 2000 && v1 < 3000) {
        return 3;
    }
    if (v1 >= 3000 && v1 < 4000) {
        return 4;
    }
    if (v1 >= 4000 && v1 < 0x1388) {
        return 5;
    }
    if (v1 >= 5000 && v1 < 0x1770) {
        return 1;
    }
    if (v1 >= 6000 && v1 <= 0x1790) {
        return 6;
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1e4b);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
