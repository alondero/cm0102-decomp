#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15884[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1d08;
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_006d1cc0(s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s8 fn_005b57c0(s32);
    s32 fn_005fd480(s32);
    u8 fn_006b98c0(s8);
    s8 fn_006bac40();
    void fn_006bba10();
    void fn_006bbe40();
    s32 fn_006bc030(s32);
    void fn_006bd6b0(s32);
    void fn_006bd760();
    s8 fn_006bd930();
    void fn_006be710(s32);
    void fn_006beeb0();
    s8 fn_006c3010(s32, s32, s32);
    s32 fn_006c30e0(s32, s32, s32, s32);
    void fn_006c3aa0();
    void fn_006c54a0();
    void fn_006c9cd0(s32, s32);
    void fn_006cd660();
    s32 fn_006ce110(s32);
    void fn_006ce460(s32);
    s32 fn_006ceb90(s32, s32, s32);
    void fn_006cf750(s32, s32);
    void fn_006d0b60();
    void fn_006d0f80();
    void fn_006d1210(s32);
    void fn_006d4a20();
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006f0630();
    void fn_006f46b0(s32, s32);
    void fn_006f4920(s32, s32, s32, s32);
    void fn_006f4aa0();
    void fn_006f55c0();
    void fn_006f6c00(s32, s32, s32);
    void fn_007103e0();
    void fn_00713fc0(s32);
    s8 fn_00714d00();
    s32 fn_007160f0();
    s8 fn_007164b0(s32, s32);
    s16 fn_00717410();
    void fn_00896290(s32);
    void fn_00896fe0(s32, s32, s32, s32);
};

#pragma optimize("p", on)
u8 T::fn_006b98c0(s8 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s32 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s8 v31;
    s8 v32;
    s8 v33;
    s8 v34;
    s8 v35;
    s32 v36;
    s32 v37;
    s16 v38;
    s32 v39;
    s32 v40;
    s8 v41;
    s8 v42;
    s32 v43;
    s16 v44;
    s8 v45;
    s32 v46;
    s32 v47;
    s8 v48;
    s32 v49;
    s32 v50;
    s8 v51;
    s8 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s8 v58;
    s8 v59;
    s32 v60;
    s8 v61;
    s8 v62;
    s8 v63;
    s8 v64;
    s8 v65;
    s8 v66;
    s32 v67;
    s8 v68;
    s8 v69;
    s8 v70;
    s32 v71;
    s8 v72;
    s8 v73;
    s8 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s8 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s8 v85;
    s8 v86;
    s32 v87;
    s8 v88;
    s32 v89;
    s8 v90;
    s32 v91;
    s8 v92;
    s32 v93;
    s32 v94;
    s8 v95;
    s32 v96;
    s32 v97;
    s8 v98;
    s8 v99;
    s8 v100;
    s32 v101;
    s32 v102;
    u32 v103;
    s32 v104;
    s32 v105;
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
    s32 v116;
    s32 v117;
    s32 v118;
    s32 v119;
    if (*(s8 *)self != 0) {
        ((T *)self)->fn_006beeb0();
        ((T *)self)->fn_006d0f80();
        fn_006d1cc0(self);
        v119 = *(s32 *)(self + 0x4792);
        if (*(s8 *)(v119 + 64) == 0 && fn_00600a50(*(s32 *)(v119 + 28), 1, 1, 0, 0) != 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207)) == 0) {
            ((T *)g_00de1d08)->fn_00896fe0(*(s32 *)(*(s32 *)(self + 0x4792) + 28), 1, 0, 0);
        }
        v118 = *(s32 *)(self + 0x4792);
        if (*(s8 *)(v118 + 65) == 0 && fn_00600a50(*(s32 *)(v118 + 32), 1, 1, 0, 0) != 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207)) == 0) {
            ((T *)g_00de1d08)->fn_00896fe0(*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1, 0, 0);
        }
    } else {
        v117 = self + 0x47af;
        v115 = 2;
        do {
            v116 = 20;
            do {
                if (*(s8 *)v117 >= 0 && *(s32 *)(v117 + 389) == 0) {
                    *(s8 *)v117 = -5;
                }
                v117 = v117 + 446;
                v116 = v116 - 1;
            } while (v116 != 0);
            v115 = v115 - 1;
        } while (v115 != 0);
        v114 = *(s32 *)(self + 0xf576);
        if (v114 != 0 && *(s32 *)(v114 + 414) == 0) {
            *(s32 *)(self + 0xf576) = 0;
        }
        v113 = *(s32 *)(self + 0xf57a);
        if (v113 != 0 && *(s32 *)(v113 + 414) == 0) {
            *(s32 *)(self + 0xf57a) = 0;
        }
        v112 = *(s32 *)(self + 0xf57e);
        if (v112 != 0 && *(s32 *)(v112 + 414) == 0) {
            *(s32 *)(self + 0xf57e) = 0;
        }
        v111 = *(s32 *)(self + 0xf5ae);
        if (v111 != 0 && *(s32 *)(v111 + 414) == 0) {
            *(s32 *)(self + 0xf5ae) = 0;
        }
        v110 = *(s32 *)(self + 0x91de);
        if (v110 != 0 && *(s32 *)(v110 + 414) == 0) {
            *(s32 *)(self + 0x91de) = 0;
        }
        v109 = *(s32 *)(self + 0xf586);
        if (v109 != 0 && *(s32 *)(v109 + 414) == 0) {
            *(s32 *)(self + 0xf586) = 0;
        }
        v108 = *(s32 *)(self + 0xf58a);
        if (v108 != 0 && *(s32 *)(v108 + 414) == 0) {
            *(s32 *)(self + 0xf58a) = 0;
        }
        v107 = *(s32 *)(self + 0xf5a6);
        if (v107 != 0 && *(s32 *)(v107 + 414) == 0) {
            *(s32 *)(self + 0xf5a6) = 0;
        }
        v106 = *(s32 *)(self + 0xf5aa);
        if (v106 != 0 && *(s32 *)(v106 + 414) == 0) {
            *(s32 *)(self + 0xf5aa) = 0;
        }
        v105 = *(s32 *)(self + 0xf58e);
        if (v105 != 0 && *(s32 *)(v105 + 414) == 0) {
            *(s32 *)(self + 0xf58e) = 0;
        }
        v104 = *(s32 *)(self + 0xf592);
        if (v104 != 0 && *(s32 *)(v104 + 414) == 0) {
            *(s32 *)(self + 0xf592) = 0;
        }
        if (a1 != 0) {
            do {
                v100 = *(s8 *)(self + 0x8eb4);
                if (v100 == 1) {
                    ((T *)self)->fn_006d1210(0);
                    a1 = a1 - 1;
                } else {
                    v103 = *(s8 *)(self + 0x8eb3) - 1;
                    switch ((s32)v103) {
                    case 0:
                    case 1:
                    case 2:
                        ((T *)self)->fn_006be710(4);
                        if (*(s8 *)(self + 0x8eb3) != 0) {
                            a1 = a1 - 1;
                        } else {
                            fn_006d1cc0(self);
                            v17 = *(s32 *)(self + 0x4792);
                            if (*(s8 *)(v17 + 64) == 0 && fn_00600a50(*(s32 *)(v17 + 28), 1, 1, 0, 0) != 0) {
                                v16 = ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207));
                                if (v16 == 0) {
                                    ((T *)g_00de1d08)->fn_00896fe0(*(s32 *)(*(s32 *)(self + 0x4792) + 28), 1, v16, v16);
                                }
                            }
                            v15 = *(s32 *)(self + 0x4792);
                            if (*(s8 *)(v15 + 65) == 0 && fn_00600a50(*(s32 *)(v15 + 32), 1, 1, 0, 0) != 0) {
                                v14 = ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207));
                                if (v14 == 0) {
                                    ((T *)g_00de1d08)->fn_00896fe0(*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1, v14, v14);
                                }
                            }
                            ((T *)self)->fn_006ce460(*(s16 *)(self + 0x8ed4));
                            ((T *)self)->fn_006d4a20();
                            return 2;
                        }
                        break;
                    case 3:
                    case 4:
                    case 5:
                        ((T *)self)->fn_006be710(3);
                        if (*(s8 *)(self + 0x8eb3) != 0) {
                            a1 = a1 - 1;
                        } else {
                            fn_006d1cc0(self);
                            v13 = *(s32 *)(self + 0x4792);
                            if (*(s8 *)(v13 + 64) == 0 && fn_00600a50(*(s32 *)(v13 + 28), 1, 1, 0, 0) != 0) {
                                v12 = ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207));
                                if (v12 == 0) {
                                    ((T *)g_00de1d08)->fn_00896fe0(*(s32 *)(*(s32 *)(self + 0x4792) + 28), 1, v12, v12);
                                }
                            }
                            v11 = *(s32 *)(self + 0x4792);
                            if (*(s8 *)(v11 + 65) == 0 && fn_00600a50(*(s32 *)(v11 + 32), 1, 1, 0, 0) != 0) {
                                v2 = ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207));
                                if (v2 == 0) {
                                    ((T *)g_00de1d08)->fn_00896fe0(*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1, v2, v2);
                                    goto L309_l;
                                }
                                goto L309_l;
                            }
                            goto L309_l;
                        }
                        break;
                    default:
                        if (*(s8 *)(self + 458) == 0 && *(s8 *)(self + 0x8eb2) == 8 && *(s8 *)(self + 424) == 0) {
                            if (*(s16 *)(self + 0x8ed0) <= 1) {
                                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x212f, self, -1, *(s8 *)(self + 0x8eae), -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f74, self, -1, *(s8 *)(self + 0x8eae), -1, -1, 0);
                            }
                            *(s8 *)(self + 458) = 1;
                        } else {
                            if (*(s8 *)(self + 0x8eb2) != 0 && v100 == 0 && *(s8 *)(self + 424) == 0) {
                                while (1) {
                                    v98 = fn_0090cfc0(2);
                                    v99 = fn_0090cfc0(20);
                                    v100 = v100 + 1;
                                    v102 = (v99 + v98 * 20) * 446 + self;
                                    v101 = v102;
                                    if (*(s8 *)(v102 + 0x47af) < 0) {
                                        if (v100 < 20) {
                                            if (((T *)(v101 + 0x4796))->fn_007164b0(1, 0) != 0) {
                                                goto L74_l;
                                            }
                                        } else {
                                            break;
                                        }
                                    } else {
                                        goto L74_l;
                                    }
                                }
                                goto L77_l;
                            L74_l:;
                                ;
                                if (v100 < 20) {
                                    v97 = (v99 + v98 * 20) * 446 + self;
                                    v96 = v97;
                                    if (*(s8 *)(v97 + 0x47af) >= 0) {
                                        ((T *)self)->fn_006d1210(v96 + 0x4796);
                                        if (*(s8 *)(self + 0x8eb4) != 0) {
                                            break;
                                        }
                                    }
                                }
                            }
                        L77_l:;
                            ;
                            if (*(s8 *)(self + 0x8eb4) == 2) {
                                *(s8 *)(self + 0x8eb4) = 0;
                            }
                            if (*(s8 *)(self + 0x475a) != 0) {
                                v93 = *(s32 *)(self + 0x4761);
                                v1 = 0;
                                v1 = 0;
                                if (v93 != 0) {
                                    v92 = *(s8 *)(v93 + 39);
                                    v95 = v92 == 0;
                                    if (v95 > -1) {
                                        if (*(s8 *)(self + 0x8eb2) != 0) {
                                            if (v95 != -1) {
                                                if (v95 > -1) {
                                                    v94 = *(s32 *)(self + 0xf582);
                                                    if (v94 != 0 && *(s8 *)(v94 + 39) == (v92 == 0)) {
                                                        if (*(s8 *)(self + 0x8ea8) > *(s8 *)(self + 0x475c)) {
                                                            if (v92 != 1) {
                                                            } else {
                                                                goto L92_l;
                                                            }
                                                        }
                                                        if (*(s8 *)(self + 0x8ea8) >= *(s8 *)(self + 0x475c) || v92 != 0) {
                                                            goto L93_l;
                                                        }
                                                    L92_l:;
                                                        ;
                                                        ((T *)self)->fn_006bba10();
                                                        goto L103_l;
                                                    }
                                                }
                                            L93_l:;
                                                ;
                                                if (fn_0090cfc0(5) == 0) {
                                                    if (((T *)self)->fn_006bac40() == 0) {
                                                    } else {
                                                        break;
                                                    }
                                                } else {
                                                    goto L103_l;
                                                }
                                            } else {
                                                goto L103_l;
                                            }
                                        } else if (fn_0090cfc0(7) == 0) {
                                            if (*(s8 *)(self + 0x475a) != 0) {
                                                v91 = *(s32 *)(self + 0x4761);
                                                if (v91 != 0) {
                                                    v90 = *(s8 *)(v91 + 39) == 0;
                                                    goto L101_l;
                                                }
                                            }
                                            v90 = -1;
                                        L101_l:;
                                            ;
                                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20ef, self, -1, v90, -1, -1, 0);
                                            if (((T *)self)->fn_006bac40() != 0) {
                                                break;
                                            }
                                        } else {
                                            goto L103_l;
                                        }
                                    } else {
                                        goto L103_l;
                                    }
                                } else {
                                    goto L103_l;
                                }
                            }
                            v1 = 0;
                        L103_l:;
                            ;
                            if (*(s8 *)(self + 424) == 0) {
                                if (*(s8 *)(self + 0x8eb2) != 0) {
                                    ((T *)self)->fn_006c54a0();
                                }
                                if (*(s8 *)(self + 424) == 0) {
                                    v88 = *(s8 *)(self + 0x8eb2);
                                    if (v88 != 0) {
                                        v89 = *(s32 *)(self + 0xf582);
                                        if (v89 == v1 || *(s8 *)(v89 + 25) < 0) {
                                            v87 = ((T *)self)->fn_006ceb90(*(s8 *)(self + 0x8eae), v88, v1);
                                            *(s32 *)(self + 0xf582) = v87;
                                            ((T *)v87)->fn_006f46b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                                            *(s16 *)(*(s32 *)(self + 0xf582) + 412) = 200;
                                            ((T *)*(s32 *)(self + 0xf582))->fn_006f0630();
                                            ((T *)*(s32 *)(self + 0xf582))->fn_006f4920(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8), 4, (s8)(*(s8 *)(self + 0x8eae) != 0 ? 1 : 10));
                                        }
                                    }
                                }
                            }
                            *(s16 *)(self + 0x8ed2) += 1;
                            if (*(s16 *)(self + 0x8ed2) >= 1 || *(s8 *)(self + 424) != 0) {
                                v86 = *(s8 *)(self + 0xf638);
                                a1 = a1 - 1;
                                if (v86 != -1 && (s16)(v86 * 11) < *(s16 *)(self + 0x8ed0)) {
                                    *(s8 *)(self + 0xf5bd) = -3;
                                    *(s8 *)(self + 0xf5f3) = -3;
                                    *(s8 *)(*(s32 *)(self + 0x4792) + 67) = -3;
                                    *(s8 *)(self + 0x8eb2) = 0;
                                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x217b, self, -1, v1, -1, -1, v1);
                                    return 8;
                                }
                                if (*(s8 *)(self + 0x8ebb) != 0) {
                                    ((T *)self)->fn_006ce460(990);
                                }
                                *(s16 *)(self + 0x8ed0) += 1;
                                *(s16 *)(self + 0x8ed2) = v1;
                                v85 = ((T *)self)->fn_006bd930();
                                switch (v85) {
                                case 0:
                                    v84 = self + 0x4796;
                                    v83 = 20;
                                    do {
                                        if (*(s8 *)(v84 + 25) >= 0) {
                                            ((T *)v84)->fn_006f55c0();
                                        }
                                        v84 = v84 + 446;
                                        v83 = v83 - 1;
                                    } while (v83 != 0);
                                    v82 = self + 0x6a6e;
                                    v81 = 20;
                                    do {
                                        if (*(s8 *)(v82 + 25) >= 0) {
                                            ((T *)v82)->fn_006f55c0();
                                        }
                                        v82 = v82 + 446;
                                        v81 = v81 - 1;
                                    } while (v81 != 0);
                                    break;
                                case 4:
                                    ((T *)self)->fn_006d0f80();
                                    v9 = *(s32 *)(self + 0x4792);
                                    v8 = *(s8 *)(v9 + 75);
                                    if (v8 != -1) {
                                        v10 = *(s8 *)(v9 + 71);
                                        if (v10 != -1) {
                                            *(s8 *)(v9 + 75) = v10 + v8;
                                            v7 = *(s8 *)(*(s32 *)(self + 0x4792) + 72);
                                        } else {
                                            *(s8 *)(v9 + 75) = *(s8 *)(v9 + 67) + v8;
                                            v7 = *(s8 *)(*(s32 *)(self + 0x4792) + 68);
                                        }
                                        *(s8 *)(*(s32 *)(self + 0x4792) + 76) += v7;
                                    }
                                    v6 = *(s32 *)(self + 0x4792);
                                    if (*(s32 *)v6 != -2) {
                                        ((T *)g_00de1d08)->fn_00896290(v6);
                                    }
                                    v5 = *(s8 *)(self + 0x8eb3);
                                    if (v5 != 0) {
                                        *(s16 *)(self + 0x8ed0) = *(s16 *)(self + 0x8ed0) / 30 * 30;
                                        if (v5 == 1) {
                                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2003, self, -1, v1, -1, -1, v1);
                                            return 4;
                                        }
                                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2002, self, -1, v1, -1, -1, v1);
                                        return 4;
                                    }
                                    fn_006d1cc0(self);
                                    v4 = *(s32 *)(self + 0x4792);
                                    if (*(s8 *)(v4 + 64) == 0 && fn_00600a50(*(s32 *)(v4 + 28), 1, 1, v1, v1) != 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 28) + 207)) == 0) {
                                        ((T *)g_00de1d08)->fn_00896fe0(*(s32 *)(*(s32 *)(self + 0x4792) + 28), 1, v1, v1);
                                    }
                                    v3 = *(s32 *)(self + 0x4792);
                                    if (*(s8 *)(v3 + 65) == 0 && fn_00600a50(*(s32 *)(v3 + 32), 1, 1, v1, v1) != 0 && ((T *)g_00b63c98)->fn_005fd480(*(s32 *)(*(s32 *)(*(s32 *)(self + 0x4792) + 32) + 207)) == 0) {
                                        ((T *)g_00de1d08)->fn_00896fe0(*(s32 *)(*(s32 *)(self + 0x4792) + 32), 1, v1, v1);
                                        goto L309_l;
                                    }
                                    goto L309_l;
                                case 1:
                                case 2:
                                case 3:
                                    return 4;
                                default:
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        fn_00944cff((u32)g_00a15884, v1, v1, (s32)file_name, (s32)file_type);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1910);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                                        *(s32 *)g_00b67a34 = v1;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                            }
                            if (*(s8 *)(self + 0x8eb2) == 0) {
                                ((T *)self)->fn_006bbe40();
                                if (*(s8 *)(self + 0x8eb2) != 0) {
                                    v80 = fn_0090cfc0(10);
                                    *(s16 *)(self + 0x8ed0) += v80;
                                    *(s8 *)(self + 0x8eb7) += fn_0090cfc0((s32)((double)v80 * 0.8));
                                    break;
                                }
                            }
                            v79 = *(s32 *)(self + 0xf582);
                            if (*(s32 *)(self + 0xf5aa) != v79 && v79 != v1) {
                                *(s32 *)(self + 0xf5aa) = v1;
                                *(s32 *)(self + 0xf5a6) = v1;
                            }
                            ((T *)self)->fn_006cf750(*(s8 *)(self + 0x8eae), *(s8 *)(self + 0x8ebb));
                            v78 = self + 0x4796;
                            v77 = 20;
                            do {
                                if (*(s8 *)(v78 + 25) >= 0) {
                                    ((T *)v78)->fn_006f4aa0();
                                }
                                v78 = v78 + 446;
                                v77 = v77 - 1;
                            } while (v77 != 0);
                            v76 = self + 0x6a6e;
                            v75 = 20;
                            do {
                                if (*(s8 *)(v76 + 25) >= 0) {
                                    ((T *)v76)->fn_006f4aa0();
                                }
                                v76 = v76 + 446;
                                v75 = v75 - 1;
                            } while (v75 != 0);
                            ((T *)self)->fn_006c3aa0();
                            ((T *)self)->fn_006cd660();
                            ((T *)self)->fn_006bd760();
                            v74 = *(s8 *)(self + 0x8ea7);
                            v73 = *(s8 *)(self + 0x8ea8);
                            *(s32 *)(self + 0x91de) = v1;
                            if (v74 >= 2 && v74 <= 6 && v73 >= 0 && v73 <= 1) {
                                v72 = 1;
                            } else {
                                v72 = 0;
                            }
                            v71 = ((T *)self)->fn_006c30e0(v1, v74, v73, (s8)(v72 == 0));
                            v69 = *(s8 *)(self + 0x8ea8);
                            *(s32 *)(self + 0xf586) = v71;
                            v70 = *(s8 *)(self + 0x8ea7);
                            if (v70 >= 2 && v70 <= 6 && v69 >= 10 && v69 <= 11) {
                                v68 = 1;
                            } else {
                                v68 = 0;
                            }
                            v67 = ((T *)self)->fn_006c30e0(1, v70, v69, (s8)(v68 == 0));
                            v66 = *(s8 *)(self + 0x8ea7);
                            *(s32 *)(self + 0xf58a) = v67;
                            v65 = *(s8 *)(self + 0x8ea8);
                            v64 = ((T *)self)->fn_006c3010(((T *)self)->fn_006ce110(v1), v66, v65);
                            v62 = *(s8 *)(self + 0x8ea8);
                            *(s8 *)(self + 0x8eac) = v64;
                            v63 = *(s8 *)(self + 0x8ea7);
                            v61 = ((T *)self)->fn_006c3010(((T *)self)->fn_006ce110(1), v63, v62);
                            v35 = *(s8 *)(self + 0x8ea7);
                            v34 = *(s8 *)(self + 0x8ea8);
                            *(s8 *)(self + 0x8ead) = v61;
                            *(s8 *)(self + 2) = -1;
                            *(s8 *)(self + 3) = -1;
                            if ((*(s32 *)(self + 0x9766) & 0x1000) != 0) {
                                ((T *)self)->fn_006bd6b0(v1);
                            }
                            if ((*(s32 *)(self + 0xb049) & 0x1000) != 0) {
                                ((T *)self)->fn_006bd6b0(1);
                            }
                            for (v59 = 0; v59 < *(s8 *)(self + 0x8eb8); v59 = v59 + 1) {
                                v60 = self + v59 * 4 + 0x8f7e;
                                *(s8 *)(*(s32 *)(self + v59 * 4 + 0x8f7e) + 24) = v59;
                                *(s8 *)(*(s32 *)v60 + 257) = 0;
                                *(s32 *)(*(s32 *)v60 + 426) = v1;
                            }
                            v48 = 0;
                            if (*(s8 *)(self + 0x8eb8) > 0) {
                                do {
                                    v50 = *(s32 *)(self + v48 * 4 + 0x8f7e);
                                    if ((s8)(((T *)(self + *(s8 *)(v50 + 39) * 0x18e3 + 0x91e2))->fn_005b57c0(*(s8 *)(v50 + 25)) & 1) == 0) {
                                        v49 = ((T *)v50)->fn_007160f0();
                                        if (v49 == 0) {
                                            if (((T *)v50)->fn_00717410() != 1 && v50 != *(s32 *)(self + 0xf582)) {
                                                v57 = *(s8 *)(v50 + 39);
                                                if ((*(s32 *)(v57 * 0x18e3 + self + 0x9766) & 0x4000) != 0) {
                                                    v49 = ((T *)self)->fn_006bc030(v50);
                                                    if (v49 == 0) {
                                                        goto L199_l;
                                                    }
                                                } else {
                                                    if (*(s8 *)(self + 0x8eae) == v57) {
                                                        v56 = *(s8 *)(self + 0x8ea8);
                                                        if ((s8)(v57 == 0) == 1) {
                                                            if (v56 >= 3) {
                                                                goto L199_l;
                                                            }
                                                        } else if (v57 == 0 || v56 <= 8) {
                                                            goto L199_l;
                                                        }
                                                    }
                                                    if ((s8)(((T *)v50)->fn_00717410() & 4) == 0 && (s8)(((T *)v50)->fn_00717410() & 2) == 0 || ((T *)v50)->fn_00714d00() == 0) {
                                                        if ((s8)(((T *)v50)->fn_00717410() & 8) != 0 || (s8)(((T *)v50)->fn_00717410() & 16) != 0) {
                                                            v55 = *(s8 *)(v50 + 39);
                                                            v54 = *(s8 *)(self + 0x8ea8);
                                                            if ((s8)(v55 == 0) == 1) {
                                                                if (v54 >= 3) {
                                                                } else {
                                                                    goto L195_l;
                                                                }
                                                            } else if (v55 != 0 && v54 > 8) {
                                                                goto L195_l;
                                                            }
                                                        }
                                                        v52 = *(s8 *)(self + 0x8ea8);
                                                        v53 = *(s8 *)(self + 0x8ea7);
                                                        if (*(s8 *)(v50 + 39) == 1) {
                                                            if (v53 >= 2 && v53 <= 6 && v52 >= 10) {
                                                                if (v52 > 11) {
                                                                    goto L199_l;
                                                                }
                                                            } else {
                                                                goto L199_l;
                                                            }
                                                        } else if (v53 < 2 || v53 > 6 || v52 < 0 || v52 > 1) {
                                                            goto L199_l;
                                                        }
                                                    }
                                                L195_l:;
                                                    ;
                                                    v49 = ((T *)self)->fn_006bc030(v50);
                                                    if (v49 != 0) {
                                                        *(s32 *)(v50 + 426) = v49;
                                                        v51 = *(s8 *)(v49 + 257);
                                                        if (v51 < 3) {
                                                            *(s32 *)(v49 + v51 * 4 + 430) = v50;
                                                            goto L198_l;
                                                        }
                                                        goto L199_l;
                                                    }
                                                    goto L199_l;
                                                }
                                            } else {
                                                goto L199_l;
                                            }
                                        }
                                        *(s32 *)(v50 + 426) = v49;
                                        v58 = *(s8 *)(v49 + 257);
                                        if (v58 < 3) {
                                            *(s32 *)(v49 + v58 * 4 + 430) = v50;
                                        } else {
                                            goto L199_l;
                                        }
                                    L198_l:;
                                        ;
                                        *(s8 *)(v49 + 257) += 1;
                                    }
                                L199_l:;
                                    ;
                                    v48 = v48 + 1;
                                } while (v48 < *(s8 *)(self + 0x8eb8));
                                v1 = 0;
                            }
                            v47 = 0;
                            if (*(s8 *)(self + 0x8eb8) > 0) {
                                v37 = self + 0x8f7e;
                                do {
                                    v46 = *(s32 *)v37;
                                    if (*(s32 *)(v46 + 426) == 0 || *(s8 *)(self + 0x8eae) == *(s8 *)(v46 + 39)) {
                                        if ((s8)v47 != 0) {
                                            v45 = *(s8 *)(v46 + 260);
                                            if (v45 <= fn_0090cfc0(10)) {
                                                goto L208_l;
                                            }
                                        }
                                        ((T *)*(s32 *)v37)->fn_007103e0();
                                    L208_l:;
                                        ;
                                        v43 = *(s32 *)v37;
                                        v44 = *(s16 *)(v43 + 408);
                                        if (v44 == 17) {
                                            if (fn_0090cfc0((s32)(2010.0 - *(float *)(v43 + 113) * 100.0)) == 0) {
                                            } else {
                                                goto L214_l;
                                            }
                                        } else if (v44 != 18 || fn_0090cfc0((s32)(2010.0 - *(float *)(v43 + 193) * 100.0)) != 0) {
                                            goto L214_l;
                                        }
                                        v47 = 1;
                                    L214_l:;
                                        ;
                                        if (*(s8 *)(self + 0x8eb2) == 0 && *(s8 *)(self + 424) == 0) {
                                            v42 = *(s8 *)(self + 453);
                                            if (v42 != 0) {
                                                v41 = v42 - 1;
                                                *(s8 *)(self + 453) = v41;
                                                if (v41 == 0 && *(s8 *)(self + 0x8ea9) == 4 && *(s32 *)(self + 0x477e) == 0) {
                                                    ((T *)self)->fn_006c9cd0(*(s8 *)(self + 454), *(s8 *)(self + 455));
                                                    goto L236_l;
                                                }
                                            }
                                            if (*(s8 *)(self + 453) == 0) {
                                                v40 = *(s32 *)(self + 0x477e);
                                                if (v40 != 0) {
                                                    if (*(s8 *)(v40 + 258) == *(s8 *)(self + 0x8ea7) && *(s8 *)(v40 + 259) == *(s8 *)(self + 0x8ea8)) {
                                                        ((T *)v40)->fn_006f6c00(*(s16 *)(self + 0x8ed6), *(s8 *)(self + 456), *(s8 *)(self + 457));
                                                    } else if (v40 == *(s32 *)(self + 0xf57a) && *(s8 *)(v40 + 43) == 0 && *(s8 *)(v40 + 261) != 0 && *(s8 *)(v40 + 263) != 0) {
                                                        *(s8 *)(self + 453) = 1;
                                                        ((T *)v40)->fn_00713fc0(1);
                                                        v39 = *(s32 *)(self + 0x477e);
                                                        *(s8 *)(self + 453) = 0;
                                                        if (v39 == v40 && *(s8 *)(v39 + 258) == *(s8 *)(self + 0x8ea7) && *(s8 *)(v39 + 259) == *(s8 *)(self + 0x8ea8)) {
                                                            ((T *)v39)->fn_006f6c00(*(s16 *)(self + 0x8ed6), *(s8 *)(self + 456), *(s8 *)(self + 457));
                                                        }
                                                    }
                                                }
                                            }
                                        L236_l:;
                                            ;
                                            if (*(s8 *)(self + 0x8eb2) == 0 && *(s8 *)(self + 424) == 0) {
                                                if (*(s32 *)(self + 0x91de) == 0) {
                                                    v36 = *(s32 *)v37;
                                                    v38 = *(s16 *)(v36 + 408);
                                                    if ((v38 == 260 || v38 == 118) && v1 < 22) {
                                                        *(s32 *)(self + *(s8 *)(self + 0x8eb8) * 4 + 0x8f7e) = v36;
                                                        *(s8 *)(self + 0x8eb8) += 1;
                                                    }
                                                    ((T *)self)->fn_006c3aa0();
                                                    v33 = *(s8 *)(self + 0x8ea7);
                                                    if (v35 != v33 || v34 != *(s8 *)(self + 0x8ea8)) {
                                                        v32 = *(s8 *)(self + 0x8ea8);
                                                        if (v33 >= 2 && v33 <= 6 && v32 >= 0 && v32 <= 1) {
                                                            v31 = 1;
                                                        } else {
                                                            v31 = 0;
                                                        }
                                                        v30 = ((T *)self)->fn_006c30e0(0, v33, v32, (s8)(v31 == 0));
                                                        v28 = *(s8 *)(self + 0x8ea8);
                                                        *(s32 *)(self + 0xf586) = v30;
                                                        v29 = *(s8 *)(self + 0x8ea7);
                                                        if (v29 >= 2 && v29 <= 6 && v28 >= 10 && v28 <= 11) {
                                                            v27 = 1;
                                                        } else {
                                                            v27 = 0;
                                                        }
                                                        v26 = ((T *)self)->fn_006c30e0(1, v29, v28, (s8)(v27 == 0));
                                                        v25 = *(s8 *)(self + 0x8ea7);
                                                        *(s32 *)(self + 0xf58a) = v26;
                                                        v24 = *(s8 *)(self + 0x8ea8);
                                                        v23 = ((T *)self)->fn_006c3010(((T *)self)->fn_006ce110(0), v25, v24);
                                                        v21 = *(s8 *)(self + 0x8ea8);
                                                        *(s8 *)(self + 0x8eac) = v23;
                                                        v22 = *(s8 *)(self + 0x8ea7);
                                                        v20 = ((T *)self)->fn_006c3010(((T *)self)->fn_006ce110(1), v22, v21);
                                                        v35 = *(s8 *)(self + 0x8ea7);
                                                        v34 = *(s8 *)(self + 0x8ea8);
                                                        *(s8 *)(self + 0x8ead) = v20;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                v19 = fn_0090cfc0(10);
                                                *(s16 *)(self + 0x8ed0) += v19;
                                                *(s8 *)(self + 0x8eb7) += fn_0090cfc0((s32)((double)v19 * 0.8));
                                                break;
                                            }
                                        } else {
                                            v18 = fn_0090cfc0(10);
                                            *(s16 *)(self + 0x8ed0) += v18;
                                            *(s8 *)(self + 0x8eb7) += fn_0090cfc0((s32)((double)v18 * 0.8));
                                            if (*(s8 *)(self + 0x8eb5) != 0) {
                                                ((T *)self)->fn_006d0b60();
                                                break;
                                            }
                                            break;
                                        }
                                    }
                                    v37 = v37 + 4;
                                    v1 = v1 + 1;
                                } while (v1 < *(s8 *)(self + 0x8eb8));
                            }
                        }
                        break;
                    }
                }
            } while (a1 != 0);
        }
        return 1;
    }
L309_l:;
    ;
    ((T *)self)->fn_006d4a20();
    return 2;
}
