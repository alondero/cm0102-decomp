#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b5b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00893320(s32, s32);
};

void T::fn_00893320(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    *(s16 *)a2 = 72;
    v8 = fn_00944e46(288);
    *(s32 *)a1 = v8;
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1124);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s16 *)a2 = 0;
        return;
    }
    
    for (v7 = 0; v7 < *(s16 *)(self + 62); v7++) {
            *(s32 *)(*(s32 *)a1 + v7 * 4) = *(s32 *)(v7 * 59 + *(s32 *)(self + 177));
    }
    for (v3 = 0, v1 = 5; v1 > 0; v1--, v3++) {
        for (v5 = 0; v5 < *(s16 *)((*(s32 **)(self + 12))[v3] + 62); v5++) {
            *(s32 *)(*(s32 *)a1 + *(s16 *)(self + 62) * 4 + v5 * 4) = *(s32 *)(*(s32 *)((*(s32 **)(self + 12))[v3] + 177) + v5 * 59);
        }
    }
}
