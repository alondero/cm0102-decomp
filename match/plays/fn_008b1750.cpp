#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 abs(s32);
void fn_005885c0(s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945333(s32, s32, s32, s32);
void fn_008b4e00();
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004cf5f0(s32, s32);
    s8 fn_0062c400(s32);
    s32 fn_0062c660(s32, s32);
    void fn_00867700(s32, s32);
    s32 fn_008b1750(s32, s16);
    void fn_008b2be0(s32, s32);
    s32 fn_008b39f0(s32);
    s16 fn_008b41d0(s32, s32);
    void fn_008b4450(s32, s32);
    s8 fn_008b4770(s32, s32);
    s32 fn_008b4b20(s32, s32);
    s8 fn_008b4f50(s32);
    s32 fn_008b4f60();
};

s32 T::fn_008b1750(s32 a1, s16 a2)
{
    u8 whole_frame[1056];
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
    s8 v13;
    s32 v14;
    u16 v15;
    u16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s32 v29;
    s8 v30;
    s16 v31;
    s8 v32;
    s32 v33;
    s8 v34;
    s32 v35;
    s8 v36;
    s8 v37;
    s8 v38;
    s8 v39;
    s32 v40;
    s8 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s8 v46;
    s32 v47;
    s32 v48;
    s8 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s8 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s8 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s8 v70;
    s32 v71;
    s32 v72;
    s8 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    v50 = 0;
    v67 = 255;
    v40 = 255;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 394);
            v76 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v76;
    }
    v6 = *(s32 *)g_00ae2364;
    if (*(s32 *)a1 < v6) {
        v18 = *(s32 *)(a1 + 97);
        if (v18 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 405);
                v76 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return v76;
        }
        *(s32 *)(*(u8 (*)[8])(whole_frame + 12)) = 0;
        *(s8 *)((*(u8 (*)[8])(whole_frame + 12)) + 4) = 0;
        v17 = *(s32 *)(self + 0x651d) + *(s32 *)v18 * 6;
        v5 = ((T *)self)->fn_008b39f0(a1);
        if (v5 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 419);
                v76 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return v76;
        }
        v3 = v5;
        if ((s8)(*(s8 *)(v17 + 5) & 32) == 0) {
            v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
            *(s32 *)g_00ae1080 = v3;
            if (v3 != 0) {
                v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v3 + 4) * 581;
                if (v3 != 0) {
                    v3 = club_of(a1);
                    if (*(s32 *)(v3 + 207) != 0) {
                        v74 = club_of(a1);
                        v3 = *(s32 *)g_00ae2364 - 16;
                        if (*(s32 *)*(s32 *)(v74 + 207) >= v3) {
                            v64 = club_of(a1);
                            v63 = *(s32 *)(v64 + 207);
                            v41 = 0;
                            *(s8 *)(v17 + 5) = *(s8 *)(v17 + 5) | 32;
                            while (v41 < 10) {
                                v72 = *(s32 *)g_00ae2364 - *(s32 *)v63 - 1;
                                if (v72 < 0 || v72 >= 16) {
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1679);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    v71 = 0;
                                } else {
                                    if (v41 >= 0) {
                                        v73 = v41;
                                        if (v41 < 10) {
                                            goto L31_l;
                                        }
                                    }
                                    v73 = 1;
                                L31_l:;
                                    ;
                                    v71 = v73 * 155 + v72 * 1550 + self + 1085;
                                }
                                if (*(s8 *)(v71 + 21) == 6) {
                                    v40 = (u8)v41;
                                } else {
                                    v69 = *(s32 *)g_00ae2364 - *(s32 *)v63 - 1;
                                    if (v69 < 0 || v69 >= 16) {
                                        {
                                            u8 file_name_7[256];
                                            u8 file_type_8[256];
                                            fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1679);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        v68 = 0;
                                    } else {
                                        if (v41 >= 0) {
                                            v70 = v41;
                                            if (v41 < 10) {
                                                goto L40_l;
                                            }
                                        }
                                        v70 = 1;
                                    L40_l:;
                                        ;
                                        v68 = v70 * 155 + v69 * 1550 + self + 1085;
                                    }
                                    if (*(s8 *)(v68 + 21) == 1) {
                                        v67 = (u8)v41;
                                    }
                                }
                                v41 = v41 + 1;
                            }
                            if (*(s8 *)(*(s32 *)(a1 + 97) + 15) >= 15 && (s8)v40 != -1) {
                                *(s8 *)v17 = v40;
                            } else if ((s8)v67 != -1) {
                                *(s8 *)v17 = v67;
                            } else {
                                *(s8 *)v17 = 1;
                            }
                            v66 = *(s8 *)v17;
                            v62 = *(s32 *)g_00ae2364 - *(s32 *)v63 - 1;
                            if (v62 < 0 || v62 >= 16) {
                                {
                                    u8 file_name_9[256];
                                    u8 file_type_10[256];
                                    fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 1679);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                v61 = 0;
                            } else {
                                if (v66 < 0 || v66 >= 10) {
                                    v66 = 1;
                                }
                                v61 = v66 * 155 + v62 * 1550 + self + 1085;
                            }
                            v3 = ((T *)g_00b63d28)->fn_0062c660(a1, ((T *)v61)->fn_008b4f60());
                        }
                    }
                }
            }
        }
        v37 = v40;
        v16 = *(s16 *)(self + 0x688d) - *(s16 *)(v17 + 1);
        if (v16 == 0 && a2 == 0) {
            return v3;
        }
        if ((s8)(*(s8 *)(v17 + 5) & 32) != 0) {
            if (club_of(a1) != 0) {
                v58 = club_of(a1);
                if (*(s32 *)(v58 + 207) != 0) {
                    v56 = club_of(a1);
                    if (*(s32 *)*(s32 *)(v56 + 207) < *(s32 *)g_00ae2364 - 16) {
                    } else {
                        goto L80_l;
                    }
                }
            }
            *(s8 *)(v17 + 5) = *(s8 *)(v17 + 5) & 223;
            ((T *)g_00b63d28)->fn_0062c660(a1, 50);
            v55 = *(s32 *)(a1 + 97);
            v54 = *(s32 *)v55;
            if (*(s8 *)(v55 + 15) >= 15) {
                *(s8 *)(*(s32 *)(self + 0x651d) + v54 * 6) = 6;
            } else {
                *(s8 *)(*(s32 *)(self + 0x651d) + v54 * 6) = 1;
            }
            v51 = ((T *)self)->fn_008b4b20(a1, (u32)&(*(s32 *)(whole_frame + 4)));
            v53 = 0;
            if (v51 > 0) {
                v52 = 0;
                do {
                    ((T *)self)->fn_008b4450(*&(*(s32 *)(whole_frame + 4)) + v52 * 8, 0);
                    v53 = v53 + 1;
                    v52 = v53;
                } while (v52 < v51);
            }
            v50 = 0;
        }
    L80_l:;
        ;
        if (v16 > 30) {
            v16 = 30;
        }
        *(s16 *)(v17 + 1) = *(s16 *)(self + 0x688d);
        v12 = ((T *)self)->fn_008b4b20(a1, (u32)&(*(s32 *)(whole_frame + 4)));
        v49 = *(s8 *)(v17 + 5);
        if ((s8)(v49 & 16) != 0 && v12 == v50) {
            *(s8 *)(v17 + 5) = v49 & 239;
        }
        v32 = 0;
        while (v32 < 5) {
            v45 = (u16)((T *)v5)->fn_008b4f50(v32) * 2 + 60;
            v47 = club_of(a1);
            v44 = v45 + (((T *)self)->fn_008b41d0(v47, v32) - 100) / 5;
            if ((s16)v44 < 0) {
                v43 = 0;
            } else {
                v43 = 200;
                if ((s16)v44 <= 200) {
                    v43 = v44;
                }
            }
            v46 = *(s8 *)(a1 + 88);
            v42 = *(s8 *)(a1 + 91) / 3 - 6;
            if (v32 == 0) {
                v39 = *(s8 *)(v17 + 3);
            } else {
                if (v32 == 1) {
                    v38 = *(s8 *)(v17 + 3);
                    goto L104_l;
                }
                if (v32 == 2) {
                    v39 = *(s8 *)(v17 + 4);
                } else {
                    if (v32 == 3) {
                        v38 = *(s8 *)(v17 + 4);
                        goto L104_l;
                    }
                    if (v32 == 4) {
                        v39 = *(s8 *)(v17 + 5);
                    } else {
                        goto L105_l;
                    }
                }
            }
            v38 = v39 * 16;
        L104_l:;
            ;
            v37 = v38 >> 4;
        L105_l:;
            ;
            if (v16 > 0) {
                v33 = v16;
                v35 = (u32)(*(u8 (*)[8])(whole_frame + 12)) + v32;
                do {
                    v36 = v37 + *(s8 *)v35;
                    if (*(s8 *)(*(s32 *)(a1 + 97) + 15) > 18) {
                        if (v32 == 4) {
                            if (fn_0090cfc0(2) == 0) {
                            } else {
                                goto L124_l;
                            }
                        } else if (fn_0090cfc0(4) != 0) {
                            goto L124_l;
                        }
                    }
                    if ((s16)v43 > 100 && fn_0090cfc0(-(s16)v43 + 210) < 20 && v36 < (s8)(v46 / 3)) {
                        if (fn_0090cfc0(abs(v36) * 2 + 14) < 10) {
                            v34 = *(s8 *)v35 + 1;
                        } else {
                            goto L124_l;
                        }
                    } else if ((s16)v43 < 110 && fn_0090cfc0((s16)v43 + 60) < 20 && v36 > -7 && v36 > v42 && fn_0090cfc0(abs(v36) * 2 + 14) < 10) {
                        v34 = *(s8 *)v35 - 1;
                    } else {
                        goto L124_l;
                    }
                    *(s8 *)v35 = v34;
                L124_l:;
                    ;
                    v33 = v33 - 1;
                } while (v33 != 0);
            }
            v32 = v32 + 1;
        }
        if (a2 != 0) {
            v16 = 1;
        } else {
            v23 = 0;
            v31 = a2;
            if (v16 == 0) {
                goto L131_l;
            }
        }
        v23 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, *(s32 *)(a1 + 57));
        v31 = a2;
    L131_l:;
        ;
        v13 = 0;
        v2 = 0;
        if (v12 > 0) {
            v19 = *&(*(s32 *)(whole_frame + 4)) + 7;
            v2 = 0;
            v15 = v16;
            do {
                if (v15 > 0) {
                    v14 = v15;
                    do {
                        if (v31 == 0 || *(s16 *)(v19 - 3) != v31) {
                            v21 = *(s8 *)v19;
                            if (v21 <= 0) {
                                if (v21 < 0 && fn_0090cfc0(abs(v21)) < 5) {
                                    v20 = *(s8 *)(v19 - 1) -= 2;
                                    if (v20 < 1) {
                                        *(s8 *)v19 = 0;
                                        *(s8 *)(v19 - 1) = 1;
                                        v2 = 1;
                                        goto L163_l;
                                    }
                                    goto L163_l;
                                }
                                goto L163_l;
                            }
                        }
                        if (fn_0090cfc0(*(s8 *)v19) < 5) {
                            v30 = *(s8 *)(v19 - 1) += 2;
                            if (v30 > 20) {
                                v29 = 20;
                            } else {
                                v29 = v30;
                            }
                            *(s8 *)(v19 - 1) = v29;
                        }
                        if (v23 != 0 && (*(s32 *)(v23 + 69) & 0x8000) == 0) {
                            v27 = ((T *)self)->fn_008b4770(a1, *(s16 *)(v19 - 3));
                            v28 = *(s8 *)v19;
                            if (v28 > 50 && fn_0090cfc0(-v28 + 100) < 10 || v27 < 12 && fn_0090cfc0(v27) < 2) {
                                v26 = *(s8 *)(a1 + 91);
                                if (v26 < 15 && fn_0090cfc0(v26) < 10) {
                                    v25 = g_00b63d28;
                                    if (v25 != 0 && ((T *)v25)->fn_0062c400(a1) == 0) {
                                        ((T *)v23)->fn_00867700(0x8000, 0);
                                        v22 = *(s8 *)(v23 + 68);
                                        v24 = v22 - 5;
                                        if (v24 > 100) {
                                            *(s8 *)(v23 + 68) = 100;
                                        } else if (v24 < -100) {
                                            *(s8 *)(v23 + 68) = -100;
                                        } else {
                                            *(s8 *)(v23 + 68) = v22 - 5;
                                        }
                                        fn_005885c0(a1);
                                        v23 = 0;
                                    }
                                }
                            }
                        }
                    L163_l:;
                        ;
                        v14 = v14 - 1;
                        v31 = a2;
                    } while (v14 != 0);
                    v15 = v16;
                    v31 = a2;
                }
                v13 = v13 + 1;
                v19 = v19 + 8;
            } while (v13 < v12);
        }
        ((T *)self)->fn_008b2be0(a1, (u32)(*(u8 (*)[8])(whole_frame + 12)));
        if (v2 != 0) {
            v7 = *(s32 *)(self + 0x6525);
            for (v8 = 0; v8 < *(s32 *)(self + 0x6525); v8 = v8 + 1) {
                v9 = *(s32 *)(self + 0x6525);
                v10 = *(s32 *)(self + 0x6521);
                v11 = v10 + v8 * 8;
                if (*(s8 *)(v10 + v8 * 8 + 7) == 0) {
                    *(s32 *)v11 = *(s32 *)(v10 + v9 * 8 - 8);
                    *(s32 *)(v11 + 4) = *(s32 *)(v10 + v9 * 8 - 4);
                    *(s32 *)(self + 0x6525) -= 1;
                }
            }
            v1 = *(s32 *)(self + 0x6525);
            if (v7 != v1) {
                return fn_00945333(*(s32 *)(self + 0x6521), v1, 8, (u32)fn_008b4e00);
            }
            return v1;
        }
        return v2;
    }
    return v6;
}
