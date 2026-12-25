#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_3 {
    u8 field : 3;
};
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf6f8;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a3c;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b74318;
extern "C" s32 g_00de1f58;
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_004a4850(s32);
    s32 fn_0054cdb0(s32, s32);
    s8 fn_005986b0();
    s64 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_005a5930(s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_006a3770(s32, s32);
    void fn_006a44a0(s32, s32, s32);
    s32 fn_006a4a20(s32, s32);
    s32 fn_007751e0(s32);
    void fn_00905c60(s32, s32, s32);
};
struct V70_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual s16 call(s32); };
struct V98_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

#pragma optimize("p", on)
s32 T::fn_006a3770(s32 a1, s32 a2)
{
    u8 whole_frame[16];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 v31;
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
    s8 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s8 v50;
    u8 v51;
    s32 v52;
    s32 v53;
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
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    u32 v102;
    s32 v103;
    s32 v104;
    u8 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    v2 = *&a1;
    v79 = 0;
    *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) = 0;
    *(s32 *)(*(s32 *)v2 * 73 + *(s32 *)self + 44) = 0;
    v115 = *(s32 *)v2;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(s16 *)(v2 + 128) * *(s16 *)(v2 + 128);
    *(double *)(v115 * 73 + *(s32 *)self + 48) = (double)*(s32 *)(*(u8 (*)[8])(whole_frame + 8)) * 0.25;
    *(double *)(*(s32 *)v2 * 73 + *(s32 *)self + 56) = *(double *)(*(s32 *)v2 * 73 + *(s32 *)self + 56) * 0.25;
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self) = 0;
    v79 = 0;
    if (((Bits0_1 *)(*(s32 *)v2 * 73 + *(s32 *)self + 2))->field == 0 && *(s32 *)(v2 + 207) != 0 && fn_0053b900(v2) == 0) {
        v79 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(*(s32 *)(v2 + 207) + 62), *(s32 *)(*(s32 *)(v2 + 207) + 66));
        if (v79 > 3650 && *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 6) < 3500) {
            v114 = *(s32 *)(v2 + 191);
            if (v114 != 0 && *(s32 *)(v114 + 105) != 0) {
                if (fn_0090cfc0(30) > *(s8 *)(*(s32 *)(*(s32 *)(v2 + 191) + 105) + 29)) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 2) = *(s32 *)v2;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = 1;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 1) = 6;
                    ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(*(u8 (*)[8])(whole_frame + 8)), 6);
                    goto L23_l;
                }
                goto L23_l;
            }
            if (fn_0090cfc0(30) <= 10) {
                goto L23_l;
            }
        } else if (v79 > 1825 && *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 6) < 3000) {
            v113 = *(s32 *)(v2 + 191);
            if (v113 != 0 && *(s32 *)(v113 + 105) != 0) {
                if (fn_0090cfc0(20) <= *(s8 *)(*(s32 *)(*(s32 *)(v2 + 191) + 105) + 29)) {
                    goto L23_l;
                }
            } else {
                if (fn_0090cfc0(20) > 10) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 2) = *(s32 *)v2;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = 1;
                    *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 1) = 6;
                    ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(*(u8 (*)[8])(whole_frame + 8)), 6);
                    goto L23_l;
                }
                goto L23_l;
            }
        } else {
            goto L23_l;
        }
        *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 2) = *(s32 *)v2;
        *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = 1;
        *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 1) = 6;
        ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(*(u8 (*)[8])(whole_frame + 8)), 6);
    }
L23_l:;
    ;
    if (fn_0053b900(v2) != 0) {
        if (fn_005409b0(v2) == 0) {
            v111 = ((T *)g_00b74318)->fn_007751e0(*(s32 *)(v2 + 83));
            if (v111 != 0) {
                v112 = *(s32 *)(g_00adadfc + *(s32 *)v111 * 4);
                if (v112 != 0) {
                    *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) = ((V70_0 *)v112)->call(v2);
                    *(s32 *)(*(s32 *)v2 * 73 + *(s32 *)self + 44) = *(s32 *)v111;
                    if (*(s8 *)((u8 *)&a1 + 4) != 0) {
                        ((T *)self)->fn_006a44a0(v2, *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14), *(s32 *)(*(s32 *)v2 * 73 + *(s32 *)self + 44));
                        goto L139_l;
                    }
                    goto L139_l;
                }
            }
            *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) = 0;
            *(s32 *)(*(s32 *)v2 * 73 + *(s32 *)self + 44) = -1;
        }
        if (*(s8 *)((u8 *)&a1 + 4) != 0) {
            ((T *)self)->fn_006a44a0(v2, 0, -1);
        }
    } else {
        ((T *)g_00de1f58)->fn_00905c60(*(s32 *)(v2 + 83), (u32)&a1, (u32)&(*(s8 *)(whole_frame + 3)));
        if (*(s32 *)(v2 + 207) != 0) {
            v109 = *(s32 *)(v2 + 87);
            if (v109 != 0) {
                v110 = *(s32 *)(v2 + 83);
                if (v110 != 0 && *(s8 *)(v110 + 284) != 0) {
                    v108 = *(s32 *)(g_00adadfc + *(s32 *)v109 * 4);
                    if (v108 != 0) {
                        v106 = ((T *)*(s32 *)(v108 + 8))->fn_004a4850(v2);
                        v107 = *(s32 *)(v2 + 475);
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = v106;
                        v34 = 0;
                        if (v107 > -1) {
                            v34 = 0;
                            if (v107 != g_009cf6f8) {
                                v34 = ((T *)*(s32 *)(*(s32 *)(g_00adadfc + *(s32 *)(v107 * 107 + g_00ae23d0) * 4) + 8))->fn_004a4850(v2);
                            }
                        }
                        if (v106 != 0) {
                            v105 = *(u8 *)(v106 + 114);
                            if (v105 >= 1) {
                                *(s32 *)(*(s32 *)v2 * 73 + *(s32 *)self + 44) = v105;
                                v103 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4) + 62);
                                v104 = *(s32 *)v2 * 73 + *(s32 *)self + 44;
                                if (*(s32 *)v104 == v103) {
                                    *(s32 *)v104 = v103 - 1;
                                }
                                v101 = ((T *)g_00ae2a38)->fn_005a0590(v2);
                                v102 = ((T *)v101)->fn_005986b0() + 2;
                                switch ((s32)v102) {
                                case 4:
                                    v99 = *(s32 *)v2 * 73;
                                    v98 = *(s32 *)self;
                                    v93 = *(s32 *)(v99 + v98 + 44);
                                    v100 = v99 + v98 + 44;
                                    if (v93 > 5) {
                                        v87 = v93 - 3;
                                        goto L59_l;
                                    }
                                    break;
                                case 3:
                                    v97 = *(s32 *)v2 * 73;
                                    v96 = *(s32 *)self;
                                    v93 = *(s32 *)(v97 + v96 + 44);
                                    v100 = v97 + v96 + 44;
                                    if (v93 <= 5) {
                                        goto L54_l;
                                    }
                                    break;
                                case 2:
                                    if (((T *)v101)->fn_00598800(0, 0, 0, 1, 0) > *(s16 *)(v2 + 128) * 250) {
                                        v95 = *(s32 *)v2 * 73;
                                        v94 = *(s32 *)self;
                                        v93 = *(s32 *)(v95 + v94 + 44);
                                        v100 = v95 + v94 + 44;
                                        if (v93 > 5) {
                                            goto L54_l;
                                        }
                                        goto L60_l;
                                    }
                                    goto L60_l;
                                case 1:
                                    v92 = *(s32 *)v2 * 73;
                                    v91 = *(s32 *)self;
                                    v88 = *(s32 *)(v92 + v91 + 44);
                                    v100 = v92 + v91 + 44;
                                    if (v88 < 5) {
                                        goto L58_l;
                                    }
                                    goto L60_l;
                                case 0:
                                    v90 = *(s32 *)v2 * 73;
                                    v89 = *(s32 *)self;
                                    v88 = *(s32 *)(v90 + v89 + 44);
                                    v100 = v90 + v89 + 44;
                                    goto L58_l;
                                default:
                                    goto L60_l;
                                }
                                v87 = v93 - 2;
                                goto L59_l;
                            L54_l:;
                                ;
                                v87 = v93 - 1;
                                goto L59_l;
                            L58_l:;
                                ;
                                v87 = v88 + 1;
                            L59_l:;
                                ;
                                *(s32 *)v100 = v87;
                            L60_l:;
                                ;
                                v86 = *(s32 *)(v2 + 87);
                                if (v86 != 0) {
                                    v85 = *(s32 *)(v2 + 91);
                                    if (v85 != 0 && v86 != v85) {
                                        v81 = *(s32 *)v2 * 73;
                                        if (*(s16 *)(v86 + 105) > *(s16 *)(v85 + 105)) {
                                            v83 = *(s32 *)(v81 + *(s32 *)self + 44);
                                            v84 = v81 + *(s32 *)self + 44;
                                            if (v83 > 10) {
                                                *(s32 *)v84 = v83 + 1;
                                            }
                                            v73 = *(s32 *)v2 * 73;
                                            v72 = *(s32 *)self;
                                            v71 = *(s32 *)(v73 + v72 + 44);
                                            v74 = v73 + v72 + 44;
                                            if (v71 > 5) {
                                                v63 = v71 + 2;
                                                goto L85_l;
                                            }
                                            v63 = v71 + 4;
                                            goto L85_l;
                                        }
                                        v82 = v81 + *(s32 *)self + 44;
                                        v80 = *(s32 *)(v81 + *(s32 *)self + 44);
                                        if (v80 > 10) {
                                            *(s32 *)v82 = v80 - 7;
                                            goto L86_l;
                                        }
                                        if (v80 > 5) {
                                            *(s32 *)v82 = v80 - 3;
                                            goto L86_l;
                                        }
                                        if (v80 > 2) {
                                            *(s32 *)v82 = v80 - 2;
                                            goto L86_l;
                                        }
                                        goto L86_l;
                                    }
                                }
                                if (v79 < 365) {
                                    v70 = *(s32 *)v2 * 73;
                                    v69 = *(s32 *)self;
                                    v74 = v70 + v69 + 44;
                                    v63 = *(s32 *)(v70 + v69 + 44) + 1;
                                } else {
                                    if (v79 > 1095) {
                                        v68 = *(s32 *)v2 * 73;
                                        v67 = *(s32 *)self;
                                        v64 = *(s32 *)(v68 + v67 + 44);
                                        v74 = v68 + v67 + 44;
                                        if (v64 > 10) {
                                        } else {
                                            goto L86_l;
                                        }
                                    } else if (v79 > 1825) {
                                        v77 = *(s32 *)v2 * 73;
                                        v76 = *(s32 *)self;
                                        v75 = *(s32 *)(v77 + v76 + 44);
                                        v78 = v77 + v76 + 44;
                                        if (v75 > 10) {
                                            *(s32 *)v78 = v75 - 2;
                                        }
                                        v66 = *(s32 *)v2 * 73;
                                        v65 = *(s32 *)self;
                                        v64 = *(s32 *)(v66 + v65 + 44);
                                        v74 = v66 + v65 + 44;
                                        if (v64 <= 5) {
                                            goto L86_l;
                                        }
                                    } else {
                                        goto L86_l;
                                    }
                                    v63 = v64 - 1;
                                }
                            L85_l:;
                                ;
                                *(s32 *)v74 = v63;
                            L86_l:;
                                ;
                                v61 = *(s32 *)v2 * 73;
                                v60 = *(s32 *)self;
                                v62 = v61 + v60 + 44;
                                v58 = *(s32 *)(v61 + v60 + 44);
                                if (v58 < 1) {
                                    v58 = 1;
                                } else {
                                    v59 = *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4) + 62) - 1;
                                    if (v59 < v58) {
                                        v58 = v59;
                                    }
                                }
                                *(s32 *)v62 = (s8)v58;
                                v57 = *(s32 *)v2 * 73;
                                v56 = *(s32 *)self;
                                v55 = v57 + v56;
                                if (((Bits0_1 *)(v57 + v56 + 2))->field != 0) {
                                    v52 = *(s32 *)(*(u8 (*)[8])(whole_frame + 8));
                                    if (*(u8 *)(v52 + 116) >= 1 && *(u8 *)(v52 + 117) >= 1) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 8)) = *(u8 *)(v52 + 115) + *(s32 *)(v55 + 44);
                                        *(s32 *)(v55 + 44) = (s8)(s32)((double)*(s32 *)(*(u8 (*)[8])(whole_frame + 8)) * 0.5);
                                        v51 = *(s8 *)(v52 + 116);
                                        v54 = *(s32 *)v2 * 73 + *(s32 *)self + 44;
                                        v53 = *(s32 *)v54;
                                        v50 = v53;
                                        if (v51 <= v53) {
                                            v51 = *(s8 *)(v52 + 117);
                                            if (v51 >= v53) {
                                                goto L96_l;
                                            }
                                        }
                                        v50 = v51;
                                    L96_l:;
                                        ;
                                        *(s32 *)v54 = v50;
                                    }
                                }
                                if (((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4))->call() == 0) {
                                    v49 = *(s32 *)self + *(s32 *)v2 * 73;
                                    if (*(s32 *)(v49 + 44) <= *(s8 *)&a1) {
                                        *(s8 *)(v49 + 14) = *(s8 *)(v49 + 14) | 2;
                                        goto L119_l;
                                    }
                                }
                                v48 = *(s32 *)(v2 + 83);
                                if (v48 != 0 && *(s32 *)v48 != g_009cf224 && ((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4))->call() == 0) {
                                    v47 = *(s32 *)self + *(s32 *)v2 * 73;
                                    if (*(s32 *)(v47 + 44) <= *(s8 *)&a1 + *&(*(s8 *)(whole_frame + 3))) {
                                        *(s8 *)(v47 + 14) = *(s8 *)(v47 + 14) | 1;
                                        goto L119_l;
                                    }
                                }
                                if (((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4))->call() != 0) {
                                    v46 = *(s32 *)v2 * 73 + *(s32 *)self;
                                    if (*(s32 *)(v46 + 44) <= *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4) + 190)) {
                                        *(s8 *)(v46 + 14) = *(s8 *)(v46 + 14) | 4;
                                        goto L119_l;
                                    }
                                }
                                v42 = *(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4);
                                v45 = *(s8 *)(v42 + 191);
                                if (v45 != 0) {
                                    v44 = *(s32 *)v2 * 73 + *(s32 *)self;
                                    if (*(s32 *)(v44 + 44) <= v45) {
                                        *(s8 *)(v44 + 14) = *(s8 *)(v44 + 14) | 8;
                                        goto L119_l;
                                    }
                                }
                                v43 = *(s32 *)v2 * 73 + *(s32 *)self;
                                if (*(s32 *)(v43 + 44) <= *(s16 *)(v42 + 62) / 2) {
                                    *(s16 *)(v43 + 14) = 64;
                                } else {
                                    if (((V9c_2 *)v42)->call() != 0) {
                                        v41 = *(s32 *)v2 * 73 + *(s32 *)self;
                                        if (*(s32 *)(v41 + 44) >= *(s16 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4) + 62) - *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4) + 193)) {
                                            *(s8 *)(v41 + 14) = *(s8 *)(v41 + 14) | 32;
                                            goto L119_l;
                                        }
                                    }
                                    v40 = ((V9c_2 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4))->call();
                                    v39 = *(s32 *)v2 * 73;
                                    if (v40 != 0) {
                                        *(s16 *)(v39 + *(s32 *)self + 14) = 16;
                                    } else {
                                        *(s16 *)(v39 + *(s32 *)self + 14) = 0;
                                    }
                                }
                            L119_l:;
                                ;
                                if (((Bits0_1 *)(*(s32 *)v2 * 73 + *(s32 *)self + 2))->field == 0 && ((V98_1 *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(v2 + 87) * 4))->call() == 0) {
                                    v38 = *(s32 *)(v2 + 191);
                                    if (v38 != 0 && *(s32 *)(v38 + 105) != 0) {
                                        v37 = *(s32 *)v2 * 73 + *(s32 *)self;
                                        if (fn_0090cfc0(50) > *(s8 *)(*(s32 *)(*(s32 *)(v2 + 191) + 105) + 29) + *(s32 *)(v37 + 44) * 5) {
                                            *(s8 *)(v37 + 14) = *(s8 *)(v37 + 14) | 128;
                                        } else {
                                            v36 = *(s32 *)v2 * 73 + *(s32 *)self;
                                            if (fn_0090cfc0(75) > *(s8 *)(*(s32 *)(*(s32 *)(v2 + 191) + 105) + 29) + *(s32 *)(v36 + 44) * 5) {
                                                *(s8 *)(v36 + 15) = *(s8 *)(v36 + 15) | 1;
                                            } else {
                                                v35 = *(s32 *)v2 * 73 + *(s32 *)self;
                                                if (fn_0090cfc0(100) > *(s8 *)(*(s32 *)(*(s32 *)(v2 + 191) + 105) + 29) + *(s32 *)(v35 + 44) * 5) {
                                                    *(s8 *)(v35 + 15) = *(s8 *)(v35 + 15) | 2;
                                                }
                                            }
                                        }
                                        if (v34 != 0 && *(u8 *)(v34 + 116) <= 1) {
                                            v32 = (-*(s8 *)(*(s32 *)(*(s32 *)(v2 + 191) + 105) + 29) + 29) / 5;
                                            v33 = *(u8 *)(v34 + 114);
                                            if (v33 <= v32) {
                                                *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 15) = *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 15) | 4;
                                                goto L137_l;
                                            }
                                            if (v33 <= v32 + 4) {
                                                *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) = *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) ^ 128;
                                                *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) = *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) ^ 512;
                                                *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 15) = *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 15) | 1;
                                                goto L137_l;
                                            }
                                            goto L137_l;
                                        }
                                        goto L137_l;
                                    }
                                    goto L137_l;
                                }
                                goto L137_l;
                            }
                        }
                        *(s32 *)(*(s32 *)v2 * 73 + *(s32 *)self + 44) = 8;
                        *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) = *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) | 64;
                        return ((T *)self)->fn_006a4a20(v2, *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14));
                    }
                }
            }
            *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14) = 16;
        L137_l:;
            ;
            if (*(s8 *)((u8 *)&a1 + 4) != 0) {
                ((T *)self)->fn_006a4a20(v2, *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 14));
            }
        }
    }
L139_l:;
    ;
    v30 = *(s32 *)v2 * 73;
    v29 = *(s32 *)self;
    v28 = v30 + v29 + 6;
    v31 = *(s16 *)(v30 + v29 + 6);
    if (v31 < 0x1964) {
        *(s32 *)((u8 *)&a1 + 4) = v31;
        *(s16 *)v28 = (s32)(((double)*(s32 *)((u8 *)&a1 + 4) * 5.0 + 27500.0) * 0.1);
        v26 = *(s32 *)self;
        v27 = *(s32 *)v2 * 73;
        v25 = v27 + v26 + 8;
        *(s32 *)((u8 *)&a1 + 4) = *(s16 *)(v27 + v26 + 8);
        *(s16 *)v25 = (s32)(((double)*(s32 *)((u8 *)&a1 + 4) * 5.0 + 25000.0) * 0.1);
        v24 = *(s32 *)v2 * 73;
        v23 = *(s32 *)self;
        v22 = v24 + v23 + 10;
        *(s32 *)((u8 *)&a1 + 4) = *(s16 *)(v24 + v23 + 10);
        *(s16 *)v22 = (s32)(((double)*(s32 *)((u8 *)&a1 + 4) * 5.0 + 25000.0) * 0.1);
        v20 = *(s32 *)self;
        v21 = *(s32 *)v2 * 73;
        v19 = v21 + v20 + 12;
        *(s32 *)((u8 *)&a1 + 4) = *(s16 *)(v21 + v20 + 12);
        *(s16 *)v19 = (s32)(((double)*(s32 *)((u8 *)&a1 + 4) * 5.0 + 25000.0) * 0.1);
    }
    if (fn_0053b900(v2) == 0) {
        v18 = ((T *)g_00ae2a38)->fn_005a0590(v2);
        if (v18 != 0) {
            *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 1) = ((T *)v18)->fn_005986b0();
            goto L145_l;
        }
    }
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 1) = 0;
L145_l:;
    ;
    v16 = *(s32 *)(v2 + 207);
    if (v16 != 0) {
        v15 = *(s32 *)(v16 + 105);
        if (v15 != 0) {
            v14 = *(s16 *)(v15 + 10);
            v17 = *(s16 *)(v2 + 128);
            if (v14 < v17) {
                *(s32 *)((u8 *)&a1 + 4) = v17 - v14;
                *(s16 *)(v15 + 10) = v14 - (s32)((double)*(s32 *)((u8 *)&a1 + 4) * -0.1);
                v13 = *(s32 *)(*(s32 *)(v2 + 207) + 105);
                if (*(s16 *)(v13 + 10) > 0x2710) {
                    *(s16 *)(v13 + 10) = 0x2710;
                }
                v12 = *(s32 *)(*(s32 *)(v2 + 207) + 105);
                v11 = *(s16 *)(v12 + 12);
                *(s32 *)((u8 *)&a1 + 4) = *(s16 *)(v2 + 128) - v11;
                *(s16 *)(v12 + 12) = v11 - (s32)((double)*(s32 *)((u8 *)&a1 + 4) * -0.05);
                v10 = *(s32 *)(*(s32 *)(v2 + 207) + 105);
                if (*(s16 *)(v10 + 12) > 0x2710) {
                    *(s16 *)(v10 + 12) = 0x2710;
                }
            }
        }
    }
    v8 = *(s32 *)(v2 + 207);
    if (v8 != 0) {
        v7 = *(s32 *)(v8 + 105);
        if (v7 != 0) {
            v9 = *(s16 *)(v2 + 128);
            v6 = *(s16 *)(v7 + 10);
            if (v9 > v6) {
                *(s32 *)((u8 *)&a1 + 4) = v9 - v6;
                *(s16 *)(v7 + 10) = v6 - (s32)((double)*(s32 *)((u8 *)&a1 + 4) * -0.1);
            }
        }
    }
    v5 = *(s32 *)(v2 + 207);
    if (v5 != 0 && *(s32 *)v5 >= *(s32 *)g_00ae2364 - 16) {
        v4 = *(s8 *)(v5 + 89);
        if (v4 < 20) {
            *(s8 *)(v5 + 89) = v4 + 1;
        }
    }
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 2) & 254;
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 4) = 0;
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 3) = *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 3) & 225;
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 2) & 223;
    *(s32 *)(*(s32 *)v2 * 73 + *(s32 *)self + 40) = 0;
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 5) = 0;
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 3) = *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 3) & 254;
    *(s8 *)(*(s32 *)v2 * 73 + *(s32 *)self + 64) = ((Bits0_3 *)(*(s32 *)v2 * 73 + *(s32 *)self + 64))->field;
    *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 18) = 0;
    *(s16 *)(*(s32 *)v2 * 73 + *(s32 *)self + 20) = 0;
    v1 = *(s32 *)v2 * 73;
    *(s16 *)(v1 + *(s32 *)self + 22) = 0;
    v3 = g_00ae2a3c;
    if (v3 != 0) {
        return ((T *)v3)->fn_005a5930(v2);
    }
    return v1;
}
