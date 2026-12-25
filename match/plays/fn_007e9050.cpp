#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a858[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    void fn_0055cb20(s32, s32, s32, s32);
    s32 fn_0055cb60(s32, s32);
    void fn_007e9050();
};

void T::fn_007e9050()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v5 = *(s32 *)(self + 11);
    v4 = 0;
    v7 = v5;
    if (*(s32 *)(self + 19) > 0) {
        v3 = 0;
        do {
            if (*(s32 *)v5 != -1) {
                if (v5 != v7) {
                    *(s32 *)v7 = *(s32 *)v5;
                    *(s32 *)(v7 + 4) = *(s32 *)(v5 + 4);
                    *(s32 *)(v7 + 8) = *(s32 *)(v5 + 8);
                    *(s16 *)(v7 + 12) = *(s16 *)(v5 + 12);
                    v6 = ((T *)g_00ae28f0)->fn_0055cb60(*(s32 *)v5, *(s8 *)(self + 4));
                    if (v6 != 0 && *(s8 *)(v6 + 5) == *(s8 *)(self + 5)) {
                        *(s32 *)(v6 + 6) = v3;
                    } else {
                        ((T *)g_00ae28f0)->fn_0055cb20(*(s32 *)v5, *(s8 *)(self + 4), *(s8 *)(self + 5), v3);
                    }
                }
                v7 = v7 + 14;
                v3 = v3 + 1;
            }
            v4 = v4 + 1;
            v5 = v5 + 14;
        } while (v4 < *(s32 *)(self + 19));
    } else {
        v3 = 0;
    }
    v2 = v3 + 100;
    *(s32 *)(self + 19) = v3;
    *(s32 *)(self + 15) = v2;
    v1 = fn_00945667(*(s32 *)(self + 11), v2 * 14);
    *(s32 *)(self + 11) = v1;
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a858, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1428);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
}
