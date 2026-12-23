#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8c6d4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_008ae180(s16);
};

u32 T::fn_008ae180(s16 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v3 = 20;
    *(s16 *)(self + 4) = a1;
    *(s32 *)(self + 1206) = 0;
    v4 = self + 648;
    do {
        *(s32 *)(v4 + 80) = -1;
        *(s32 *)v4 = -1;
        v4 = v4 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    v2 = fn_00944cf1(*(s16 *)(self + 4) * 4);
    *(s32 *)self = v2;
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8c6d4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 124);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    v1 = 0;
    if (*(s16 *)(self + 4) > 0) {
        do {
            *(s32 *)(*(s32 *)self + v1++ * 4) = -1;
        } while (v1 < *(s16 *)(self + 4));
    }
    return self;
}
