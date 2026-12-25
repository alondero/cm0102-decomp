#include "match.h"

extern "C" u8 g_009a8120[];
extern "C" u8 g_009c7540[];
extern "C" u8 g_009c756c[];
extern "C" u8 g_009c75ac[];
extern "C" u8 g_009c75e4[];
extern "C" u8 g_009c7614[];
extern "C" u8 g_009c764c[];
extern "C" u8 g_009c7680[];
extern "C" u8 g_009c7774[];
extern "C" u8 g_009c7788[];
extern "C" u8 g_009c77bc[];
extern "C" u8 g_009c77e8[];
extern "C" u8 g_009c781c[];
extern "C" u8 g_009c7848[];
extern "C" u8 g_009c784c[];
extern "C" u8 g_009c7880[];
extern "C" u8 g_009c78b0[];
extern "C" u8 g_009c7970[];
extern "C" u8 g_009c7980[];
extern "C" u8 g_009c79b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" s32 fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);
struct T {
    void fn_0058e9b0(s32, s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
};

void T::fn_0058e9b0(s32 a1, s32 a2, s32 a3)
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
    *(s32 *)(a3 + 10) = *(s32 *)(a3 + 2);
    if (((T *)a3)->fn_0068d1b0() != 0) {
        *(s32 *)(a3 + 10) = *(s32 *)(a3 + 2);
        v9 = *(s32 *)a1;
        if (v9 == -1 && *(s32 *)a2 == -1) {
            v1 = fn_00945b00(*(s32 *)self, (u32)g_009c79b0);
            if (v1 == 0) {
                {

                    {

                        fn_00944cff((u32)g_009c7540, v1, v1, (u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)(*(u8 (*)[256])(whole_frame + 8)));
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)(*(u8 (*)[256])(whole_frame + 8)), 306, (u32)g_009c7980);
                    }
                }
                goto L47_l;
            }
            fn_00946a22(v1, 0, 2);
            *(s32 *)a1 = fn_00946aae(v1);
            v10 = ((T *)a3)->fn_0068d1b0();
            if (v10 != 0) {
                while (1) {
                    *(s32 *)a2 = fn_00946aae(v1);
                    if (fn_00945ce6(v10, *(s32 *)(self + 4), 1, v1) == 1) {
                        v10 = ((T *)a3)->fn_0068d1b0();
                        if (v10 != 0) {
                            *&(*(s32 *)(whole_frame + 0)) = fn_00946aae(v1) + 4;
                        } else {
                            *&(*(s32 *)(whole_frame + 0)) = -1;
                        }
                        if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) == 1) {
                            if (v10 == 0) {
                                break;
                            }
                        } else {
                            {
                                u8 local_200_1[256];
                                {
                                    u8 local_100_2[256];
                                    fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_1, (u32)local_100_2);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 349, (u32)g_009c784c);
                                }
                            }
                            goto L69_l;
                        }
                    } else {
                        {
                            u8 local_200_3[256];
                            {
                                u8 local_100_4[256];
                                fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_3, (u32)local_100_4);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 326, (u32)g_009c7880);
                            }
                        }
                        goto L69_l;
                    }
                }
            }
        } else {
            if (v9 != -1) {
                if (*(s32 *)a2 == -1) {
                    v1 = fn_00945b00(*(s32 *)self, (u32)g_009c7848);
                    if (v1 == 0) {
                        {
                            u8 local_200_5[256];
                            {
                                u8 local_100_6[256];
                                fn_00944cff((u32)g_009c7540, v1, v1, (u32)local_200_5, (u32)local_100_6);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 367, (u32)g_009c781c);
                            }
                        }
                        goto L47_l;
                    }
                    if (fn_00946a22(v1, *(s32 *)a1, 0) != 0) {
                        {
                            u8 local_200_7[256];
                            {
                                u8 local_100_8[256];
                                fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_7, (u32)local_100_8);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 374, (u32)g_009c77e8);
                            }
                        }
                        goto L69_l;
                    }
                    v8 = ((T *)a3)->fn_0068d1b0();
                    if (fn_00945ce6(v8, *(s32 *)(self + 4), 1, v1) != 1) {
                        {
                            u8 local_200_9[256];
                            {
                                u8 local_100_10[256];
                                fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_9, (u32)local_100_10);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 385, (u32)g_009c77bc);
                            }
                        }
                        goto L69_l;
                    }
                    *(s32 *)a2 = *(s32 *)a1;
                    fn_00945a09(v1);
                    ((T *)a3)->fn_0068d1f0(v8);
                    ((T *)self)->fn_0058e9b0(a1, a2, a3);
                    return;
                }
            } else if (*(s32 *)a2 == -1) {
                return;
            }
            v1 = fn_00945b00(*(s32 *)self, (u32)g_009c7848);
            if (v1 == 0) {
                {
                    u8 local_200_11[256];
                    {
                        u8 local_100_12[256];
                        fn_00944cff((u32)g_009c7540, v1, v1, (u32)local_200_11, (u32)local_100_12);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 409, (u32)g_009c781c);
                    }
                }
                goto L47_l;
            }
            v2 = ((T *)a3)->fn_0068d1b0();
            if (v2 != 0) {
                while (1) {
                    if (fn_00946a22(v1, *(s32 *)a2, 0) == 0) {
                        fn_00946a22(v1, *(s32 *)(self + 4), 1);
                        if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) == 1) {
                            v7 = *&(*(s32 *)(whole_frame + 0));
                            if (v7 != -1) {
                                if (fn_00946a22(v1, v7, 0) == 0) {
                                    v6 = fn_00945ce6(v2, *(s32 *)(self + 4), 1, v1);
                                    if (v6 == 1) {
                                        *(s32 *)a2 = *&(*(s32 *)(whole_frame + 0));
                                        *&(*(s32 *)(whole_frame + 0)) = -1;
                                        if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, v6, v1) == 1) {
                                        } else {
                                            {
                                                u8 local_200_13[256];
                                                {
                                                    u8 local_100_14[256];
                                                    fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_13, (u32)local_100_14);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 459, (u32)g_009c75ac);
                                                }
                                            }
                                            goto L69_l;
                                        }
                                    } else {
                                        {
                                            u8 local_200_15[256];
                                            {
                                                u8 local_100_16[256];
                                                fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_15, (u32)local_100_16);
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_15, (u32)local_100_16, 447, (u32)g_009c75e4);
                                            }
                                        }
                                        goto L69_l;
                                    }
                                } else {
                                    {
                                        u8 local_200_17[256];
                                        {
                                            u8 local_100_18[256];
                                            fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_17, (u32)local_100_18);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_17, (u32)local_100_18, 439, (u32)g_009c7614);
                                        }
                                    }
                                    goto L69_l;
                                }
                            } else {
                                fn_00946a22(v1, 0, 2);
                                v5 = fn_00946aae(v1);
                                v4 = *(s32 *)(self + 4);
                                *&(*(s32 *)(whole_frame + 4)) = v5;
                                *&(*(s32 *)(whole_frame + 0)) = -1;
                                v3 = fn_00945ce6(v2, v4, 1, v1);
                                if (v3 == 1) {
                                    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, v3, v1) == 1) {
                                        fn_00946a22(v1, *(s32 *)a2 + *(s32 *)(self + 4), 0);
                                        if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1) == 1) {
                                            *(s32 *)a2 = *&(*(s32 *)(whole_frame + 4));
                                        } else {
                                            {
                                                u8 local_200_19[256];
                                                {
                                                    u8 local_100_20[256];
                                                    fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_19, (u32)local_100_20);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_19, (u32)local_100_20, 493, (u32)g_009c756c);
                                                }
                                            }
                                            goto L69_l;
                                        }
                                    } else {
                                        {
                                            u8 local_200_21[256];
                                            {
                                                u8 local_100_22[256];
                                                fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_21, (u32)local_100_22);
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_21, (u32)local_100_22, 483, (u32)g_009c75ac);
                                            }
                                        }
                                        goto L69_l;
                                    }
                                } else {
                                    {
                                        u8 local_200_23[256];
                                        {
                                            u8 local_100_24[256];
                                            fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_23, (u32)local_100_24);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_23, (u32)local_100_24, 476, (u32)g_009c75e4);
                                        }
                                    }
                                    goto L69_l;
                                }
                            }
                            v2 = ((T *)a3)->fn_0068d1b0();
                            if (v2 == 0) {
                                break;
                            }
                        } else {
                            {
                                u8 local_200_25[256];
                                {
                                    u8 local_100_26[256];
                                    fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_25, (u32)local_100_26);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_25, (u32)local_100_26, 428, (u32)g_009c764c);
                                }
                            }
                            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7970);
                            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c78b0, (u32)g_00ae24d0);
                            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                            fn_00945a09(v1);
                            return;
                        }
                    } else {
                        {
                            u8 local_200_27[256];
                            {
                                u8 local_100_28[256];
                                fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_27, (u32)local_100_28);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_27, (u32)local_100_28, 419, (u32)g_009c7788);
                            }
                        }
                        goto L47_l;
                    }
                }
            }
        }
        fn_00945a09(v1);
        return;
    L47_l:;
        ;
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return;
    L69_l:;
        ;
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        fn_00945a09(v1);
    }
}
