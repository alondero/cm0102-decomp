#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b1fc[];
extern "C" u8 g_00ad9cb8[];
extern "C" u8 g_00ad9da0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0043f720(s8, s32, s16);
};

u32 T::fn_0043f720(s8 a1, s32 a2, s16 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a2 == 0 || a1 >= a3 || a1 < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b1fc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 192);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return *(s32 *)self;
    } else {
        v1 = (s32)((double)(s64)((double)*(s32 *)(a2 + a1 * 4) * *(double *)g_00ad9da0) / *(double *)g_00ad9cb8);
        *(s32 *)self = v1;
        return v1;
    }
}
