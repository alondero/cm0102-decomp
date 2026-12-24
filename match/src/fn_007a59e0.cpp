#include "match.h"
#include "classes.h"
void before() {}
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };

struct Bits0_4 {
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ad9c6c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae23c0[];
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00ae2a30[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00b74350[];
extern "C" u8 g_00dd7f00[];
extern "C" u8 g_00de1f54[];
void fn_00539490(s32);
s32 fn_00544520(s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090cfc0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" double pow(double, double);
void fn_007ae240();
void fn_007ae2a0();
struct T {
    void fn_004196a0(s32);
    void fn_004197c0(s32);
    void fn_004ccbf0(s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    void fn_004d0b50(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0055e1d0(s32);
    void fn_0056a090(s32);
    void fn_00631f90(s32);
    void fn_00775ba0(s32);
    void fn_007a59e0();
    void fn_007a82b0(s32);
    void fn_007a8350(s32, s32, s32);
    void fn_007a8690(s32);
    void fn_007a87d0(s32);
    void fn_007a92e0(s32, u8, u8);
    void fn_007aa340(s32, s8);
    void fn_007aace0(s32);
    void fn_007aaeb0(s32);
    void fn_007ab340(s32);
    void fn_007c6650(s32);
    void fn_00842b00(s32, u8);
    void fn_00843e10(s32, s32, s32, s32);
    void fn_0085e960(s32, s32);
    void fn_0085f800();
    void fn_0086fc20(s32);
    s32 fn_008cde70(s32, s32);
};

inline s32 add_i(s16 a, double b) { return (s32)(a + b); }
inline double tq(double x) { return x * 0.75; }
struct R9 { u8 a[8]; s8 f; };
struct K9 { s32 id; };
struct X9 { u8 g[220]; R9 *tab; void set(s32 i, s8 v) { tab[i].f = v; } R9 &at(s32 i) { return tab[i]; } };
void T::fn_007a59e0()
{
    s32 self = (s32)this;
    u8 local_28[8];
    u8 local_20[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    double v25;
    double v26;
    double v27;
    double v28;
    double v29;
    double v30;
    double v31;
    double v32;
    double v33;
    double v34;
    double v35;
    double v36;
    double v37;
    double v38;
    double v39;
    double v40;
    double v41;
    double v42;
    double v43;
    double v44;
    double v45;
    double v46;
    double v47;
    double v48;
    double v49;
    double v50;
    double v51;
    double v52;
    double v53;
    double v54;
    double v55;
    double v56;
    double v57;
    s16 v58;
    double v59;
    s8 v60;
    s32 v61;
    s8 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    Held4 o_frame;
    fn_00945333(*(s32 *)(self + 4), *(s32 *)(self + 8), 26, (u32)fn_007ae2a0);
    v1 = *(s32 *)(self + 8);
    v3 = *(s32 *)(self + 4);
    for (v2 = 0; v2 < v1; v2 = v2 + 1) {
        *(Words2 *)local_28 = *(Words2 *)g_00ae2c90;
        if (date_later((u32)local_28, v3 + 16) != 0) {
            v8 = *(s32 *)g_00ae23bc;
            v7 = *(s32 *)v3 * 110 + v8;
            v8 = v7;
            if (*(s8 *)(v7 + 24) < 30 && *(s8 *)(v3 + 24) != 8 && (*(s32 *)(v8 + 57) != 0 || ((Bits0_4 *)(*(s32 *)v8 * 79 + *(s32 *)g_00ae2d0c + 11))->field != 0)) {
                ((T *)self)->fn_007a8690(v3);
            } else {
                if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v8) != 0) {
                    *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) & 207;
                    ((T *)self)->fn_007a8690(v3);
                } else {
                    if (((T *)*(s32 *)g_00de1f54)->fn_008cde70(v8, 0) != 0) {
                        *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) & 207;
                        ((T *)self)->fn_007a8690(v3);
                    } else {
                        v69 = *(s32 *)(v3 + 4);
                        if (v69 != -1 || *(s32 *)(v8 + 57) == 0) {
                            v70 = *(s32 *)(v8 + 57);
                            if (v70 == 0 || *(s32 *)v70 == v69) {
                                goto L23_l;
                            }
                        }
                        if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v8 + 62), *(s32 *)(v8 + 66)) < 210 && *(s8 *)(v8 + 24) < 38) {
                            v68 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8);
                            if (v68 != 0 && fn_00544520(v8, 0) == 0 && *(s32 *)(v68 + 69) == 0) {
                                *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) & 207;
                                ((T *)self)->fn_007a8690(v3);
                                goto L168_l;
                            }
                            goto L26_l;
                        }
                    L23_l:;
                        ;
                        if (*(s32 *)(v8 + 57) == 0 && *(s32 *)(v3 + 4) != -1) {
                            *(s32 *)(v3 + 4) = -1;
                        }
                    L26_l:;
                        ;
                        ((T *)self)->fn_007a92e0(v8, *(s8 *)(v3 + 24), *(s8 *)(v3 + 25));
                        ((T *)*(s32 *)g_00ae1050)->fn_004ccbf0(v8);
                        if (*(s32 *)(v8 + 97) != 0 && *(s32 *)(v8 + 105) != 0) {
                            if (((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8) != 0) {
                                ((T *)((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8))->fn_0085f800();
                            }
                        } else {
                            ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v8);
                        }
                        ((T *)*(s32 *)g_00b74318)->fn_00775ba0(v8);
                        v66 = *(s32 *)(*(s32 *)g_00de1f54 + 2134);
                        if (v66 != 0) {
                            v67 = *(s32 *)(v8 + 57);
                            if (v67 != 0) {
                                ((T *)v66)->fn_00843e10(v8, v67, 4, 2);
                            }
                            ((T *)v66)->fn_00842b00(v8, 0);
                            v65 = *(s32 *)(v8 + 57);
                            if (v65 != 0) {
                                ((R9 *)*(s32 *)(v66 + 220))[*(u32 *)v65].f = 100;
                            }
                        }
                        if (*(s32 *)(v8 + 97) != 0) {
                            ((T *)self)->fn_007aace0(v8);
                            if (*(s32 *)(v8 + 57) == 0) {
                                ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(v8);
                            }
                            ((T *)*(s32 *)g_00ad9c6c)->fn_004196a0(v8);
                            ((T *)*(s32 *)g_00ad9c6c)->fn_004197c0(v8);
                            ((T *)*(s32 *)g_00ae2a30)->fn_0056a090(v8);
                            if (*(s32 *)(v8 + 97) != 0) {
                                if (*(s32 *)(v8 + 105) != 0) {
                                    goto L125_l;
                                }
                                if (fn_0090cfc0(*(s8 *)(v8 + 91)) > fn_0090cfc0(100)) {
                                    if ((fn_0090cfc0(add_i(*(s16 *)(*(s32 *)(v8 + 97) + 11), pow((float)*(u8 *)(v8 + 34), 3.0))) >fn_0090cfc0(0xc350) || *(s16 *)(*(s32 *)(v8 + 26) + 142) * *(u8 *)(v8 + 34) > fn_0090cfc0(0x30d40) + 0x30d40) && *(s32 *)(self + 32) > 2) {
                                        *(s32 *)(v8 + 105) = *(s32 *)g_00ae23c0 + *(s32 *)*(s32 *)(self + 28) * 68;
                                        ((T *)self)->fn_007a82b0(*(s32 *)*(s32 *)(self + 28));
                                        if (*(s8 *)(*(s32 *)(v8 + 97) + 15) == 20) {
                                            v61 = *(s32 *)(v8 + 105);
                                            v62 = *(s8 *)(v61 + 16);
                                            v60 = *(s8 *)(v61 + 17);
                                            if (v62 > v60) {
                                                *(s8 *)(v61 + 17) = v62;
                                                *(s8 *)(*(s32 *)(v8 + 105) + 16) = v60;
                                                if (fn_0090cfc0(4) == 0) {
                                                    *(s8 *)(*(s32 *)(v8 + 105) + 17) = fn_0090cfc0(50) + 50;
                                                }
                                            }
                                        }
                                        fn_00539490(v8);
#define MX(a, b) ((a) > (b) ? (a) : (b))
#define MN(a, b) ((a) < (b) ? (a) : (b))
#define PW pow((float)*(u8 *)(v8 + 34), 2.0)
#define OLD(o) (double)*(s16 *)(*(s32 *)(v8 + 97) + (o))
#define NEW(o) *(s16 *)(*(s32 *)(v8 + 105) + (o))
                                        v58 = *(s16 *)(*(s32 *)(v8 + 97) + 11);
                                        if (v58 > 0x1d4c) {
                                            NEW(10) = (s32)MN(MX(PW, (double)v58) * 0.9, 7500.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.9, 7500.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.9, 5750.0);
                                        } else if (fn_0090cfc0(*(s8 *)(v8 + 87)) != 0) {
                                            NEW(10) = (s32)MN(MX(PW, OLD(11)) * 0.75, 6000.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.75, 6000.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.75, 3750.0);
                                        } else {
                                            NEW(10) = (s32)MN(MX(PW, OLD(11)) * 0.5, 4500.0);
                                            NEW(8) = (s32)MN(MX(PW, OLD(9)) * 0.5, 4500.0);
                                            NEW(12) = (s32)MN(MX(tq(PW), OLD(13)) * 0.5, 1.0);
                                        }
                                    }
                                }
                            }
                        }
                        if (*(s32 *)(v8 + 105) == 0) {
                            goto L137_l;
                        }
                    L125_l:;
                        ;
                        if (*(s32 *)(v8 + 97) != 0) {
                            ((T *)*(s32 *)g_00b74350)->fn_007c6650(v8);
                            ((T *)*(s32 *)g_00ae28f0)->fn_0055e1d0(v8);
                            ((T *)*(s32 *)g_00b63d28)->fn_00631f90(v8);
                            v19 = *(s32 *)(v8 + 26);
                            if (v19 != 0) {
                                v22 = *(s32 *)(v8 + 30);
                                if (v22 != 0) {
                                    ((T *)self)->fn_007a8350(*(s32 *)v8, *(s32 *)v19, *(s32 *)v22);
                                } else {
                                    ((T *)self)->fn_007a8350(*(s32 *)v8, *(s32 *)v19, -1);
                                }
                            } else {
                                ((T *)self)->fn_007a8350(*(s32 *)v8, fn_0090cfc0(*(s32 *)g_00ae2350), -1);
                            }
                            *(s32 *)(v8 + 97) = 0;
                            *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) & 207;
                            *(s8 *)(v8 + 95) = 1;
                            if (*(s32 *)(v8 + 57) != 0) {
                                v15 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v8);
                                if (v15 != 0) {
                                    ((T *)v15)->fn_0085e960(v8, 0);
                                    ((T *)self)->fn_007a8690(v3);
                                    goto L168_l;
                                }
                                goto L160_l;
                            }
                            goto L160_l;
                        }
                    L137_l:;
                        ;
                        *(s32 *)&o_frame = *(s32 *)v3;
                        if (*(s8 *)(v8 + 24) < 30) {
                            *(s16 *)((u8 *)&o_frame + 4) = *(s16 *)g_00ae2c90;
                        } else {
                            v10 = fn_0090cfc0(65) + *(s32 *)g_00ae2c90 + 1;
                            *(s16 *)((u8 *)&o_frame + 4) = v10;
                            if (v10 > 365) {
                                *(s16 *)((u8 *)&o_frame + 4) = fn_0090cfc0(35);
                                *(s16 *)((u8 *)&o_frame + 6) = *(s16 *)g_00ae2c92 + 1;
                                goto L140_l;
                            }
                        }
                        *(s16 *)((u8 *)&o_frame + 6) = *(s16 *)g_00ae2c92;
                    L140_l:;
                        ;
                        *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) & 239 | 32;
                        v14 = *(s32 *)(v8 + 105);
                        if (v14 != 0) {
                            ((T *)*(s32 *)g_00dd7f00)->fn_0086fc20(v14);
                            v13 = *(s32 *)(v8 + 57);
                            if (v13 != 0 && *(s8 *)(v8 + 61) != 5) {
                                if (fn_00600a50(v13, 1, 1, 0, 0) != 0) {
                                    v12 = *(s8 *)(v8 + 61);
                                    if (v12 != 1 && v12 != 3 && v12 != 2 && v12 != 4) {
                                        goto L158_l;
                                    }
                                }
                                if (fn_0090cfc0(4) == 0) {
                                    v11 = *(s8 *)(v8 + 61);
                                    if (v11 != 1 && v11 != 3 && v11 != 2 && v11 != 4 && v11 != 10 && v11 != 9) {
                                        goto L158_l;
                                    }
                                }
                                ((T *)self)->fn_007ab340(v8);
                                ((T *)self)->fn_007a8690(v3);
                                goto L168_l;
                            }
                        L158_l:;
                            ;
                            ((T *)self)->fn_007aaeb0(v8);
                            ((T *)self)->fn_007a87d0((u32)(u8 *)&o_frame);
                            ((T *)self)->fn_007a8690(v3);
                            goto L168_l;
                        }
                        ((T *)self)->fn_007a87d0((u32)(u8 *)&o_frame);
                    L160_l:;
                        ;
                        ((T *)self)->fn_007a8690(v3);
                    }
                }
            }
        } else {
            if (*(s8 *)(v3 + 25) != 0) {
                break;
            }
            *(Words2 *)local_20 = *(Words2 *)g_00ae2c90;
            if (date_later((u32)local_20, v3 + 8) == 0) {
                break;
            }
            v5 = *(s32 *)v3;
            if ((s8)(*(s8 *)(v5 * 79 + *(s32 *)g_00ae2d0c + 11) & 48) != 16) {
                ((T *)self)->fn_007aa340(*(s32 *)g_00ae23bc + v5 * 110, *(s8 *)(v3 + 24));
            }
            *(s8 *)(v3 + 25) = 1;
            *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) = *(s8 *)(*(s32 *)v3 * 79 + *(s32 *)g_00ae2d0c + 11) & 223 | 16;
            v3 = v3 + 26;
        }
    L168_l:;
        ;
    }
    fn_00945333(*(s32 *)(self + 16), *(s32 *)(self + 20), 12, (u32)fn_007ae240);
}
