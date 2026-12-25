#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_00a701b0[];
extern "C" s32 g_00ae23a8;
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
    u32 fn_007b3660(s32, s32);
};

u32 T::fn_007b3660(s32 a1, s32 a2)
{
    u8 whole_frame[520];
    s32 self = (s32)this;

    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    v1 = 0;
    if (a1 == 0) {
        if (a2 == 0) {
            {

                {

                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2770);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
        }
    } else {
        v2 = fn_00945b00(a1, (u32)g_009a7f28);
        if (v2 == 0) {
            if (a2 == 0) {
                {
                    u8 local_200_1[256];
                    {
                        u8 local_100_2[256];
                        fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_1, (u32)local_100_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 2803);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                goto L78_l;
            }
        } else if (fn_00945ce6(self + 5, 363, 1, v2) != 1) {
            if (a2 == 0) {
                {
                    u8 local_200_3[256];
                    {
                        u8 local_100_4[256];
                        fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_3, (u32)local_100_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 2806);
                    }
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                goto L78_l;
            }
        } else {
            v11 = *(s8 *)(self + 10);
            if (v11 != 2 && v11 != 3) {
                if (fn_00945ce6(self + 498, 4, 1, v2) != 1) {
                    if (a2 == 0) {
                        {
                            u8 local_200_5[256];
                            {
                                u8 local_100_6[256];
                                fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_5, (u32)local_100_6);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 2812);
                            }
                        }
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        goto L78_l;
                    }
                    goto L36_l;
                }
                v8 = self + 502;
                if (fn_00945ce6(v8, 4, 1, v2) != 1) {
                    if (a2 == 0) {
                        {
                            u8 local_200_7[256];
                            {
                                u8 local_100_8[256];
                                fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_7, (u32)local_100_8);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 2815);
                            }
                        }
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        goto L78_l;
                    }
                    goto L36_l;
                }
                v10 = *(s32 *)v8;
                if (v10 > 0) {
                    v9 = fn_00945ce6(*(s32 *)(self + 494), 45, v10, v2);
                    if (v9 != *(s32 *)v8) {
                        if (a2 == 0) {
                            {
                                u8 local_200_9[256];
                                {
                                    u8 local_100_10[256];
                                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_9, (u32)local_100_10);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 2822);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            goto L78_l;
                        }
                        goto L36_l;
                    }
                }
            }
            if (fn_00945ce6(self + 506, 153, 1, v2) != 1) {
                if (a2 == 0) {
                    {
                        u8 local_200_11[256];
                        {
                            u8 local_100_12[256];
                            fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_11, (u32)local_100_12);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 2827);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    goto L78_l;
                }
            } else {
                v7 = *(s32 *)(self + 530);
                if (v7 != -1) {
                    v6 = v7 * 290;
                    *&(*(s32 *)(whole_frame + 4)) = strlen((s8 *)(v6 + g_00ae23a8 + 56)) + 1;
                    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2) != 1) {
                        if (a2 == 0) {
                            {
                                u8 local_200_13[256];
                                {
                                    u8 local_100_14[256];
                                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_13, (u32)local_100_14);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 2835);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        } else {
                            goto L35_l;
                        }
                    } else if (fn_00945ce6(v6 + g_00ae23a8 + 56, *&(*(s32 *)(whole_frame + 4)), 1, v2) != 1) {
                        if (a2 != 0) {
                            goto L35_l;
                        }
                        {
                            u8 local_200_15[256];
                            {
                                u8 local_100_16[256];
                                fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_15, (u32)local_100_16);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_15, (u32)local_100_16, 2836);
                            }
                        }
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    } else {
                        v1 = 0;
                        goto L46_l;
                    }
                } else {
                    *&(*(s32 *)(whole_frame + 4)) = 0;
                    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2) != 1) {
                        if (a2 == 0) {
                            {
                                u8 local_200_17[256];
                                {
                                    u8 local_100_18[256];
                                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_17, (u32)local_100_18);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_17, (u32)local_100_18, 2841);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            goto L78_l;
                        }
                        goto L36_l;
                    }
                    goto L46_l;
                }
            L34_l:;
                ;
                *(s32 *)g_00b67a34 = 0;
            L35_l:;
                ;
                v1 = 0;
                goto L36_l;
            L46_l:;
                ;
                v5 = *(s32 *)(self + 536);
                if (v5 != -1) {
                    v4 = v5 * 290;
                    *&(*(s32 *)(whole_frame + 4)) = strlen((s8 *)(v4 + g_00ae23a8 + 56)) + 1;
                    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2) != 1) {
                        if (a2 == 0) {
                            {
                                u8 local_200_19[256];
                                {
                                    u8 local_100_20[256];
                                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_19, (u32)local_100_20);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_19, (u32)local_100_20, 2848);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            goto L34_l;
                        }
                        goto L35_l;
                    }
                    if (fn_00945ce6(v4 + g_00ae23a8 + 56, *&(*(s32 *)(whole_frame + 4)), 1, v2) != 1) {
                        if (a2 == 0) {
                            {
                                u8 local_200_21[256];
                                {
                                    u8 local_100_22[256];
                                    fn_00944cff((u32)g_00a701b0, 0, 0, (u32)local_200_21, (u32)local_100_22);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_21, (u32)local_100_22, 2849);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            goto L34_l;
                        }
                        goto L35_l;
                    }
                    v1 = 0;
                } else {
                    *&(*(s32 *)(whole_frame + 4)) = v1;
                    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v2) != 1) {
                        if (a2 == v1) {
                            {
                                u8 local_200_23[256];
                                {
                                    u8 local_100_24[256];
                                    fn_00944cff((u32)g_00a701b0, v1, v1, (u32)local_200_23, (u32)local_100_24);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_23, (u32)local_100_24, 2854);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                            goto L78_l;
                        }
                        goto L36_l;
                    }
                }
                if (fn_00945ce6(self + 659, 17, 1, v2) != 1) {
                    if (a2 == v1) {
                        {
                            u8 local_200_25[256];
                            {
                                u8 local_100_26[256];
                                fn_00944cff((u32)g_00a701b0, v1, v1, (u32)local_200_25, (u32)local_100_26);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_25, (u32)local_100_26, 2858);
                            }
                        }
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                        goto L78_l;
                    }
                } else {
                    v3 = self + 400;
                    if (fn_00945ce6(v3, 4, 1, v2) != 1) {
                        if (a2 == v1) {
                            {
                                u8 local_200_27[256];
                                {
                                    u8 local_100_28[256];
                                    fn_00944cff((u32)g_00a701b0, v1, v1, (u32)local_200_27, (u32)local_100_28);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_27, (u32)local_100_28, 2861);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                            goto L78_l;
                        }
                    } else {
                        if (*(s32 *)v3 > -1) {
                            fn_00945ce6(*(s32 *)(self + 368), 0x51a8, 1, v2);
                        }
                        fn_0090c1a0(v2, -0xd00000e);
                        fn_00945a09(v2);
                        fn_00944cff(a1, v1, v1, self + 11, v1);
                        *(s32 *)(self + 676) = 1;
                        *(s32 *)(self + 680) = *(s8 *)(self + 313) != 0;
                        *(s32 *)(self + 684) = 1;
                        return 1;
                    }
                }
            }
        }
    L36_l:;
        ;
        if (v2 != v1) {
            fn_00945a09(v2);
            goto L38_l;
        }
        goto L38_l;
    L78_l:;
        ;
        *(s32 *)g_00b67a34 = v1;
        goto L36_l;
    }
L38_l:;
    ;
    return 0;
}
