#include "match.h"
// Emulator: differs, but only in the upper half of arguments that the callee reads the lower half of (6cfe10)
#include "never_set.h"

extern "C" s32 abs(s32);
s32 fn_0090cfc0(s32);
struct T {
    s8 fn_006bd5b0(s32, s32);
    s32 fn_006c87e0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_006c9cd0(s32, s8);
    void fn_006cd490(s32);
    void fn_006cda20(s32, s32);
    void fn_006cfe10(s32, s32, s32, s32, s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    s8 fn_006e9540(s32, s32, s32, s32);
    void fn_006e9630(s32, s32, s32, s32, s32, s32);
    s8 fn_006e9820(s32, s32, s32, s32, s32, s32, s32);
    void fn_006ea4e0(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_006f0630();
    void fn_006f4920(s32, s32, s32, s32);
    s16 fn_006f4a30();
    s8 fn_006f5b20(s32);
    double fn_006fa1e0();
    s32 fn_0070d430(s32);
    s8 fn_0070d630();
    void fn_007103e0();
    s8 fn_00714d30();
    void fn_007160d0(s32);
    void fn_00716450(float);
    void fn_00716e10(s32);
    s16 fn_00717410();
};

#pragma optimize("p", on)
s32 T::fn_006c9cd0(s32 a1, s8 a2)
{
    u8 whole_frame[80];
    s32 self = (s32)this;















    s32 v1;
    s32 v2;
    s16 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    float v20;
    double v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    u32 v27;
    s32 v28;
    s8 v29;
    s8 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    u32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    float v42;
    double v43;
    s32 v44;
    s8 v45;
    s32 v46;
    s32 v47;
    u32 v48;
    s32 v49;
    s8 v50;
    s8 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s8 v55;
    s16 v56;
    s8 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    u32 v61;
    s8 v62;
    s32 v63;
    s8 v64;
    s32 v65;
    s8 v66;
    s32 v67;
    s8 v68;
    s32 v69;
    s8 v70;
    s32 v71;
    s8 v72;
    s8 v73;
    s8 v74;
    s8 v75;
    s8 v76;
    u32 v77;
    s32 v78;
    s8 v79;
    s8 v80;
    s8 v81;
    s8 v82;
    s8 v83;
    s8 v84;
    s32 v85;
    s32 v86;
    float v87;
    double v88;
    s32 v89;
    s8 v90;
    s32 v91;
    s32 v92;
    u32 v93;
    s32 v94;
    s8 v95;
    s8 v96;
    s32 v97;
    s32 v98;
    s8 v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    u32 v105;
    s8 v106;
    s32 v107;
    s8 v108;
    s32 v109;
    s8 v110;
    s32 v111;
    s8 v112;
    s32 v113;
    s8 v114;
    s32 v115;
    s8 v116;
    s8 v117;
    s8 v118;
    s8 v119;
    s8 v120;
    u32 v121;
    s32 v122;
    s8 v123;
    s8 v124;
    s8 v125;
    s8 v126;
    s8 v127;
    s8 v128;
    s8 v129;
    s8 v130;
    s8 v131;
    s32 v132;
    s8 v133;
    u32 v134;
    s16 v135;
    s16 v136;
    s8 v137;
    s32 v138;
    s32 v139;
    s32 v140;
    s32 v141;
    s32 v142;
    *(s32 *)(*(u8 (*)[36])(whole_frame + 44)) = 0;
    *&(*(s32 *)(whole_frame + 40)) = 0;
    NEVER_SET((*(s8 *)(whole_frame + 10)), 0xc0);
    *&(*(s8 *)(whole_frame + 7)) = -1;
    *&(*(s8 *)(whole_frame + 6)) = -1;
    if ((s8)a1 >= 0 && a2 >= 0 && (s8)a1 < 9 && a2 < 12) {
        v1 = ((T *)self)->fn_006c87e0(0, 1, 21, (u32)&(*(s8 *)(whole_frame + 14)), (u32)&(*(s8 *)(whole_frame + 11)), (u32)(*(u8 (*)[36])(whole_frame + 44)), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 9)), 0);
        if (v1 != 0) {
            v141 = abs(((T *)v1)->fn_006f4a30() - *(s16 *)(self + 0x8ed8));
            if ((s16)v141 > 180) {
                v141 = -v141 + 360;
            }
            *(s32 *)(*(u8 (*)[36])(whole_frame + 44)) = *(s32 *)(*(u8 (*)[36])(whole_frame + 44)) + v141 * 2 - 360;
        }
        v2 = ((T *)self)->fn_006c87e0(0, 0, 21, (u32)(*(u8 (*)[5])(whole_frame + 15)), (u32)&(*(s8 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s8 *)(whole_frame + 6)), (u32)&(*(s8 *)(whole_frame + 8)), 0);
        if (v2 != 0) {
            v140 = abs(((T *)v2)->fn_006f4a30() - *(s16 *)(self + 0x8ed8));
            if ((s16)v140 > 180) {
                v140 = -v140 + 360;
            }
            *&(*(s32 *)(whole_frame + 40)) = *&(*(s32 *)(whole_frame + 40)) + v140 * 2 - 360;
        }
        v139 = *&(*(s32 *)(whole_frame + 40));
        v138 = *(s32 *)(*(u8 (*)[36])(whole_frame + 44));
        if ((s16)v138 > (s16)v139) {
            *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 20) = v139;
            *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = *&(*(s8 *)(whole_frame + 7));
            *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 4) = v138;
            *(s8 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = *&(*(s8 *)(whole_frame + 6));
            v137 = *&(*(s8 *)(whole_frame + 8));
            *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 24) = *&(*(s8 *)(whole_frame + 11));
            *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 8) = *&(*(s8 *)(whole_frame + 9));
        } else {
            *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 4) = v139;
            *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = *&(*(s8 *)(whole_frame + 6));
            *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 20) = v138;
            *(s8 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) = *&(*(s8 *)(whole_frame + 7));
            v137 = *&(*(s8 *)(whole_frame + 9));
            *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 24) = *&(*(s8 *)(whole_frame + 12));
            *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 8) = *&(*(s8 *)(whole_frame + 8));
            v142 = v1;
            v1 = v2;
            v2 = v142;
        }
        *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 12) = v137;
        if (v1 != 0) {
            v135 = *(s8 *)((*(u8 (*)[8])(whole_frame + 32)) + 4);
            v136 = *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 4);
            *(s16 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) = v136;
            *(s16 *)((*(u8 (*)[36])(whole_frame + 44)) + 16) = v135;
            ((T *)self)->fn_006cfe10(v1, v136, v2, v135, 0);
            if (v2 != 0) {
                *(s16 *)(v1 + 53) += 4;
                v78 = self + 0xf5b2;
                *&(*(s8 *)(whole_frame + 5)) = ((T *)v78)->fn_006e9820(v1, v2, *(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4), -1, (u32)(*(u8 (*)[8])(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s8 *)(whole_frame + 10)));
                if (*(s8 *)(self + 0x8ebb) != 0 && ((T *)v1)->fn_006f5b20(((T *)v1)->fn_00714d30()) != 0) {
                    v134 = *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) - 37;
                    switch ((s32)v134) {
                    default:
                        if (*&(*(s8 *)(whole_frame + 10)) == 0 && fn_0090cfc0(*(s16 *)(v1 + 49)) >= -10) {
                            goto L26_l;
                        }
                        break;
                    case 0:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 59:
                    case 60:
                        break;
                    }
                    if (fn_0090cfc0(3) != 0) {
                        *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v1 + 46);
                        v133 = ((T *)v1)->fn_00714d30();
                        v132 = *(s32 *)(self + 0x8f7a);
                        *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v133;
                        ((T *)v132)->fn_006d6f70(0x2168, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), -1, -1, 0);
                    }
                }
            L26_l:;
                ;
                if (*&(*(s8 *)(whole_frame + 5)) != 0) {
                    if (fn_0090cfc0((s32)(((T *)v1)->fn_006fa1e0() * 10.0 + 2.0)) == 0 && *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 8) == 0) {
                        if (*(s32 *)(self + 0x4761) == 0) {
                            v131 = *&(*(s8 *)(whole_frame + 5));
                            *(s16 *)(self + 0x475f) = *(s16 *)((*(u8 (*)[5])(whole_frame + 15)) + 1);
                            *(s8 *)(self + 0x475a) = v131;
                            v130 = *(s8 *)(*(u8 (*)[8])(whole_frame + 24));
                            *(s8 *)(self + 0x475b) = a1;
                            v129 = *(s8 *)&(*(s32 *)(whole_frame + 20));
                            *(s32 *)(self + 0x4761) = v1;
                            *(s32 *)(self + 0x4765) = v2;
                            *(s8 *)(self + 0x4769) = 0;
                            *(s8 *)(self + 0x475c) = a2;
                            *(s8 *)(self + 0x475d) = v130;
                            *(s8 *)(self + 0x475e) = v129;
                        }
                    } else {
                        ((T *)v78)->fn_006ea4e0(v1, v2, (u32)&(*(s8 *)(whole_frame + 5)), *(s32 *)(*(u8 (*)[8])(whole_frame + 24)), *&(*(s32 *)(whole_frame + 20)), *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 8), (u32)(*(u8 (*)[8])(whole_frame + 32)), 0);
                        goto L43_l;
                    }
                } else {
                    *&(*(s8 *)(whole_frame + 5)) = ((T *)v78)->fn_006e9540(v1, *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1), (u32)(*(u8 (*)[8])(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)));
                    if (*&(*(s8 *)(whole_frame + 5)) == 0) {
                        goto L32_l;
                    }
                    if (fn_0090cfc0(10) == 0) {
                        if (*(s32 *)(self + 0x4761) == 0) {
                            v125 = *&(*(s8 *)(whole_frame + 5));
                            *(s16 *)(self + 0x475f) = *(s16 *)((*(u8 (*)[5])(whole_frame + 15)) + 1);
                            *(s8 *)(self + 0x475a) = v125;
                            v124 = *(s8 *)(*(u8 (*)[8])(whole_frame + 24));
                            *(s8 *)(self + 0x475b) = a1;
                            v123 = *(s8 *)&(*(s32 *)(whole_frame + 20));
                            *(s32 *)(self + 0x4761) = v1;
                            *(s32 *)(self + 0x4765) = 0;
                            *(s8 *)(self + 0x4769) = 0;
                            *(s8 *)(self + 0x475c) = a2;
                            *(s8 *)(self + 0x475d) = v124;
                            *(s8 *)(self + 0x475e) = v123;
                        }
                    } else {
                        ((T *)v78)->fn_006e9630(v1, (u32)&(*(s8 *)(whole_frame + 5)), *(s32 *)(*(u8 (*)[8])(whole_frame + 24)), *&(*(s32 *)(whole_frame + 20)), 0, (u32)(*(u8 (*)[8])(whole_frame + 32)));
                        goto L43_l;
                    }
                }
                *&(*(s8 *)(whole_frame + 5)) = 0;
            L32_l:;
                ;
                *&(*(s8 *)(whole_frame + 5)) = ((T *)v78)->fn_006e9820(v2, v1, *(s32 *)((*(u8 (*)[8])(whole_frame + 32)) + 4), -1, (u32)(*(u8 (*)[8])(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s8 *)(whole_frame + 10)));
                if (*&(*(s8 *)(whole_frame + 5)) != 0) {
                    if (fn_0090cfc0((s32)(((T *)v2)->fn_006fa1e0() * 10.0 + 2.0)) == 0 && *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 12) == 0) {
                        if (*(s32 *)(self + 0x4761) == 0) {
                            v128 = *&(*(s8 *)(whole_frame + 5));
                            *(s16 *)(self + 0x475f) = *(s16 *)((*(u8 (*)[36])(whole_frame + 44)) + 16);
                            *(s8 *)(self + 0x475a) = v128;
                            v127 = *(s8 *)(*(u8 (*)[8])(whole_frame + 24));
                            *(s8 *)(self + 0x475b) = a1;
                            v126 = *(s8 *)&(*(s32 *)(whole_frame + 20));
                            *(s32 *)(self + 0x4761) = v2;
                            *(s32 *)(self + 0x4765) = v1;
                            *(s8 *)(self + 0x4769) = 0;
                            *(s8 *)(self + 0x475c) = a2;
                            *(s8 *)(self + 0x475d) = v127;
                            *(s8 *)(self + 0x475e) = v126;
                        }
                    } else {
                        ((T *)v78)->fn_006ea4e0(v2, v1, (u32)&(*(s8 *)(whole_frame + 5)), *(s32 *)(*(u8 (*)[8])(whole_frame + 24)), *&(*(s32 *)(whole_frame + 20)), *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 12), (u32)(*(u8 (*)[8])(whole_frame + 32)), 0);
                        goto L131_l;
                    }
                } else {
                    *&(*(s8 *)(whole_frame + 5)) = ((T *)v78)->fn_006e9540(v2, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 16), (u32)(*(u8 (*)[8])(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)));
                    if (*&(*(s8 *)(whole_frame + 5)) != 0) {
                        if (fn_0090cfc0(10) == 0) {
                            if (*(s32 *)(self + 0x4761) == 0) {
                                v84 = *&(*(s8 *)(whole_frame + 5));
                                *(s16 *)(self + 0x475f) = *(s16 *)((*(u8 (*)[36])(whole_frame + 44)) + 16);
                                *(s8 *)(self + 0x475a) = v84;
                                v83 = *(s8 *)(*(u8 (*)[8])(whole_frame + 24));
                                *(s8 *)(self + 0x475b) = a1;
                                v82 = *(s8 *)&(*(s32 *)(whole_frame + 20));
                                *(s32 *)(self + 0x4761) = v2;
                                *(s32 *)(self + 0x4765) = 0;
                                *(s8 *)(self + 0x4769) = 0;
                                *(s8 *)(self + 0x475c) = a2;
                                *(s8 *)(self + 0x475d) = v83;
                                *(s8 *)(self + 0x475e) = v82;
                            }
                        } else {
                            ((T *)v78)->fn_006e9630(v2, (u32)&(*(s8 *)(whole_frame + 5)), *(s32 *)(*(u8 (*)[8])(whole_frame + 24)), *&(*(s32 *)(whole_frame + 20)), 0, (u32)(*(u8 (*)[8])(whole_frame + 32)));
                            goto L131_l;
                        }
                    } else {
                        goto L124_l;
                    }
                }
                *&(*(s8 *)(whole_frame + 5)) = 0;
            L124_l:;
                ;
                if (v2 == 0) {
                    goto L125_l;
                }
                goto L267_l;
            L131_l:;
                ;
                if (*&(*(s8 *)(whole_frame + 5)) == 0) {
                    goto L124_l;
                }
                v77 = *(s8 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) - 1;
                switch ((s32)v77) {
                case 0:
                    v76 = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v76;
                    v70 = ((T *)v1)->fn_00714d30();
                    v71 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1ff1, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v2)->fn_00714d30(), v71, v70, 0);
                    break;
                case 20:
                    v75 = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = v75;
                    v68 = ((T *)v1)->fn_00714d30();
                    v69 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1ff0, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v2)->fn_00714d30(), v69, v68, 0);
                    break;
                case 36:
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v2)->fn_00714d30();
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1fe8, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                    break;
                case 45:
                    v74 = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v74;
                    v66 = ((T *)v1)->fn_00714d30();
                    v67 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1ff3, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v2)->fn_00714d30(), v67, v66, 0);
                    break;
                case 11:
                    v73 = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v73;
                    v64 = ((T *)v1)->fn_00714d30();
                    v65 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1ff4, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v2)->fn_00714d30(), v65, v64, 0);
                    break;
                default:
                    v72 = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = v72;
                    v62 = ((T *)v1)->fn_00714d30();
                    v63 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1fe9, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v2)->fn_00714d30(), v63, v62, 0);
                    break;
                }
                v61 = *&(*(s8 *)(whole_frame + 5)) - 2;
                v52 = -1;
                *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) = -1;
                switch ((s32)v61) {
                case 4:
                    v52 = 0x1ff5;
                    break;
                case 3:
                    v52 = 0x1ff6;
                    break;
                case 1:
                    v52 = 0x1ff7;
                    break;
                case 0:
                    v52 = 0x1ff9;
                    break;
                case 2:
                    v52 = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)&(*(s32 *)(whole_frame + 20)) > fn_0090cfc0(7) + 2) {
                        v52 = 0x210a;
                    } else {
                        goto L156_l;
                    }
                    break;
                }
                *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) = v52;
            L156_l:;
                ;
                if (*&(*(s8 *)(whole_frame + 5)) == 7) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = 0x1f79;
                    *(s8 *)(self + 0x8eb2) = 7;
                } else if (((T *)v2)->fn_006f5b20(((T *)v2)->fn_00714d30()) != 0) {
                    if ((s16)v52 == -1) {
                        v60 = fn_0090cfc0(4);
                        switch (v60) {
                        case 1:
                            v59 = *(s32 *)(self + 0x8f7a);
                            *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v2)->fn_00714d30() == 0;
                            ((T *)v59)->fn_006d6f70(0x20ec, self, -1, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                            break;
                        case 0:
                            v58 = *(s32 *)(self + 0x8f7a);
                            *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v2)->fn_00714d30() == 0;
                            ((T *)v58)->fn_006d6f70(0x20e9, self, -1, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                            break;
                        default:
                            goto L167_l;
                        }
                        v52 = *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1);
                    }
                L167_l:;
                    ;
                    *(s8 *)(self + 0x8eb2) = 5;
                    *(s32 *)(self + 0x478a) = v1;
                    *(s16 *)(v2 + 53) -= 500;
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = 0x1f7a;
                } else {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = 0x1f79;
                    *(s8 *)(self + 0x8eb2) = 6;
                }
                *(s8 *)(self + 0x8ea8) = a2;
                *(s8 *)(self + 0x8ea7) = a1;
                v57 = ((T *)v2)->fn_00714d30();
                v56 = *(s16 *)((*(u8 (*)[8])(whole_frame + 24)) + 4);
                *(s8 *)(self + 0x8eae) = v57 == 0;
                *(s32 *)(self + 0xf582) = 0;
                if (v56 == 0x1f7a) {
                    v54 = *(s32 *)(self + 0x8f7a);
                    v55 = ((T *)v2)->fn_00714d30();
                    ((T *)v54)->fn_006d6f70(0x1f7a, self, -1, (s8)(v55 == 0), -1, -1, 0);
                }
                if ((s16)v52 > -1) {
                    if (fn_0090cfc0(4) == 0) {
                        v53 = fn_0090cfc0(*(s8 *)&(*(s32 *)(whole_frame + 20)));
                        if (v53 > fn_0090cfc0(20)) {
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f5, self, 0, 0, -1, -1, 0);
                        }
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2109, self, *(s8 *)(v2 + 46), *(s8 *)(v2 + 39), -1, -1, 0);
                    }
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(v52, self, *(s8 *)(v2 + 46), *(s8 *)(v2 + 39), -1, -1, 0);
                    v51 = *&(*(s8 *)(whole_frame + 5));
                    if (v51 == 6 || v51 == 3 || v51 == 4 || v51 == 5) {
                        ((T *)self)->fn_006cda20(v2, 0);
                    }
                }
                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) != 0x1f7a) {
                    v49 = *(s32 *)(self + 0x8f7a);
                    v50 = ((T *)v2)->fn_00714d30();
                    ((T *)v49)->fn_006d6f70(*(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4), self, -1, (s8)(v50 == 0), -1, -1, 0);
                }
                v48 = *(s8 *)((*(u8 (*)[8])(whole_frame + 32)) + 4) - 37;
                switch ((s32)v48) {
                default:
                    v47 = fn_0090cfc0(9);
                    if (v47 == 0) {
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20df, self, -1, *(s8 *)(v2 + 39), -1, -1, v47);
                        v46 = fn_0090cfc0(3);
                        if (v46 == 0) {
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20e0, self, -1, *(s8 *)(v2 + 39), -1, -1, v46);
                        }
                        v45 = *&(*(s8 *)(whole_frame + 5));
                        if (v45 == 6 || v45 == 3 || v45 == 4 || v45 == 5 || *(s16 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) == 0x1f7a) {
                            *(s8 *)(v2 + 22) = 1;
                            v44 = fn_0090cfc0(7);
                            if (v44 == 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20d9, self, -1, *(s8 *)(v2 + 39), -1, -1, v44);
                            }
                        }
                    }
                    v42 = *(float *)(*(u8 (*)[8])(whole_frame + 32));
                    v43 = *(float *)(*(u8 (*)[8])(whole_frame + 32));
                    v41 = self + *(s8 *)(v2 + 39) * 0x22d8 + 0x4796;
                    v40 = 20;
                    do {
                        if (*(s32 *)(v41 + 105) != 0) {
                            if (v41 != v2) {
                                if (*(s8 *)(v41 + 25) < 0) {
                                    ((T *)v41)->fn_00716450(v43 * 0.16666666666666666 + 0.83);
                                } else {
                                    ((T *)v41)->fn_00716450((v43 + 1.0) * 0.5);
                                }
                            } else {
                                ((T *)v41)->fn_00716450(v42);
                            }
                        }
                        v41 = v41 + 446;
                        v40 = v40 - 1;
                    } while (v40 != 0);
                    ((T *)v2)->fn_00716e10(0);
                    return 0;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 59:
                case 60:
                    return 0;
                }
            L43_l:;
                ;
                if (*&(*(s8 *)(whole_frame + 5)) == 0) {
                    goto L32_l;
                }
                v122 = *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 4);
                *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 24) = v122;
                v121 = v122 - 1;
                switch ((s32)v121) {
                case 0:
                    v120 = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v120;
                    v114 = ((T *)v2)->fn_00714d30();
                    v115 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1ff1, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v1)->fn_00714d30(), v115, v114, 0);
                    break;
                case 20:
                    v119 = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = v119;
                    v112 = ((T *)v2)->fn_00714d30();
                    v113 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1ff0, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v1)->fn_00714d30(), v113, v112, 0);
                    break;
                case 45:
                    v118 = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v118;
                    v110 = ((T *)v2)->fn_00714d30();
                    v111 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1ff3, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v1)->fn_00714d30(), v111, v110, 0);
                    break;
                case 36:
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v1)->fn_00714d30();
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1fe8, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                    break;
                case 11:
                    v117 = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v117;
                    v108 = ((T *)v2)->fn_00714d30();
                    v109 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1ff4, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v1)->fn_00714d30(), v109, v108, 0);
                    break;
                default:
                    v116 = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = v116;
                    v106 = ((T *)v2)->fn_00714d30();
                    v107 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1fe9, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v1)->fn_00714d30(), v107, v106, 0);
                    break;
                }
                v105 = *&(*(s8 *)(whole_frame + 5)) - 2;
                v104 = -1;
                *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) = -1;
                switch ((s32)v105) {
                case 4:
                    v104 = 0x1ff5;
                    break;
                case 3:
                    v104 = 0x1ff6;
                    break;
                case 1:
                    v104 = 0x1ff7;
                    break;
                case 0:
                    v104 = 0x1ff9;
                    break;
                case 2:
                    v104 = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)&(*(s32 *)(whole_frame + 20)) > fn_0090cfc0(7) + 2) {
                        v104 = 0x210a;
                    } else {
                        goto L68_l;
                    }
                    break;
                }
                *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) = v104;
            L68_l:;
                ;
                if (*&(*(s8 *)(whole_frame + 5)) == 7) {
                    v100 = 0x1f79;
                    *(s8 *)(self + 0x8eb2) = 7;
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = 0x1f79;
                } else if (((T *)v1)->fn_006f5b20(((T *)v1)->fn_00714d30()) != 0) {
                    if ((s16)v104 == -1) {
                        v103 = fn_0090cfc0(4);
                        switch (v103) {
                        case 1:
                            v102 = *(s32 *)(self + 0x8f7a);
                            *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v2)->fn_00714d30();
                            ((T *)v102)->fn_006d6f70(0x20ec, self, -1, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                            break;
                        case 0:
                            v101 = *(s32 *)(self + 0x8f7a);
                            *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v2)->fn_00714d30();
                            ((T *)v101)->fn_006d6f70(0x20e9, self, -1, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                            break;
                        }
                    }
                    v100 = 0x1f7a;
                    *(s8 *)(self + 0x8eb2) = 5;
                    *(s32 *)(self + 0x478a) = v2;
                    *(s16 *)(v1 + 53) -= 500;
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = 0x1f7a;
                } else {
                    v100 = 0x1f79;
                    *(s8 *)(self + 0x8eb2) = 6;
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = 0x1f79;
                }
                *(s8 *)(self + 0x8ea7) = a1;
                *(s8 *)(self + 0x8ea8) = a2;
                *(s8 *)(self + 0x8eae) = ((T *)v1)->fn_00714d30() == 0;
                *(s32 *)(self + 0xf582) = 0;
                if ((s16)v100 == 0x1f7a) {
                    v98 = *(s32 *)(self + 0x8f7a);
                    v99 = ((T *)v2)->fn_00714d30();
                    ((T *)v98)->fn_006d6f70(0x1f7a, self, -1, v99, -1, -1, 0);
                }
                if (*(s16 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) > -1) {
                    if (fn_0090cfc0(4) == 0) {
                        v97 = fn_0090cfc0(*(s8 *)&(*(s32 *)(whole_frame + 20)));
                        if (v97 > fn_0090cfc0(20)) {
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f5, self, 0, 0, -1, -1, 0);
                        }
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2109, self, *(s8 *)(v1 + 46), *(s8 *)(v1 + 39), -1, -1, 0);
                    }
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(*(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1), self, *(s8 *)(v1 + 46), *(s8 *)(v1 + 39), -1, -1, 0);
                    v96 = *&(*(s8 *)(whole_frame + 5));
                    if (v96 == 6 || v96 == 3 || v96 == 4 || v96 == 5) {
                        ((T *)self)->fn_006cda20(v1, 0);
                    }
                }
                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) != 0x1f7a) {
                    v94 = *(s32 *)(self + 0x8f7a);
                    v95 = ((T *)v2)->fn_00714d30();
                    ((T *)v94)->fn_006d6f70(*(s32 *)((*(u8 (*)[8])(whole_frame + 24)) + 4), self, -1, v95, -1, -1, 0);
                }
                v93 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 24) - 37;
                switch ((s32)v93) {
                default:
                    v92 = fn_0090cfc0(9);
                    if (v92 == 0) {
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20df, self, -1, (s8)(*(s8 *)(v2 + 39) == 0), -1, -1, v92);
                        v91 = fn_0090cfc0(3);
                        if (v91 == 0) {
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20e0, self, -1, (s8)(*(s8 *)(v2 + 39) == 0), -1, -1, v91);
                        }
                        v90 = *&(*(s8 *)(whole_frame + 5));
                        if (v90 == 6 || v90 == 3 || v90 == 4 || v90 == 5 || *(s16 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) == 0x1f7a) {
                            *(s8 *)(v2 + 22) = 1;
                            v89 = fn_0090cfc0(7);
                            if (v89 == 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20d9, self, -1, (s8)(*(s8 *)(v2 + 39) == 0), -1, -1, v89);
                            }
                        }
                    }
                    v87 = *(float *)(*(u8 (*)[8])(whole_frame + 32));
                    v88 = *(float *)(*(u8 (*)[8])(whole_frame + 32));
                    v86 = self + *(s8 *)(v1 + 39) * 0x22d8 + 0x4796;
                    v85 = 20;
                    do {
                        if (*(s32 *)(v86 + 105) != 0) {
                            if (v86 != v1) {
                                if (*(s8 *)(v86 + 25) < 0) {
                                    ((T *)v86)->fn_00716450(v88 * 0.16666666666666666 + 0.83);
                                } else {
                                    ((T *)v86)->fn_00716450((v88 + 1.0) * 0.5);
                                }
                            } else {
                                ((T *)v86)->fn_00716450(v87);
                            }
                        }
                        v86 = v86 + 446;
                        v85 = v85 - 1;
                    } while (v85 != 0);
                    ((T *)v1)->fn_00716e10(0);
                    return 0;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 59:
                case 60:
                    return 0;
                }
            }
        L125_l:;
            ;
            v39 = self + 0xf5b2;
            *&(*(s8 *)(whole_frame + 5)) = ((T *)v39)->fn_006e9540(v1, *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1), (u32)(*(u8 (*)[8])(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)));
            if (*&(*(s8 *)(whole_frame + 5)) != 0) {
                if (fn_0090cfc0(10) == 0) {
                    if (*(s32 *)(self + 0x4761) == 0) {
                        v81 = *&(*(s8 *)(whole_frame + 5));
                        *(s16 *)(self + 0x475f) = *(s16 *)((*(u8 (*)[5])(whole_frame + 15)) + 1);
                        *(s8 *)(self + 0x475a) = v81;
                        v80 = *(s8 *)(*(u8 (*)[8])(whole_frame + 24));
                        *(s8 *)(self + 0x475b) = a1;
                        v79 = *(s8 *)&(*(s32 *)(whole_frame + 20));
                        *(s32 *)(self + 0x4761) = v1;
                        *(s32 *)(self + 0x4765) = 0;
                        *(s8 *)(self + 0x4769) = 0;
                        *(s8 *)(self + 0x475c) = a2;
                        *(s8 *)(self + 0x475d) = v80;
                        *(s8 *)(self + 0x475e) = v79;
                    }
                    *&(*(s8 *)(whole_frame + 5)) = 0;
                } else {
                    ((T *)v39)->fn_006e9630(v1, (u32)&(*(s8 *)(whole_frame + 5)), *(s32 *)(*(u8 (*)[8])(whole_frame + 24)), *&(*(s32 *)(whole_frame + 20)), 0, (u32)(*(u8 (*)[8])(whole_frame + 32)));
                    if (*&(*(s8 *)(whole_frame + 5)) != 0) {
                        *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = *(s8 *)(v1 + 46);
                        *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v1)->fn_00714d30();
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1fe8, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                        v38 = *&(*(s8 *)(whole_frame + 5)) - 2;
                        v37 = -1;
                        *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) = -1;
                        switch ((s32)v38) {
                        case 4:
                            v37 = 0x1ff5;
                            break;
                        case 1:
                            v37 = 0x1ff7;
                            break;
                        case 0:
                            v37 = 0x1ff9;
                            break;
                        case 2:
                            v37 = 0x1ff8;
                            break;
                        default:
                            if (*(s8 *)&(*(s32 *)(whole_frame + 20)) > fn_0090cfc0(7) + 2) {
                                v37 = 0x210a;
                            } else {
                                goto L217_l;
                            }
                            break;
                        }
                        *(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) = v37;
                    L217_l:;
                        ;
                        if (*&(*(s8 *)(whole_frame + 5)) == 7) {
                            v23 = 0x1f79;
                            *(s8 *)(self + 0x8eb2) = 7;
                        } else if (((T *)v1)->fn_006f5b20(((T *)v1)->fn_00714d30()) != 0) {
                            if ((s16)v37 == -1) {
                                v36 = fn_0090cfc0(4);
                                switch (v36) {
                                case 1:
                                    v35 = *(s32 *)(self + 0x8f7a);
                                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v1)->fn_00714d30() == 0;
                                    ((T *)v35)->fn_006d6f70(0x20ec, self, -1, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                                    break;
                                case 0:
                                    v34 = *(s32 *)(self + 0x8f7a);
                                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = ((T *)v1)->fn_00714d30() == 0;
                                    ((T *)v34)->fn_006d6f70(0x20e9, self, -1, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32), -1, -1, 0);
                                    break;
                                }
                            }
                            *(s8 *)(self + 0x8eb2) = 5;
                            *(s32 *)(self + 0x478a) = 0;
                            *(s16 *)(v1 + 53) -= 500;
                            v23 = 0x1f7a;
                        } else {
                            v23 = 0x1f79;
                            *(s8 *)(self + 0x8eb2) = 6;
                        }
                        *(s8 *)(self + 0x8ea7) = a1;
                        *(s8 *)(self + 0x8ea8) = a2;
                        *(s8 *)(self + 0x8eae) = ((T *)v1)->fn_00714d30() == 0;
                        *(s32 *)(self + 0xf582) = 0;
                        if ((s16)v23 == 0x1f7a) {
                            v32 = *(s32 *)(self + 0x8f7a);
                            v33 = ((T *)v1)->fn_00714d30();
                            ((T *)v32)->fn_006d6f70(0x1f7a, self, -1, (s8)(v33 == 0), -1, -1, 0);
                        }
                        if (*(s16 *)((*(u8 (*)[5])(whole_frame + 15)) + 1) > -1) {
                            if (fn_0090cfc0(4) == 0) {
                                v31 = fn_0090cfc0(*(s8 *)&(*(s32 *)(whole_frame + 20)));
                                if (v31 > fn_0090cfc0(20)) {
                                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f5, self, 0, 0, -1, -1, 0);
                                }
                                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2109, self, *(s8 *)(v1 + 46), *(s8 *)(v1 + 39), -1, -1, 0);
                            }
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(*(s32 *)((*(u8 (*)[5])(whole_frame + 15)) + 1), self, *(s8 *)(v1 + 46), *(s8 *)(v1 + 39), -1, -1, 0);
                            v30 = *&(*(s8 *)(whole_frame + 5));
                            if (v30 == 6 || v30 == 3 || v30 == 4 || v30 == 5) {
                                ((T *)self)->fn_006cda20(v1, 0);
                            }
                        }
                        if ((s16)v23 != 0x1f7a) {
                            v28 = *(s32 *)(self + 0x8f7a);
                            v29 = ((T *)v1)->fn_00714d30();
                            ((T *)v28)->fn_006d6f70(v23, self, -1, (s8)(v29 == 0), -1, -1, 0);
                        }
                        v27 = *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) - 37;
                        switch ((s32)v27) {
                        default:
                            v26 = fn_0090cfc0(9);
                            if (v26 == 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20df, self, -1, *(s8 *)(v1 + 39), -1, -1, v26);
                                v25 = fn_0090cfc0(3);
                                if (v25 == 0) {
                                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20e0, self, -1, *(s8 *)(v1 + 39), -1, -1, v25);
                                }
                                v24 = *&(*(s8 *)(whole_frame + 5));
                                if (v24 == 6 || v24 == 3 || v24 == 4 || v24 == 5 || (s16)v23 == 0x1f7a) {
                                    *(s8 *)(v1 + 22) = 1;
                                    v22 = fn_0090cfc0(7);
                                    if (v22 == 0) {
                                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20d9, self, -1, *(s8 *)(v1 + 39), -1, -1, v22);
                                    }
                                }
                            }
                            v20 = *(float *)(*(u8 (*)[8])(whole_frame + 32));
                            v21 = *(float *)(*(u8 (*)[8])(whole_frame + 32));
                            v19 = self + *(s8 *)(v1 + 39) * 0x22d8 + 0x4796;
                            v18 = 20;
                            do {
                                if (*(s32 *)(v19 + 105) != 0) {
                                    if (v19 != v1) {
                                        if (*(s8 *)(v19 + 25) < 0) {
                                            ((T *)v19)->fn_00716450(v21 * 0.16666666666666666 + 0.83);
                                        } else {
                                            ((T *)v19)->fn_00716450((v21 + 1.0) * 0.5);
                                        }
                                    } else {
                                        ((T *)v19)->fn_00716450(v20);
                                    }
                                }
                                v19 = v19 + 446;
                                v18 = v18 - 1;
                            } while (v18 != 0);
                            ((T *)v1)->fn_00716e10(0);
                            return 0;
                        case 0:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                        case 59:
                        case 60:
                            return 0;
                        }
                    }
                }
            }
        L267_l:;
            ;
            if (*(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) == 1) {
                if (v2 == 0) {
                    if (((T *)v1)->fn_0070d430((s16)(*(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 4) + 17)) != 0) {
                    } else {
                        return 0;
                    }
                } else if (((T *)v1)->fn_0070d430((s16)(*(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 4) - *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 20))) == 0) {
                    return 0;
                }
            } else if (v2 != 0) {
                *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = fn_0090cfc0(6);
                if ((double)*(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) + *(float *)(v1 + 173) + 3.0 < *(float *)(v2 + 173)) {
                    v17 = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v17;
                    v13 = ((T *)v2)->fn_00714d30();
                    v14 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x2164, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v1)->fn_00714d30(), v14, v13, 0);
                } else if (((T *)v2)->fn_00717410() == 1 && fn_0090cfc0(5) != 0) {
                    v16 = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = v16;
                    v11 = ((T *)v2)->fn_00714d30();
                    v12 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x214f, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v1)->fn_00714d30(), v12, v11, 0);
                } else {
                    v15 = *(s8 *)(v2 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 28) = *(s8 *)(v1 + 46);
                    *(s8 *)((*(u8 (*)[36])(whole_frame + 44)) + 32) = v15;
                    v9 = ((T *)v2)->fn_00714d30();
                    v10 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 32);
                    ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x1f5d, self, *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 28), ((T *)v1)->fn_00714d30(), v10, v9, 0);
                }
                *(s16 *)(v1 + 53) += 40;
                v8 = *(s8 *)(v1 + 8) + 1;
                *(s8 *)(v1 + 7) += 1;
                *(s8 *)(v1 + 8) = v8;
                *(s8 *)(v2 + 7) += 1;
                *(s16 *)(v2 + 53) += (s16)(((T *)v2)->fn_00717410() - 1) != 0 ? -10 : -600;
                if (((T *)v1)->fn_0070d630() != 0) {
                    v7 = *(s8 *)(v1 + 9) + 1;
                    *(s16 *)(v1 + 53) += 300;
                    *(s8 *)(v1 + 9) = v7;
                }
            }
            *(s16 *)(v1 + 408) = *(s16 *)((*(u8 (*)[5])(whole_frame + 15)) + 1);
            v5 = *(s8 *)(v1 + 261);
            v6 = *(s8 *)(v1 + 268);
            if (v6 * v5 <= fn_0090cfc0(200) && ((T *)v1)->fn_006fa1e0() >= 2.0 && ((T *)self)->fn_006bd5b0(v1, 0) == 0) {
                ((T *)v1)->fn_006f4920(a1, a2, *(s8 *)(self + 456), *(s8 *)(self + 457));
            } else if (*(s8 *)(v1 + 39) == 0) {
                if (a2 < 9) {
                    ((T *)v1)->fn_006f4920(a1, a2, 4, (s8)(a2 + 3));
                } else {
                    ((T *)v1)->fn_006f4920(a1, a2, 4, 11);
                }
            } else {
                if (a2 > 3) {
                    v4 = a2 - 3;
                } else {
                    v4 = 0;
                }
                ((T *)v1)->fn_006f4920(a1, a2, 4, v4);
            }
            ((T *)v1)->fn_006f0630();
            v3 = *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 4) - *(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 20) - 225;
            *(s16 *)(v1 + 412) = v3;
            if (v3 > 200) {
                *(s16 *)(v1 + 412) = 200;
            } else if (v3 < -200) {
                *(s16 *)(v1 + 412) = -200;
            }
            if (v2 != 0) {
                ((T *)v2)->fn_007160d0(*(s32 *)((*(u8 (*)[36])(whole_frame + 44)) + 24));
            }
            ((T *)v1)->fn_007103e0();
            return v1;
        }
        *(s8 *)(self + 0x8ea7) = a1;
        *(s8 *)(self + 0x8ea8) = a2;
        *(s32 *)(self + 0xf576) = 0;
        return v1;
    }
    ((T *)self)->fn_006cd490(*(s8 *)(self + 0x8eab));
    return 0;
}
