#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4638[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_0057b530(s32);
    void fn_00684230();
    void fn_00687430(u8, s32, u8, s32);
};

u32 T::fn_0057b530(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s16 v2;
    s32 v3;
    *(s16 *)(self + 62) = 4;
    v3 = fn_00944e46(236);
    *(s32 *)(self + 177) = v3;
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4638, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 520);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v1 = 0;
    v2 = 0;
    while (v1 < 16) {
        if (v2 >= 4) {
            break;
        }
        if (*(s8 *)(v1 * 5 + a1 + 4) == 1) {
            ((T *)self)->fn_00687430((s8)v2++, *(s32 *)g_00ae23b4 + *(s32 *)(v1 * 5 + a1) * 581, 0, 0);
        }
        v1 = v1 + 1;
    }
    ((T *)self)->fn_00684230();
    return 1;
}
