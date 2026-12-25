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
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    s32 fn_0055cae0(s32, s32, s32);
    void fn_0055cb20(s32, s32, s32, s32);
    s32 fn_0055cb60(s32, s32);
    u32 fn_007e82e0(s32, s32);
};

u32 T::fn_007e82e0(s32 a1, s32 a2)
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
    v1 = ((T *)g_00ae28f0)->fn_0055cae0(a1, *(s8 *)(self + 4), *(s8 *)(self + 5));
    if (v1 == -1) {
        if (a2 != 0) {
            v7 = ((T *)g_00ae28f0)->fn_0055cb60(a1, *(s8 *)(self + 4));
            if (v7 != 0 && *(s8 *)(v7 + 5) == *(s8 *)(self + 5)) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 661);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            v5 = *(s32 *)(self + 15);
            if (*(s32 *)(self + 19) == v5) {
                v6 = *(s32 *)(self + 11);
                v4 = v5 + 100;
                *(s32 *)(self + 15) = v4;
                if (v6 != 0) {
                    v3 = fn_00945667(v6, v4 * 14);
                } else {
                    v3 = fn_00944e46(v4 * 14);
                }
                *(s32 *)(self + 11) = v3;
                if (v3 == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00a7a858, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 688);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
            v2 = *(s32 *)(self + 11) + *(s32 *)(self + 19) * 14;
            *(s32 *)v2 = 0;
            *(s32 *)(v2 + 4) = 0;
            *(s32 *)(v2 + 8) = 0;
            *(s16 *)(v2 + 12) = 0;
            *(s16 *)(*(s32 *)(self + 11) + *(s32 *)(self + 19) * 14 + 6) = -1;
            *(s32 *)(*(s32 *)(self + 11) + *(s32 *)(self + 19) * 14) = a1;
            v1 = *(s32 *)(self + 19);
            *(s32 *)(self + 19) = v1 + 1;
            ((T *)g_00ae28f0)->fn_0055cb20(a1, *(s8 *)(self + 4), *(s8 *)(self + 5), v1);
        } else {
            goto L16_l;
        }
    }
    if (v1 < *(s32 *)(self + 15) && v1 >= 0) {
        return *(s32 *)(self + 11) + v1 * 14;
    }
    ((T *)g_00ae28f0)->fn_0055cb20(a1, *(s8 *)(self + 4), *(s8 *)(self + 5), -1);
L16_l:;
    ;
    return 0;
}
