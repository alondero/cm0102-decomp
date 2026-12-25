#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4900[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s16 fn_0048e1c0(s32, s32);
    s16 fn_00586660(s32, s8);
};

s16 T::fn_00586660(s32 a1, s8 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    v9 = 0;
    v1 = 0;
    v5 = 0;
    v8 = 0;
    if (a2 == 1) {
        v2 = fn_00944e46(284);
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1973);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            *(s32 *)a1 = 0;
            return 0;
        }
        if (*(s16 *)(self + 56) > 0) {
            do {
                v11 = *(s32 *)(self + 20) + v9 * 6;
                v10 = *(s32 *)v11;
                if (*(s32 *)(v10 + 475) == *(s32 *)*(s32 *)(self + 4) && *(s8 *)(v11 + 4) != 7) {
                    *(s32 *)(v2 + v8++ * 4) = v10;
                }
                v9 = v9 + 1;
            } while (v9 < *(s16 *)(self + 56));
            *(s32 *)a1 = v2;
            return v8;
        }
    } else {
        if (a2 == 2) {
            v2 = fn_00944e46(284);
            if (v2 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1999);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                *(s32 *)a1 = 0;
                return 0;
            }
            v6 = 0;
            if (*(s16 *)(self + 56) > 0) {
                do {
                    v7 = *(s32 *)(*(s32 *)(self + 20) + v6 * 6);
                    if (*(s32 *)(v7 + 475) == *(s32 *)*(s32 *)(self + 4)) {
                        *(s32 *)(v2 + v5++ * 4) = v7;
                    }
                    v6 = v6 + 1;
                } while (v6 < *(s16 *)(self + 56));
                *(s32 *)a1 = v2;
                return v5;
            }
            goto L29_l;
        }
        if (a2 == 3 && *(s32 *)(self + 48) == 11) {
            v2 = fn_00944e46(284);
            if (v2 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2025);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                *(s32 *)a1 = 0;
                return 0;
            }
            v3 = 0;
            if (*(s16 *)(self + 56) > 0) {
                do {
                    v4 = *(s32 *)(*(s32 *)(self + 20) + v3 * 6);
                    if (*(s32 *)(v4 + 475) == *(s32 *)*(s32 *)(self + 4)) {
                        *(s32 *)(v2 + v1++ * 4) = v4;
                    }
                    v3 = v3 + 1;
                } while (v3 < *(s16 *)(self + 56));
                goto L29_l;
            }
            goto L29_l;
        }
        return ((T *)self)->fn_0048e1c0(a1, 0);
    }
L29_l:;
    ;
    *(s32 *)a1 = v2;
    return v1;
}
