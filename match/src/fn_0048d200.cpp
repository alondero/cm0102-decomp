#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b80c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0048d200(s32);
};

u32 T::fn_0048d200(s32 a1)
{
    if (a1 >= -1 && a1 <= *(s32 *)((u8 *)this + 48)) {
        return a1 == -1 ? (s32)this : *(s32 *)(*(s32 *)((u8 *)this + 12) + a1 * 4);
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 878);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
