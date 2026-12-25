#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c42cc[];
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf5bc;
extern "C" s32 g_009cf5c0;
extern "C" s32 g_009cf5c4;
extern "C" s32 g_009cf5c8;
extern "C" s32 g_009cf69c;
extern "C" s32 g_009cf6a0;
extern "C" s32 g_009cf764;
extern "C" s32 g_009cf7bc;
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63dfc;
extern "C" s32 g_00b63e00;
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_0056fab0();
};
struct V58_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual s32 call(s32, s32); };

s32 T::fn_0056fab0()
{
    u8 whole_frame[1824];
    s32 self = (s32)this;







    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s16 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s8 v34;
    s32 v35;
    s8 v36;
    s8 v37;
    s8 v38;
    s8 v39;
    s8 v40;
    s8 v41;
    s8 v42;
    s8 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s8 v48;
    s32 v49;
    s8 v50;
    s8 v51;
    s8 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s8 v58;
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
    s16 v69;
    s16 v70;
    s32 v71;
    s8 v72;
    s32 v73;
    s32 v74;
    s16 v75;
    s32 v76;
    s32 v77;
    s16 v78;
    s32 v79;
    s16 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s16 v84;
    s16 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s16 v90;
    s32 v91;
    s32 v92;
    s16 v93;
    s32 v94;
    s16 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s16 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    v102 = g_00b63dfc;
    v70 = 0;
    v69 = 0;
    v100 = 0;
    v63 = 0;
    v93 = 0;
    v35 = 22;
    v49 = 38;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    *&(*(s32 *)(whole_frame + 16)) = 0;
    v93 = 0;
    if (v102 > 0) {
        v101 = g_00b63e00;
        v104 = g_009cf7bc;
        v103 = 0;
        do {
            if (*(s32 *)*(s32 *)(*(s32 *)(v101 + v103 * 4) + 4) == v104) {
                v99 = *(s32 *)(v101 + v100 * 4);
                if (v99 != 0 && *(s16 *)(v99 + 64) == *(s16 *)(self + 64)) {
                    v95 = 0;
                    *&(*(s32 *)(whole_frame + 20)) = ((V58_0 *)v99)->call((u32)&(*(s32 *)(whole_frame + 16)), 0);
                    v94 = *&(*(s32 *)(whole_frame + 16));
                    if ((s16)*&(*(s32 *)(whole_frame + 20)) > 0) {
                        v97 = g_009cf2e4;
                        do {
                            if (v93 >= 2) {
                                break;
                            }
                            v96 = *(s32 *)(v94 + v95 * 4);
                            v98 = *(s32 *)(v96 + 83);
                            if (v98 != 0 && *(s32 *)v98 == v97) {
                                *(s32 *)((u32)&(*(s32 *)(whole_frame + 0)) + v93++ * 4) = v96;
                            }
                            v95 = v95 + 1;
                        } while (v95 < *(s16 *)&(*(s32 *)(whole_frame + 20)));
                    }
                    if (v94 != 0) {
                        fn_009452ca(v94);
                        break;
                    }
                    break;
                }
                break;
            }
            v100 = v100 + 1;
            v103 = v100;
        } while (v103 < v102);
    }
    if (*(s16 *)(self + 64) == 1999 && v93 == 1 && *(s8 *)(self + 178) != 2) {
        *(s8 *)(self + 180) = v93;
        *(s8 *)(self + 179) = 0;
    } else {
        *(s8 *)(self + 180) = 0;
        *(s8 *)(self + 179) = v93;
    }
    *(s16 *)(self + 62) = 152;
    v92 = fn_00944e46(912);
    *(s32 *)(self + 167) = v92;
    if (v92 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c42cc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 466);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    if ((s8)(*(s8 *)(*(s32 *)(*(s32 *)(self + 4) + 93) + 284) & 4) == 0 && *(s16 *)(self + 64) != 2001) {
        v89 = *(s32 *)g_00ae235c;
        v29 = *(s32 *)g_00ae23b4;
        v90 = 0;
        v27 = 0;
        if (v89 > 0) {
            v28 = 0;
            v81 = 0;
            while (1) {
                v27 = 0;
                if (v81 == 0) {
                    v91 = *(s32 *)(v29 + 87);
                    if (v91 != 0) {
                        if (*(s32 *)v91 == g_009cf69c) {
                            v81 = v29;
                            v28 = v29;
                        } else {
                            v81 = v28;
                        }
                    }
                    v90 = v90 + 1;
                    if (v90 >= v89) {
                        v27 = 0;
                        break;
                    }
                } else {
                    break;
                }
            }
        } else {
            v28 = 0;
            v81 = 0;
        }
    } else {
        v28 = fn_004afd80(g_009cf6a0 * 107 + g_00ae23d0, 0);
        v27 = fn_004afd80(g_009cf6a0 * 107 + g_00ae23d0, 1);
        v29 = *(s32 *)g_00ae23b4;
        v89 = *(s32 *)g_00ae235c;
        v81 = v28;
    }
    v85 = 0;
    v62 = 0;
    if (v89 > 0) {
        v88 = g_009cf2e4;
        v62 = 0;
        do {
            v87 = *(s32 *)(v29 + 87);
            if (v87 != 0) {
                v86 = *(s32 *)v87;
                if (v86 != g_009cf764 && v86 != g_009cf5bc && v86 != g_009cf5c0 && v86 != g_009cf5c4 && v86 != g_009cf5c8) {
                    if (v86 != g_009cf69c) {
                        v63 = v62;
                        if (*(s32 *)(v29 + 83) == g_00ae23a8 + v88 * 290) {
                            v63 = v62;
                            if ((s16)v62 < 300) {
                                v63 = v62 + 1;
                                *(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + (s16)v62 * 4) = v29;
                                v62 = v63;
                                goto L49_l;
                            }
                        }
                    } else {
                        goto L48_l;
                    }
                }
                if (v86 != g_009cf69c) {
                    goto L49_l;
                }
            L48_l:;
                ;
                *(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v70++ * 4) = v29;
            }
        L49_l:;
            ;
            v85 = v85 + 1;
            v29 = v29 + 581;
        } while (v85 < *(s32 *)g_00ae235c);
        v81 = v28;
        v69 = v70;
    }
    if (v81 != 0) {
        v83 = *(s32 *)(v81 + 87);
        if (v83 != 0) {
            if (*(s32 *)v83 == g_009cf69c) {
                for (v84 = 0; v84 < v69; v84 = v84 + 1) {
                    if (*(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v84 * 4) == v81) {
                        v69 = v69 - 1;
                        *(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v84 * 4) = *(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v69 * 4);
                    }
                }
                v35 = 21;
                goto L75_l;
            }
            v49 = 38;
            if (v83 != 0) {
                v82 = *(s32 *)v83;
                v49 = 38;
                if (v82 != g_009cf764) {
                    v49 = 38;
                    if (v82 != g_009cf5bc) {
                        v49 = 38;
                        if (v82 != g_009cf5c0) {
                            v49 = 38;
                            if (v82 != g_009cf5c4) {
                                v49 = 38;
                                if (v82 != g_009cf5c8) {
                                    v49 = 38;
                                    if (v82 != g_009cf69c) {
                                        v79 = 0;
                                        v80 = 0;
                                        if ((s16)v63 > 0) {
                                            do {
                                                if (*(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + v80 * 4) == v81) {
                                                    v63 = v63 - 1;
                                                    *(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + v80 * 4) = *(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + (s16)v63 * 4);
                                                    v79 = 1;
                                                }
                                                v80 = v80 + 1;
                                            } while (v80 < (s16)v63);
                                            if (v79 != 0) {
                                                goto L73_l;
                                            }
                                        }
                                        v63 = v63 - 1;
                                        *(s32 *)(*(u8 (*)[1200])(whole_frame + 112)) = *(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + (s16)v63 * 4);
                                    L73_l:;
                                        ;
                                        v49 = 37;
                                        v62 = v63;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v49 = 38;
        }
    } else {
        v49 = 38;
    }
L75_l:;
    ;
    v34 = v35;
    v36 = v35;
    v37 = v35;
    v38 = v35;
    v39 = v35;
    v40 = v35;
    v41 = v35;
    v42 = v35;
    v43 = v35;
    v33 = v35;
    v50 = v49;
    v51 = v49;
    v52 = v49;
    v53 = v49;
    v54 = v49;
    v55 = v49;
    v56 = v49;
    v57 = v49;
    v58 = v49;
    v48 = v49;
    if (v27 != 0) {
        v77 = *(s32 *)(v27 + 87);
        v33 = v43;
        v48 = v58;
        if (v77 != 0) {
            if (*(s32 *)v77 == g_009cf69c) {
                for (v78 = 0; v78 < v69; v78 = v78 + 1) {
                    if (*(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v78 * 4) == v27) {
                        v69 = v69 - 1;
                        *(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v78 * 4) = *(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v69 * 4);
                    }
                }
                v33 = v35 - 1;
                v48 = v57;
            } else {
                v33 = v42;
                v48 = v56;
                if (v77 != 0) {
                    v76 = *(s32 *)v77;
                    v33 = v41;
                    v48 = v55;
                    if (v76 != g_009cf764) {
                        v33 = v40;
                        v48 = v54;
                        if (v76 != g_009cf5bc) {
                            v33 = v39;
                            v48 = v53;
                            if (v76 != g_009cf5c0) {
                                v33 = v38;
                                v48 = v52;
                                if (v76 != g_009cf5c4) {
                                    v33 = v37;
                                    v48 = v51;
                                    if (v76 != g_009cf5c8) {
                                        v33 = v36;
                                        v48 = v50;
                                        if (v76 != g_009cf69c) {
                                            v74 = 0;
                                            v75 = 0;
                                            if ((s16)v63 > 0) {
                                                do {
                                                    if (*(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + v75 * 4) == v27) {
                                                        v63 = v63 - 1;
                                                        *(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + v75 * 4) = *(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + (s16)v63 * 4);
                                                        v74 = 1;
                                                    }
                                                    v75 = v75 + 1;
                                                } while (v75 < (s16)v63);
                                                if (v74 != 0) {
                                                    goto L97_l;
                                                }
                                            }
                                            v63 = v63 - 1;
                                            *(s32 *)((*(u8 (*)[1200])(whole_frame + 112)) + 4) = *(s32 *)((u32)(*(u8 (*)[1200])(whole_frame + 112)) + (s16)v63 * 4);
                                        L97_l:;
                                            ;
                                            v48 = v49 - 1;
                                            v33 = v34;
                                            v62 = v63;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v68 = v69 - 2;
    v72 = fn_0090cfc0(v68);
    v66 = fn_0090cfc0(v68);
    v71 = *(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v72 * 4);
    v67 = (u32)(*(u8 (*)[88])(whole_frame + 24)) + v68 * 4;
    v73 = (u32)&(*(s32 *)(whole_frame + 20)) + v69 * 4;
    *(s32 *)((u32)(*(u8 (*)[88])(whole_frame + 24)) + v72 * 4) = *(s32 *)v73;
    v65 = (u32)(*(u8 (*)[88])(whole_frame + 24)) + v66 * 4;
    *(s32 *)v73 = v71;
    v64 = *(s32 *)v65;
    *(s32 *)v65 = *(s32 *)v67;
    *(s32 *)v67 = v64;
    fn_004afbd0((u32)(*(u8 (*)[1200])(whole_frame + 112)), v62, v48);
    if (v48 > 0) {
        v1 = 0;
        v59 = 0;
        v47 = v48;
        v61 = (u32)(*(u8 (*)[1200])(whole_frame + 112));
        do {
            v60 = *(s32 *)v61;
            if (v60 != 0) {
                v1 = v1 + 1;
                *(s32 *)(*(s32 *)(self + 167) + v59) = v60;
                *(s8 *)(*(s32 *)(self + 167) + v59 + 4) = 0;
                *(s8 *)(*(s32 *)(self + 167) + v59 + 5) = 0;
                v59 = v59 + 6;
            }
            v61 = v61 + 4;
            v47 = v47 - 1;
        } while (v47 != 0);
    } else {
        v1 = 0;
    }
    if (v33 > 0) {
        v44 = v1 * 6;
        v32 = v33;
        v46 = (u32)(*(u8 (*)[88])(whole_frame + 24));
        do {
            v45 = *(s32 *)v46;
            if (v45 != 0) {
                v1 = v1 + 1;
                *(s32 *)(*(s32 *)(self + 167) + v44) = v45;
                *(s8 *)(*(s32 *)(self + 167) + v44 + 4) = 0;
                *(s8 *)(*(s32 *)(self + 167) + v44 + 5) = 0;
                v44 = v44 + 6;
            }
            v46 = v46 + 4;
            v32 = v32 - 1;
        } while (v32 != 0);
    }
    if (v28 != 0) {
        v31 = v1 * 6;
        v1 = v1 + 1;
        *(s32 *)(*(s32 *)(self + 167) + v31) = v28;
        *(s8 *)(*(s32 *)(self + 167) + v31 + 4) = 0;
        *(s8 *)(*(s32 *)(self + 167) + v31 + 5) = 0;
    }
    if (v27 != 0) {
        v30 = v1 * 6;
        v1 = v1 + 1;
        *(s32 *)(*(s32 *)(self + 167) + v30) = v27;
        *(s8 *)(*(s32 *)(self + 167) + v30 + 4) = 0;
        *(s8 *)(*(s32 *)(self + 167) + v30 + 5) = 0;
    }
    v25 = *(s32 *)g_00ae23b4;
    v23 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v24 = v1 * 6;
        do {
            if (v25 != v28 && v25 != v27) {
                v26 = *(s32 *)(v25 + 87);
                if (v26 != 0 && *(s32 *)v26 == g_009cf5c8 && v25 != *&(*(s32 *)(whole_frame + 0)) && v25 != 0) {
                    v1 = v1 + 1;
                    *(s32 *)(v24 + *(s32 *)(self + 167)) = v25;
                    *(s8 *)(v24 + *(s32 *)(self + 167) + 4) = 0;
                    *(s8 *)(v24 + *(s32 *)(self + 167) + 5) = 0;
                    v24 = v24 + 6;
                    if (v1 == *(s16 *)(self + 62)) {
                        break;
                    }
                }
            }
            v23 = v23 + 1;
            v25 = v25 + 581;
        } while (v23 < *(s32 *)g_00ae235c);
    }
    v21 = *(s32 *)g_00ae23b4;
    v19 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v20 = v1 * 6;
        do {
            v22 = *(s32 *)(v21 + 87);
            if (v22 != 0 && *(s32 *)v22 == g_009cf5c4 && v21 != *&(*(s32 *)(whole_frame + 0)) && v21 != 0) {
                v1 = v1 + 1;
                *(s32 *)(v20 + *(s32 *)(self + 167)) = v21;
                *(s8 *)(v20 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v20 + *(s32 *)(self + 167) + 5) = 0;
                v20 = v20 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v19 = v19 + 1;
            v21 = v21 + 581;
        } while (v19 < *(s32 *)g_00ae235c);
    }
    v17 = *(s32 *)g_00ae23b4;
    v15 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v16 = v1 * 6;
        do {
            v18 = *(s32 *)(v17 + 87);
            if (v18 != 0 && *(s32 *)v18 == g_009cf5c0 && v17 != *&(*(s32 *)(whole_frame + 0)) && v17 != 0) {
                v1 = v1 + 1;
                *(s32 *)(v16 + *(s32 *)(self + 167)) = v17;
                *(s8 *)(v16 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v16 + *(s32 *)(self + 167) + 5) = 0;
                v16 = v16 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v15 = v15 + 1;
            v17 = v17 + 581;
        } while (v15 < *(s32 *)g_00ae235c);
    }
    v8 = 60;
    do {
        v11 = fn_0090cfc0(24);
        v14 = fn_0090cfc0(24);
        v12 = *(s32 *)(self + 167);
        v10 = (v1 - v11 - 1) * 6 + v12;
        v13 = v1 * 6 - v14 * 6 - 6;
        v9 = *(s32 *)v10;
        *(s32 *)v10 = *(s32 *)(v12 + v13);
        *(s32 *)(v13 + *(s32 *)(self + 167)) = v9;
        v8 = v8 - 1;
    } while (v8 != 0);
    v6 = *(s32 *)g_00ae23b4;
    v4 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v5 = v1 * 6;
        do {
            v7 = *(s32 *)(v6 + 87);
            if (v7 != 0 && *(s32 *)v7 == g_009cf5bc && v6 != *&(*(s32 *)(whole_frame + 0)) && v6 != 0) {
                v1 = v1 + 1;
                *(s32 *)(v5 + *(s32 *)(self + 167)) = v6;
                *(s8 *)(v5 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v5 + *(s32 *)(self + 167) + 5) = 0;
                v5 = v5 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v4 = v4 + 1;
            v6 = v6 + 581;
        } while (v4 < *(s32 *)g_00ae235c);
    }
    v2 = 0;
    if (*(s8 *)(self + 179) > 0) {
        v3 = v1 * 6;
        do {
            v1 = v1 + 1;
            v3 = v3 + 6;
            *(s32 *)(v3 + *(s32 *)(self + 167) - 6) = *(s32 *)((u32)&(*(s32 *)(whole_frame + 0)) + v2++ * 4);
            *(s8 *)(v3 + *(s32 *)(self + 167) - 2) = 0;
            *(s8 *)(v3 + *(s32 *)(self + 167) - 1) = 0;
        } while (v2 < *(s8 *)(self + 179));
    }
    if (*(s8 *)(self + 180) == 1) {
        *(s16 *)(self + 62) -= 1;
    }
    return v1 == *(s16 *)(self + 62);
}
