#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf6c0[];
extern "C" u8 g_00a69740[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00687430(u8, s32, u8, s32);
    u32 fn_007909a0();
};

u32 T::fn_007909a0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s16 v2;
    s32 v3;
    s8 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    v4 = 0;
    *(s16 *)(self + 62) = 16;
    v7 = fn_00944e46(944);
    *(s32 *)(self + 177) = v7;
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a69740, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 593);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = *(s32 *)g_00ae23b4;
    for (v5 = 0; v5 < *(s32 *)g_00ae235c; v5 = v5 + 1, v6 = v6 + 581) {
        if (*(s32 *)(v6 + 87) != 0 && *(s32 *)*(s32 *)(v6 + 87) == *(s32 *)g_009cf6c0) {
            v4 = v4 + 1;
        }
    }
    if (v4 == 14) {
        *(s16 *)(self + 62) = 14;
        *(s8 *)(self + 193) = 2;
    }
    *(s16 *)(self + 167) = -1;
    v3 = *(s32 *)g_00ae23b4;
    v2 = 0;
    v1 = 0;
    v1 = 0;
    for (; v2 < *(s32 *)g_00ae235c; v2 = v2 + 1, v3 = v3 + 581) {
        if (*(s32 *)(v3 + 87) != 0 && *(s32 *)*(s32 *)(v3 + 87) == *(s32 *)g_009cf6c0) {
            ((T *)self)->fn_00687430(v1++, v3, 0, 0);
            if (v1 == *(s16 *)(self + 62)) {
                break;
            }
        }
    }
    return v1 == *(s16 *)(self + 62);
}
