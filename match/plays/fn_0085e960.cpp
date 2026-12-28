#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_7 {
    u8 field : 7;
};
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf244;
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
extern "C" s32 g_009cf484;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4f8;
extern "C" s32 g_009cf510;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" s32 g_00b74350;
extern "C" s32 g_00dd6ec8;
extern "C" s16 g_00dd6eca;
extern "C" s32 g_00dd6ecc;
s32 fn_00540a50(s32, s32, s32);
void fn_00549c90(s32);
s32 fn_0090cfc0(s32);
struct Plain { s16 day, year; s32 leap; Plain fn_0054cc30(s32, s32); };
struct T {
    Date fn_00417c10(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    Date fn_0054cc30(s32, s32);
    void fn_0054cdb0(s32, s32);
    s8 fn_007c6830(s32, s32, s32, s32);
    void fn_0085e960(s32, s32);
    double fn_00864550(s32, s32, s32, s32, s32, s32);
};
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_0085e960(s32 a1, s32 a2)
{
    u8 record_0[16];
    s32 self = (s32)this;
    u8 frame__68[8];
    u8 local_100020[8];
    s32 local_30;
    float v1;
    double price;
    s32 v2;
    float v3;
    s8 v4;
    s8 v5;
    s8 v6;
    u8 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    float v12;
    float v13;
    float v14;
    float v15;
    float v16;
    float v17;
    float v18;
    float v19;
    float v20;
    s32 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    double v31;
    s32 v32;
    s8 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s16 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    double v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s8 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    u16 v53;
    u16 v54;
    s32 v55;
    s16 v56;
    u16 v57;
    s8 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s8 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s8 v68;
    s8 v69;
    s8 v70;
    v26 = 1;
    Date &o_frame_0 = *new (record_0) Date;
    Date o_frame_10(10, 6, 2000, -1);
    v70 = ((Bits0_7 *)(self + 53))->field;
    *(s8 *)(self + 73) = 0;
    *(s8 *)(self + 53) = v70;
    v69 = ((Bits0_4 *)(self + 79))->field;
    *(s32 *)(self + 74) = -1;
    v68 = v69 | 32;
    *(s16 *)(self + 59) = 0;
    *(s8 *)(self + 79) = v68;
    v67 = *(s32 *)self;
    *(s8 *)(self + 58) = 0;
    *(s32 *)(self + 8) = 0;
    v64 = *(s32 *)(a1 + 57);
    v66 = v67 * 5;
    *(s8 *)(self + 68) = 0;
    *(s8 *)(self + 78) = 0;
    v65 = v67 + v66 * 2;
    *(s32 *)(self + 69) = 0;
    fn_00549c90(*(s32 *)g_00ae23bc + v65 * 10);
    *(s32 *)(self + 64) = 0;
    *(s8 *)(self + 78) = 4;
    *(s8 *)(self + 63) = 0;
    *(s8 *)(self + 62) = 0;
    if (v64 != 0) {
        v63 = *(s32 *)(v64 + 83);
        if (v63 != 0) {
            v62 = ((T *)g_00b74350)->fn_007c6830(a1, v64, *(s8 *)(v63 + 119), 0);
            v61 = 10;
            if (v62 <= 10) {
                v61 = v62;
            }
            ((Bits0_4 *)(self + 79))->field = v61;
        }
    }
    v10 = *(s32 *)(a1 + 57);
    if (v10 != 0) {
        v11 = fn_00540a50(v10, (u32)&local_30, 1);
        if (v11 != 0 && *&local_30 == 0) {
            v10 = v11;
        }
    }
    if (a2 < 0) {
        v26 = 0;
        a2 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v10, 0, -1, 0);
    }
    if (v10 == 0) {
        *(s8 *)(self + 53) = *(s8 *)(self + 53) & 195 | 3;
    } else {
        v29 = *(s32 *)(a1 + 97);
        v9 = *(s16 *)(v10 + 128) / 500;
        v5 = v9 + 1;
        if (*(s8 *)(v10 + 100) == 2) {
            if (v9 < 1) {
                v5 = 1;
            } else {
                v5 = v9;
                if (v9 > 4) {
                    v5 = 4;
                }
            }
        }
        *(s32 *)(self + 4) = *(s32 *)v10;
        v7 = *(u8 *)(a1 + 34);
        if (v7 != 0) {
            v8 = *(s32 *)(a1 + 26);
            if (v8 != 0) {
                v6 = (s32)(((double)v7 * 0.125) * ((double)*(s8 *)(v8 + 133) * 0.25));
                if (v6 > 4) {
                    v6 = 4;
                    goto L25_l;
                }
                if (v6 != 0) {
                    goto L25_l;
                }
            }
            v6 = 1;
        L25_l:;
            ;
            v5 = v5 + v6;
        }
        v39 = *(s32 *)(a1 + 97);
        if (v39 != 0) {
            v37 = *(s16 *)(v39 + 11);
        } else {
            v38 = *(s32 *)(a1 + 105);
            if (v38 != 0) {
                v37 = *(s16 *)(v38 + 10);
            }
        }
        if ((s8)v26 != 0) {
            v2 = *(s32 *)(a1 + 78);
            if (v2 != 0 && v2 <= v37 * 15) {
                v1 = (double)v2;
                v28 = v2;
                v60 = a1 + 62;
                *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
                ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)v60, *(s32 *)(v60 + 4));
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)v60, *(s32 *)(v60 + 4))));
                ((T *)(self + 37))->fn_00417c10(v60);
                v57 = *(u16 *)((u8 *)&o_frame_0 + 2);
                if (v1 > 32500.0 && v57 > 1) {
                    v56 = g_00dd6eca;
                } else {
                    if (v1 > 21250.0) {
                        v59 = *(s32 *)(a1 + 97);
                        if (v59 != 0 && *(s8 *)(v59 + 17) == 20) {
                            *(s16 *)(self + 39) = g_00dd6eca;
                            goto L47_l;
                        }
                    }
                    v58 = *(s8 *)(a1 + 24);
                    if ((v58 < 24 || v58 > 29) && v57 > 2) {
                        *(s16 *)(self + 39) = *(s16 *)g_00ae2c92 - 2;
                        goto L47_l;
                    }
                    if (v57 > 3) {
                        v56 = *(s16 *)g_00ae2c92 - 3;
                    } else {
                        goto L47_l;
                    }
                }
                *(s16 *)(self + 39) = v56;
            L47_l:;
                ;
                ((T *)(self + 45))->fn_00417c10(a1 + 70);
                v4 = v5;
                goto L61_l;
            }
        }
        v28 = (s32)((T *)self)->fn_00864550(a1, v10, 0, -1, 11, 0);
        v52 = g_00dd6ec8;
        v55 = g_00dd6ecc;
        *(s32 *)&(*(u8 (*)[8])(record_0 + 8)) = v52;
        v54 = *(u16 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 2);
        *(s32 *)((u8 *)&(*(u8 (*)[8])(record_0 + 8)) + 4) = v55;
        v53 = *(u16 *)g_00ae2c92;
        v1 = -1.0;
        v4 = v5;
        if (v54 >= v53) {
            v51 = *(s32 *)g_00ae2c90;
            if (v54 <= v53) {
                v4 = v5;
                if ((s16)v52 < (s16)v51) {
                    goto L59_l;
                }
            }
            v50 = *(s32 *)(a1 + 66);
            *(s32 *)&frame__68 = *(s32 *)(a1 + 62);
            *(s32 *)((u8 *)&frame__68 + 4) = v50;
            if (date_earlier((u32)(u8 *)&frame__68, (u32)g_00ae2c90) != 0) {
                v49 = self + 37;
                ((T *)v49)->fn_00417c10(a1 + 62);
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)v49, *(s32 *)(v49 + 4))));
                if (*(u16 *)((u8 *)&o_frame_0 + 2) > 2) {
                    *(s16 *)(self + 39) = *(s16 *)g_00ae2c92 - 1;
                }
            } else {
                ((T *)(self + 37))->fn_00417c10((u32)(u8 *)&o_frame_10);
            }
            *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
            ((T *)(self + 45))->fn_00417c10(a1 + 70);
            v4 = v5;
            goto L60_l;
        }
    L59_l:;
        ;
        *(s8 *)(self + 53) = *(s8 *)(self + 53) & 194 | 2;
        ((T *)(self + 37))->fn_00417c10((u32)g_00ae2c90);
        *(s16 *)(self + 47) = *(s16 *)g_00ae2c92 + 1;
        *(s16 *)(self + 45) = *(s16 *)g_00ae2c90;
        *(s32 *)(self + 54) = 0;
    L60_l:;
        ;
        *(s32 *)(self + 8) = 0;
    L61_l:;
        ;
        *(s32 *)(self + 33) = 0;
        *(s8 *)(self + 32) = 0;
        *(s8 *)(self + 29) = 0;
        if (*(s32 *)(a1 + 97) != 0) {
            *(s8 *)(self + 32) = 0;
            v47 = *(s8 *)(a1 + 24);
            if (v47 > 32 && v37 > 3250) {
                v48 = *(s32 *)a1;
                if (v48 % 3 == 0 && *(s8 *)(a1 + 91) + *(s8 *)(a1 + 88) + *(s8 *)(a1 + 87) + v48 % 10 + v47 - 28 > 45) {
                    goto L67_l;
                }
            }
            if (*(s32 *)(a1 + 105) == 0) {
                goto L68_l;
            }
        L67_l:;
            ;
            *(s8 *)(self + 29) = 0;
            *(s8 *)(self + 32) = 1;
        L68_l:;
            ;
            if (*(s8 *)(a1 + 61) == 11 && v37 > 2750 && v37 / 50 + fn_0090cfc0(20) + *(s8 *)(a1 + 87) * 2 - *(s8 *)(a1 + 89) * 3 > v5 * 12) {
                v46 = *(s32 *)(v10 + 87);
                if (v46 != 0) {
                    v45 = *(s32 *)(g_00adadfc + *(s32 *)v46 * 4);
                    if (v45 != 0 && *(s8 *)(v45 + 67) == 2 && ((V98_0 *)v45)->call() != 0) {
                        v44 = fn_0090cfc0(a2 / 4) + a2;
                        if (v44 < 0x3d090) {
                            v44 = 0x3d090;
                        }
                        *(s8 *)(self + 29) = 0;
                        *(s8 *)(self + 28) = 1;
                        *(s32 *)(self + 33) = v44;
                        goto L79_l;
                    }
                }
            }
            *(s8 *)(self + 28) = 0;
        L79_l:;
            ;
            if (*(s8 *)(a1 + 61) == 11 && v37 > 0x1964 && v37 / 50 - *(s8 *)(a1 + 89) * 4 - fn_0090cfc0(20) > v5 * 14) {
                v43 = fn_0090cfc0(a2 / 4) + a2;
                v42 = (double)v43 * 0.95 + 150000.0;
                *(double *)local_100020 = (double)(v43 * 2);
                if (v42 <= *(double *)local_100020) {
                    v42 = *(double *)local_100020;
                }
                v41 = (s32)v42;
                if (v41 > 12000000) {
                    v41 = (s32)((double)v41 * 0.21 + 9500000.0);
                }
                v40 = v43 + v41;
                if (v40 < 0x3d090) {
                    v40 = 0x3d090;
                }
                *(s8 *)(self + 29) = 0;
                *(s8 *)(self + 30) = 1;
                *(s32 *)(self + 33) = v40;
            } else {
                *(s8 *)(self + 30) = 0;
            }
            if (*(s8 *)(a1 + 61) == 11 && v37 > 1750 && v37 / 50 + *(s8 *)(a1 + 87) * 3 - *(s8 *)(a1 + 89) * 2 - fn_0090cfc0(20) > v5 * 10) {
                v36 = *(s32 *)(v10 + 87);
                if (v36 != 0) {
                    v35 = *(s32 *)(g_00adadfc + *(s32 *)v36 * 4);
                    if (v35 != 0 && *(s8 *)(v35 + 67) == 2 && ((V9c_1 *)v35)->call() != 0) {
                        v32 = a2 - fn_0090cfc0(a2 / 2);
                        v30 = v32;
                        if (v32 < 0xc350) {
                            v30 = 0xc350;
                            v32 = 0xc350;
                        }
                        v33 = *(s8 *)(a1 + 89);
                        v34 = *(s8 *)(a1 + 87);
                        if (v33 < 5) {
                            if (v34 > 10) {
                                v31 = (double)v32 * 0.5;
                                goto L106_l;
                            }
                        } else if (v34 > 10) {
                            v31 = (double)v32 * 0.75;
                            goto L106_l;
                        }
                        if (v33 < 15) {
                            v31 = (double)v32 * 0.85;
                        } else {
                            goto L107_l;
                        }
                    L106_l:;
                        ;
                        v30 = (s32)v31;
                    L107_l:;
                        ;
                        *(s8 *)(self + 29) = 0;
                        *(s8 *)(self + 31) = 1;
                        *(s32 *)(self + 33) = v30;
                        goto L109_l;
                    }
                }
            }
            *(s8 *)(self + 31) = 0;
        L109_l:;
            ;
            if (*(s8 *)(v29 + 21) >= 15) {
                v27 = -1;
                *(s32 *)(self + 16) = v28 / 20 - fn_0090cfc0(v28 / 40) + 25;
            } else {
                v27 = -1;
                *(s32 *)(self + 16) = -1;
            }
            if (*(s8 *)(v29 + 19) < 15 && *(s8 *)(v29 + 20) < 15 && *(s8 *)(v29 + 21) < 15) {
                *(s32 *)(self + 20) = v27;
            } else {
                *(s32 *)(self + 20) = v28 / 20 - fn_0090cfc0(v28 / 40) + 25;
            }
            if (*(s8 *)(v29 + 15) == 20) {
                *(s32 *)(self + 24) = v28 / 20 - fn_0090cfc0(v28 / 40) + 25;
            } else {
                *(s32 *)(self + 24) = v27;
            }
            v4 = v5;
        }
        if (*(s32 *)(a1 + 97) == 0) {
            *(s8 *)(self + 28) = 0;
            *(s8 *)(self + 29) = 0;
            *(s8 *)(self + 30) = 0;
            *(s8 *)(self + 31) = 0;
            v21 = -1;
            *(s8 *)(self + 32) = 0;
            *(s32 *)(self + 16) = -1;
            *(s32 *)(self + 20) = -1;
            *(s32 *)(self + 24) = -1;
            *(s32 *)(self + 33) = 0;
        } else {
            v21 = -1;
        }
        price = v1;
        if ((s8)v26 == 0) {
            if (price != -1.0) {
                v24 = *(s32 *)(v10 + 83);
                if (v24 != 0) {
                    v23 = *(s32 *)v24;
                    if (v23 == g_009cf484) {
                        v20 = (double)(v4 * v4);
                        if (price < v20) {
                            price = v20;
                        }
                        if (price > 1000.0) {
                            price = (price - 1000.0) * 0.5 + 1000.0;
                        }
                        if (price > 2500.0) {
                            price = (price - 2500.0) * 0.5 + 2500.0;
                        }
                    } else {
                        if (v23 == g_009cf45c) {
                            v19 = (double)(v4 * v4 * 5);
                            if (price < v19) {
                                price = v19;
                            }
                            v25 = *(s32 *)(v10 + 115);
                            if (v25 >= 0x3a98) {
                                if (v25 < 0x6b6c) {
                                    if (price > 2500.0) {
                                        price = (price - 2500.0) * 0.25 + 2500.0;
                                        goto L204_l;
                                    }
                                    goto L204_l;
                                }
                                goto L146_l;
                            }
                        } else {
                            if (v23 == g_009cf2ac) {
                                v18 = (double)(v4 * v4 * 10);
                                if (price < v18) {
                                    price = v18;
                                    goto L146_l;
                                }
                                goto L146_l;
                            }
                            if (v23 != g_009cf314 && v23 != g_009cf300 && v23 != g_009cf338) {
                                if (v23 != g_009cf4a8 && v23 != g_009cf224) {
                                    if (v23 != g_009cf510 && v23 != g_009cf2fc && v23 != g_009cf2dc && v23 != g_009cf3e4) {
                                        if (v23 != g_009cf2c0 && v23 != g_009cf430 && v23 != g_009cf408) {
                                            if (v23 != g_009cf244 && v23 != g_009cf434) {
                                                if (v23 != g_009cf36c && v23 != g_009cf2e4 && v23 != g_009cf360 && v23 != g_009cf488 && v23 != g_009cf4f8) {
                                                    v17 = (double)(v4 * v4 * 10);
                                                    if (price < v17) {
                                                        price = v17;
                                                    }
                                                    if (price > 25000.0) {
                                                        price = (price - 25000.0) * 0.25 + 25000.0;
                                                        goto L204_l;
                                                    }
                                                    goto L204_l;
                                                }
                                                goto L204_l;
                                            }
                                            v16 = (double)(v4 * v4 * 5);
                                            if (price < v16) {
                                                price = v16;
                                            }
                                            if (*(s8 *)(v10 + 100) != 1) {
                                                if (price > 250.0) {
                                                    price = (price - 250.0) * 0.15 + 250.0;
                                                    goto L204_l;
                                                }
                                                goto L204_l;
                                            }
                                            if (price > 500.0) {
                                                price = (price - 500.0) * 0.15 + 500.0;
                                                goto L204_l;
                                            }
                                            goto L204_l;
                                        }
                                        v15 = (double)(v4 * v4 * 5);
                                        if (price < v15) {
                                            price = v15;
                                        }
                                        if (*(s8 *)(v10 + 100) != 1) {
                                            if (price > 250.0) {
                                                price = (price - 250.0) * 0.1 + 250.0;
                                                goto L204_l;
                                            }
                                            goto L204_l;
                                        }
                                        if (price > 350.0) {
                                            price = (price - 350.0) * 0.1 + 350.0;
                                            goto L204_l;
                                        }
                                        goto L204_l;
                                    }
                                    v14 = (double)(v4 * v4 * 5);
                                    if (price < v14) {
                                        price = v14;
                                    }
                                    if (*(s8 *)(v10 + 100) != 1) {
                                        if (price > 125.0) {
                                            price = (price - 125.0) * 0.15 + 125.0;
                                            goto L204_l;
                                        }
                                        goto L204_l;
                                    }
                                    if (price > 200.0) {
                                        price = (price - 200.0) * 0.15 + 200.0;
                                        goto L204_l;
                                    }
                                    goto L204_l;
                                }
                                v13 = (double)(v4 * v4 * 4);
                                if (price < v13) {
                                    price = v13;
                                }
                                if (*(s8 *)(v10 + 100) != 1) {
                                    if (price > 250.0) {
                                        price = (price - 250.0) * 0.25 + 250.0;
                                        goto L204_l;
                                    }
                                    goto L204_l;
                                }
                            } else {
                                v12 = (double)(v4 * v4 * 10);
                                if (price < v12) {
                                    price = v12;
                                }
                                if (price > 20000.0) {
                                    price = (price - 20000.0) * 0.25 + 20000.0;
                                    goto L204_l;
                                }
                                goto L204_l;
                            }
                        }
                        if (price > 500.0) {
                            price = (price - 500.0) * 0.25 + 500.0;
                            goto L204_l;
                        }
                        goto L204_l;
                    L146_l:;
                        ;
                        if (price > 10000.0) {
                            price = (price - 10000.0) * 0.25 + 10000.0;
                        }
                    }
                } else {
                    v3 = (double)(v4 * v4 * 10);
                    if (price < v3) {
                        price = v3;
                    }
                }
            }
        }
    L204_l:;
        ;
        v22 = *(s8 *)(v10 + 100);
        if (v22 == 2) {
            *(s8 *)(self + 53) = *(s8 *)(self + 53) | 128;
        } else if (v22 == 3) {
            *(s8 *)(self + 28) = 0;
            *(s8 *)(self + 29) = 0;
            *(s8 *)(self + 30) = 0;
            *(s8 *)(self + 31) = 0;
            *(s8 *)(self + 32) = 0;
            *(s32 *)(self + 16) = v21;
            *(s32 *)(self + 20) = v21;
            *(s32 *)(self + 24) = v21;
            *(s32 *)(self + 33) = 0;
        }
        *(s32 *)(self + 12) = (s32)price;
    }
}
