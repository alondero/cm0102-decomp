#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_009b5348[];
extern "C" s32 g_009cd1f8;
extern "C" u8 g_009eb244[];
extern "C" u8 g_009eb290[];
extern "C" s8 g_00a5a390;
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80204[];
extern "C" u8 g_00a803b4[];
extern "C" u8 g_00a81288[];
extern "C" u8 g_00a81298[];
extern "C" u8 g_00a812a4[];
extern "C" u8 g_00a812bc[];
extern "C" u8 g_00a812c0[];
extern "C" u8 g_00a812c4[];
extern "C" u8 g_00a812dc[];
extern "C" u8 g_00a812e8[];
extern "C" u8 g_00a812fc[];
extern "C" u8 g_00a81310[];
extern "C" u8 g_00a81318[];
extern "C" u8 g_00a81320[];
extern "C" u8 g_00a81330[];
extern "C" u8 g_00a81338[];
extern "C" u8 g_00a81340[];
extern "C" u8 g_00a81348[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d00;
extern "C" s32 g_00ae2d04;
extern "C" s32 g_00ae2d08;
extern "C" s32 g_00ae3138;
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b63d68[];
extern "C" u8 g_00b64740[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00dd70a0[];
extern "C" s32 g_00dd7124;
extern "C" s32 g_00dd7130;
extern "C" s32 g_00dd713c;
s32 fn_00524d50(s32, s32);
s32 fn_00535930(s32);
s32 fn_00539c60(s32);
s32 fn_0053a1b0(s32);
s32 fn_0053b900(s32);
s8 fn_00544820(s32);
s32 fn_005454c0(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_00667150();
s32 fn_0066ea50(s32);
void fn_00826f20(s32, s32);
s32 fn_00828110(s32);
void fn_0082e430(s32, s32);
void fn_0082ff40(s32);
s32 fn_00839340(s32, s32);
void fn_0090bb70(s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090cba0(s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
extern "C" s32 fn_00947120(s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_00417c10(s32, s32);
    void fn_0054a130(s32, s32, s32, s32);
    void fn_005d7c60(s32);
    void fn_005d8020(s32);
    void fn_005d8480();
    void fn_005fb810(s32);
    void fn_005fd2f0(s32, s32);
};

u32 fn_00827110(s32 a1, s32 a2)
{
    u8 whole_frame[2048];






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
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    v27 = fn_0090bde0((u32)g_00987da0, (u32)g_00ad9c64);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 12)), (s8 *)v27);
    v26 = fn_0090bde0((u32)g_009b5348, (u32)g_00ad9c64);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 1528)), (s8 *)v26);
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1c13);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v10 = fn_00945b00(a1, (u32)g_009899fc);
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = v10;
    if (v10 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1c1b);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (fn_0090cba0(v10, (u32)(*(u8 (*)[1000])(whole_frame + 528))) != 0) {
        v7 = 0;
        do {
            fn_0090bb70((u32)(*(u8 (*)[1000])(whole_frame + 528)));
            if (*(s8 *)(*(u8 (*)[1000])(whole_frame + 528)) != 0) {
                v24 = (u32)(*(u8 (*)[1000])(whole_frame + 528));
                while (1) {
                    if (*(s8 *)v24 == 32) {
                        strcpy((s8 *)v24, (s8 *)(v24 + 1));
                    }
                    v25 = v24 + 1;
                    if (*(s8 *)(v24 + 1) == 0) {
                        break;
                    }
                    v24 = v25;
                }
            }
            if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a81348, 9) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 9), (u32)g_00a81340) != 0) {
                    ((T *)g_00ae3138)->fn_005d7c60(1);
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 9), (u32)g_00a81338) != 0) {
                    ((T *)g_00ae3138)->fn_005d7c60(2);
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 9), (u32)g_00a81330) != 0) {
                    ((T *)g_00ae3138)->fn_005d7c60(4);
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a81320, 12) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 12), (u32)g_00a81340) != 0) {
                    ((T *)g_00ae3138)->fn_005d7c60(512);
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 12), (u32)g_00a81318) != 0) {
                    ((T *)g_00ae3138)->fn_005d7c60(1024);
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 12), (u32)g_00a81310) != 0) {
                    ((T *)g_00ae3138)->fn_005d7c60(2048);
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812fc, 19) == 0) {
                if (g_00ae23a8 == 0) {
                    if (fn_00524d50((u32)(*(u8 (*)[260])(whole_frame + 1528)), 1) == 0) {
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1c49);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    } else {
                        ((T *)g_00ae3138)->fn_005d8480();
                        v23 = 0;
                        for (v22 = 0; v22 < *(s32 *)g_00ae2350; v22 = v22 + 1) {
                            *(s8 *)(v23 + g_00ae23a8 + 284) = 0;
                            v23 = v23 + 290;
                        }
                        g_00ae2d00 = 0;
                        g_00ae2d04 = 0;
                        g_00ae2d08 = 0;
                        if (fn_00667150() == 0) {
                            {
                                u8 file_name_5[256];
                                u8 file_type_6[256];
                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x1c5d);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                    }
                }
                v18 = (u32)g_00b63d68;
                while (v18 < (s32)(u32)g_00b64740) {
                    v19 = *(s32 *)(v18 - 8);
                    if (v19 != 0 && *(s32 *)v18 != 0 && (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19), fn_005454c0(v19)) != 0 || fn_00839340(v19, (u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19)) != 0)) {
                        v21 = *(s8 *)(v19 + 284);
                        if (v21 == 0) {
                            *(s8 *)(v19 + 284) = (~*(s32 *)(g_00ae3138 + 4) & 2 | 1) * 2;
                            g_00ae2d00 += 1;
                        } else if (v21 == 1) {
                            *(s8 *)(v19 + 284) = (~*(s32 *)(g_00ae3138 + 4) & 2 | v21) * 2;
                        } else {
                            goto L45_l;
                        }
                        g_00ae2d04 += 1;
                    L45_l:;
                        ;
                        v20 = strlen((s8 *)fn_005454c0(v19));
                        if ((fn_00946fa0((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19), fn_005454c0(v19), v20) == 0 || fn_00839340(v19, (u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19)) != 0) && g_00ae2d08 == 0) {
                            g_00ae2d08 = v19;
                        }
                    }
                    v18 = v18 + 72;
                }
                v10 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812e8, 19) == 0) {
                if (g_00ae23a8 == 0) {
                    if (fn_00524d50((u32)(*(u8 (*)[260])(whole_frame + 1528)), 1) == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x1c92);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    } else {
                        ((T *)g_00ae3138)->fn_005d8480();
                        v17 = 0;
                        for (v16 = 0; v16 < *(s32 *)g_00ae2350; v16 = v16 + 1) {
                            *(s8 *)(v17 + g_00ae23a8 + 284) = 0;
                            v17 = v17 + 290;
                        }
                        g_00ae2d00 = 0;
                        g_00ae2d04 = 0;
                        if (fn_00667150() == 0) {
                            {
                                u8 file_name_9[256];
                                u8 file_type_10[256];
                                fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x1ca3);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                        }
                    }
                }
                v13 = (u32)g_00b63d68;
                do {
                    v15 = *(s32 *)(v13 - 8);
                    if (v15 != 0 && *(s32 *)v13 != 0 && (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19), fn_005454c0(v15)) != 0 || fn_00839340(v15, (u32)((*(u8 (*)[1000])(whole_frame + 528)) + 19)) != 0)) {
                        v14 = *(s8 *)(v15 + 284);
                        if (v14 == 0) {
                            *(s8 *)(v15 + 284) = (~*(s32 *)(g_00ae3138 + 4) & 2) * 2 | 1;
                            g_00ae2d00 += 1;
                        } else if (v14 == 2) {
                            *(s8 *)(v15 + 284) = (~*(s32 *)(g_00ae3138 + 4) & v14) * 2 | 1;
                            g_00ae2d04 -= 1;
                        }
                    }
                    v13 = v13 + 72;
                } while (v13 < (s32)(u32)g_00b64740);
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812dc, 9) == 0) {
                v11 = 0;
                v12 = (u32)g_009eb244;
                while (v12 < (s32)(u32)g_009eb290) {
                    if (fn_0066ea50(v11) != 0 && (v12 == (u32)g_009eb244 || g_00ae23a8 == 0 || fn_00535930(v11) != 0) && fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 9), *(s32 *)v12) != 0) {
                        ((T *)g_00ae3138)->fn_005d8020(v11);
                        ((T *)g_00ae3138)->fn_005d8480();
                        break;
                    }
                    v12 = v12 + 4;
                    v11 = v11 + 1;
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812c4, 20) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 20), (u32)g_00a812c0) != 0) {
                    g_00a5a390 = 1;
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 20), (u32)g_00a812bc) != 0) {
                    g_00a5a390 = 0;
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a812a4, 21) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 21), (u32)g_00a812c0) != 0) {
                    g_009cd1f8 = 1;
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 21), (u32)g_00a812bc) != 0) {
                    g_009cd1f8 = 0;
                }
            } else if (fn_00947120((u32)(*(u8 (*)[1000])(whole_frame + 528)), (u32)g_00a81298, 11) == 0) {
                if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 11), (u32)g_00a812c0) != 0) {
                    v7 = 1;
                } else if (fn_00945a60((u32)((*(u8 (*)[1000])(whole_frame + 528)) + 11), (u32)g_00a812bc) != 0) {
                    v7 = 0;
                }
            }
        } while (fn_0090cba0(v10, (u32)(*(u8 (*)[1000])(whole_frame + 528))) != 0);
    } else {
        v7 = 0;
    }
    fn_00945a09(v10);
    if (g_00ae2d00 > 0 && g_00ae2d04 > 0) {
        v9 = g_00ae2d08;
        if (v9 != 0 && (s8)(*(s8 *)(v9 + 284) & 2) != 0) {
            g_00dd7124 = 1;
            g_00dd713c = 1;
            if (fn_00828110(a2 != 0) == 0) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1d11);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            if (a2 != 0) {
                fn_00945b13((u32)(*(u8 (*)[260])(whole_frame + 1788)), 0, fn_0090bde0((u32)g_00a80204, (u32)g_00ad9c64), a2, (u32)g_00a803b4);
                fn_0082e430((u32)(*(u8 (*)[260])(whole_frame + 1788)), 23);
                fn_0082ff40(1);
                return 1;
            }
            strcpy((s8 *)(g_00ae3138 + 275), (s8 *)g_00a81288);
            g_00dd7130 = 1;
            ((T *)(u32)g_00dd70a0)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), (u32)g_00ae2c90);
            if (*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) == 0) {
                v4 = *(s32 *)g_00ae23bc;
                if (v4 == 0) {
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        fn_00944cff((u32)g_00a801dc, 0, 0, (s32)file_name_13, (s32)file_type_14);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x39b3);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    v3 = v4 + *(s32 *)g_00ae2364 * 110 - 110;
                    v8 = 0;
                    while (v8 < 16) {
                        if (*(s8 *)(v3 + 95) == 0) {
                            goto L114_l;
                        }
                        v8 = v8 + 1;
                        v3 = v3 - 110;
                    }
                }
                v3 = 0;
            L114_l:;
                ;
                *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) = v3;
                *(s8 *)*(s32 *)(v3 + 12) = 0;
                ((T *)(v3 + 16))->fn_0054a130(1, 0, 1966, -1);
                *(s16 *)(v3 + 24) = 1966;
                *(s32 *)(v3 + 36) = 0;
                *(s32 *)(v3 + 57) = 0;
                *(s8 *)(v3 + 95) = 1;
                ((T *)g_00b63c98)->fn_005fb810(v3);
                ((T *)g_00b63c98)->fn_005fd2f0(v7, 0);
                while (1) {
                    v2 = fn_0090cfc0(*(s32 *)g_00ae235c);
                    v1 = *(s32 *)g_00ae23b4 + v2 * 581;
                    if (fn_0053b900(v1) == 0) {
                        v6 = *(s32 *)(v1 + 83);
                        if (v6 != 0 && (s8)(*(s8 *)(v6 + 284) & 2) != 0 && fn_00544820(v1) != 0) {
                            break;
                        }
                    }
                }
                v5 = *(s32 *)(v1 + 83);
                *(s32 *)(v3 + 26) = v5;
                *(s32 *)(v3 + 4) = fn_00539c60(v5);
                *(s32 *)(v3 + 8) = fn_0053a1b0(*(s32 *)(v3 + 26));
                fn_00826f20(v3, v1);
                return 1;
            }
            goto L7_l;
        }
        goto L7_l;
    }
    goto L7_l;
L7_l:;
    ;
    return 0;
}
