#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009e9e14[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s16 fn_00633f70(s32, s8);
};

s16 T::fn_00633f70(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    v5 = *(s16 *)(self + 62);
    v1 = 0;
    v2 = fn_00944e46(v5 * 4);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009e9e14, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 763);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        *(s32 *)a1 = 0;
        return 0;
    }
    if (a2 != 0) {
        for (v6 = 0; v6 < *(s16 *)(self + 62); v6 = v6 + 1) {
            v8 = *(s32 *)(self + 167) + v6 * 6;
            v9 = *(s8 *)(v8 + 5);
            if (v9 == 1 || v9 == 0) {
                v7 = *(s32 *)v8;
                if (v7 != 0 && v1 < v5) {
                    *(s32 *)(v2 + v1++ * 4) = v7;
                }
            }
        }
    } else {
        for (v3 = 0; v3 < *(s16 *)(self + 62); v3 = v3 + 1) {
            v4 = *(s32 *)(*(s32 *)(self + 167) + v3 * 6);
            if (v4 != 0 && v1 < v5) {
                *(s32 *)(v2 + v1++ * 4) = v4;
            }
        }
    }
    *(s32 *)a1 = v2;
    return v1;
}
