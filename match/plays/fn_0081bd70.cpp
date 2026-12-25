#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_00a5aab8[];
extern "C" u8 g_00a7f710[];
extern "C" u8 g_00a7fc84[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80204[];
extern "C" u8 g_00a80230[];
extern "C" u8 g_00a80244[];
extern "C" u8 g_00a80258[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a802a8[];
extern "C" u8 g_00a802c0[];
extern "C" u8 g_00a8030c[];
extern "C" u8 g_00a80340[];
extern "C" u8 g_00a80350[];
extern "C" u8 g_00a80398[];
extern "C" u8 g_00a803a4[];
extern "C" u8 g_00a803b4[];
extern "C" u8 g_00a803bc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c98[];
extern "C" s32 g_00ae3138;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31a8;
extern "C" s16 g_00aebdcc;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" s32 g_00b77c84;
extern "C" s16 g_00dd6bde;
extern "C" s32 g_00dd6be0;
extern "C" s32 g_00dd6be4;
extern "C" u8 g_00dd6f9c[];
extern "C" u8 g_00dd70a8[];
extern "C" s32 g_00dd7118;
extern "C" s32 g_00dd7124;
extern "C" s32 g_00dd7128;
extern "C" s32 g_00dd7130;
extern "C" s32 g_00dd7134;
extern "C" s32 g_00dd7138;
extern "C" u8 g_00de1f64[];
s32 fn_004c0aa0(s32, s32, s32);
s32 fn_004c0b50(s32);
void fn_004c0c10(s32);
void fn_004e5920();
void fn_005134c0();
void fn_0058f500(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_0081ce00();
void fn_0081fea0();
void fn_00820d40();
void fn_00823890(s32);
void fn_00826a60(s32);
void fn_00826ce0(s32);
s32 fn_00827110(s32, s32);
s32 fn_0082a9c0(s32);
s32 fn_008387e0();
s32 fn_00838d10(s32);
void fn_0090bb70(s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090c120(s32);
s32 fn_0090cba0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_0094643a(s32);
extern "C" s32 fn_00947120(s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
void fn_0081edd0();
void fn_0081ef70();
void fn_0081ff10();
void fn_00820950();
void fn_00825d10();
void fn_00826690();
void fn_00826aa0();
void fn_00826c20();
void fn_00826d20();
void fn_00826e60();
void fn_00838e10();
void fn_00839290();
struct T {
    void fn_005d8480();
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_007ff500(s32, s32);
    void fn_007ff5f0();
};

s32 fn_0081bd70(s32 a1)
{
    u8 whole_frame[3848];










    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s16 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s16 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s16 v35;
    s32 v36;
    s32 v37;
    s16 v38;
    s32 v39;
    s16 v40;
    s32 v41;
    s32 v42;
    s16 v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s8 v59;
    s32 v60;
    s32 v61;
    s8 v62;
    s32 v63;
    s8 v64;
    s8 v65;
    v53 = 0;
    if (((T *)(u32)g_00b74450)->fn_007ff010(0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
        fn_00823890(0);
        return -4;
    }
    v61 = fn_00945a60((u32)g_00ae2c98, (u32)g_00a803bc);
    if (v61 != 0) {
        *(s8 *)v61 = 43;
        v65 = 43;
        while (v65 != 0) {
            if (v65 == 32) {
                break;
            }
            v65 = *(s8 *)(v61 + 1);
            v61 = v61 + 1;
        }
        v64 = *(s8 *)v61;
        if (v64 != 0) {
            do {
                if (v64 != 32) {
                    break;
                }
                v64 = *(s8 *)(v61 + 1);
                v61 = v61 + 1;
            } while (v64 != 0);
        }
        v59 = *(s8 *)v61;
        if (v59 == 34) {
            v62 = *(s8 *)(v61 + 1);
            v61 = v61 + 1;
            v63 = v61 + 1;
            *&(*(s8 *)(whole_frame + 4)) = v62;
            v58 = (u32)(*(u8 (*)[255])(whole_frame + 5));
            if (v62 != 0) {
                while (1) {
                    if (v62 != 34) {
                        v62 = *(s8 *)v63;
                        *(s8 *)v58 = v62;
                        v58 = v58 + 1;
                        v63 = v63 + 1;
                        if (v62 == 0) {
                            goto L19_l;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                goto L19_l;
            }
        } else {
            v60 = v61 + 1;
            *&(*(s8 *)(whole_frame + 4)) = v59;
            v58 = (u32)(*(u8 (*)[255])(whole_frame + 5));
            if (v59 != 0) {
                while (1) {
                    if (v59 != 32) {
                        v59 = *(s8 *)v60;
                        *(s8 *)v58 = v59;
                        v58 = v58 + 1;
                        v60 = v60 + 1;
                        if (v59 == 0) {
                            goto L19_l;
                        }
                    } else {
                        break;
                    }
                }
            } else {
                goto L19_l;
            }
        }
        *(s8 *)(v58 - 1) = 0;
    L19_l:;
        ;
        {

            fn_00944cff((u32)&(*(s8 *)(whole_frame + 4)), 0, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 772)));
            if (fn_00945a60((u32)(*(u8 (*)[256])(whole_frame + 772)), (u32)g_00a5aab8) != 0) {
                v57 = 5;
            } else if (fn_00945a60((u32)(*(u8 (*)[256])(whole_frame + 772)), (u32)g_00a803b4) != 0) {
                v57 = 4;
            } else {
                goto L43_l;
            }
        }
        g_00dd6be0 = 0;
        ((T *)g_00ae3138)->fn_005d8480();
        g_00dd6be4 = 0;
        if ((s16)v57 == 4) {
            g_00dd7124 = 1;
        } else {
            fn_00944cff((u32)&(*(s8 *)(whole_frame + 4)), 0, 0, g_00ae3138 + 275, 0);
            g_00dd7128 = 1;
        }
        if (fn_0082a9c0((u32)&(*(s8 *)(whole_frame + 4))) == 0) {
            if (g_00dd7134 != 0) {
                if (g_00dd7124 != 0) {
                    fn_00826a60(0);
                    return -4;
                }
                fn_00826a60(1);
                return -4;
            }
            if (g_00dd7138 != 0) {
                if (g_00dd7124 != 0) {
                    fn_00826ce0(0);
                    return -4;
                }
                fn_00826ce0(1);
                return -4;
            }
            {

                {

                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 1304)), (u32)(*(u8 (*)[256])(whole_frame + 1820)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 1304)), (u32)(*(u8 (*)[256])(whole_frame + 1820)), 0x1b71);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        ((T *)g_00ae3138)->fn_005d8480();
        if ((s16)v57 == 4) {
            g_00dd7130 = 0;
        }
        if (fn_00838d10(0) == 0) {
            fn_0081fea0();
            fn_00820d40();
            return -4;
        }
        if (fn_008387e0() != 0) {
            fn_0081fea0();
            return -4;
        }
        return -5;
    }
L43_l:;
    ;
    if (fn_0090c120((u32)g_00a803a4) != 0) {
        if ((u32)g_00a803a4 == 0) {
            {
                u8 local_9f0_1[256];
                {
                    u8 local_7ec_2[256];
                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_7ec_2, (u32)local_9f0_1);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_7ec_2, (u32)local_9f0_1, 0x1baa);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        } else {
            v55 = fn_00945b00((u32)g_00a803a4, (u32)g_009899fc);
            if (v55 == 0) {
                {
                    u8 local_c04_3[256];
                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 2592)), (u32)local_c04_3);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 2592)), (u32)local_c04_3, 0x1bb2);
                }
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            } else {
                if (fn_0090cba0(v55, (u32)(*(u8 (*)[11])(whole_frame + 2848))) != 0) {
                    v54 = 1;
                    do {
                        fn_0090bb70((u32)(*(u8 (*)[11])(whole_frame + 2848)));
                        if (fn_00947120((u32)(*(u8 (*)[11])(whole_frame + 2848)), (u32)g_00a80398, 11) == 0) {
                            if (fn_004c0aa0((u32)(*(u8 (*)[989])(whole_frame + 2859)), (u32)(*(u8 (*)[276])(whole_frame + 1028)), v53) == 0) {
                                do {
                                    fn_00944cff((u32)(*(u8 (*)[989])(whole_frame + 2859)), (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 2336)), 0, 0);
                                    fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 2076)), (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 2336)), (u32)((*(u8 (*)[276])(whole_frame + 1028)) + 16), 0);
                                    fn_00944cff((u32)((*(u8 (*)[276])(whole_frame + 1028)) + 16), 0, 0, (u32)&(*(s8 *)(whole_frame + 4)), 0);
                                    fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 1560)), 0, 0, (u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a803b4);
                                    v56 = fn_0090bde0((u32)g_00a80204, (u32)(*(u8 (*)[260])(whole_frame + 1560)));
                                    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1560)), (s8 *)v56);
                                    if (fn_0090c120((u32)(*(u8 (*)[260])(whole_frame + 1560))) == 0 && fn_00827110((u32)(*(u8 (*)[260])(whole_frame + 2076)), (u32)&(*(s8 *)(whole_frame + 4))) == 0) {
                                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a80350, (u32)(*(u8 (*)[260])(whole_frame + 2076)));
                                        v54 = 0;
                                        {

                                            {

                                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 516)));
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 516)), 0x1bdd);
                                            }
                                        }
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                        break;
                                    }
                                } while (fn_004c0b50((u32)(*(u8 (*)[276])(whole_frame + 1028))) == 0);
                                v53 = 0;
                            }
                            fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1028)));
                        }
                    } while (fn_0090cba0(v55, (u32)(*(u8 (*)[11])(whole_frame + 2848))) != 0);
                } else {
                    v54 = 1;
                }
                fn_00945a09(v55);
                if (v54 == v53) {
                    goto L63_l;
                }
                goto L64_l;
            }
        }
        *(s32 *)g_00b67a34 = 0;
    L63_l:;
        ;
        {
            u8 local_e04_4[256];
            {
                u8 local_d04_5[256];
                fn_00944cff((u32)g_00a801dc, v53, v53, (u32)local_d04_5, (u32)local_e04_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_d04_5, (u32)local_e04_4, 888);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v53);
        *(s32 *)g_00b67a34 = v53;
    L64_l:;
        ;
        if (fn_0090c120((u32)g_00a80340) != 0) {
            if (fn_00827110((u32)g_00a80340, v53) == 0) {
                {
                    u8 local_e04_6[256];
                    {
                        u8 local_d04_7[256];
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_00a801dc, v53, v53, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 895);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v53);
                            *(s32 *)g_00b67a34 = v53;
                        }
                        return -5;
                    }
                }
            }
            goto L70_l;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(v53);
    } else {
        if (fn_0090c120((u32)g_00a80340) != 0) {
            if (fn_00827110((u32)g_00a80340, 0) != 0) {
                goto L70_l;
            }
            {
                u8 local_e04_8[256];
                {
                    u8 local_d04_9[256];
                    {
                        u8 file_name_10[256];
                        u8 file_type_11[256];
                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_10, (s32)file_type_11);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_10, file_type_11, 911);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = v53;
                    }
                    return -5;
                }
            }
        }
        if (g_00b77c84 != 0) {
            v46 = g_00dd6be0;
            if (v46 != 4 && v46 != 5) {
                v2 = 0;
            } else {
                v2 = 0;
                g_00dd6be0 = 0;
                ((T *)g_00ae3138)->fn_005d8480();
                v51 = g_00dd6be4;
                g_00dd6be4 = 0;
                if (v51 != 0) {
                    if (v46 == 4) {
                        g_00dd7124 = 1;
                    } else {
                        fn_00944cff(v51, 0, 0, g_00ae3138 + 275, 0);
                        g_00dd7128 = 1;
                    }
                    if (fn_0082a9c0(v51) == 0) {
                        fn_00944c94(v51);
                        if (g_00dd7134 != 0) {
                            if (g_00dd7124 != 0) {
                                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826aa0, (u32)fn_00826c20, g_00dd7118, 0, 0) != 0) {
                                    ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                                    return -4;
                                }
                                goto L107_l;
                            }
                            v52 = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826aa0, (u32)fn_00826c20, g_00dd7118, 0, 0);
                        } else if (g_00dd7138 != 0) {
                            if (g_00dd7124 != 0) {
                                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826d20, (u32)fn_00826e60, g_00dd7118, 0, 0) != 0) {
                                    ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                                    return -4;
                                }
                                goto L107_l;
                            }
                            v52 = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826d20, (u32)fn_00826e60, g_00dd7118, 0, 0);
                        } else {
                            {
                                u8 local_e04_12[256];
                                {
                                    u8 local_d04_13[256];
                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_d04_13, (u32)local_e04_12);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_d04_13, (u32)local_e04_12, 1044);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                        if (v52 != 0) {
                            ((T *)(u32)g_00b74450)->fn_007ff270(0, 1, 0);
                            return -4;
                        }
                        goto L107_l;
                    }
                    fn_00944c94(v51);
                    ((T *)g_00ae3138)->fn_005d8480();
                    if (v46 == 4) {
                        g_00dd7130 = 0;
                    }
                    v50 = *(s32 *)g_00ae23bc;
                    if (v50 == 0) {
                        {
                            u8 local_e04_14[256];
                            {
                                u8 local_d04_15[256];
                                fn_00944cff((u32)g_00a801dc, 0, 0, (u32)local_d04_15, (u32)local_e04_14);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_d04_15, (u32)local_e04_14, 0x39d8);
                            }
                        }
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    } else {
                        v49 = v50 + *(s32 *)g_00ae2364 * 110 - 15;
                        v47 = 0;
                        v48 = 16;
                        do {
                            if (*(s8 *)v49 == 1) {
                                v47 = v47 + 1;
                            }
                            v49 = v49 - 110;
                            v48 = v48 - 1;
                        } while (v48 != 0);
                        if (v47 != 0) {
                            if (fn_008387e0() != 0) {
                                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081ff10, (u32)fn_00820950, 0, 0, 0) != 0) {
                                    ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
                                    return -4;
                                }
                                goto L107_l;
                            }
                            goto L70_l;
                        }
                    }
                    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081ff10, (u32)fn_00820950, 0, 0, 0) != 0) {
                        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
                        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
                        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
                        ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
                    }
                    fn_00820d40();
                    return -4;
                }
            }
            if (v46 == 6) {
                g_00dd6be0 = v2;
                ((T *)g_00ae3138)->fn_005d8480();
                v42 = g_00dd6be4;
                if (v42 != v2) {
                    g_00dd6be4 = v2;
                    if (fn_0094643a(v42) != 0) {
                        fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
                        v43 = g_00aebdcc;
                        v44 = g_00ae3184;
                        v45 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8030c, v42);
                        {
                            u8 local_c04_16[256];
                            fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)local_c04_16, (u32)g_00a7f710), v45, v2, v44, v43, v2);
                        }
                        fn_00944c94(v42);
                        return -4;
                    }
                    fn_00944c94(v42);
                }
                g_00dd6be4 = v2;
                goto L139_l;
            }
            goto L139_l;
        }
        v2 = 0;
        goto L139_l;
    L107_l:;
        ;
        return -4;
    L139_l:;
        ;
        v41 = row_first((u32)g_00b74450, (s16)a1);
        v40 = v41;
        if ((s16)v41 == (s16)v2) {
            v40 = g_00dd6bde;
        }
        if (v40 == 1) {
            fn_0081ce00();
            return -4;
        }
        v39 = row_first((u32)g_00b74450, (s16)a1);
        v38 = v39;
        if ((s16)v39 == (s16)v2) {
            v38 = g_00dd6bde;
        }
        if (v38 == 2) {
            v37 = fn_0090bde0((u32)g_00a80204, (u32)g_00ad9c64);
            v34 = g_00ae31a8;
            strcpy((s8 *)g_00dd6f9c, (s8 *)v37);
            v35 = g_00ae3184;
            {
                u8 local_c04_17[256];
                v36 = fn_0066f4e0((u32)local_c04_17, (u32)g_00a7fc84);
            }
            fn_0058f500(fn_0066f4e0((u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a80258), v36, v2, (u32)g_00dd6f9c, (u32)g_00a803b4, v2, (u32)fn_00839290, v35, v34, 4, v2, 1, v2, 1);
            return -4;
        }
        v23 = row_first((u32)g_00b74450, (s16)a1);
        v22 = v23;
        if ((s16)v23 == (s16)v2) {
            v22 = g_00dd6bde;
        }
        if (v22 == 3) {
            v28 = g_00ae31a8;
            v31 = g_00ae3138;
            v29 = g_00ae3184;
            v30 = v31 + 275;
            v32 = v31 + 15;
            v33 = fn_0066f4e0((u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a7fc84);
            {
                u8 local_c04_18[256];
                fn_0058f500(fn_0066f4e0((u32)local_c04_18, (u32)g_00a80244), v33, v2, v32, (u32)g_00a5aab8, v30, (u32)fn_00838e10, v29, v28, 5, v2, v2, v2, 1);
            }
            return -4;
        }
        v21 = row_first((u32)g_00b74450, (s16)a1);
        v20 = v21;
        if ((s16)v21 == (s16)v2) {
            v20 = g_00dd6bde;
        }
        if (v20 == 4) {
            v24 = g_00ae31a8;
            v25 = g_00ae3184;
            v26 = g_00ae3138 + 15;
            v27 = fn_0066f4e0((u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a7fc84);
            {
                u8 local_c04_19[256];
                fn_0058f500(fn_0066f4e0((u32)local_c04_19, (u32)g_00a80230), v27, 2, v26, (u32)g_00a5aab8, v2, (u32)fn_00838e10, v25, v24, 6, v2, v2, v2, 1);
            }
            return -4;
        }
        v19 = row_first((u32)g_00b74450, (s16)a1);
        v18 = v19;
        if ((s16)v19 == (s16)v2) {
            v18 = g_00dd6bde;
        }
        if (v18 == 5) {
            if (((T *)(u32)g_00b74450)->fn_007ff500(v2, v2) != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff5f0();
                ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081edd0, (u32)fn_0081ef70, v2, v2, v2);
                return -4;
            }
            fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
            v15 = g_00aebdcc;
            v16 = g_00ae3184;
            v17 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a802c0);
            fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)&(*(s8 *)(whole_frame + 4)), (u32)g_00a802a8), v17, v2, v16, v15, v2);
            return -4;
        }
        v14 = row_first((u32)g_00b74450, (s16)a1);
        v13 = v14;
        if ((s16)v14 == (s16)v2) {
            v13 = g_00dd6bde;
        }
        if (v13 == 6) {
            fn_00823890(1);
            return -4;
        }
        v12 = row_first((u32)g_00b74450, (s16)a1);
        v11 = v12;
        if ((s16)v12 == (s16)v2) {
            v11 = g_00dd6bde;
        }
        if (v11 == 7) {
            if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00825d10, (u32)fn_00826690, v2, v2, v2) != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(v2, v2, v2);
                ((T *)(u32)g_00b74450)->fn_007ff270(1, v2, v2);
                ((T *)(u32)g_00b74450)->fn_007ff270(2, v2, v2);
                return -4;
            }
            goto L107_l;
        }
        v10 = row_first((u32)g_00b74450, (s16)a1);
        v9 = v10;
        if ((s16)v10 == (s16)v2) {
            v9 = g_00dd6bde;
        }
        if (v9 == 8) {
            fn_004e5920();
            return -4;
        }
        v8 = row_first((u32)g_00b74450, (s16)a1);
        v7 = v8;
        if ((s16)v8 == (s16)v2) {
            v7 = g_00dd6bde;
        }
        if (v7 == 9) {
            fn_005134c0();
            return -4;
        }
        v5 = row_first((u32)g_00b74450, (s16)a1);
        v3 = v5;
        if ((s16)v5 == (s16)v2) {
            v3 = g_00dd6bde;
        }
        if (v3 == -3) {
            return 0;
        }
        v1 = fn_007615d0(a1);
        if (v1 == v2) {
            return fn_007643d0(a1);
        }
        return v1;
    }
    *(s32 *)g_00b67a34 = v53;
L70_l:;
    ;
    return -5;
}
