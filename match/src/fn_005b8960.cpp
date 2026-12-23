#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s16 fn_005b2ae0(s8, s32);
    bool fn_005b8960();
};

bool T::fn_005b8960()
{
    s32 self = (s32)this;
    u8 local_e00[256];
    u8 local_d00[256];
    u8 local_c00[256];
    u8 local_b00[256];
    u8 local_a00[256];
    u8 local_900[256];
    u8 local_800[256];
    u8 local_700[256];
    u8 local_600[256];
    u8 local_500[256];
    u8 local_400[256];
    u8 local_300[256];
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s8 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    v2 = 0;
    while (v2 < 11) {
        if (v2 >= 0 && v2 <= 10) {
            v3 = 0;
            v7 = *(s16 *)(self + v2 * 2 + 301);
        } else {
            v3 = 0;
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 258);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v7 = 1;
        }
        if ((s16)(v7 & 2176) != 0) {
            if (v2 < 0 || v2 > 10) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009cc3dc, v3, v3, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 258);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                    *(s32 *)g_00b67a34 = v3;
                }
                v1 = 1;
            } else {
                v1 = *(s16 *)(self + v2 * 2 + 301);
            }
            if ((s8)(v1 & 64) != 0) {
                goto L45_l;
            }
        }
        if (v2 < 0 || v2 > 10) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009cc3dc, v3, v3, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 258);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                *(s32 *)g_00b67a34 = v3;
            }
            v6 = 1;
        } else {
            v6 = *(s16 *)(self + v2 * 2 + 334);
        }
        if ((s16)(v6 & 2176) != 0) {
            if (v2 < 0 || v2 > 10) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_009cc3dc, v3, v3, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 258);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                    *(s32 *)g_00b67a34 = v3;
                }
                v1 = 1;
            } else {
                v1 = *(s16 *)(self + v2 * 2 + 334);
            }
            if ((s8)(v1 & 64) != 0) {
                goto L45_l;
            }
        }
        if (v2 < 0 || v2 > 10) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009cc3dc, v3, v3, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 258);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                *(s32 *)g_00b67a34 = v3;
            }
            v5 = 1;
        } else {
            v5 = *(s16 *)(self + v2 * 2 + 301);
        }
        if ((s16)(v5 & 2176) != 0) {
            if (v2 < 0 || v2 > 10) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    fn_00944cff((u32)g_009cc3dc, v3, v3, (s32)file_name_9, (s32)file_type_10);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 258);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                    *(s32 *)g_00b67a34 = v3;
                }
                v1 = 1;
            } else {
                v1 = *(s16 *)(self + v2 * 2 + 301);
            }
            if ((s8)(v1 & 32) != 0) {
                goto L45_l;
            }
        }
        if (v2 < 0 || v2 > 10) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_009cc3dc, v3, v3, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 258);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
                *(s32 *)g_00b67a34 = v3;
            }
            v4 = 1;
        } else {
            v4 = *(s16 *)(self + v2 * 2 + 334);
        }
        if ((s16)(v4 & 2176) != 0) {
            v1 = ((T *)self)->fn_005b2ae0(v2, 1);
            if ((s8)(v1 & 32) != 0) {
                goto L45_l;
            }
        }
        if ((s16)(((T *)self)->fn_005b2ae0(v2, v3) & 2176) != 0) {
            v1 = ((T *)self)->fn_005b2ae0(v2, v3);
            if ((s8)(v1 & 8) != 0) {
                goto L45_l;
            }
        }
        if ((s16)(((T *)self)->fn_005b2ae0(v2, v3) & 2176) != 0) {
            v1 = ((T *)self)->fn_005b2ae0(v2, v3);
            if ((s8)(v1 & 16) != 0) {
                goto L45_l;
            }
        }
        v1 = ((T *)self)->fn_005b2ae0(v2, 1) & 2176;
        if (v1 != 0) {
            v1 = ((T *)self)->fn_005b2ae0(v2, 1);
            if ((s8)(v1 & 16) != 0) {
                goto L45_l;
            }
        }
        v2 = v2 + 1;
    }
    return 1;
L45_l:;
    ;
    return 0;
}
