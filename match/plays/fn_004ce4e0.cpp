#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits0_7 {
    u8 field : 7;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct Words3 {
    u32 at[3];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2368;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23c0;
extern "C" u8 g_00ae24d0[];
extern "C" s8 g_00ae2c88;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7434c;
extern "C" s32 g_00b74448;
extern "C" s32 g_00de1f44;
extern "C" s32 g_00de1f54;
s32 fn_0053b610(s32);
s32 fn_0053b620(s32);
void fn_00547a10(s32, s32, s32);
void fn_00547d90(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_00417c10(s32);
    void fn_004cd6d0(s32, s32, s32, s32);
    void fn_004ce4e0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    void fn_004d49a0(s32, s32);
    Date fn_0054c5b0(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    s8 fn_0069fc60(s32);
    void fn_007549b0(s32);
    s8 fn_007a6e20();
    void fn_007a6e30(s32, s32, s32);
    void fn_007f7270(s32);
    double fn_00844780(s32, s32, s32, s32, s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s8 fn_00849f00(s32, s32, s32);
    void fn_0085fc50(s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00866830(s32, s32);
    void fn_008b2880(s32, s32);
    void fn_008c2180(s32, s32, s32, s32, s32);
    void fn_008c28c0(s32, s32, s32);
    s32 fn_008c38b0(s32);
    void fn_008c5410(s32);
    void fn_008c5430(s32);
    s32 fn_008c61e0(s32);
    s32 fn_008c7560(s32, s32, s32);
    s32 fn_008cd150(s32);
    s32 fn_008e82f0(s32);
};

#pragma optimize("p", on)
struct Record_7c {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[23];
};

struct Record_fc {
    Search at_0;
    u8 at_4f[17];
};

void T::fn_004ce4e0(s32 a1)
{
    u8 whole_frame[832];
    s32 self = (s32)this;
    u32 o_frame_40_plain[2];
    u8 frame__0[64];
    u8 local_100018[8];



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
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    double v20;
    double v21;
    double v22;
    double v23;
    double v24;
    double v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    double v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    double v52;
    s32 v53;
    s8 v54;
    s32 v55;
    double v56;
    s32 v57;
    s8 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s8 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    v2 = 0;
    v60 = 0;
    v21 = 2.75;
    {
    Record_7c o_frame_7c;
    List o_frame_4c;
    List o_frame_6c;
    Record_fc o_frame_fc;
    List o_frame_ec;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = 0;
    v69 = g_00de1f54;
    *(s32 *)(*(u8 (*)[12])(whole_frame + 4)) = *(s8 *)(a1 + 91) + *(s8 *)(a1 + 89) - *(s8 *)(a1 + 87) - 9;
    *(double *)local_100018 = (double)*(s32 *)(*(u8 (*)[12])(whole_frame + 4)) * 0.0033333333333333335;
    if (((T *)v69)->fn_008cd150(a1) != 0) {
        Date o_frame_40 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(2);
        ((T *)self)->fn_004cd6d0(a1, (u32)(u8 *)&o_frame_40, g_00ae2c88, 3);
    } else {
        v68 = *(s32 *)(self + 52);
        v1 = 0;
        v15 = 0;
        if (v68 != 0) {
            *(s32 *)(v68 + 10) = *(s32 *)(v68 + 2);
            *(s32 *)&frame__0 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
            if (*(s32 *)&frame__0 != 0) {
                v1 = 0;
                v15 = 0;
                do {
                    v40 = *(s32 *)&frame__0;
                    v67 = *(s32 *)a1;
                    if (*(s32 *)v40 == v67 && *(s8 *)(v40 + 98) != 0) {
                        v57 = *(s32 *)g_00ae23b4;
                        if (*(s32 *)(v40 + 89) == -1) {
                            if (a1 == v60) {
                                v65 = 0;
                            } else if (v67 >= *(s32 *)g_00ae2364) {
                                v65 = 0;
                            } else {
                                v66 = *(s32 *)(v67 * 79 + g_00ae2d0c);
                                if (v66 < v60) {
                                    v65 = 0;
                                } else {
                                    v65 = v66 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                                }
                            }
                            *(s32 *)g_00ae1080 = v65;
                            if (v65 != v60) {
                                v64 = *(s32 *)(v65 + 4) * 581 + v57;
                            } else {
                                v64 = 0;
                            }
                            if (v64 != *(s32 *)(v40 + 4) * 581 + v57 && ((Bits0_6 *)(v40 + 53))->field != 5) {
                                ((T *)*(s32 *)(self + 52))->fn_0068d1f0(v40);
                                *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 8) -= 1;
                                goto L93_l;
                            }
                            v60 = 0;
                        }
                        v39 = *(s8 *)(v40 + 80);
                        if (v39 == 0) {
                            v63 = ((Bits0_6 *)(v40 + 53))->field;
                            if (v63 == 5) {
                                v23 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, v57 + *(s32 *)(v40 + 4) * 581, v60, 1, 8, v60);
                                *(double *)((u8 *)&frame__0 + 8) = v23;
                                if (v23 > v21 && v23 >= 3.15) {
                                    v1 = *(s32 *)&frame__0;
                                    v21 = v23;
                                    goto L27_l;
                                }
                            } else if (v63 == 6) {
                                *(s8 *)&(*(s32 *)(whole_frame + 36)) = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00849f00(a1, v57 + *(s32 *)(v40 + 4) * 581, v60);
                                v22 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)&frame__0 + 4) * 581, v60, 1, *&(*(s32 *)(whole_frame + 36)), v60);
                                *(double *)((u8 *)&frame__0 + 8) = v22;
                                if (v22 > v21 && v22 >= 3.15) {
                                    v1 = *(s32 *)&frame__0;
                                    v21 = v22;
                                    goto L27_l;
                                }
                            } else {
                                v62 = *(s32 *)(v40 + 89);
                                v58 = *(u8 *)(v40 + 79) >> 4;
                                *(s8 *)&(*(s32 *)(whole_frame + 36)) = v58;
                                if (v62 != -1) {
                                    v61 = ((T *)g_00de1f54)->fn_008c61e0(v62);
                                    v59 = ((T *)*(s32 *)v61)->fn_008e82f0(a1);
                                    if (v59 != v60) {
                                        *(s8 *)(v59 + 5) = v58;
                                    }
                                    v40 = *(s32 *)&frame__0;
                                    v57 = *(s32 *)g_00ae23b4;
                                }
                                v53 = *&(*(s32 *)(whole_frame + 36));
                                ((T *)(u32)(u8 *)&o_frame_fc)->fn_0085fc50(a1, v57 + *(s32 *)(v40 + 4) * 581, -1, v53, *(s8 *)(v40 + 97), 0, 0);
                                *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = ((T *)(u32)(u8 *)&o_frame_fc)->fn_00866830(a1, (u32)(u8 *)&o_frame_fc);
                                v56 = (double)*(s32 *)(*(u8 (*)[8])(whole_frame + 16));
                                *(double *)&o_frame_40_plain = v56;
                                if (v56 > 0.0) {
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = ((T *)*(s32 *)&frame__0)->fn_00866830(a1, (u32)(u8 *)&o_frame_fc);
                                    v55 = *(s32 *)(a1 + 105);
                                    *(double *)((u8 *)&frame__0 + 8) = (double)*(s32 *)(*(u8 (*)[8])(whole_frame + 16)) / *(double *)&o_frame_40_plain - *(double *)local_100018;
                                    if (v55 != 0) {
                                        v54 = *(s8 *)(*(s32 *)&frame__0 + 97);
                                        if (v54 != 11) {
                                            *(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00844780(a1, *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)&frame__0 + 4) * 581, 0, v54, 0);
                                            if (fn_0053b620(*(s8 *)(*(s32 *)&frame__0 + 97)) != 0) {
                                                v52 = (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)&frame__0 + 4) * 581, 0, 0, v53, 0) + *(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4)) * 0.5;
                                                goto L42_l;
                                            }
                                            goto L43_l;
                                        }
                                    }
                                    v52 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)&frame__0 + 4) * 581, 0, 0, v53, 0);
                                L42_l:;
                                    ;
                                    *(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = v52;
                                L43_l:;
                                    ;
                                    v45 = g_00ae2d0c;
                                    v48 = *(s32 *)g_00ae2364;
                                    if (a1 == 0) {
                                        v49 = 0;
                                    } else {
                                        v51 = *(s32 *)a1;
                                        if (v51 >= v48) {
                                            v49 = 0;
                                        } else {
                                            v50 = *(s32 *)(v51 * 79 + v45);
                                            if (v50 < 0) {
                                                v49 = 0;
                                            } else {
                                                v49 = v50 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                                            }
                                        }
                                    }
                                    v41 = *(double *)((u8 *)&frame__0 + 8);
                                    *(s32 *)g_00ae1080 = v49;
                                    if (v49 != 0) {
                                        v47 = *(s32 *)g_00ae23b4;
                                        if (*(s32 *)(v49 + 4) * 581 + v47 != 0) {
                                            if (a1 == 0) {
                                                v43 = 0;
                                            } else {
                                                v46 = *(s32 *)a1;
                                                if (v46 >= v48) {
                                                    v43 = 0;
                                                } else {
                                                    v44 = *(s32 *)(v46 * 79 + v45);
                                                    if (v44 < 0) {
                                                        v43 = 0;
                                                    } else {
                                                        v43 = v44 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                                                    }
                                                }
                                            }
                                            *(s32 *)g_00ae1080 = v43;
                                            if (v43 != 0) {
                                                v42 = v47 + *(s32 *)(v43 + 4) * 581;
                                            } else {
                                                v42 = 0;
                                            }
                                            if (*(s32 *)v42 == *(s32 *)(*(s32 *)&frame__0 + 4)) {
                                                *(s32 *)(*(u8 (*)[12])(whole_frame + 4)) = 1;
                                                if (v41 >= 0.99 && *(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4) <= 3.15) {
                                                    *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = 0x33333333;
                                                    *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 8) = 0x40093333;
                                                    goto L67_l;
                                                }
                                                goto L67_l;
                                            }
                                        }
                                    }
                                    *(s32 *)(*(u8 (*)[12])(whole_frame + 4)) = 0;
                                L67_l:;
                                    ;
                                    if (v41 >= 0.6) {
                                        goto L69_l;
                                    }
                                }
                                *(s32 *)((u8 *)&frame__0 + 8) = 0;
                                *(s32 *)((u8 *)&frame__0 + 12) = 0;
                                goto L69_l;
                            }
                            *(s32 *)((u8 *)&frame__0 + 8) = 0;
                            *(s32 *)((u8 *)&frame__0 + 12) = 0;
                        L27_l:;
                            ;
                            *(s32 *)&o_frame_40_plain = 0;
                            *(s32 *)((u8 *)&o_frame_40_plain + 4) = 0;
                        L69_l:;
                            ;
                            if (fn_0053b610(*(s8 *)(*(s32 *)&frame__0 + 97)) != 0 && *(s32 *)(a1 + 105) == 0 && ((T *)g_00b7434c)->fn_007a6e20() == 0 || *(double *)((u8 *)&frame__0 + 8) > 0.5 && ((T *)g_00de1f54)->fn_008c7560(a1, *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)&frame__0 + 4) * 581, 0) != 0 && ((T *)(*(s32 *)&frame__0 + 45))->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < 90) {
                                *(s32 *)((u8 *)&frame__0 + 8) = 0;
                                *(s32 *)((u8 *)&frame__0 + 12) = 0;
                            }
                            ((T *)(u32)(u8 *)&o_frame_4c)->fn_0068d0d0((u32)(u8 *)&frame__0, 4);
                            ((T *)(u32)(u8 *)&o_frame_6c)->fn_0068d0d0((u32)((u8 *)&frame__0 + 8), 8);
                            if (*(double *)&o_frame_40_plain != 0.0) {
                                if (*(double *)((u8 *)&frame__0 + 8) < 0.9) {
                                    if (*(double *)((u8 *)&frame__0 + 8) > 0.8 && *(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4) > 3.15) {
                                        goto L85_l;
                                    }
                                    if (*(double *)((u8 *)&frame__0 + 8) <= 0.7 || *(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4) <= 3.5) {
                                        if (*(s32 *)(*(u8 (*)[12])(whole_frame + 4)) != 0) {
                                            v15 = *(s32 *)&frame__0;
                                            goto L93_l;
                                        }
                                        goto L93_l;
                                    }
                                }
                                if (*(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4) <= 3.15) {
                                    v25 = 3.15;
                                    goto L87_l;
                                }
                            L85_l:;
                                ;
                                v25 = *(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4);
                            L87_l:;
                                ;
                                *(double *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = v25;
                                v24 = v25 * *(double *)((u8 *)&frame__0 + 8);
                                if (v24 > v21) {
                                    v1 = *(s32 *)&frame__0;
                                    v21 = v24;
                                } else if (*(s32 *)(*(u8 (*)[12])(whole_frame + 4)) != 0) {
                                    v15 = *(s32 *)&frame__0;
                                }
                            }
                        } else if (v39 == 2) {
                            *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = 1;
                        }
                    }
                L93_l:;
                    ;
                    v60 = 0;
                    v2 = 0;
                    *(s32 *)&frame__0 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0();
                } while (*(s32 *)&frame__0 != 0);
                if (*(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) != 0) {
                    goto L97_l;
                }
            } else {
                v1 = 0;
                v15 = 0;
            }
        }
        if (*(s32 *)(a1 + 105) == v2 || ((T *)g_00b67a44)->fn_0069fc60(a1) == 0) {
            goto L98_l;
        }
    L97_l:;
        ;
        v1 = v2;
    L98_l:;
        ;
        *(s32 *)((u8 *)&o_frame_6c + 10) = *(s32 *)((u8 *)&o_frame_6c + 2);
        *(s32 *)((u8 *)&o_frame_4c + 10) = *(s32 *)((u8 *)&o_frame_4c + 2);
        v32 = ((T *)(u32)(u8 *)&o_frame_4c)->fn_0068d1b0();
        if (v32 != 0) {
            do {
                v38 = ((T *)(u32)(u8 *)&o_frame_6c)->fn_0068d1b0();
                v37 = *(s32 *)(v38 + 4);
                *(s32 *)((u8 *)&o_frame_fc.at_4f + 1) = *(s32 *)v38;
                *(s32 *)((u8 *)&o_frame_fc.at_4f + 5) = v37;
                v36 = *(s32 *)v32;
                if (v36 == v1 && *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) == 0) {
                    *(s8 *)(v36 + 80) = 2;
                    ((T *)g_00b6b7c8)->fn_007549b0(a1);
                    ((T *)g_00de1f54)->fn_008c5410(a1);
                } else {
                    *(s8 *)(v36 + 80) = 1;
                    v34 = *(s32 *)v32;
                    v35 = *(s32 *)(v34 + 89);
                    if (v35 != -1) {
                        ((T *)g_00de1f54)->fn_008c28c0(a1, v35, v1);
                    } else {
                        if (v15 == v34 && *(s32 *)(a1 + 97) != 0 && *(s8 *)(v15 + 97) == 11 && v1 == 0) {
                            v33 = 1;
                        } else {
                            v33 = 0;
                        }
                        ((T *)self)->fn_004d49a0(v34, v33);
                    }
                }
                v32 = ((T *)(u32)(u8 *)&o_frame_4c)->fn_0068d1b0();
            } while (v32 != 0);
        }
        if (v1 != 0) {
            *(s32 *)&o_frame_7c = *(s32 *)v1;
            *(s32 *)((u8 *)&o_frame_7c + 4) = *(s32 *)(v1 + 4);
            *(s32 *)((u8 *)&o_frame_7c + 8) = *(s32 *)(v1 + 8);
            *(s32 *)((u8 *)&o_frame_7c + 12) = *(s32 *)(v1 + 12);
            v28 = v1 - (u32)(u8 *)&o_frame_7c;
            v30 = 3;
            v31 = (u32)((u8 *)&o_frame_7c + 16);
            do {
                *(s32 *)v31 = *(s32 *)(v28 + v31);
                v31 = v31 + 4;
                v30 = v30 - 1;
            } while (v30 != 0);
            v27 = 5;
            v29 = (u32)((u8 *)&o_frame_7c + 28);
            do {
                *(s8 *)v29 = *(s8 *)(v29 + v28);
                v29 = v29 + 1;
                v27 = v27 - 1;
            } while (v27 != 0);
            *(s32 *)((u8 *)&o_frame_7c + 33) = *(s32 *)(v1 + 33);
            ((T *)(u32)((u8 *)&o_frame_7c + 37))->fn_00417c10(v1 + 37);
            ((T *)(u32)((u8 *)&o_frame_7c + 45))->fn_00417c10(v1 + 45);
            ((SBits0_6 *)((u8 *)&o_frame_7c + 53))->field = ((SBits0_6 *)(v1 + 53))->field;
            ((SBits6_1 *)((u8 *)&o_frame_7c + 53))->field = ((SBits6_1 *)(v1 + 53))->field;
            ((Bits7_1 *)((u8 *)&o_frame_7c + 53))->field = ((Bits7_1 *)(v1 + 53))->field;
            *(s32 *)((u8 *)&o_frame_7c + 54) = *(s32 *)(v1 + 54);
            *(s8 *)((u8 *)&o_frame_7c + 58) = *(s8 *)(v1 + 58);
            *(s16 *)((u8 *)&o_frame_7c + 59) = *(s16 *)(v1 + 59);
            *(s8 *)((u8 *)&o_frame_7c + 61) = *(s8 *)(v1 + 61);
            *(s8 *)((u8 *)&o_frame_7c + 62) = *(s8 *)(v1 + 62);
            *(s8 *)((u8 *)&o_frame_7c + 63) = *(s8 *)(v1 + 63);
            *(s32 *)((u8 *)&o_frame_7c + 64) = *(s32 *)(v1 + 64);
            *(s8 *)((u8 *)&o_frame_7c + 68) = *(s8 *)(v1 + 68);
            *(s32 *)((u8 *)&o_frame_7c + 69) = *(s32 *)(v1 + 69);
            *(s8 *)((u8 *)&o_frame_7c + 73) = *(s8 *)(v1 + 73);
            *(s32 *)((u8 *)&o_frame_7c + 74) = *(s32 *)(v1 + 74);
            *(s8 *)((u8 *)&o_frame_7c + 78) = *(s8 *)(v1 + 78);
            ((Bits0_4 *)(u8 *)&o_frame_7c.at_4f)->field = ((Bits0_4 *)(v1 + 79))->field;
            ((Bits4_4 *)(u8 *)&o_frame_7c.at_4f)->field = ((Bits4_4 *)(v1 + 79))->field;
            *(s8 *)((u8 *)&o_frame_7c.at_4f + 1) = *(s8 *)(v1 + 80);
            ((T *)(u32)(u8 *)&o_frame_7c.at_51)->fn_00417c10(v1 + 81);
            *(s32 *)&o_frame_7c.at_59 = *(s32 *)(v1 + 89);
            *(s32 *)((u8 *)&o_frame_7c.at_59 + 4) = *(s32 *)(v1 + 93);
            *(s8 *)((u8 *)&o_frame_7c.at_59 + 8) = *(s8 *)(v1 + 97);
            *&(*(s8 *)((u8 *)&o_frame_7c + 0x62)) = *(s8 *)(v1 + 98);
            *(Words3 *)(*(u8 (*)[12])((u8 *)&o_frame_7c + 0x63)) = *(Words3 *)(v1 + 99);
            v26 = ((Bits0_6 *)((u8 *)&o_frame_7c + 53))->field;
            if (v26 != 5 && v26 != 6 && v21 > 10.0) {
                v20 = 40.0 - v21;
                if (v20 < 5.0) {
                    v20 = 5.0;
                }
                if (*(s8 *)(a1 + 89) > fn_0090cfc0((s32)v20)) {
                    v18 = *(s32 *)((u8 *)&o_frame_7c + 4);
                    if (v18 > -1) {
                        v19 = *(s32 *)g_00ae23b4 + v18;
                        v17 = v18 * 580 + v19;
                        v16 = v17;
                        if (*(s32 *)(v17 + 207) != 0 && (*(s16 *)(v16 + 128) > 0x1194 || fn_0090cfc0(4) == 0)) {
                            if (fn_0090cfc0(2) != 0) {
                                fn_00547a10(a1, *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_7c + 4) * 581 + 207), 1);
                            } else {
                                fn_00547d90(a1, *(s32 *)g_00ae23b4 + *(s32 *)((u8 *)&o_frame_7c + 4) * 581, 1);
                            }
                        }
                    }
                }
            }
        } else if (v15 != 0) {
            *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11) = *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11) | 128;
        }
        *(s32 *)((u8 *)&o_frame_4c + 10) = *(s32 *)((u8 *)&o_frame_4c + 2);
        v5 = ((T *)(u32)(u8 *)&o_frame_4c)->fn_0068d1b0();
        v3 = 0;
        if (v5 != 0) {
            do {
                if (v1 != 0) {
                    if (*(s32 *)(*(s32 *)v5 + 4) != *(s32 *)((u8 *)&o_frame_7c + 4)) {
                        if (*(s32 *)&o_frame_7c.at_59 != -1) {
                            if (*(s32 *)(self + 56) == 0) {
                                v13 = (u32)new fn_0068d020();
                                *(s32 *)(self + 56) = v13;
                            }
                            ((T *)*(s32 *)(self + 56))->fn_0068d0d0(*(s32 *)v5, 111);
                        }
                        ((T *)(u32)(u8 *)&o_frame_ec)->fn_0068d0d0(*(s32 *)v5 + 4, 4);
                        ((T *)*(s32 *)(self + 52))->fn_0068d1f0(*(s32 *)v5);
                    } else {
                        if (*(s32 *)&o_frame_7c.at_59 == -1) {
                            v4 = ((T *)g_00de1f54)->fn_008c38b0((u32)(u8 *)&o_frame_7c);
                            v3 = v4 == 0;
                            if (v4 != 0) {
                                if (fn_0053b610(*(s8 *)((u8 *)&o_frame_7c.at_59 + 8)) != 0 && *(s32 *)(a1 + 105) == 0) {
                                    ((T *)g_00b7434c)->fn_007a6e30((u32)(*(u8 (*)[8])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 36)), (u32)(*(u8 (*)[12])(whole_frame + 4)));
                                    v12 = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
                                    if (v12 < 0 || v12 > g_00ae2368) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            fn_00944cff((u32)g_009a8190, 0, 0, (s32)file_name, (s32)file_type);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x13b4);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                    } else {
                                        *(s32 *)(a1 + 105) = g_00ae23c0 + v12 * 68;
                                    }
                                }
                                if (a1 == 0) {
                                    v9 = 0;
                                } else {
                                    v11 = *(s32 *)a1;
                                    if (v11 >= *(s32 *)g_00ae2364) {
                                        v9 = 0;
                                    } else {
                                        v10 = *(s32 *)(v11 * 79 + g_00ae2d0c);
                                        if (v10 < 0) {
                                            v9 = 0;
                                        } else {
                                            v9 = v10 * 80 + *(s32 *)*(s32 *)g_00ae1050;
                                        }
                                    }
                                }
                                *(s32 *)g_00ae1080 = v9;
                                if (v9 != 0) {
                                    v8 = *(s32 *)g_00ae23b4 + *(s32 *)(v9 + 4) * 581;
                                    if (v8 != 0 && fn_00600a50(v8, 1, 1, 0, 0) != 0) {
                                        ((T *)g_00de1f44)->fn_008b2880(*(s32 *)(a1 + 57), 0);
                                        ((T *)g_00b74448)->fn_007f7270(*(s32 *)(v8 + 207));
                                        if ((s8)(*(s8 *)((u8 *)&o_frame_7c + 78) & 4) != 0 && *(s32 *)(a1 + 97) != 0) {
                                            v7 = ((T *)self)->fn_004d0c60(a1, v8, 0, -1, 1);
                                            goto L171_l;
                                        }
                                        goto L172_l;
                                    }
                                } else {
                                    v8 = 0;
                                }
                                if (*(s32 *)(a1 + 97) != 0) {
                                    *(s8 *)((u8 *)&o_frame_7c + 78) = *(s8 *)((u8 *)&o_frame_7c + 78) | 4;
                                    v7 = ((T *)self)->fn_004d0c60(a1, v8, 0, -1, 0);
                                } else {
                                    goto L172_l;
                                }
                            L171_l:;
                                ;
                                *(s32 *)(a1 + 82) = v7;
                            L172_l:;
                                ;
                            }
                            ((T *)*(s32 *)(self + 52))->fn_0068d1f0(*(s32 *)v5);
                            *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 8) -= 1;
                            ((T *)g_00de1f54)->fn_008c5430(a1);
                            goto L179_l;
                        }
                        goto L179_l;
                    }
                } else {
                    v6 = *(s32 *)v5;
                    if (*(s8 *)(v6 + 80) != 3) {
                        ((T *)*(s32 *)(self + 52))->fn_0068d1f0(v6);
                    } else {
                        goto L179_l;
                    }
                }
                *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 8) -= 1;
            L179_l:;
                ;
                v5 = ((T *)(u32)(u8 *)&o_frame_4c)->fn_0068d1b0();
            } while (v5 != 0);
            if (v3 != 0) {
                goto L189_l;
            }
        }
        if (v1 != 0) {
            if (*(s32 *)&o_frame_7c.at_59 != -1) {
                if (fn_0053b610(*(s8 *)((u8 *)&o_frame_7c.at_59 + 8)) != 0 && *(s32 *)(a1 + 105) == 0) {
                    ((T *)g_00b7434c)->fn_007a6e30(v1 + 99, v1 + 103, v1 + 107);
                }
                ((T *)g_00de1f54)->fn_008c2180(a1, *(s32 *)&o_frame_7c.at_59, (u32)(u8 *)&o_frame_7c, *(s8 *)((u8 *)&o_frame_7c.at_59 + 8), (u32)(u8 *)&o_frame_ec);
            } else {
                ((T *)self)->fn_004d49a0((u32)(u8 *)&o_frame_7c, 0);
            }
            *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11) = ((Bits0_7 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 11))->field;
        }
    }
    }
L189_l:;
    ;
}
