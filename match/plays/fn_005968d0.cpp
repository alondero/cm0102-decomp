#include "match.h"

extern "C" u8 g_009c8338[];
extern "C" u8 g_009c83e8[];
extern "C" u8 g_009c8498[];
extern "C" u8 g_009c8548[];
extern "C" u8 g_009c85f8[];
extern "C" u8 g_009c86a8[];
extern "C" s32 g_009cf218;
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf244;
extern "C" s32 g_009cf260;
extern "C" s32 g_009cf2ac;
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf338;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf3e4;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf430;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4f8;
extern "C" s32 g_009cf510;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00de1f54;
s32 fn_0053b900(s32);
s32 fn_0053d7f0(s32);
s32 fn_00547790(s32, s32);
s32 fn_00547810(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_004d0c20(s32);
    s32 fn_0054cdb0(s32, s32);
    u32 fn_005968d0(s32, s8);
    s8 fn_005986b0();
};

#pragma optimize("p", on)
u32 T::fn_005968d0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    double v4;
    double v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    s16 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s16 v27;
    s16 v28;
    s32 v29;
    double v30;
    double v31;
    double v32;
    double v33;
    double v34;
    s32 v35;
    s16 v36;
    s32 v37;
    double v38;
    s32 v39;
    double v40;
    double v41;
    double v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    double v47;
    s32 v48;
    s16 v49;
    s32 v50;
    s32 v51;
    double v52;
    double v53;
    double v54;
    double v55;
    s32 v56;
    double v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    double v67;
    double v68;
    double v69;
    s8 v70;
    s32 v71;
    u32 v72;
    s32 v73;
    s16 v74;
    s32 v75;
    s32 v76;
    s8 v77;
    s32 v78;
    s32 v79;
    s8 v80;
    s16 v81;
    s16 v82;
    s32 v83;
    s8 v84;
    s16 v85;
    s32 v86;
    s32 v87;
    s8 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s16 v93;
    s16 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    double v98;
    s8 v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s8 v105;
    s32 v106;
    s32 v107;
    s32 v108;
    u32 v109;
    s32 v110;
    s32 v111;
    s32 early = (s32)((double)*(s64 *)self * 1.3);
    v12 = *(s32 *)(self + 8);
    v3 = 100;
    v13 = *(s32 *)g_00ae23b4 + v12;
    v4 = 0.25;
    v11 = v12 * 580 + v13;
    v73 = 0;
    v10 = v11;
    if (*(s8 *)(v11 + 100) == 3) {
        return 0;
    }
    v15 = *(s16 *)(v10 + 128) / 50;
    if (fn_0053b900(v10) == 0) {
        v99 = ((T *)self)->fn_005986b0();
    } else {
        v99 = 0;
    }
    v111 = *(s32 *)(v10 + 83);
    if (v111 != 0) {
        v110 = *(s32 *)v111;
        if (v110 != g_009cf510 && v110 != g_009cf2dc && v110 != g_009cf3e4 && v110 != g_009cf224) {
            if (v110 != g_009cf36c && v110 != g_009cf4a8 && v110 != g_009cf2ac && v110 != g_009cf430 && v110 != g_009cf408 && v110 != g_009cf4f8 && v110 != g_009cf434 && v110 != g_009cf2c0 && v110 != g_009cf2fc && v110 != g_009cf45c && v110 != g_009cf314) {
                if (v110 == g_009cf300) {
                    v61 = (u32)g_009c85f8;
                    goto L30_l;
                }
                if (*(s8 *)(v10 + 130) != 0 && v99 != 2 && v99 != 1) {
                    v61 = (u32)g_009c85f8;
                    goto L30_l;
                }
                v61 = (u32)g_009c86a8;
                goto L30_l;
            }
            v61 = (u32)g_009c8548;
            goto L30_l;
        }
    }
    v61 = (u32)g_009c8498;
L30_l:;
    ;
    switch (v99) {
    case 2:
        v18 = *(s16 *)(v10 + 128);
        if (v18 > 0x128e) {
            if (v61 == (u32)g_009c86a8) {
                v15 = (v18 - 0x128e) / 25 + 95;
                goto L45_l;
            }
            v15 = v15 + 15;
            goto L45_l;
        }
        break;
    case 1:
        v17 = *(s16 *)(v10 + 128);
        if (v17 > 0x1482) {
            if (v61 == (u32)g_009c86a8) {
                v15 = (v17 - 0x1482) / 25 + 105;
                goto L45_l;
            }
        } else {
            goto L44_l;
        }
        break;
    case 0:
        v16 = *(s16 *)(v10 + 128);
        if (v16 > 0x1676) {
            if (v61 == (u32)g_009c86a8) {
                v15 = (v16 - 0x186a) / 25 + 115;
                goto L45_l;
            }
            goto L44_l;
        }
        goto L45_l;
    default:
        goto L45_l;
    }
    v15 = v15 + 10;
    goto L45_l;
L44_l:;
    ;
    v15 = v15 + 5;
L45_l:;
    ;
    v46 = (s32)((double)(s16)v15 * 47.6);
    if ((s16)v46 > 0x2710) {
        v46 = 0x2710;
    }
    if ((s16)v15 > 210) {
        v15 = 210;
    }
    if (fn_00600a50(v10, 0, 1, 0, 0) != 0 && a2 == -1) {
        v73 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, v10);
        if (v73 != 0) {
            a2 = *(u8 *)(v73 + 79) >> 4;
        }
    }
    if (a1 != 0) {
        v51 = 0;
        if (*(s32 *)(a1 + 57) == v10) {
            v51 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c20(a1);
            v65 = *(s32 *)(self + 20) * 2;
            if (v51 > v65) {
                v51 = v65;
            }
        }
        v64 = *(s32 *)(self + 20);
        if (v64 > v51) {
            v51 = v64;
        }
        if (*(s32 *)(a1 + 105) != 0 && *(s32 *)(a1 + 97) == 0) {
            v109 = *(s8 *)(a1 + 61) - 5;
            switch ((s32)v109) {
            case 0:
            case 1:
            case 2:
                v66 = 0x88b8;
                break;
            case 4:
                v66 = 1500;
                break;
            case 3:
                v66 = 0x4e20;
                break;
            case 5:
                if (v51 > 1000) {
                    v51 = 1000;
                    goto L68_l;
                }
                goto L68_l;
            default:
                if (v51 > 750) {
                    v51 = 750;
                    goto L68_l;
                }
                goto L68_l;
            }
            if (v51 > v66) {
                v51 = v66;
            }
        }
    } else {
        v9 = *(s32 *)(v10 + 83);
        if (v9 != 0) {
            v25 = *(s8 *)(v9 + 126);
            if (v25 < 1) {
                v25 = 1;
            } else if (v25 > 3) {
                v25 = 3;
            }
            v8 = *(s8 *)(v9 + 133);
            v7 = v8;
            v4 = (double)v7 / (double)(v25 * 20);
            if (v25 == 1) {
                v106 = *(s32 *)v9;
                if (v106 != g_009cf2e4 && v106 != g_009cf360 && v106 != g_009cf488 && v106 != g_009cf36c) {
                    if (v106 == g_009cf4f8) {
                        v5 = 0.75;
                        goto L128_l;
                    }
                    if (v106 != g_009cf314 && v106 != g_009cf300 && v106 != g_009cf45c && v106 != g_009cf338) {
                        if (v106 != g_009cf260 && v106 != g_009cf218 && v106 != g_009cf4a8 && v106 != g_009cf244 && v106 != g_009cf434) {
                            if (v106 != g_009cf2c0 && v106 != g_009cf408 && v106 != g_009cf2fc) {
                                v5 = 0.3;
                                v24 = (s16)v15;
                                if (v24 > v7 * 10) {
                                    v23 = 1;
                                    if (v8 >= 1) {
                                        v23 = v7;
                                    }
                                    v5 = (((double)v24 / (double)v23) * 0.1) * 0.3;
                                } else {
                                    goto L128_l;
                                }
                            } else {
                                v5 = 0.35;
                                v22 = (s16)v15;
                                if (v22 > v7 * 10) {
                                    v21 = 1;
                                    if (v8 >= 1) {
                                        v21 = v7;
                                    }
                                    v5 = (((double)v22 / (double)v21) * 0.1) * 0.35;
                                    if (v5 > 0.75) {
                                        v5 = 0.75;
                                        goto L128_l;
                                    }
                                } else {
                                    goto L128_l;
                                }
                            }
                        } else {
                            v5 = 0.55;
                            v20 = (s16)v15;
                            if (v20 > v7 * 10) {
                                v19 = 1;
                                if (v8 >= 1) {
                                    v19 = v7;
                                }
                                v5 = (((double)v20 / (double)v19) * 0.1) * 0.55;
                            } else {
                                goto L128_l;
                            }
                        }
                    } else {
                        v5 = 0.65;
                        v14 = (s16)v15;
                        if (v14 > v7 * 10) {
                            v6 = 1;
                            if (v8 >= 1) {
                                v6 = v7;
                            }
                            v5 = (((double)v14 / (double)v6) * 0.1) * 0.65;
                        } else {
                            goto L128_l;
                        }
                    }
                    if (v5 > 1.0) {
                    } else {
                        goto L128_l;
                    }
                }
                v5 = 1.0;
            L128_l:;
                ;
                v4 = v4 * v5;
            }
            v26 = *(s32 *)(v10 + 87);
            v3 = 100;
            if (v26 != 0) {
                v29 = *(s32 *)(v10 + 91);
                if (v29 != 0) {
                    v28 = *(s16 *)(v29 + 105);
                    v27 = *(s16 *)(v26 + 105);
                    if (v28 > v27) {
                        v3 = (s32)(((double)(v28 * v28 * v28) * v4) * 1.25) - (s32)(((double)(v27 * v27 * v27) * v4) * -1.25);
                        goto L134_l;
                    }
                }
                v3 = (s32)(((double)(*(s16 *)(v26 + 105) * *(s16 *)(v26 + 105) * *(s16 *)(v26 + 105)) * v4) * 2.5);
            L134_l:;
                ;
                if (v3 < 200) {
                    v3 = 200;
                }
            }
        } else {
            v4 = 0.25;
            v3 = 100;
        }
        v60 = (s16)v15;
        v58 = 1;
        v59 = (-v60 + 200) / 10;
        if (v59 >= 1) {
            v58 = v59;
        }
        v56 = *(s32 *)(self + 12) - ((s32)(((((double)v60 * (double)v60) * (double)v60) * v4) / (double)v58) + early) / 52;
        if (v61 == (u32)g_009c86a8) {
            v63 = v60 / 10 * 8;
            v55 = (double)(*(s64 *)(v63 + v61) - v56) * v4;
            v54 = v4 * (double)*(s64 *)((u32)g_009c83e8 + v63);
            if (v55 > v54) {
            } else {
                goto L144_l;
            }
        } else {
            v62 = v60 / 10 * 8;
            v55 = (double)(*(s64 *)(v62 + v61) - v56) * v4;
            v54 = v4 * (double)*(s64 *)((u32)g_009c8338 + v62);
            if (v55 <= v54) {
                goto L144_l;
            }
        }
        v54 = v55;
    L144_l:;
        ;
        v51 = (s32)v54;
        if (fn_0053b900(v10) == 0) {
            v105 = ((T *)self)->fn_005986b0();
            switch (v105) {
            case 2:
                v53 = (double)v51 * 1.1;
                break;
            case 1:
                v53 = (double)v51 * 1.05;
                break;
            default:
                goto L150_l;
            }
            v51 = (s32)v53;
        L150_l:;
            ;
            v102 = *(s32 *)(v10 + 83);
            v103 = g_009cf360;
            v100 = g_009cf488;
            if (v102 != 0) {
                v104 = *(s32 *)v102;
                if (v104 != v103 && v104 != v100) {
                    if (v104 == g_009cf2e4 && *(s16 *)(v10 + 128) > 0x1e46) {
                        v52 = (double)v51 * 1.025;
                    } else {
                        goto L159_l;
                    }
                } else if (*(s16 *)(v10 + 128) > 0x1e46) {
                    v52 = (double)v51 * 1.05;
                } else {
                    goto L159_l;
                }
                v51 = (s32)v52;
            }
        L159_l:;
            ;
            if (v102 != 0 && *(s8 *)(v10 + 130) == 0 && *(s16 *)(v10 + 128) > 0x1e46) {
                v101 = *(s32 *)v102;
                if (v101 == v103 || v101 == v100) {
                    v51 = (s32)((double)v51 * 1.05);
                }
            }
        }
    }
L68_l:;
    ;
    v108 = *(s32 *)(v10 + 83);
    v43 = 0;
    if (v108 != 0) {
        v107 = *(s32 *)v108;
        if (v107 != g_009cf2e4 && v107 != g_009cf360) {
            v43 = 0;
            if (v107 != g_009cf488) {
                goto L180_l;
            }
        }
        v43 = 0;
        if (*(s16 *)(v10 + 128) > 0x128e) {
            if (v99 != 2 && v99 != 1) {
                v43 = 0;
                if (v99 != 0) {
                    goto L180_l;
                }
            }
            if (*(s8 *)(v10 + 130) != 0) {
                if ((s16)v46 < 0x1676) {
                    v44 = (s16)v46 * 3 - 3750;
                    goto L178_l;
                }
                if (v99 == 0) {
                    v44 = (s16)v46 * 3 - 3750;
                    goto L178_l;
                }
                if (v99 == 1) {
                    v43 = (s16)v46 * 8 - 0x2710;
                    goto L179_l;
                }
                v45 = (s16)v46 - 1250;
            } else {
                if ((s16)v46 < 0x1676) {
                    v44 = (s16)v46 * 3 - 2250;
                    goto L178_l;
                }
                if (v99 == 0) {
                    v44 = (s16)v46 * 3 - 2250;
                    goto L178_l;
                }
                if (v99 == 1) {
                    v43 = (s16)v46 * 8 - 0x1770;
                    goto L179_l;
                }
                v45 = (s16)v46 - 750;
            }
            v44 = v45 * 5;
        L178_l:;
            ;
            v43 = v44 * 2;
        L179_l:;
            ;
        }
    }
L180_l:;
    ;
    if (a1 != 0) {
        v98 = (((double)*(s16 *)(v10 + 128) * (double)*(s16 *)(v10 + 128)) * v4) * 0.0001 + (double)*(s32 *)(self + 16);
        if ((double)((T *)*(s32 *)g_00ae1050)->fn_004d0c20(a1) < v98) {
            v38 = (((double)*(s16 *)(v10 + 128) * (double)*(s16 *)(v10 + 128)) * v4) * 0.0001 + (double)*(s32 *)(self + 16);
        } else {
            v38 = (double)((T *)*(s32 *)g_00ae1050)->fn_004d0c20(a1);
        }
        v1 = (s32)v38;
        v97 = *(s32 *)(a1 + 97);
        if (v97 != 0 && *(s16 *)(v97 + 11) > 0x1482 && (a2 == 3 || a2 == 2 || a2 == 1) && *(s8 *)(a1 + 24) < 32) {
            if (a2 == 3) {
                v69 = (double)v43;
                v68 = v69 * 0.8;
                if ((double)v51 < v68) {
                    if (fn_00600a50(v10, 0, 1, 0, 0) == 0) {
                        v96 = *(s32 *)(a1 + 97);
                        if (v96 != 0 && *(s16 *)(v96 + 11) > 0x1c52) {
                            v43 = (s32)(v69 * 0.9);
                            goto L208_l;
                        }
                    }
                    v43 = (s32)v68;
                    goto L208_l;
                }
            } else if (a2 == 2) {
                v67 = (double)v43 * 0.9;
                if ((double)v51 < v67) {
                    if (fn_00600a50(v10, 0, 1, 0, 0) == 0) {
                        v95 = *(s32 *)(a1 + 97);
                        if (v95 != 0 && *(s16 *)(v95 + 11) > 0x1e46) {
                            goto L208_l;
                        }
                    }
                    v43 = (s32)v67;
                    goto L208_l;
                }
            } else if (a2 == 1 && v51 < v43) {
                v51 = v43;
            }
        }
        v43 = v51;
    L208_l:;
        ;
        if (fn_00600a50(v10, 0, 1, 0, 0) != 0) {
            v50 = *(s32 *)(a1 + 97);
            if (v50 != 0) {
                v93 = *(s16 *)(v50 + 11);
                if (v93 < 3750) {
                    v94 = *(s16 *)(v50 + 5);
                    if (v94 < 60) {
                        v48 = *(s8 *)(a1 + 24) > 23 ? 0x1d4c : 0x1388;
                    } else if (v94 < 100) {
                        if ((a2 >= 4 || a2 == 0) && *(s8 *)(a1 + 24) < 24) {
                            v48 = 0x2710;
                        } else {
                            v48 = 0x3a98;
                        }
                    } else {
                        v48 = 0x61a8;
                    }
                } else if (v93 < 0x1482) {
                    v48 = *(s16 *)(v50 + 5) < 100 ? 0x61a8 : 0x7530;
                } else if (v93 < 0x1c52) {
                    if (*(s8 *)(a1 + 24) > 34 && *(s16 *)(v50 + 5) < 120) {
                        if (a2 < 4 && a2 != 0 && a2 != 7) {
                            v48 = 0x927c;
                        } else {
                            v48 = 0x7ef4;
                        }
                    } else {
                        v49 = *(s16 *)(v50 + 5);
                        if (v49 < 140 && *(s16 *)(v50 + 13) < 3750) {
                            v48 = *(s8 *)(a1 + 34) != 0 ? 0xafc8 : 0x9c40;
                        } else if (a2 < 4 && a2 != 0 && a2 != 7) {
                            if (*(s8 *)(a1 + 34) != 0) {
                                v48 = 0xe09c;
                            } else {
                                v48 = v49 < 140 ? 0xfde8 : 0x13880;
                            }
                        } else {
                            v48 = 0xafc8;
                        }
                    }
                } else if (*(s16 *)(v50 + 13) < 0x1a5e) {
                    v48 = *(s8 *)(a1 + 34) != 0 ? 0x1e848 : 0x186a0;
                } else {
                    v48 = 0x2ab98;
                }
                if (v48 < v43) {
                    v43 = v48 - (s32)((double)(v43 - v48) * -0.1);
                }
            }
        }
        if (*(s32 *)(a1 + 97) != 0) {
            v92 = *(s32 *)(v10 + 83);
            if (v92 != 0) {
                v91 = *(s32 *)v92;
                if (v91 == g_009cf360 || v91 == g_009cf2e4 || v91 == g_009cf314 || v91 == g_009cf300 || v91 == g_009cf488) {
                    if (fn_0053d7f0(v10) != 0) {
                        v1 = (s32)((double)v1 * 1.05);
                    }
                    v37 = g_00de1f54;
                    if (v37 != 0) {
                        v36 = *(s16 *)(v10 + 128);
                        if (v36 < 1000) {
                            v35 = 1000;
                        } else {
                            v35 = v36;
                        }
                        v34 = (double)*(s16 *)(*(s32 *)(*(s32 *)(v37 + 2134) + 220) + *(s32 *)v10 * 9 + 5) / (double)v35;
                        if (v34 < 1.0) {
                            v34 = 1.0;
                        } else if (v34 > 1.2) {
                            v34 = 1.2;
                        }
                        v1 = (s32)((double)v1 * v34);
                    }
                    v82 = *(s16 *)(v10 + 128);
                    if (v82 > 0x186a) {
                        if (v73 != 0 && *(s32 *)(a1 + 57) == v10 && ((T *)(v73 + 45))->fn_0054cdb0(g_00ae2c90, g_00ae2c94) < 200) {
                            v86 = *(s32 *)(a1 + 97);
                            if (*(s16 *)(v86 + 13) > 0x1482) {
                                v33 = (double)v1 * 1.2;
                            } else {
                                v85 = *(s16 *)(v86 + 11);
                                if (v85 > 0x1c52) {
                                    v33 = (double)v1 * 1.1;
                                } else {
                                    v84 = *(s8 *)(v73 + 79) & 240;
                                    if ((v84 != 48 || v85 <= 0x1482) && v84 != 16 && v84 != 32) {
                                        goto L320_l;
                                    }
                                    v33 = (double)v1 * 1.05;
                                }
                            }
                        } else {
                            v83 = *(s32 *)(a1 + 97);
                            if (*(s16 *)(v83 + 13) > 0x1482) {
                                v33 = (double)v1 * 1.1;
                            } else if (*(s16 *)(v83 + 11) > 0x1a5e) {
                                v33 = (double)v1 * 1.05;
                            } else {
                                goto L320_l;
                            }
                        }
                    } else if (v82 > 0x109a) {
                        if (v73 != 0 && *(s32 *)(a1 + 57) == v10 && ((T *)(v73 + 45))->fn_0054cdb0(g_00ae2c90, g_00ae2c94) < 200) {
                            v81 = *(s16 *)(*(s32 *)(a1 + 97) + 11);
                            if (v81 > 0x1a5e) {
                                v33 = (double)v1 * 1.05;
                                goto L319_l;
                            }
                            v80 = *(s8 *)(v73 + 79) & 240;
                            if ((v80 != 48 || v81 <= 0x1482) && v80 != 16) {
                                if (v80 == 32) {
                                } else {
                                    goto L320_l;
                                }
                            }
                        } else if (*(s16 *)(*(s32 *)(a1 + 97) + 11) <= 0x1e46) {
                            goto L320_l;
                        }
                        v33 = (double)v1 * 1.02;
                    } else {
                        goto L320_l;
                    }
                L319_l:;
                    ;
                    v1 = (s32)v33;
                }
            }
        L320_l:;
            ;
            v39 = *(s32 *)(v10 + 191);
            if (v39 != 0 && *(s32 *)(v39 + 105) != 0 && *(s16 *)(v10 + 128) < *(s16 *)(*(s32 *)(a1 + 97) + 11) + 1250) {
                v1 = (s32)(((double)*(s8 *)(v39 + 87) * 0.01 + 0.9) * (double)v1);
                if (fn_00547810(a1, v39) != 0 || fn_00547790(a1, v10) != 0) {
                    v1 = (s32)(((double)*(s8 *)(*(s32 *)(v10 + 191) + 87) * 0.01 + 1.0) * (double)v1);
                }
                v75 = *(s32 *)(v10 + 191);
                v76 = *(s32 *)(v75 + 105);
                v77 = *(s8 *)(v76 + 15);
                if (v77 < 6) {
                    v79 = *(s32 *)(v10 + 207);
                    if (v79 != 0 && *(s8 *)(v79 + 87) > 15) {
                        v78 = *(s32 *)(v79 + 105);
                        if (v78 != 0 && *(s16 *)(v78 + 10) > 0x1c52) {
                            v32 = (double)v1 * 1.1;
                            goto L335_l;
                        }
                    }
                    v32 = (double)v1 * 1.05;
                } else if (v77 > 15) {
                    v32 = (double)v1 * 0.95;
                } else {
                    goto L336_l;
                }
            L335_l:;
                ;
                v1 = (s32)v32;
            L336_l:;
                ;
                if (*(s8 *)(v10 + 130) == 0 && *(s8 *)(v76 + 32) > 15 && *(s8 *)(v75 + 87) > 15) {
                    v74 = *(s16 *)(v10 + 128);
                    if (v74 >= 2750 && *(s16 *)(*(s32 *)(a1 + 97) + 11) >= 0x1c52) {
                        v40 = (double)v1;
                        if (v74 < 0x1676) {
                            v31 = v40 * 1.1;
                        } else {
                            v31 = v40 * 1.125;
                        }
                    } else {
                        v31 = (double)v1 * 1.05;
                    }
                    v1 = (s32)v31;
                }
            }
            if (a2 > -1) {
                v72 = a2 - 1;
                switch ((s32)v72) {
                default:
                    goto L272_l;
                case 1:
                    if (fn_00600a50(v10, 1, 1, 0, 0) != 0 || *(s16 *)(*(s32 *)(a1 + 97) + 11) <= 0x1a5e) {
                        v1 = (s32)(double)v1;
                        if (fn_00600a50(v10, 1, 1, 0, 0) == 0) {
                            v71 = *(s32 *)(a1 + 97);
                            if (v71 == 0 || *(s16 *)(v71 + 11) >= 0x1e46) {
                                goto L272_l;
                            }
                        }
                        if (v1 > 0x14c08) {
                            v1 = (s32)((double)(v1 - 0x14c08) * 0.2 + 85000.0);
                            goto L273_l;
                        }
                        goto L272_l;
                    }
                    break;
                case 2:
                    if (fn_00600a50(v10, 1, 1, 0, 0) != 0 || *(s16 *)(*(s32 *)(a1 + 97) + 11) <= 0x1a5e) {
                        v1 = (s32)((double)v1 * 0.95);
                        if (v1 > 0xd6d8) {
                            v1 = 0xd6d8;
                            goto L273_l;
                        }
                        goto L272_l;
                    }
                    break;
                case 0:
                    break;
                case 3:
                    if (fn_00600a50(v10, 1, 1, 0, 0) == 0 && *(s16 *)(*(s32 *)(a1 + 97) + 11) > 0x1a5e) {
                        v41 = (double)v1 * 0.95;
                    } else {
                        v41 = (double)v1 * 0.75;
                    }
                    v1 = (s32)v41;
                    if (v1 > 0x927c) {
                        v1 = 0x927c;
                        goto L273_l;
                    }
                    goto L273_l;
                case 4:
                    if (v1 > 3200) {
                        v30 = (double)(v1 - 3200) * 0.3 + 1920.0;
                    } else {
                        v30 = (double)v1 * 0.6;
                    }
                    v1 = (s32)v30;
                    if (v1 > 0x30d4) {
                        v1 = 0x30d4;
                        goto L273_l;
                    }
                    goto L273_l;
                case 5:
                    if (v1 > 3200) {
                        v42 = (double)(v1 - 3200) * 0.15 + 1600.0;
                    } else {
                        v42 = (double)v1 * 0.5;
                    }
                    v1 = (s32)v42;
                    if (v1 > 0x203a) {
                        v1 = 0x203a;
                        goto L273_l;
                    }
                    goto L272_l;
                }
                v1 = (s32)((double)v1 * 1.25);
            }
        }
    } else {
        v1 = (s32)((((double)(s16)v46 * (double)(s16)v46) * v4) * 0.0001 + (double)*(s32 *)(self + 16));
        if (v1 < v43) {
            v1 = (s32)((double)v1 * 0.75 + (double)v43 * 0.25);
        }
        v43 = v51;
        if (fn_0053b900(v10) == 0) {
            v90 = *(s32 *)(v10 + 83);
            v43 = v51;
            if (v90 != 0) {
                v89 = *(s32 *)v90;
                if (v89 != g_009cf314 && v89 != g_009cf300) {
                    if (v89 != g_009cf360 && v89 != g_009cf2e4) {
                        v43 = v51;
                        if (v89 != g_009cf488) {
                            goto L272_l;
                        }
                    }
                    v88 = ((T *)self)->fn_005986b0();
                    if (v88 != 0) {
                        v87 = v88 - 1;
                        if (v88 != 1) {
                            goto L280_l;
                        }
                        goto L282_l;
                    }
                    v43 = v51;
                    if (*(s16 *)(v10 + 128) > 0x109a) {
                        v47 = (double)v1 * 1.025;
                    } else {
                        goto L272_l;
                    }
                } else {
                    v87 = ((T *)self)->fn_005986b0() - 1;
                    if (v87 != 0) {
                        goto L280_l;
                    }
                    goto L282_l;
                }
            L271_l:;
                ;
                v1 = (s32)v47;
                v43 = v51;
                goto L272_l;
            L280_l:;
                ;
                v43 = v51;
                switch (v87) {
                default:
                    goto L272_l;
                case 1:
                    v47 = (double)v1 * 1.1;
                    goto L271_l;
                }
            L282_l:;
                ;
                v47 = (double)v1 * 1.05;
                goto L271_l;
            }
        }
    }
L272_l:;
    ;
L273_l:;
    ;
    v70 = *(s8 *)(v10 + 100);
    if (v70 == 1) {
        if (v1 < 250) {
            v1 = 250;
        }
        if (*(s16 *)(v10 + 128) < 2250 && v1 > 2100) {
            v1 = (s32)(((double)v1 - 2100.0) * 0.2 + 2100.0);
        }
    } else if (v70 == 2) {
        v1 = (s32)((double)v1 * 0.75);
        if (*(s16 *)(v10 + 128) < 2750 && v1 > 1200) {
            v1 = (s32)(((double)v1 - 1200.0) * 0.2 + 1200.0);
        }
        if (v1 < 150) {
            v1 = 150;
        }
    }
    v2 = v3 + 100;
    if (v1 < v2) {
        v1 = v2;
    }
    if (v3 > v43) {
        return v3;
    }
    if (v1 < v43) {
        return v1;
    }
    return v43;
}
