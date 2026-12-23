#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00687a20(s32, s32);
};

void T::fn_00687a20(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    v2 = fn_00944e46(*(s16 *)(self + 62) * 4);
    *(s32 *)a1 = v2;
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f15f4, v2, v2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x10cc);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s16 *)a2 = 0;
        return;
    }
    for (v3 = 0; v3 < *(s16 *)(self + 62); v3 = v3 + 1) {
        v2 = v3;
        *(s32 *)(*(s32 *)a1 + v2 * 4) = *(s32 *)(v2 * 59 + *(s32 *)(self + 177));
    }
    v1 = *(s16 *)(self + 62);
    *(s16 *)a2 = v1;
}
