#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ec5e[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_009cc7c0[];
extern "C" u8 g_009cc7fc[];
extern "C" u8 g_009cc840[];
extern "C" u8 g_009cc880[];
extern "C" u8 g_009cc8c0[];
extern "C" u8 g_009cc908[];
extern "C" u8 g_009cc944[];
extern "C" u8 g_009cc984[];
extern "C" u8 g_009cc9c4[];
extern "C" u8 g_009cc9fc[];
extern "C" u8 g_009cca34[];
extern "C" u8 g_009cca70[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0090c1a0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_005b6900(s32, s32, s32);
};

u32 T::fn_005b6900(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[728];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    *&(*(s32 *)(whole_frame + 4)) = (u32)g_0098ec5e;
    if (a1 == 0) {
        if (a2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2506);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        goto L67_l;
    }
    v2 = fn_00945b00(a1, (u32)g_009a7f28);
    if (v2 == 0) {
        if (a2 == 0) {
            {

                fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 528)), (u32)g_009cca70, a1);
            }
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2548);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        goto L67_l;
    }
    if (a3 != 0) {
        *&(*(s32 *)(whole_frame + 4)) += 0x75bcd15;
    }
    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2) != 1) {
        if (a2 == 0) {
            {
                u8 local_c8_3[200];
                fn_00944c9f((u32)local_c8_3, (u32)g_009cca34, a1);
            }
            {
                u8 file_name_4[256];
                u8 file_type_5[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_4, (s32)file_type_5);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_5, 2563);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v2);
            return 0;
        }
    } else {
        v1 = self + 51;
        switch (strlen((s8 *)v1) + 1) {
        default:
            v9 = v1;
            do {
                v11 = *(s8 *)v9;
                if (v11 != -1) {
                    v10 = (u8)~v11;
                } else {
                    v10 = 255;
                }
                *(s8 *)v9 = v10;
                v9 = v9 + 1;
            } while ((u32)(v9 - self - 51) < strlen((s8 *)v1));
            break;
        case 1:
            break;
        }
        if (fn_00945ce6(v1, 50, 1, v2) != 1) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                v6 = v1;
                do {
                    v8 = *(s8 *)v6;
                    if (v8 != -1) {
                        v7 = (u8)~v8;
                    } else {
                        v7 = 255;
                    }
                    *(s8 *)v6 = v7;
                    v6 = v6 + 1;
                } while ((u32)(v6 - self - 51) < strlen((s8 *)v1));
                break;
            case 1:
                break;
            }
            if (a2 == 0) {
                {
                    u8 local_c8_6[200];
                    fn_00944c9f((u32)local_c8_6, (u32)g_009cc9fc, a1);
                }
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 2582);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            goto L66_l;
        }
        switch (strlen((s8 *)v1) + 1) {
        default:
            v3 = v1;
            do {
                v5 = *(s8 *)v3;
                if (v5 != -1) {
                    v4 = (u8)~v5;
                } else {
                    v4 = 255;
                }
                *(s8 *)v3 = v4;
                v3 = v3 + 1;
            } while ((u32)(v3 - self - 51) < strlen((s8 *)v1));
            break;
        case 1:
            break;
        }
        if (fn_00945ce6(self + 101, 200, 1, v2) != 1) {
            if (a2 == 0) {
                {
                    u8 local_c8_9[200];
                    fn_00944c9f((u32)local_c8_9, (u32)g_009cc9c4, a1);
                }
                {
                    u8 file_name_10[256];
                    u8 file_type_11[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_10, (s32)file_type_11);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_10, file_type_11, 2598);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            goto L66_l;
        }
        if (fn_00945ce6(self + 0x187b, 4, 1, v2) != 1) {
            if (a2 == 0) {
                {
                    u8 local_c8_12[200];
                    fn_00944c9f((u32)local_c8_12, (u32)g_009cc984, a1);
                }
                {
                    u8 file_name_13[256];
                    u8 file_type_14[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_13, (s32)file_type_14);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 2611);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            goto L66_l;
        }
        if (fn_00945ce6(self + 301, 22, 1, v2) != 1) {
            if (a2 == 0) {
                {
                    u8 local_c8_15[200];
                    fn_00944c9f((u32)local_c8_15, (u32)g_009cc944, a1);
                }
                {
                    u8 file_name_16[256];
                    u8 file_type_17[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_16, (s32)file_type_17);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_16, file_type_17, 2624);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            goto L66_l;
        }
        if (fn_00945ce6(self + 323, 11, 1, v2) != 1) {
            if (a2 == 0) {
                {
                    u8 local_c8_18[200];
                    fn_00944c9f((u32)local_c8_18, (u32)g_009cc908, a1);
                }
                {
                    u8 file_name_19[256];
                    u8 file_type_20[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_19, (s32)file_type_20);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 2637);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            goto L66_l;
        }
        if (fn_00945ce6(self + 334, 22, 1, v2) != 1) {
            if (a2 == 0) {
                {
                    u8 local_c8_21[200];
                    fn_00944c9f((u32)local_c8_21, (u32)g_009cc8c0, a1);
                }
                {
                    u8 file_name_22[256];
                    u8 file_type_23[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_22, (s32)file_type_23);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_22, file_type_23, 2650);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            goto L66_l;
        }
        if (fn_00945ce6(self + 356, 1056, 1, v2) != 1) {
            if (a2 == 0) {
                {
                    u8 local_c8_24[200];
                    fn_00944c9f((u32)local_c8_24, (u32)g_009cc880, a1);
                }
                {
                    u8 file_name_25[256];
                    u8 file_type_26[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_25, (s32)file_type_26);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 2663);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v2);
                return 0;
            }
            goto L66_l;
        }
        if (fn_00945ce6(self + 1412, 4, 1, v2) != 1) {
            if (a2 == 0) {
                {
                    u8 local_c8_27[200];
                    fn_00944c9f((u32)local_c8_27, (u32)g_009cc840, a1);
                }
                {
                    u8 file_name_28[256];
                    u8 file_type_29[256];
                    fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_28, (s32)file_type_29);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_28, file_type_29, 2676);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
        }
        if (fn_00945ce6(self + 0x188b, 88, 1, v2) != 1 && a2 == 0) {
            {
                u8 local_c8_30[200];
                fn_00944c9f((u32)local_c8_30, (u32)g_009cc7fc, a1);
            }
            {
                u8 file_name_31[256];
                u8 file_type_32[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_31, (s32)file_type_32);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 2687);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        if (fn_00945ce6(self + 1460, 11, 1, v2) != 1 && a2 == 0) {
            {
                u8 local_c8_33[200];
                fn_00944c9f((u32)local_c8_33, (u32)g_009cc7c0, a1);
            }
            {
                u8 file_name_34[256];
                u8 file_type_35[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_34, (s32)file_type_35);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_34, file_type_35, 2698);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
        fn_0090c1a0(v2, -0xd00000e);
        fn_00945a09(v2);
        fn_00944cff(a1, 0, 0, self, 0);
        *(s32 *)(self + 0x187f) = 1;
        *(s32 *)(self + 0x1883) = *(s8 *)v1 != 0;
        *(s32 *)(self + 0x1887) = 1;
        return 1;
    }
L66_l:;
    ;
    fn_00945a09(v2);
    goto L67_l;
L67_l:;
    ;
    return 0;
}
