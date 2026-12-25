#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15e44[];
extern "C" u8 g_00a16058[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s64 fn_005b5270(s32);
    s8 fn_005b57c0(s32);
    void fn_006c2a40(s32, s32, s32);
    void fn_006c2be0(s32, s32, s32, s32);
    s32 fn_006c38c0(s32);
    double fn_006c3950(s32, s32, s32, s32);
    s8 fn_006c4130(s32);
    s8 fn_006c4180(s32, s32);
    s8 fn_006cb930(s32, s32);
    s8 fn_006cb960(s32, s32, s32);
    double fn_006cc4e0(s32, s32, s32, s32);
    s8 fn_006cd5f0(s32);
    s32 fn_006ce110(s32);
    s8 fn_006cfda0(s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006f0630();
    void fn_006f09f0(s32, s32, s32, s32, s32);
    void fn_006f46b0(s32, s32);
    void fn_006f4920(s32, s32, s32, s32);
    void fn_006f5b80(s32);
    void fn_00714d40();
    s8 fn_00715f50(s32);
};

#pragma optimize("p", on)
void T::fn_00714d40()
{
    u8 whole_frame[568];
    s32 self = (s32)this;






    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s8 v31;
    s8 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s8 v37;
    s8 v38;
    s8 v39;
    s8 v40;
    s32 v41;
    s8 v42;
    s32 v43;
    s8 v44;
    s32 v45;
    s8 v46;
    s32 v47;
    double v48;
    double v49;
    s8 v50;
    s8 v51;
    s32 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s8 v59;
    s32 v60;
    s8 v61;
    s8 v62;
    s8 v63;
    s32 v64;
    s8 v65;
    s8 v66;
    s32 v67;
    s8 v68;
    s32 v69;
    s8 v70;
    s32 v71;
    s16 v72;
    s32 v73;
    s16 v74;
    s32 v75;
    s16 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s8 v82;
    s32 v83;
    s8 v84;
    s32 v85;
    s32 v86;
    s8 v87;
    s32 v88;
    s8 v89;
    s8 v90;
    s32 v91;
    s32 v92;
    s8 v93;
    s8 v94;
    s32 v95;
    s8 v96;
    s8 v97;
    s8 v98;
    s32 v99;
    s32 v100;
    s8 v101;
    s32 v102;
    s8 v103;
    s8 v104;
    s32 v105;
    s32 v106;
    s8 v107;
    s8 v108;
    s32 v109;
    s8 v110;
    s8 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s8 v116;
    s32 v117;
    v1 = 0;
    v117 = *(s32 *)(self + 414);
    v57 = 0;
    if (*(s8 *)(v117 + 0x8eae) == -1) {
        if (*(s32 *)(v117 + 0xf57a) == self) {
            v116 = *(s8 *)(self + 263);
            if (fn_0090cfc0(20) + v116 != 0) {
                ((T *)self)->fn_006f09f0(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 256, 0, 0);
                goto L65_l;
            }
        }
        v115 = *(s32 *)(self + 414);
        if (*(s32 *)(v115 + 0xf57a) == 0 && ((T *)v115)->fn_006cfda0(self) != 0 && *(s8 *)(*(s32 *)(self + 414) + 453) == 0) {
            goto L62_l;
        }
    }
    if ((s8)(((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b57c0(*(s8 *)(self + 25)) & 4) != 0) {
        v57 = 1;
    }
    v9 = *(s32 *)(self + 414);
    *(s16 *)(self + 408) = -1;
    v8 = *(s8 *)(v9 + 0x8ea8);
    *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8) = *(s8 *)(v9 + 0x8ea7);
    v83 = ((T *)v9)->fn_006c38c0(self);
    v114 = *(s32 *)(self + 414);
    *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 16) = v83;
    if (*(s8 *)(v114 + 0x8ea9) == -1 && *(s8 *)(v114 + 0x8eae) != -1) {
        ((T *)v114)->fn_006c2a40(self, (u32)&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 40)));
        v112 = *&(*(s32 *)(whole_frame + 40));
        v113 = *&(*(s32 *)(whole_frame + 36));
        *(s16 *)(self + 408) = 104;
        ((T *)self)->fn_006f46b0(v113, v112);
        return;
    }
    v97 = *(s8 *)(self + 266);
    if (*(s8 *)(self + 39) == 0) {
        v111 = *(s8 *)(self + 262);
        *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 7) = *(s8 *)(self + 261);
        if (*(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 7) * v111 * v97 > fn_0090cfc0(25)) {
            v105 = *(s32 *)(self + 414);
            if (*(s32 *)(v105 + 0xf582) != 0 && (s16)v83 != 1) {
                v110 = *(s8 *)(self + 259);
                if (v8 > v110 && v110 < 6) {
                    v109 = *(s32 *)(v105 + 0xf59a);
                    if (v109 != 0) {
                        v108 = *(s8 *)(v109 + 259);
                    } else {
                        v108 = 9;
                    }
                    v107 = *(s8 *)(v105 + 0x8eb0);
                    if (v108 <= v107) {
                        if ((*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + v105 + 0x9766) & 1024) != 0) {
                            v106 = *(s8 *)(self + 259) - v107;
                            if (v106 < 2 && v106 > -2) {
                                *(s16 *)(self + 408) = 122;
                                ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), (s8)(*(s8 *)(v105 + 0x8eb0) + 2), -1, 0, 0);
                                return;
                            }
                        }
                        v104 = *(s8 *)(self + 262);
                        v103 = *(s8 *)(self + 267);
                        if (v104 * v103 > fn_0090cfc0(100)) {
                            v99 = *(s32 *)(self + 414);
                            v100 = *(s8 *)(v99 + 0x8eb0);
                            if (*(s8 *)(self + 259) - v100 == 1) {
                                v102 = *(s32 *)(v99 + 0xf59a);
                                if (v102 != 0) {
                                    v101 = *(s8 *)(v102 + 259);
                                } else {
                                    v101 = 9;
                                }
                                if (v101 + 1 <= v100) {
                                    *(s16 *)(self + 408) = 122;
                                    ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), (s8)(*(s8 *)(v99 + 0x8eb0) + 2), -1, 0, 0);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v98 = *(s8 *)(self + 261);
        *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 7) = *(s8 *)(self + 262);
        if (v98 * *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 7) * v97 > fn_0090cfc0(25)) {
            v91 = *(s32 *)(self + 414);
            if (*(s32 *)(v91 + 0xf582) != 0 && (s16)v83 != 1) {
                v96 = *(s8 *)(self + 259);
                if (v8 < v96 && v96 > 5) {
                    v95 = *(s32 *)(v91 + 0xf596);
                    if (v95 != 0) {
                        v94 = *(s8 *)(v95 + 259);
                    } else {
                        v94 = -1;
                    }
                    v93 = *(s8 *)(v91 + 0x8eaf);
                    if (v94 >= v93) {
                        if ((*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + v91 + 0x9766) & 1024) != 0) {
                            v92 = v93 - *(s8 *)(self + 259);
                            if (v92 < 2 && v92 > -2) {
                                *(s16 *)(self + 408) = 122;
                                ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), (s8)(*(s8 *)(v91 + 0x8eaf) - 2), -1, 0, 0);
                                return;
                            }
                        }
                        v90 = *(s8 *)(self + 262);
                        v89 = *(s8 *)(self + 267);
                        if (v90 * v89 > fn_0090cfc0(100)) {
                            v85 = *(s32 *)(self + 414);
                            v86 = *(s8 *)(v85 + 0x8eaf);
                            if (v86 - *(s8 *)(self + 259) == 1) {
                                v88 = *(s32 *)(v85 + 0xf596);
                                if (v88 != 0) {
                                    v87 = *(s8 *)(v88 + 259);
                                } else {
                                    v87 = -1;
                                }
                                if (v87 - 1 >= v86) {
                                    *(s16 *)(self + 408) = 122;
                                    ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), (s8)(*(s8 *)(v85 + 0x8eaf) - 2), -1, 0, 0);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v84 = *(s8 *)(self + 259);
    *(s8 *)&(*(s32 *)(whole_frame + 36)) = *(s8 *)(self + 258);
    *(s8 *)&(*(s32 *)(whole_frame + 40)) = v84;
    if ((s16)v83 != 1) {
        v80 = *(s32 *)(self + 414);
        if (*(s8 *)(v80 + 0x8eae) != -1) {
            v81 = *(s32 *)(v80 + 0xf582);
            if (v81 != 0) {
                v82 = *(s8 *)(self + 39);
                if (*(s8 *)(v81 + 39) == v82 || ((T *)v80)->fn_006c4180((s8)(v82 == 0), *(s8 *)(v81 + 259)) < 0) {
                    goto L92_l;
                }
            } else {
                goto L92_l;
            }
        }
        v78 = *(s32 *)(self + 414);
        v79 = *(s32 *)(v78 + 0xf57a);
        if (v79 == 0 || *(s8 *)(v79 + 39) != *(s8 *)(self + 39)) {
            if (((T *)v78)->fn_006cfda0(self) != 0) {
                goto L62_l;
            }
            v77 = *(s32 *)(self + 414);
            if (v77 != 0) {
                v76 = ((T *)v77)->fn_006c38c0(self);
            } else {
                v76 = 0;
            }
            if ((s16)(v76 & 512) == 0) {
                v75 = *(s32 *)(self + 414);
                if (v75 != 0) {
                    v74 = ((T *)v75)->fn_006c38c0(self);
                } else {
                    v74 = 0;
                }
                if ((s16)(v74 & 256) == 0) {
                    v73 = *(s32 *)(self + 414);
                    if (v73 != 0) {
                        v72 = ((T *)v73)->fn_006c38c0(self);
                    } else {
                        v72 = 0;
                    }
                    if ((s16)(v72 & 1024) == 0) {
                        goto L92_l;
                    }
                }
            }
            v71 = *(s32 *)(self + 414);
            if (v71 != 0) {
                v70 = ((T *)v71)->fn_006c38c0(self);
            } else {
                v70 = 0;
            }
            if ((s8)(v70 & 8) == 0) {
                v69 = *(s32 *)(self + 414);
                if (v69 != 0) {
                    v68 = ((T *)v69)->fn_006c38c0(self);
                } else {
                    v68 = 0;
                }
                if ((s8)(v68 & 16) == 0) {
                    v67 = *(s32 *)(self + 414);
                    if (v67 != 0) {
                        v66 = ((T *)v67)->fn_006c38c0(self);
                    } else {
                        v66 = 0;
                    }
                    if ((s8)(v66 & 32) == 0) {
                        goto L92_l;
                    }
                }
            }
            v65 = *(s8 *)(self + 269);
            *(float *)((*(u8 (*)[20])(whole_frame + 16)) + 4) = *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - *(s8 *)(*(s32 *)(self + 414) + 0x8ea8)) * 36 + (s8)abs(*(s8 *)(self + 258) - *(s8 *)(*(s32 *)(self + 414) + 0x8ea7)) * 4));
            v64 = fn_0090cfc0((s32)*(float *)(self + 221)) + v65;
            if (v64 > fn_0090cfc0((s32)(*(float *)((*(u8 (*)[20])(whole_frame + 16)) + 4) * 8.0))) {
                ((T *)self)->fn_006f09f0(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 256, 0, 0);
                *(s16 *)(self + 408) = 256;
                return;
            }
        }
    }
L92_l:;
    ;
    v52 = *(s32 *)(self + 426);
    if (v52 != 0) {
        v59 = *(s8 *)(self + 39);
        v58 = *(s32 *)(self + 414);
        if ((s8)(*(s8 *)(v59 * 0x18e3 + v58 + 0x9767) & 4) != 0 && *(s32 *)(v58 + 0xf582) != 0) {
            if (v59 == 0) {
                v63 = *(s8 *)(self + 259);
                if (v63 < 6 && (v8 - 1 < v63 || *(s8 *)(v58 + 0x8eaf) <= *(s8 *)(v52 + 259))) {
                    goto L103_l;
                }
            }
            if (v59 == 1) {
                v62 = *(s8 *)(self + 259);
                if (v62 <= 5 || v8 + 1 <= v62 && *(s8 *)(v58 + 0x8eb0) < *(s8 *)(v52 + 259)) {
                    goto L128_l;
                }
            } else {
                goto L128_l;
            }
        }
    L103_l:;
        ;
        v61 = *(s8 *)(v52 + 25);
        if (v61 != -5 && (v61 <= -4 || v61 >= 0)) {
            if (*(s8 *)(self + 261) != 0 && *(s32 *)(v58 + 0xf57a) == v52) {
                v60 = *(s32 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
                *(s16 *)(self + 408) = 261;
                ((T *)self)->fn_006f09f0(v60, v8, -1, 0, 0);
                return;
            }
            *(s16 *)(self + 408) = 261;
            v51 = *(s8 *)(v52 + 259);
            *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8) = *(s8 *)(v52 + 258);
            if (((T *)v58)->fn_006cb930((s8)(v59 == 0), v51) == 0 && (s8)v57 == 0) {
                v56 = *(s32 *)(self + 426);
                *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 4) = fn_0090cfc0(21);
                if ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 4) > *(float *)(v56 + 173)) {
                    v55 = *(s8 *)(self + 39);
                    if (v55 == 0 && v51 > 0) {
                        v51 = v51 - 1;
                    } else if (v55 == 1 && v51 < 11) {
                        v51 = v51 + 1;
                    }
                    v54 = *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
                    if (v54 <= 2 && v54 < 8) {
                        v53 = v54 + 1;
                    } else if (v54 >= 6 && v54 > 0) {
                        v53 = v54 - 1;
                    } else {
                        goto L126_l;
                    }
                    *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8) = v53;
                }
            }
        L126_l:;
            ;
            ((T *)self)->fn_006f09f0(*(s32 *)((*(u8 (*)[15])(whole_frame + 0)) + 8), v51, -1, 0, 0);
            return;
        }
        *(s32 *)(self + 426) = 0;
    }
L128_l:;
    ;
    v41 = *(s32 *)(self + 414);
    if (*(s8 *)(v41 + 0x8eae) != -1 && ((Bits0_1 *)((*(u8 (*)[20])(whole_frame + 16)) + 16))->field == 0) {
        if (fn_0090cfc0((s32)(*(float *)(self + 225) + 0.5)) == 0) {
            v48 = 0.0;
        } else {
            v50 = *(s8 *)(self + 269);
            *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 8) = 0;
            *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 12) = 0x3ff80000;
            if (v50 > fn_0090cfc0(10)) {
                *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 8) = 0x1eb851ec;
                *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 12) = 0x3fffeb85;
            }
            if (*(s8 *)(self + 262) == 0) {
                *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8) = *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8) * 1.33;
            }
            if (*(s8 *)(self + 266) == 0) {
                *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8) = *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8) * 1.33;
            }
            v49 = *(float *)(self + 418);
            *(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 4) = fn_0090cfc0(150) + 30;
            v48 = *(double *)((*(u8 (*)[20])(whole_frame + 16)) + 8);
            if ((double)*(s32 *)((*(u8 (*)[20])(whole_frame + 16)) + 4) < v49) {
                v48 = v48 * 1.33;
            }
        }
        v42 = *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
        if (v48 > *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - v8) * 36 + (s8)abs(*(s8 *)(self + 258) - v42) * 4))) {
            if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x8000) == 0 && ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x2000) == 0 || (*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x9766) & 256) == 0)) {
                v47 = *(s32 *)(self + 414);
                if ((*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + v47 + 0x9766) & 0x4000) == 0) {
                    if (v47 != 0) {
                        v46 = ((T *)v47)->fn_006c38c0(self);
                    } else {
                        v46 = 0;
                    }
                    if ((s8)(v46 & 2) == 0) {
                        v45 = *(s32 *)(self + 414);
                        if (v45 != 0) {
                            v44 = ((T *)v45)->fn_006c38c0(self);
                        } else {
                            v44 = 0;
                        }
                        if ((s8)(v44 & 4) == 0) {
                            v43 = fn_0090cfc0(*(s8 *)((*(s8 *)(self + 39) == 0) + *(s32 *)(self + 414) + 0x8d46));
                            if (v43 > fn_0090cfc0(25) && ((T *)*(s32 *)(self + 414))->fn_006cd5f0(self) == 0) {
                                *(s8 *)(*(u8 (*)[15])(whole_frame + 0)) = v42;
                                v7 = 1;
                                *(s8 *)(*(u8 (*)[20])(whole_frame + 16)) = v8;
                                v1 = 1;
                                goto L164_l;
                            }
                        }
                    }
                    ((T *)*(s32 *)(self + 414))->fn_006c2be0(self, (u32)(*(u8 (*)[15])(whole_frame + 0)), (u32)(*(u8 (*)[20])(whole_frame + 16)), 1);
                    v40 = ((T *)self)->fn_00715f50(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)));
                    goto L163_l;
                }
            }
            *(s8 *)(*(u8 (*)[15])(whole_frame + 0)) = v42;
            v7 = 1;
            *(s8 *)(*(u8 (*)[20])(whole_frame + 16)) = v8;
            v1 = 1;
            goto L164_l;
        }
        ((T *)*(s32 *)(self + 414))->fn_006c2be0(self, (u32)(*(u8 (*)[15])(whole_frame + 0)), (u32)(*(u8 (*)[20])(whole_frame + 16)), 1);
        v40 = ((T *)self)->fn_00715f50(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)));
    } else {
        ((T *)v41)->fn_006c2be0(self, (u32)(*(u8 (*)[15])(whole_frame + 0)), (u32)(*(u8 (*)[20])(whole_frame + 16)), 1);
        v40 = ((T *)self)->fn_00715f50(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)));
    }
L163_l:;
    ;
    v7 = 0;
    *(s8 *)(*(u8 (*)[15])(whole_frame + 0)) = v40;
L164_l:;
    ;
    if (*(s16 *)((*(u8 (*)[20])(whole_frame + 16)) + 16) != 1) {
        v35 = *(s32 *)(self + 414);
        v10 = *(s32 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
        if (*(s8 *)(v35 + 0x8eae) != -1) {
            v36 = *(s8 *)(self + 39);
            v38 = *(s8 *)(self + 258);
            if (v36 == 1) {
                if (v38 >= 2 && v38 <= 6) {
                    v39 = *(s8 *)(self + 259);
                    if (v39 < 10 || v39 > 11) {
                        goto L171_l;
                    }
                } else {
                    goto L171_l;
                }
            } else {
                if (v38 < 2 || v38 > 6) {
                    goto L171_l;
                }
                v37 = *(s8 *)(self + 259);
                if (v37 < 0 || v37 > 1) {
                    goto L171_l;
                }
            }
            if (((T *)v35)->fn_006cb960(v36, v10, v8) != 0) {
                v34 = ((T *)*(s32 *)(self + 414))->fn_006ce110(*(s8 *)(self + 39));
                if (v34 == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x5418);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                if (*(s8 *)(v34 + 43) > 1) {
                    ((T *)self)->fn_006f09f0(4, (s8)(*(s8 *)(self + 39) != 0 ? 11 : 0), -1, 0, 0);
                    *(s16 *)(self + 408) = 120;
                    return;
                }
            }
        }
    L171_l:;
        ;
        if (((T *)*(s32 *)(self + 414))->fn_006c4130(self) >= 0 && *(s8 *)(self + 263) != 0) {
            ((T *)self)->fn_006f5b80(0);
            *(s16 *)(self + 408) = 107;
            return;
        }
        if (((T *)*(s32 *)(self + 414))->fn_006cfda0(self) != 0) {
            v21 = *(s32 *)(self + 414);
            v23 = *(s8 *)(v21 + 0x8eae);
            if (v23 == -1) {
                v24 = *(s8 *)(self + 39);
                if ((v24 != 1 || *(s8 *)(self + 259) < 6) && (v24 != 0 || *(s8 *)(self + 259) >= 6)) {
                    if (v23 == -1) {
                        v22 = *(s8 *)(self + 39);
                        if ((v22 != 1 || *(s8 *)(self + 259) < 6) && (v22 != 0 || *(s8 *)(self + 259) >= 6)) {
                            goto L220_l;
                        }
                    }
                } else {
                    goto L222_l;
                }
            }
            if (*(s8 *)(self + 269) != 0) {
                goto L222_l;
            }
        L220_l:;
            ;
            if (*(s8 *)(self + 269) == 0 || ((T *)v21)->fn_006cc4e0(v10, v8, *(s32 *)(*(u8 (*)[15])(whole_frame + 0)), *(s32 *)(*(u8 (*)[20])(whole_frame + 16))) >= 2.0) {
                goto L248_l;
            }
        L222_l:;
            ;
            v20 = *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
            if (v20 >= 0 && v20 < 9 && v8 >= 0 && v8 < 12) {
                v18 = *(s8 *)(self + 258);
                if (v20 == v18) {
                    v17 = *(s8 *)(self + 259);
                    if (v8 == v17) {
                        v19 = *(s32 *)(self + 414);
                        if (*(s8 *)(v19 + 0x8eae) == -1 && *(s8 *)(v19 + 0x8ea9) < 5 && *(s8 *)(v19 + 453) == 0) {
                            *(s16 *)(self + 53) += 4;
                            *(s16 *)(self + 408) = 256;
                            ((T *)self)->fn_006f4920(v18, v17, 4, (s8)(*(s8 *)(self + 39) == 0 ? 11 : 0));
                            v11 = *(s32 *)(self + 414);
                            v16 = *(s8 *)(self + 259);
                            v12 = *(s8 *)(self + 39);
                            v14 = *(s8 *)(v11 + 461);
                            if (v14 != 0) {
                                if (v12 == 0 && v16 >= 10) {
                                    v15 = *(s8 *)(self + 258);
                                    if (v15 <= 5 && v15 >= 3) {
                                        goto L241_l;
                                    }
                                }
                                if (v14 != 0 && v12 == 1 && *(s8 *)(self + 259) <= v12) {
                                    v13 = *(s8 *)(self + 258);
                                    if (v13 > 5 || v13 < 3) {
                                        goto L242_l;
                                    }
                                } else {
                                    goto L242_l;
                                }
                            L241_l:;
                                ;
                                ((T *)*(s32 *)(v11 + 0x8f7a))->fn_006d6f70(0x2113, v11, *(s8 *)(self + 46), v12, -1, -1, 0);
                                goto L245_l;
                            }
                        L242_l:;
                            ;
                            ((T *)*(s32 *)(v11 + 0x8f7a))->fn_006d6f70(0x1f46, v11, *(s8 *)(self + 46), v12, -1, -1, 0);
                        L245_l:;
                            ;
                            ((T *)self)->fn_006f0630();
                            return;
                        }
                        goto L263_l;
                    }
                }
                *(s16 *)(self + 408) = 256;
                ((T *)self)->fn_006f09f0(v10, v8, 256, 0, 0);
                return;
            }
            *(s16 *)(self + 408) = v7 != 0 ? 256 : 104;
            goto L265_l;
        }
    L248_l:;
        ;
        v6 = *(s8 *)(self + 39);
        v3 = *(s8 *)(self + 258);
        if (v6 == 1) {
            if (v3 >= 2 && v3 <= 6) {
                v4 = *(s8 *)(self + 259);
                if (v4 >= 10 && v4 <= 11) {
                    goto L260_l;
                }
            }
        } else if (v3 >= 2 && v3 <= 6) {
            v4 = *(s8 *)(self + 259);
            if (v4 >= 0 && v4 <= 1) {
                goto L260_l;
            }
        }
    L253_l:;
        ;
        if (*(s8 *)(*(u8 (*)[15])(whole_frame + 0)) == v3 && *(s8 *)(*(u8 (*)[20])(whole_frame + 16)) == *(s8 *)(self + 259)) {
            *(s16 *)(self + 408) = (s8)v1 != 0 ? 256 : 118;
            return;
        }
        *(s16 *)(self + 408) = (s8)v1 != 0 ? 256 : 104;
        goto L265_l;
    L260_l:;
        ;
        v5 = *(s32 *)(self + 414);
        v2 = v4 * 90 + v3 * 1080;
        if (*(s8 *)((v6 == 0) + v5 + v2 + 0x21b6) == 0 || *(s8 *)(*(s8 *)(self + 39) + v5 + v2 + 0x21b6) != 1 || *(s8 *)(self + 266) == 0) {
            goto L253_l;
        }
    L263_l:;
        ;
        *(s16 *)(self + 408) = 260;
        return;
    L265_l:;
        ;
        ((T *)self)->fn_006f09f0(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)), *(s32 *)(*(u8 (*)[20])(whole_frame + 16)), 256, 0, 0);
    } else {
        v32 = *(s8 *)(self + 258);
        if (*(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8) == v32) {
            v31 = *(s8 *)(self + 259);
            v28 = v8;
            if (v8 == v31) {
                v33 = *(s32 *)(self + 414);
                if (*(s8 *)(v33 + 0x8eae) == -1 && *(s8 *)(v33 + 0x8ea9) < 5 && *(s8 *)(v33 + 453) == 0) {
                    ((T *)self)->fn_006f4920(v32, v31, 4, (s8)(*(s8 *)(self + 39) == 0 ? 11 : 0));
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1f46, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                    ((T *)self)->fn_006f0630();
                    *(s16 *)(self + 53) += 4;
                    *(s16 *)(self + 408) = 259;
                }
                return;
            }
        } else {
            v28 = v8;
        }
        if (((T *)*(s32 *)(self + 414))->fn_006cfda0(self) != 0 && *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - v28) * 36 + (s8)abs(*(s8 *)(self + 258) - *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8)) * 4)) <= 1.5) {
            v27 = *(s32 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
            if (((T *)*(s32 *)(self + 414))->fn_006cb960(*(s8 *)(self + 39), v27, v8) != 0 && (*(s8 *)(*(s32 *)(self + 414) + 0x8eae) == -1 || *(s8 *)(self + 262) == 0 && *(s8 *)(self + 266) == 0)) {
                *(s16 *)(self + 408) = 259;
                ((T *)self)->fn_006f09f0(v27, v8, 256, 0, 0);
                return;
            }
            v30 = *(s32 *)(self + 414);
            if (*(s8 *)(v30 + 0x8eae) == -1 && (((T *)v30)->fn_006c3950((s8)(*(s8 *)(self + 39) == 0), v27, v8, 1) > 2.5 || *(s8 *)(self + 262) == 0 && *(s8 *)(self + 266) == 0)) {
                v29 = *(s8 *)((*(u8 (*)[15])(whole_frame + 0)) + 8);
                if (v29 >= 0 && v29 < 9 && v28 >= 0 && v28 < 12) {
                    *(s16 *)(self + 408) = 259;
                    ((T *)self)->fn_006f09f0(v27, v8, 256, 0, 0);
                    return;
                }
            } else {
                v25 = *(s32 *)(*(u8 (*)[20])(whole_frame + 16));
                v26 = *(s32 *)(*(u8 (*)[15])(whole_frame + 0));
                *(s16 *)(self + 408) = 113;
                ((T *)self)->fn_006f09f0(v26, v25, -1, 0, 0);
                return;
            }
        } else {
            *(s16 *)(self + 408) = 113;
            ((T *)self)->fn_006f09f0(*(s32 *)(*(u8 (*)[15])(whole_frame + 0)), *(s32 *)(*(u8 (*)[20])(whole_frame + 16)), -1, 0, 0);
        }
    }
    return;
L62_l:;
    ;
    ((T *)self)->fn_006f09f0(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 256, 0, 0);
L65_l:;
    ;
    *(s16 *)(self + 408) = 256;
}
