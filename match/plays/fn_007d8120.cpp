#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_0099c144[];
extern "C" u8 g_0099c1b8[];
extern "C" u8 g_0099c1d4[];
extern "C" u8 g_0099c1f0[];
extern "C" u8 g_0099c20c[];
extern "C" u8 g_0099cae4[];
extern "C" u8 g_009a7d28[];
extern "C" u8 g_009f1308[];
extern "C" u8 g_00a78880[];
extern "C" u8 g_00a78950[];
extern "C" u8 g_00a78a50[];
extern "C" u8 g_00a78a7c[];
extern "C" u8 g_00a78f10[];
extern "C" u8 g_00a78f2c[];
extern "C" u8 g_00a78f40[];
extern "C" u8 g_00a78fa4[];
extern "C" u8 g_00a79008[];
extern "C" u8 g_00a7906c[];
extern "C" u8 g_00a79084[];
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s16 g_00b74362;
extern "C" u8 g_00b74368[];
void fn_004b4850(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_006697c0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009464f0(s32, s32, ...);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_0048d200(s32);
    s32 fn_00549ef0(s32, s32);
    s32 fn_006826d0(s32);
    void fn_006827d0(s32);
};

u32 fn_007d8120(s32 a1, s32 a2)
{
    u8 whole_frame[8408];



































    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    u32 v16;
    s32 v17;
    u32 v18;
    s32 v19;
    u32 v20;
    s32 v21;
    u32 v22;
    s32 v23;
    u32 v24;
    s32 v25;
    u32 v26;
    s32 v27;
    u32 v28;
    s32 v29;
    u32 v30;
    s32 v31;
    u32 v32;
    s32 v33;
    u32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    u32 v38;
    s32 v39;
    u32 v40;
    s8 v41;
    s32 v42;
    u32 v43;
    s32 v44;
    s8 v45;
    s8 v46;
    s8 v47;
    s8 v48;
    s8 v49;
    s16 v50;
    s16 v51;
    s16 v52;
    s16 v53;
    s8 v54;
    s32 v55;
    s8 v56;
    s32 v57;
    v1 = *(s32 *)(g_00adadfc + *(s32 *)a1 * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78a50, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1155);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return 0;
    }
    v56 = -1;
    v54 = 0;
    v54 = 0;
    if (*(s32 *)(v1 + 48) >= -1) {
        v55 = -1;
        do {
            v57 = ((T *)v1)->fn_0048d200(v55);
            if (v57 != 0 && *(s8 *)(v57 + 67) == 2) {
                v54 = v54 + 1;
            }
            v56 = v56 + 1;
            v55 = v56;
        } while (v55 <= *(s32 *)(v1 + 48));
    }
    fn_006697c0(g_00b74362, a1, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200);
    if (v54 > 1) {
        fn_0066f4e0((u32)g_00b74368, (u32)g_00a79084, (u32)(*(u8 (*)[200])(whole_frame + 0)));
    } else {
        fn_0066f4e0((u32)g_00b74368, (u32)g_00a7906c, (u32)(*(u8 (*)[200])(whole_frame + 0)));
    }
    fn_009464f0(a2, (u32)g_00a78950);
    fn_009464f0(a2, (u32)g_0099cae4);
    fn_009464f0(a2, (u32)g_00b74368);
    fn_009464f0(a2, (u32)g_0099cae4);
    fn_009464f0(a2, (u32)g_00a78950);
    fn_009464f0(a2, (u32)g_0099cae4);
    fn_009464f0(a2, (u32)g_0099cae4);
    v4 = 255;
    if (*(s32 *)(v1 + 48) >= -1) {
        v2 = -1;
        do {
            v5 = ((T *)v1)->fn_0048d200(v2);
            if (v5 != 0 && *(s8 *)(v5 + 67) == 2) {
                if (v54 > 1) {
                    v53 = *(s16 *)(v5 + 58);
                    if (v53 != 0) {
                        fn_004b4850((u32)g_00b74368, 200, v53, 0);
                    } else {
                        fn_0066f4e0((u32)g_00b74368, (u32)g_0099c144);
                    }
                    fn_009464f0(a2, (u32)g_00b74368);
                    fn_009464f0(a2, (u32)g_0099cae4);
                    fn_009464f0(a2, (u32)g_0099cae4);
                }
                v52 = *(s16 *)(v5 + 171);
                if ((s8)(v52 & 32) != 0) {
                    fn_0066f4e0((u32)g_00b74368, (u32)g_00a79008);
                } else if ((s8)(v52 & 1) != 0) {
                    fn_0066f4e0((u32)g_00b74368, (u32)g_00a78fa4);
                } else {
                    fn_0066f4e0((u32)g_00b74368, (u32)g_00a78f40);
                }
                fn_009464f0(a2, (u32)g_00b74368);
                fn_009464f0(a2, (u32)g_0099cae4);
                fn_009464f0(a2, (u32)g_00a78a7c);
                fn_009464f0(a2, (u32)g_0099cae4);
                v51 = *(s16 *)(v5 + 182);
                if (v51 != -1) {
                    v50 = *(s16 *)(v5 + 184) + *(s16 *)(v5 + 64);
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 200)) = *(Words2 *)g_00ae2c90;
                    if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 200)), ((T *)(u32)(*(u8 (*)[8])(whole_frame + 208)))->fn_00549ef0(v51, v50)) != 0) {
                        fn_0066f4e0((u32)g_00b74368, (u32)g_00a78f2c);
                        fn_009464f0(a2, (u32)g_00b74368);
                        fn_009464f0(a2, (u32)g_0099cae4);
                        goto L174_l;
                    }
                }
                *(s32 *)(v5 + 173) = 0;
                ((T *)v5)->fn_006827d0(0);
                for (v6 = 0; v6 < *(s16 *)(v5 + 62); v6 = v6 + 1) {
                    v48 = *(s8 *)(v5 + 190);
                    if (v48 == 0 && ((Bits0_1 *)(v5 + 217))->field != 0) {
                        v46 = v6;
                        if (v6 == 1) {
                            goto L49_l;
                        }
                    } else {
                        v46 = v6;
                    }
                    if (v48 <= 0 || v46 != v48) {
                        v49 = *(s8 *)(v5 + 191);
                        if (v49 <= 0 || v46 != v49 + v48) {
                            v47 = *(s8 *)(v5 + 192);
                            if (v47 <= 0 || v46 != *(s16 *)(v5 + 62) - *(s8 *)(v5 + 193) - v47) {
                                v45 = *(s8 *)(v5 + 193);
                                if (v45 <= 0 || v46 != *(s16 *)(v5 + 62) - v45) {
                                    goto L50_l;
                                }
                            }
                        }
                    }
                L49_l:;
                    ;
                    fn_009464f0(a2, (u32)g_00a78a7c);
                    fn_009464f0(a2, (u32)g_0099cae4);
                L50_l:;
                    ;
                    v10 = ((T *)v5)->fn_006826d0(v6);
                    v36 = *(s32 *)v10;
                    *(s8 *)g_00b74368 = 0;
                    v44 = fn_0090c310(*(s8 *)(v10 + 4) + 1, -1);
                    strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 0)), (s8 *)v44);
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) != 0) {
                        v43 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v43 < 4) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v43) = 32;
                                v43 = v43 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v43) = 0;
                            } while (v43 < 4);
                            v42 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 4) = 0;
                            v42 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    } else {
                        v42 = 0;
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v42);
                    strcat((s8 *)g_00b74368, (s8 *)g_009f1308);
                    v41 = *(s8 *)(v10 + 55);
                    if (v41 == 5) {
                        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_00a78f10, (u32)g_00ad9c64);
                    } else if (v41 != 8 && v41 != 6 && v41 != 7) {
                        if (v41 == 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0099c20c, (u32)g_00ad9c64);
                        } else if (v41 != 1 && v41 != 2) {
                            if (v41 == 3) {
                                fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0099c1f0, (u32)g_00ad9c64);
                            } else {
                                *(s8 *)(*(u8 (*)[200])(whole_frame + 0)) = 0;
                            }
                        } else {
                            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0099c1d4, (u32)g_00ad9c64);
                        }
                    } else {
                        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0099c1b8, (u32)g_00ad9c64);
                    }
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) != 0) {
                        v40 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v40 < 2) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v40) = 32;
                                v40 = v40 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v40) = 0;
                            } while (v40 < 2);
                            v39 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 2) = 0;
                            v39 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    } else {
                        v39 = 0;
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v39);
                    strcat((s8 *)g_00b74368, (s8 *)g_009f1308);
                    strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 0)), (s8 *)(v36 + 56));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) != 0) {
                        v38 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v38 < 25) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v38) = 32;
                                v38 = v38 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v38) = 0;
                            } while (v38 < 25);
                            v37 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 25) = 0;
                            v37 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    } else {
                        v37 = 0;
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v37);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    if (*(s8 *)(v1 + 66) == 2) {
                        v35 = *(s32 *)(v36 + 83);
                        if (v35 != 0) {
                            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 0)), (s8 *)(v35 + 83));
                            goto L94_l;
                        }
                    }
                    *(s8 *)(*(u8 (*)[200])(whole_frame + 0)) = 0;
                L94_l:;
                    ;
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) != 0) {
                        v34 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v34 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v34) = 32;
                                v34 = v34 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v34) = 0;
                            } while (v34 < 3);
                            v8 = 0;
                            v33 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v8 = 0;
                            v33 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    } else {
                        v8 = 0;
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_00a78a50, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v33 = 0;
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v33);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s8 *)(v10 + 17));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_9[256];
                            u8 file_type_10[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_9, (s32)file_type_10);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v31 = 0;
                    } else {
                        v32 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v32 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v32) = 32;
                                v32 = v32 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v32) = 0;
                            } while (v32 < 3);
                            v31 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v31 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v31);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s8 *)(v10 + 32));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_11[256];
                            u8 file_type_12[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_11, (s32)file_type_12);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v29 = 0;
                    } else {
                        v30 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v30 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v30) = 32;
                                v30 = v30 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v30) = 0;
                            } while (v30 < 3);
                            v29 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v29 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v29);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s8 *)(v10 + 33));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_13[256];
                            u8 file_type_14[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_13, (s32)file_type_14);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v27 = 0;
                    } else {
                        v28 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v28 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v28) = 32;
                                v28 = v28 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v28) = 0;
                            } while (v28 < 3);
                            v27 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v27 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v27);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s8 *)(v10 + 34));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_15[256];
                            u8 file_type_16[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_15, (s32)file_type_16);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v25 = 0;
                    } else {
                        v26 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v26 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v26) = 32;
                                v26 = v26 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v26) = 0;
                            } while (v26 < 3);
                            v25 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v25 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v25);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s16 *)(v10 + 35));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_17[256];
                            u8 file_type_18[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_17, (s32)file_type_18);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v23 = 0;
                    } else {
                        v24 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v24 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v24) = 32;
                                v24 = v24 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v24) = 0;
                            } while (v24 < 3);
                            v23 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v23 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v23);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s16 *)(v10 + 37));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_19[256];
                            u8 file_type_20[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_19, (s32)file_type_20);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v21 = 0;
                    } else {
                        v22 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v22 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v22) = 32;
                                v22 = v22 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v22) = 0;
                            } while (v22 < 3);
                            v21 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v21 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v21);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s8 *)(v10 + 46));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_21[256];
                            u8 file_type_22[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_21, (s32)file_type_22);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v19 = 0;
                    } else {
                        v20 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v20 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v20) = 32;
                                v20 = v20 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v20) = 0;
                            } while (v20 < 3);
                            v19 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v19 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v19);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s8 *)(v10 + 47));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_23[256];
                            u8 file_type_24[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_23, (s32)file_type_24);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v17 = 0;
                    } else {
                        v18 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v18 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v18) = 32;
                                v18 = v18 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v18) = 0;
                            } while (v18 < 3);
                            v17 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v17 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v17);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s8 *)(v10 + 48));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_25[256];
                            u8 file_type_26[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_25, (s32)file_type_26);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v15 = 0;
                    } else {
                        v16 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v16 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v16) = 32;
                                v16 = v16 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v16) = 0;
                            } while (v16 < 3);
                            v15 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v15 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v15);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s16 *)(v10 + 49));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_27[256];
                            u8 file_type_28[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_27, (s32)file_type_28);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v13 = 0;
                    } else {
                        v14 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v14 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v14) = 32;
                                v14 = v14 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v14) = 0;
                            } while (v14 < 3);
                            v13 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v13 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v13);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s16 *)(v10 + 51));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_29[256];
                            u8 file_type_30[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_29, (s32)file_type_30);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v11 = 0;
                    } else {
                        v12 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v12 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v12) = 32;
                                v12 = v12 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v12) = 0;
                            } while (v12 < 3);
                            v11 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v11 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v11);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_0098806c, *(s16 *)(v10 + 25));
                    if ((u32)(*(u8 (*)[200])(whole_frame + 0)) == 0) {
                        {
                            u8 file_name_31[256];
                            u8 file_type_32[256];
                            fn_00944cff((u32)g_00a78a50, v8, v8, (s32)file_name_31, (s32)file_type_32);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 1600);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v8);
                            *(s32 *)g_00b67a34 = v8;
                        }
                        v7 = 0;
                    } else {
                        v9 = strlen((s8 *)(*(u8 (*)[200])(whole_frame + 0)));
                        if (v9 < 3) {
                            do {
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v9) = 32;
                                v9 = v9 + 1;
                                *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 0)) + v9) = 0;
                            } while (v9 < 3);
                            v7 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        } else {
                            *(s8 *)((*(u8 (*)[200])(whole_frame + 0)) + 3) = 0;
                            v7 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                        }
                    }
                    strcat((s8 *)g_00b74368, (s8 *)v7);
                    strcat((s8 *)g_00b74368, (s8 *)g_00a78880);
                    fn_009464f0(a2, (u32)g_00b74368);
                    fn_009464f0(a2, (u32)g_0099cae4);
                }
            L174_l:;
                ;
                fn_009464f0(a2, (u32)g_0099cae4);
                fn_009464f0(a2, (u32)g_0099cae4);
            }
            v3 = v4 + 1;
            v4 = (u8)v3;
            v2 = v3;
        } while (v2 <= *(s32 *)(v1 + 48));
    }
    fn_009464f0(a2, (u32)g_009a7d28, (u32)g_009f1308);
    return 1;
}
