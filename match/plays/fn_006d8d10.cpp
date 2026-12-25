#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_00991944[];
extern "C" u8 g_00a159b0[];
extern "C" u8 g_00a159e0[];
extern "C" u8 g_00a159ec[];
extern "C" u8 g_00a15a14[];
extern "C" u8 g_00a15a20[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae23e8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b67dd8[];
extern "C" u8 g_00b67ea0[];
extern "C" u8 g_00b68790[];
extern "C" u8 g_00b68794[];
void fn_004bfa30(s32, s32, s32, s32, s32, s32);
s8 fn_004bff70(s32, s32, s32, s32);
void fn_0053eab0(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_006701f0(s32, s32, s32, s32, s32);
void fn_006db2d0(s32, s32, s32, s32, s32, s32, s32, s32);
s8 fn_0090c2d0(s32);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_006d8d10(s32, s32, s32, s16);
};

s32 T::fn_006d8d10(s32 a1, s32 a2, s32 a3, s16 a4)
{
    u8 whole_frame[7112];
    s32 self = (s32)this;










    s8 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s8 v7;
    s16 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s16 v27;
    s8 v28;
    s32 v29;
    s8 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s8 v36;
    s8 v37;
    s32 v38;
    s8 v39;
    s8 v40;
    s8 v41;
    s8 v42;
    s16 v43;
    s8 v44;
    s32 v45;
    s32 v46;
    s8 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s16 v51;
    s16 v52;
    s8 v53;
    s32 v54;
    s8 v55;
    s8 v56;
    s32 v57;
    s32 v58;
    s16 v59;
    s32 v60;
    s8 v61;
    s8 v62;
    s8 v63;
    s8 v64;
    s32 v65;
    s32 v66;
    s16 v67;
    s8 v68;
    s16 v69;
    s16 v70;
    s8 v71;
    s32 v72;
    s8 v73;
    s8 v74;
    s8 v75;
    s8 v76;
    s32 v77;
    s8 v78;
    s16 v79;
    s16 v80;
    s8 v81;
    s32 v82;
    s8 v83;
    s8 v84;
    s8 v85;
    u32 v86;
    s8 v87;
    s8 v88;
    s16 v89;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v8 = 0;
    if (a1 != 0 && a2 != 0) {
        v3 = (s16)((*(s16 *)a1 & 0x7fff) - 0x1f40) * 18;
        if (*(s32 *)((u32)g_00b68790 + v3) != 0) {
            v89 = *(s16 *)((u32)g_00b68794 + v3);
            if (*(s16 *)(a1 + 2) > v89 - 1) {
                *(s16 *)(a1 + 2) = v89 - 1;
            }
            v2 = *(s32 *)(*(s16 *)(a1 + 2) * 272 + *(s32 *)((u32)g_00b68790 + v3) + 268);
            if (v2 != 0) {
                if (a4 > 0) {
                    v88 = a4;
                    v87 = *(s8 *)v2;
                    if (v87 != 0) {
                        do {
                            if (v87 == 124) {
                                v88 = v88 - 1;
                                if (v88 <= 0) {
                                    v2 = v2 + 1;
                                    break;
                                }
                            }
                            v87 = *(s8 *)(v2 + 1);
                            v2 = v2 + 1;
                        } while (v87 != 0);
                    }
                    if (*(s8 *)v2 == 0) {
                        goto L195_l;
                    }
                }
                if (*(s8 *)v2 != 0) {
                    do {
                        v1 = *(s8 *)(v4 + v2);
                        v6 = v5;
                        if (v1 == 124) {
                            break;
                        }
                        if (v1 == 60) {
                            v86 = *(s8 *)(v4 + v2 + 1) - 67;
                            switch ((s32)v86) {
                            case 13:
                            case 45:
                                if (*(s8 *)(v4 + v2 + 2) == 49) {
                                    v85 = *(s8 *)(a1 + 5);
                                    if (v85 != -1) {
                                        fn_006db2d0(a2, v85, *(s8 *)(a1 + 6), (u32)(*(u8 (*)[198])(whole_frame + 400)), 200, 0, 0, 1);
                                        *(s8 *)(*(u8 (*)[2000])(whole_frame + 600)) = 0;
                                        v79 = v4 + 3;
                                        v84 = *(s8 *)(v79 + v2);
                                        if (v84 != 62) {
                                            do {
                                                if (v84 == 0) {
                                                    break;
                                                }
                                                v79 = v79 + 1;
                                                v84 = *(s8 *)(v79 + v2);
                                            } while (v84 != 62);
                                        }
                                        v83 = *(s8 *)(v79 + v2 + 1);
                                        if (v83 == 123 || v83 == 91) {
                                            v80 = v79 + 2;
                                            v82 = v80;
                                            v81 = *(s8 *)(v82 + v2);
                                            if (v81 != 125) {
                                                do {
                                                    if (v81 == 0) {
                                                        break;
                                                    }
                                                    v80 = v80 + 1;
                                                    *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v82 - v79) = v81;
                                                    v82 = v80;
                                                    v81 = *(s8 *)(v82 + v2);
                                                } while (v81 != 125);
                                            }
                                            *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v80 - v79) = 0;
                                        }
                                        v65 = fn_006701f0((u32)(*(u8 (*)[198])(whole_frame + 400)), (u32)g_00ad9c64, (u32)(*(u8 (*)[2000])(whole_frame + 600)), 100, 100);
                                        v78 = *(s8 *)(v4 + v2 + 3);
                                        if (v78 != 67 && v78 != 99) {
                                            goto L49_l;
                                        }
                                        v76 = *(s8 *)v65;
                                        v67 = 0;
                                        v67 = 0;
                                        if (v76 != 0) {
                                            v77 = 0;
                                            do {
                                                v67 = v67 + 1;
                                                *(s8 *)((u32)g_00b67ea0 + (v8 + v77)) = fn_0090c2d0(v76);
                                                v77 = v67;
                                                v76 = *(s8 *)(v77 + v65);
                                            } while (v76 != 0);
                                        }
                                    } else {
                                        goto L37_l;
                                    }
                                } else {
                                    goto L37_l;
                                }
                            L36_l:;
                                ;
                                *(s8 *)((u32)g_00b67ea0 + (v67 + v8)) = 0;
                                goto L176_l;
                            L37_l:;
                                ;
                                v75 = *(s8 *)(a1 + 7);
                                if (v75 != -1) {
                                    fn_006db2d0(a2, v75, *(s8 *)(a1 + 8), (u32)(*(u8 (*)[198])(whole_frame + 400)), 200, 0, 0, 1);
                                    *(s8 *)(*(u8 (*)[2000])(whole_frame + 600)) = 0;
                                    v69 = v4 + 3;
                                    v74 = *(s8 *)(v69 + v2);
                                    if (v74 != 62) {
                                        do {
                                            if (v74 == 0) {
                                                break;
                                            }
                                            v69 = v69 + 1;
                                            v74 = *(s8 *)(v69 + v2);
                                        } while (v74 != 62);
                                    }
                                    v73 = *(s8 *)(v69 + v2 + 1);
                                    if (v73 == 123 || v73 == 91) {
                                        v70 = v69 + 2;
                                        v72 = v70;
                                        v71 = *(s8 *)(v72 + v2);
                                        if (v71 != 125) {
                                            do {
                                                if (v71 == 0) {
                                                    break;
                                                }
                                                v70 = v70 + 1;
                                                *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v72 - v69) = v71;
                                                v72 = v70;
                                                v71 = *(s8 *)(v72 + v2);
                                            } while (v71 != 125);
                                        }
                                        *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v70 - v69) = 0;
                                    }
                                    v65 = fn_006701f0((u32)(*(u8 (*)[198])(whole_frame + 400)), (u32)g_00ad9c64, (u32)(*(u8 (*)[2000])(whole_frame + 600)), 100, 100);
                                    v68 = *(s8 *)(v4 + v2 + 3);
                                    if (v68 == 67 || v68 == 99) {
                                        v64 = *(s8 *)v65;
                                        v67 = 0;
                                        if (v64 != 0) {
                                            v66 = 0;
                                            do {
                                                v67 = v67 + 1;
                                                *(s8 *)((u32)g_00b67ea0 + (v8 + v66)) = fn_0090c2d0(v64);
                                                v66 = v67;
                                                v64 = *(s8 *)(v66 + v65);
                                            } while (v64 != 0);
                                            goto L36_l;
                                        }
                                        v67 = 0;
                                        goto L36_l;
                                    }
                                } else {
                                    goto L176_l;
                                }
                            L49_l:;
                                ;
                                fn_00944c9f((u32)g_00b67ea0 + v8, (u32)g_00991944, v65);
                                break;
                            case 17:
                            case 49:
                                v63 = *(s8 *)(a1 + 6);
                                if (*(s8 *)(v4 + v2 + 2) == 50) {
                                    if (v63 != 0) {
                                        v50 = *(s32 *)a2;
                                    } else {
                                        v50 = *(s32 *)(a2 + 4);
                                    }
                                    v48 = *(s32 *)g_00ae23b4 + v50 * 581;
                                } else {
                                    if (v63 != 0) {
                                        v49 = *(s32 *)(a2 + 4);
                                    } else {
                                        v49 = *(s32 *)a2;
                                    }
                                    v48 = *(s32 *)g_00ae23b4 + v49 * 581;
                                }
                                *(s8 *)(*(u8 (*)[2000])(whole_frame + 3112)) = 0;
                                *(s8 *)(*(u8 (*)[2000])(whole_frame + 600)) = 0;
                                if (v4 > 1) {
                                    v62 = *(s8 *)(v4 + v2 - 1);
                                    if (v62 == 125 || v62 == 93) {
                                        v59 = v4 - 2;
                                        if (v59 >= 0) {
                                            do {
                                                v61 = *(s8 *)(v59 + v2);
                                                if (v61 == 123 || v61 == 91) {
                                                    break;
                                                }
                                                v59 = v59 - 1;
                                            } while (v59 >= 0);
                                        }
                                        v57 = 1;
                                        v58 = v4 - v59 - 1;
                                        v57 = 1;
                                        if (v58 > 1) {
                                            v60 = 1;
                                            do {
                                                v57 = v57 + 1;
                                                *(s8 *)((u32)&(*(s8 *)(whole_frame + 3111)) + v60) = *(s8 *)(v60 + v59 + v2);
                                                v60 = (s16)v57;
                                            } while (v60 < v58);
                                        }
                                        *(s8 *)((u32)&(*(s8 *)(whole_frame + 3111)) + (s16)v57) = 0;
                                    }
                                }
                                v51 = v4 + 2;
                                v56 = *(s8 *)(v51 + v2);
                                if (v56 != 62) {
                                    do {
                                        if (v56 == 0) {
                                            break;
                                        }
                                        v51 = v51 + 1;
                                        v56 = *(s8 *)(v51 + v2);
                                    } while (v56 != 62);
                                }
                                v55 = *(s8 *)(v2 + v51 + 1);
                                if (v55 == 123 || v55 == 91) {
                                    v52 = v51 + 2;
                                    v54 = v52;
                                    v53 = *(s8 *)(v54 + v2);
                                    if (v53 != 125) {
                                        do {
                                            if (v53 == 0) {
                                                break;
                                            }
                                            v52 = v52 + 1;
                                            *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v54 - v51) = v53;
                                            v54 = v52;
                                            v53 = *(s8 *)(v54 + v2);
                                        } while (v53 != 125);
                                    }
                                    *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v52 - v51) = 0;
                                }
                                v45 = fn_006701f0(v48 + 56, (u32)(*(u8 (*)[2000])(whole_frame + 3112)), (u32)(*(u8 (*)[2000])(whole_frame + 600)), *(s8 *)(v48 + 82), *(s8 *)(v48 + 82));
                                v47 = *(s8 *)(v4 + v2 + 2);
                                if (v47 != 67 && v47 != 99) {
                                    fn_00944c9f((u32)g_00b67ea0 + v8, (u32)g_00991944, v45);
                                    goto L176_l;
                                }
                                v44 = *(s8 *)v45;
                                v43 = 0;
                                v43 = 0;
                                if (v44 != 0) {
                                    v46 = 0;
                                    do {
                                        v43 = v43 + 1;
                                        *(s8 *)((u32)g_00b67ea0 + (v8 + v46)) = fn_0090c2d0(v44);
                                        v46 = v43;
                                        v44 = *(s8 *)(v46 + v45);
                                    } while (v44 != 0);
                                }
                                *(s8 *)((u32)g_00b67ea0 + (v43 + v8)) = 0;
                                goto L176_l;
                            case 1:
                            case 33:
                                if (*(s8 *)(v4 + v2 + 2) == 49) {
                                    fn_00944c9f((u32)g_00b67ea0 + v8, (u32)g_0098806c, *(s32 *)(a1 + 9) + 1);
                                    goto L176_l;
                                }
                                fn_00944c9f((u32)g_00b67ea0 + v8, (u32)g_0098806c, *(s32 *)(a1 + 9));
                                goto L176_l;
                            case 11:
                            case 43:
                                fn_00944c9f((u32)g_00b67ea0 + v8, (u32)g_00991944, fn_0090c310(*(s32 *)(a1 + 9), -1));
                                break;
                            case 47:
                                if (*(s8 *)(v4 + v2 + 2) == 102) {
                                    if (*(s32 *)(a2 + 64) > -1) {
                                        v41 = (*(s8 *)(a1 + 7) + *(s8 *)(a1 + 5) + *(s32 *)(a2 + 4)) % 5;
                                        if (fn_0066f4d0() == 4) {
                                            v42 = v41;
                                            if (v41 == 0) {
                                                goto L106_l;
                                            }
                                        } else {
                                            v42 = v41;
                                            if (v41 == 0) {
                                                fn_0053eab0(g_00ae23e8 + *(s32 *)(a2 + 64) * 43, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 5);
                                                v38 = (u32)(*(u8 (*)[200])(whole_frame + 0));
                                                goto L121_l;
                                            }
                                        }
                                        if (v42 <= 0 || v41 > 2) {
                                            fn_0066f4e0((u32)g_00b67dd8, (u32)g_00a159e0);
                                            goto L126_l;
                                        }
                                    L106_l:;
                                        ;
                                        fn_0053eab0(g_00ae23e8 + *(s32 *)(a2 + 64) * 43, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1);
                                        fn_0066f4e0((u32)g_00b67dd8, (u32)g_00a15a20, (u32)(*(u8 (*)[200])(whole_frame + 0)));
                                        goto L125_l;
                                    }
                                    fn_0066f4e0((u32)g_00b67ea0 + v8, (u32)g_00a159e0);
                                    goto L130_l;
                                }
                                goto L176_l;
                            case 15:
                                if (*(s8 *)(v4 + v2 + 2) == 102) {
                                    if (*(s32 *)(a2 + 64) > -1) {
                                        v39 = (*(s8 *)(a1 + 7) + *(s8 *)(a1 + 5) + *(s32 *)(a2 + 4)) % 5;
                                        if (fn_0066f4d0() == 4) {
                                            v40 = v39;
                                            if (v39 == 0) {
                                                goto L118_l;
                                            }
                                        } else {
                                            v40 = v39;
                                            if (v39 == 0) {
                                                fn_0053eab0(g_00ae23e8 + *(s32 *)(a2 + 64) * 43, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 5);
                                                v38 = (u32)(*(u8 (*)[200])(whole_frame + 200));
                                                goto L121_l;
                                            }
                                        }
                                        if (v40 <= 0 || v39 > 2) {
                                            fn_0066f4e0((u32)g_00b67dd8, (u32)g_00a15a14);
                                            goto L126_l;
                                        }
                                    L118_l:;
                                        ;
                                        fn_0053eab0(g_00ae23e8 + *(s32 *)(a2 + 64) * 43, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 1);
                                        fn_0066f4e0((u32)g_00b67dd8, (u32)g_00a15a20, (u32)(*(u8 (*)[200])(whole_frame + 200)));
                                        goto L125_l;
                                    }
                                    fn_0066f4e0((u32)g_00b67ea0 + v8, (u32)g_00a15a14);
                                    goto L130_l;
                                }
                                goto L176_l;
                            case 0:
                            case 32:
                                if (a3 >= 0) {
                                    v25 = g_00ae23d0;
                                    *(s8 *)(*(u8 (*)[2000])(whole_frame + 3112)) = 0;
                                    *(s8 *)(*(u8 (*)[2000])(whole_frame + 600)) = 0;
                                    v24 = a3 * 107 + v25;
                                    if (v4 > 1) {
                                        v37 = *(s8 *)(v4 + v2 - 1);
                                        if (v37 == 125 || v37 == 93) {
                                            v34 = v4 - 2;
                                            if (v34 >= 0) {
                                                do {
                                                    v36 = *(s8 *)(v34 + v2);
                                                    if (v36 == 123 || v36 == 91) {
                                                        break;
                                                    }
                                                    v34 = v34 - 1;
                                                } while (v34 >= 0);
                                            }
                                            v32 = 1;
                                            v33 = v4 - v34 - 1;
                                            v32 = 1;
                                            if (v33 > 1) {
                                                v35 = 1;
                                                do {
                                                    v32 = v32 + 1;
                                                    *(s8 *)((u32)&(*(s8 *)(whole_frame + 3111)) + v35) = *(s8 *)(v35 + v34 + v2);
                                                    v35 = (s16)v32;
                                                } while (v35 < v33);
                                            }
                                            *(s8 *)((u32)&(*(s8 *)(whole_frame + 3111)) + (s16)v32) = 0;
                                        }
                                    }
                                    v26 = v4 + 2;
                                    v31 = *(s8 *)(v26 + v2);
                                    if (v31 != 62) {
                                        do {
                                            if (v31 == 0) {
                                                break;
                                            }
                                            v26 = v26 + 1;
                                            v31 = *(s8 *)(v26 + v2);
                                        } while (v31 != 62);
                                    }
                                    v30 = *(s8 *)(v2 + v26 + 1);
                                    if (v30 == 123 || v30 == 91) {
                                        v27 = v26 + 2;
                                        v29 = v27;
                                        v28 = *(s8 *)(v29 + v2);
                                        if (v28 != 125) {
                                            do {
                                                if (v28 == 0) {
                                                    break;
                                                }
                                                v27 = v27 + 1;
                                                *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v29 - v26) = v28;
                                                v29 = v27;
                                                v28 = *(s8 *)(v29 + v2);
                                            } while (v28 != 125);
                                        }
                                        *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v27 - v26) = 0;
                                    }
                                    fn_00944c9f((u32)g_00b67ea0 + v8, (u32)g_00991944, fn_006701f0(v24 + 56, (u32)(*(u8 (*)[2000])(whole_frame + 3112)), (u32)(*(u8 (*)[2000])(whole_frame + 600)), *(s8 *)(v24 + 82), *(s8 *)(v24 + 82)));
                                } else {
                                    goto L176_l;
                                }
                                break;
                            case 3:
                            case 35:
                                if (a3 >= 0) {
                                    v11 = g_00ae23d0;
                                    *(s8 *)(*(u8 (*)[2000])(whole_frame + 3112)) = 0;
                                    *(s8 *)(*(u8 (*)[2000])(whole_frame + 600)) = 0;
                                    v10 = a3 * 107 + v11;
                                    if (v4 > 1) {
                                        v23 = *(s8 *)(v4 + v2 - 1);
                                        if (v23 == 125 || v23 == 93) {
                                            v20 = v4 - 2;
                                            if (v20 >= 0) {
                                                do {
                                                    v22 = *(s8 *)(v20 + v2);
                                                    if (v22 == 123 || v22 == 91) {
                                                        break;
                                                    }
                                                    v20 = v20 - 1;
                                                } while (v20 >= 0);
                                            }
                                            v18 = 1;
                                            v19 = v4 - v20 - 1;
                                            v18 = 1;
                                            if (v19 > 1) {
                                                v21 = 1;
                                                do {
                                                    v18 = v18 + 1;
                                                    *(s8 *)((u32)&(*(s8 *)(whole_frame + 3111)) + v21) = *(s8 *)(v21 + v20 + v2);
                                                    v21 = (s16)v18;
                                                } while (v21 < v19);
                                            }
                                            *(s8 *)((u32)&(*(s8 *)(whole_frame + 3111)) + (s16)v18) = 0;
                                        }
                                    }
                                    v12 = v4 + 2;
                                    v17 = *(s8 *)(v12 + v2);
                                    if (v17 != 62) {
                                        do {
                                            if (v17 == 0) {
                                                break;
                                            }
                                            v12 = v12 + 1;
                                            v17 = *(s8 *)(v12 + v2);
                                        } while (v17 != 62);
                                    }
                                    v16 = *(s8 *)(v2 + v12 + 1);
                                    if (v16 == 123 || v16 == 91) {
                                        v13 = v12 + 2;
                                        v15 = v13;
                                        v14 = *(s8 *)(v15 + v2);
                                        if (v14 != 125) {
                                            do {
                                                if (v14 == 0) {
                                                    break;
                                                }
                                                v13 = v13 + 1;
                                                *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v15 - v12) = v14;
                                                v15 = v13;
                                                v14 = *(s8 *)(v15 + v2);
                                            } while (v14 != 125);
                                        }
                                        *(s8 *)((u32)&(*(s16 *)(whole_frame + 598)) + v13 - v12) = 0;
                                    }
                                    fn_004bfa30(v10, 0, 150, 3, (u32)(*(u8 (*)[2000])(whole_frame + 5112)), 2000);
                                    v9 = fn_004bff70(0, 0, 150, 3);
                                    fn_00944c9f((u32)g_00b67ea0 + v8, (u32)g_00991944, fn_006701f0((u32)(*(u8 (*)[2000])(whole_frame + 5112)), (u32)(*(u8 (*)[2000])(whole_frame + 3112)), (u32)(*(u8 (*)[2000])(whole_frame + 600)), v9, v9));
                                    goto L176_l;
                                }
                                goto L176_l;
                            default:
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    fn_00944cff((u32)g_00a159b0, 0, 0, (s32)file_name, (s32)file_type);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2832);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                goto L176_l;
                            case 12:
                            case 22:
                            case 44:
                            case 54:
                                goto L176_l;
                            }
                            goto L176_l;
                        L121_l:;
                            ;
                            fn_0066f4e0((u32)g_00b67dd8, (u32)g_00a159ec, v38);
                        L125_l:;
                            ;
                        L126_l:;
                            ;
                            fn_00944c9f((u32)g_00b67ea0 + v8, (u32)g_00b67dd8);
                        L130_l:;
                            ;
                        L176_l:;
                            ;
                            v7 = *(s8 *)(v4 + v2);
                            if (v7 != 62) {
                                do {
                                    if (v7 == 0) {
                                        break;
                                    }
                                    v4 = v4 + 1;
                                    v7 = *(s8 *)(v4 + v2);
                                } while (v7 != 62);
                            }
                            if (*(s8 *)(v4 + v2) == 0) {
                                v4 = v4 - 1;
                            }
                            v5 = strlen((s8 *)g_00b67ea0);
                            v8 = strlen((s8 *)g_00b67ea0);
                        } else if (v1 != 123 && v1 != 91) {
                            *(s8 *)((u32)g_00b67ea0 + v5++) = v1;
                            v8 = v5;
                        } else if (v1 != 125) {
                            do {
                                if (v1 == 93 || v1 == 0) {
                                    break;
                                }
                                v4 = v4 + 1;
                                v1 = *(s8 *)(v4 + v2);
                            } while (v1 != 125);
                        }
                        v4 = v4 + 1;
                        v6 = v5;
                    } while (*(s8 *)(v4 + v2) != 0);
                }
                *(s8 *)((u32)g_00b67ea0 + v6) = 0;
                return (u32)g_00b67ea0;
            }
        }
    }
L195_l:;
    ;
    return 0;
}
