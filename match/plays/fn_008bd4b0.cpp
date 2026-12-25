#include "match.h"

extern "C" u8 g_009a8120[];
extern "C" u8 g_009af828[];
extern "C" u8 g_009af90c[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8e0d4[];
extern "C" u8 g_00a8e0e4[];
extern "C" u8 g_00a8e120[];
extern "C" u8 g_00a8e158[];
extern "C" u8 g_00a8e198[];
extern "C" u8 g_00a8e1e4[];
extern "C" u8 g_00a8e230[];
extern "C" u8 g_00a8e278[];
extern "C" u8 g_00a8e2bc[];
extern "C" u8 g_00a8e308[];
extern "C" u8 g_00a8e35c[];
extern "C" u8 g_00a8e3a0[];
extern "C" u8 g_00a8e3ec[];
extern "C" u8 g_00a8e434[];
extern "C" u8 g_00a8e47c[];
extern "C" u8 g_00a8e4d0[];
extern "C" u8 g_00a8e524[];
extern "C" u8 g_00a8e564[];
extern "C" u8 g_00a8e5a8[];
extern "C" u8 g_00a8e5f8[];
extern "C" u8 g_00a8e63c[];
extern "C" u8 g_00a8e688[];
extern "C" u8 g_00a8e6d0[];
extern "C" u8 g_00a8e710[];
extern "C" u8 g_00a8e750[];
extern "C" u8 g_00a8e790[];
extern "C" u8 g_00a8e7dc[];
extern "C" u8 g_00a8e82c[];
extern "C" u8 g_00a8e878[];
extern "C" u8 g_00a8e8c0[];
extern "C" u8 g_00a8e904[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s64 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s64 fn_0068d1b0();
    void fn_0083b370(s32);
    void fn_008bd4b0(s32);
    s64 fn_008e5b30(s32);
};

void T::fn_008bd4b0(s32 a1)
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s64 v25;
    s32 v26;
    s32 v27;
    s64 v28;
    s32 v29;
    s64 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    v42 = fn_009326e0(a1, (u32)g_00a8e0d4, 1, 22, 4);
    *&(*(s32 *)(whole_frame + 0)) = v42;
    if (v42 == 0) {
        {

            {

                fn_00944cff((u32)g_00a8d514, v42, v42, (u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)(*(u8 (*)[256])(whole_frame + 8)));
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)(*(u8 (*)[256])(whole_frame + 8)), 838, (u32)g_00a8e904);
            }
        }
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af90c);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af828, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return;
    }
    v36 = self + 4;
    v43 = *(s32 *)(self + 4) - 1;
    if (v43 >= 0) {
        v44 = *(s32 *)self + v43 * 4;
        do {
            if (*(s32 *)v44 != 0) {
                *(s32 *)v36 = v43 + 1;
                break;
            }
            v43 = v43 - 1;
            v44 = v44 - 4;
        } while (v43 >= 0);
    }
    if ((s32)fn_00932e10(v36, 4, 1, v42) != 1) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 858, (u32)g_00a8e8c0);
            }
        }
    } else {
        v40 = *(s32 *)v36;
        v39 = self + 8;
        *(s32 *)v39 = 0;
        if (v40 > 0) {
            v41 = *(s32 *)self;
            do {
                if (*(s32 *)v41 != 0) {
                    *(s32 *)v39 += 1;
                }
                v41 = v41 + 4;
                v40 = v40 - 1;
            } while (v40 != 0);
        }
        if ((s32)fn_00932e10(v39, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
            {
                u8 local_200_3[256];
                {
                    u8 local_100_4[256];
                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_3, (u32)local_100_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 874, (u32)g_00a8e878);
                }
            }
        } else {
            for (v37 = 0; v37 < *(s32 *)v36; v37 = v37 + 1) {
                v38 = *(s32 *)(*(s32 *)self + v37 * 4);
                if (v38 != 0) {
                    ((T *)v38)->fn_008e5b30(*&(*(s32 *)(whole_frame + 0)));
                }
            }
            v31 = self + 16;
            v34 = *(s32 *)(self + 16) - 1;
            if (v34 >= 0) {
                v35 = *(s32 *)(self + 12) + v34 * 4;
                do {
                    if (*(s32 *)v35 != 0) {
                        *(s32 *)v31 = v34 + 1;
                        break;
                    }
                    v34 = v34 - 1;
                    v35 = v35 - 4;
                } while (v34 >= 0);
            }
            if ((s32)fn_00932e10(v31, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                {
                    u8 local_200_5[256];
                    {
                        u8 local_100_6[256];
                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_5, (u32)local_100_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 906, (u32)g_00a8e82c);
                    }
                }
                goto L19_l;
            }
            v30 = fn_00932e10(self + 20, 4, 1, *&(*(s32 *)(whole_frame + 0)));
            v29 = (s32)(v30 >> 32);
            if ((s32)v30 != 1) {
                {
                    u8 local_200_7[256];
                    {
                        u8 local_100_8[256];
                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_7, (u32)local_100_8);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 914, (u32)g_00a8e7dc);
                    }
                }
            } else {
                for (v32 = 0; v32 < *(s32 *)v31; v32 = v32 + 1) {
                    v33 = *(s32 *)(*(s32 *)(self + 12) + v32 * 4);
                    if (v33 != 0) {
                        v29 = (s32)(((T *)v33)->fn_008e5b30(*&(*(s32 *)(whole_frame + 0))) >> 32);
                    }
                }
                v22 = 0;
                while (1) {
                    v23 = 0;
                    while (v23 < 3) {
                        v27 = (v23 + v22) * 14 + self;
                        v26 = v27 + 24;
                        *&(*(s32 *)(whole_frame + 4)) = (u16)*(s16 *)(v27 + 24);
                        if ((s32)fn_00932e10((u32)&(*(s32 *)(whole_frame + 4)), 2, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                            {
                                u8 local_200_9[256];
                                {
                                    u8 local_100_10[256];
                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_9, (u32)local_100_10);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 947, (u32)g_00a8e750);
                                }
                            }
                            goto L131_l;
                        }
                        *(s32 *)(v26 + 10) = *(s32 *)(v26 + 2);
                        v28 = ((T *)v26)->fn_0068d1b0();
                        v24 = (s32)v28;
                        v29 = (s32)(v28 >> 32);
                        if (v24 != 0) {
                            do {
                                fn_00932e10(v24, 4, 1, *&(*(s32 *)(whole_frame + 0)));
                                v25 = ((T *)v26)->fn_0068d1b0();
                                v24 = (s32)v25;
                                v29 = (s32)(v25 >> 32);
                            } while (v24 != 0);
                        }
                        v23 = v23 + 1;
                    }
                    v22 = v22 + 3;
                    if (v22 >= 150) {
                        break;
                    }
                    continue;
                L131_l:;
                    ;
                    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af90c);
                    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af828, (u32)g_00ae24d0);
                    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                    fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                    return;
                }
                if ((s32)fn_00932e10(self + 2124, 1, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                    {
                        u8 local_200_11[256];
                        {
                            u8 local_100_12[256];
                            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_11, (u32)local_100_12);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 964, (u32)g_00a8e790);
                        }
                    }
                    goto L19_l;
                }
                if ((s32)fn_00932e10(self + 2125, 8, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                    {
                        u8 local_200_13[256];
                        {
                            u8 local_100_14[256];
                            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_13, (u32)local_100_14);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 972, (u32)g_00a8e710);
                        }
                    }
                } else {
                    if ((s32)fn_00932e10(self + 2133, 1, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                        {
                            u8 local_200_15[256];
                            {
                                u8 local_100_16[256];
                                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_15, (u32)local_100_16);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_15, (u32)local_100_16, 980, (u32)g_00a8e6d0);
                            }
                        }
                        goto L131_l;
                    }
                    ((T *)*(s32 *)(self + 2134))->fn_0083b370(*&(*(s32 *)(whole_frame + 0)));
                    if ((s32)fn_00932e10(self + 2138, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                        {
                            u8 local_200_17[256];
                            {
                                u8 local_100_18[256];
                                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_17, (u32)local_100_18);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_17, (u32)local_100_18, 991, (u32)g_00a8e688);
                            }
                        }
                    } else {
                        v20 = self + 2154;
                        if ((s32)fn_00932e10(v20, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                            {
                                u8 local_200_19[256];
                                {
                                    u8 local_100_20[256];
                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_19, (u32)local_100_20);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_19, (u32)local_100_20, 999, (u32)g_00a8e63c);
                                }
                            }
                        } else {
                            v21 = fn_00932e10(*(s32 *)(self + 2146), 37, *(s32 *)v20, *&(*(s32 *)(whole_frame + 0)));
                            if (v21 != *(s32 *)v20) {
                                {
                                    u8 local_200_21[256];
                                    {
                                        u8 local_100_22[256];
                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_21, (u32)local_100_22);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_21, (u32)local_100_22, 1008, (u32)g_00a8e5f8);
                                    }
                                }
                                goto L19_l;
                            }
                            v18 = self + 2344;
                            if ((s32)fn_00932e10(v18, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                {
                                    u8 local_200_23[256];
                                    {
                                        u8 local_100_24[256];
                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_23, (u32)local_100_24);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_23, (u32)local_100_24, 1016, (u32)g_00a8e5a8);
                                    }
                                }
                                goto L19_l;
                            }
                            v19 = fn_00932e10(*(s32 *)(self + 2336), 12, *(s32 *)v18, *&(*(s32 *)(whole_frame + 0)));
                            if (v19 != *(s32 *)v18) {
                                {
                                    u8 local_200_25[256];
                                    {
                                        u8 local_100_26[256];
                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_25, (u32)local_100_26);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_25, (u32)local_100_26, 1025, (u32)g_00a8e564);
                                    }
                                }
                                goto L131_l;
                            }
                            v17 = fn_00932e10(*(s32 *)(self + 2158), 8, *(s32 *)g_00ae2364, *&(*(s32 *)(whole_frame + 0)));
                            if (v17 != *(s32 *)g_00ae2364) {
                                {
                                    u8 local_200_27[256];
                                    {
                                        u8 local_100_28[256];
                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_27, (u32)local_100_28);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_27, (u32)local_100_28, 1033, (u32)g_00a8e524);
                                    }
                                }
                            } else {
                                v16 = self + 2162;
                                *&(*(s32 *)(whole_frame + 4)) = (u16)*(s16 *)(self + 2162);
                                if ((s32)fn_00932e10((u32)&(*(s32 *)(whole_frame + 4)), 2, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                    {
                                        u8 local_200_29[256];
                                        {
                                            u8 local_100_30[256];
                                            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_29, (u32)local_100_30);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_29, (u32)local_100_30, 1042, (u32)g_00a8e4d0);
                                        }
                                    }
                                    goto L19_l;
                                }
                                *(s32 *)(v16 + 10) = *(s32 *)(v16 + 2);
                                v15 = ((T *)v16)->fn_0068d1b0();
                                if (v15 != 0) {
                                    do {
                                        if ((s32)fn_00932e10(v15, 13, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                            {
                                                u8 local_200_31[256];
                                                {
                                                    u8 local_100_32[256];
                                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_31, (u32)local_100_32);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_31, (u32)local_100_32, 1055, (u32)g_00a8e434);
                                                }
                                            }
                                            goto L131_l;
                                        }
                                        v15 = ((T *)v16)->fn_0068d1b0();
                                    } while (v15 != 0);
                                }
                                v13 = self + 2184;
                                if ((s32)fn_00932e10(v13, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                    {
                                        u8 local_200_33[256];
                                        {
                                            u8 local_100_34[256];
                                            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_33, (u32)local_100_34);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_33, (u32)local_100_34, 1064, (u32)g_00a8e47c);
                                        }
                                    }
                                    goto L131_l;
                                }
                                v14 = fn_00932e10(*(s32 *)(self + 2176), 13, *(s32 *)v13, *&(*(s32 *)(whole_frame + 0)));
                                if (v14 != *(s32 *)v13) {
                                    {
                                        u8 local_200_35[256];
                                        {
                                            u8 local_100_36[256];
                                            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_35, (u32)local_100_36);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_35, (u32)local_100_36, 1073, (u32)g_00a8e3ec);
                                        }
                                    }
                                } else {
                                    v11 = self + 2196;
                                    if ((s32)fn_00932e10(v11, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                        {
                                            u8 local_200_37[256];
                                            {
                                                u8 local_100_38[256];
                                                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_37, (u32)local_100_38);
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_37, (u32)local_100_38, 1081, (u32)g_00a8e3a0);
                                            }
                                        }
                                    } else {
                                        v12 = fn_00932e10(*(s32 *)(self + 2188), 13, *(s32 *)v11, *&(*(s32 *)(whole_frame + 0)));
                                        if (v12 != *(s32 *)v11) {
                                            {
                                                u8 local_200_39[256];
                                                {
                                                    u8 local_100_40[256];
                                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_39, (u32)local_100_40);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_39, (u32)local_100_40, 1090, (u32)g_00a8e35c);
                                                }
                                            }
                                            goto L19_l;
                                        }
                                        v9 = self + 2208;
                                        if ((s32)fn_00932e10(v9, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                            {
                                                u8 local_200_41[256];
                                                {
                                                    u8 local_100_42[256];
                                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_41, (u32)local_100_42);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_41, (u32)local_100_42, 1098, (u32)g_00a8e308);
                                                }
                                            }
                                            goto L19_l;
                                        }
                                        v10 = fn_00932e10(*(s32 *)(self + 2200), 13, *(s32 *)v9, *&(*(s32 *)(whole_frame + 0)));
                                        if (v10 != *(s32 *)v9) {
                                            {
                                                u8 local_200_43[256];
                                                {
                                                    u8 local_100_44[256];
                                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_43, (u32)local_100_44);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_43, (u32)local_100_44, 1107, (u32)g_00a8e2bc);
                                                }
                                            }
                                            goto L131_l;
                                        }
                                        v8 = fn_00932e10(*(s32 *)(self + 2332), 16, *(s32 *)g_00ae235c, *&(*(s32 *)(whole_frame + 0)));
                                        if (v8 != *(s32 *)g_00ae235c) {
                                            {
                                                u8 local_200_45[256];
                                                {
                                                    u8 local_100_46[256];
                                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_45, (u32)local_100_46);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_45, (u32)local_100_46, 1115, (u32)g_00a8e278);
                                                }
                                            }
                                        } else {
                                            v7 = self + 2348;
                                            *&(*(s32 *)(whole_frame + 4)) = (u16)*(s16 *)(self + 2348);
                                            if ((s32)fn_00932e10((u32)&(*(s32 *)(whole_frame + 4)), 2, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                                {
                                                    u8 local_200_47[256];
                                                    {
                                                        u8 local_100_48[256];
                                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_47, (u32)local_100_48);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_47, (u32)local_100_48, 1124, (u32)g_00a8e230);
                                                    }
                                                }
                                                goto L19_l;
                                            }
                                            *(s32 *)(v7 + 10) = *(s32 *)(v7 + 2);
                                            v6 = ((T *)v7)->fn_0068d1b0();
                                            if (v6 != 0) {
                                                do {
                                                    if ((s32)fn_00932e10(v6, 9, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                                        {
                                                            u8 local_200_49[256];
                                                            {
                                                                u8 local_100_50[256];
                                                                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_49, (u32)local_100_50);
                                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_49, (u32)local_100_50, 1136, (u32)g_00a8e198);
                                                            }
                                                        }
                                                        goto L131_l;
                                                    }
                                                    v6 = ((T *)v7)->fn_0068d1b0();
                                                } while (v6 != 0);
                                            }
                                            v4 = self + 2366;
                                            if ((s32)fn_00932e10(v4, 4, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                                {
                                                    u8 local_200_51[256];
                                                    {
                                                        u8 local_100_52[256];
                                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_51, (u32)local_100_52);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_51, (u32)local_100_52, 1145, (u32)g_00a8e1e4);
                                                    }
                                                }
                                                goto L131_l;
                                            }
                                            v5 = fn_00932e10(*(s32 *)(self + 2362), 14, *(s32 *)v4, *&(*(s32 *)(whole_frame + 0)));
                                            if (v5 != *(s32 *)v4) {
                                                {
                                                    u8 local_200_53[256];
                                                    {
                                                        u8 local_100_54[256];
                                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_53, (u32)local_100_54);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_53, (u32)local_100_54, 1154, (u32)g_00a8e158);
                                                    }
                                                }
                                                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af90c);
                                                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af828, (u32)g_00ae24d0);
                                                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                                                return;
                                            }
                                            v3 = *(s32 *)(self + 2374);
                                            if (v3 != 0) {
                                                *&(*(s32 *)(whole_frame + 4)) = (u16)*(s16 *)v3;
                                            } else {
                                                *&(*(s32 *)(whole_frame + 4)) = 0;
                                            }
                                            if ((s32)fn_00932e10((u32)&(*(s32 *)(whole_frame + 4)), 2, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                                {
                                                    u8 local_200_55[256];
                                                    {
                                                        u8 local_100_56[256];
                                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_55, (u32)local_100_56);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_55, (u32)local_100_56, 1163, (u32)g_00a8e120);
                                                    }
                                                }
                                                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af90c);
                                                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af828, (u32)g_00ae24d0);
                                                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                                                fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                                                return;
                                            }
                                            v2 = *(s32 *)(self + 2374);
                                            if (v2 != 0) {
                                                *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
                                                v1 = ((T *)*(s32 *)(self + 2374))->fn_0068d1b0();
                                                if (v1 != 0) {
                                                    do {
                                                        if ((s32)fn_00932e10(v1, 80, 1, *&(*(s32 *)(whole_frame + 0))) != 1) {
                                                            {
                                                                u8 local_200_57[256];
                                                                {
                                                                    u8 local_100_58[256];
                                                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_200_57, (u32)local_100_58);
                                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_57, (u32)local_100_58, 1178, (u32)g_00a8e0e4);
                                                                }
                                                            }
                                                            goto L131_l;
                                                        }
                                                        v1 = ((T *)*(s32 *)(self + 2374))->fn_0068d1b0();
                                                    } while (v1 != 0);
                                                }
                                            }
                                            fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af90c);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af828, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
        return;
    }
L19_l:;
    ;
    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af90c);
    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af828, (u32)g_00ae24d0);
    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
    fn_00932b00((u32)&(*(s32 *)(whole_frame + 0)));
}
