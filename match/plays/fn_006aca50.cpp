#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" Date o_frame_0;
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2d14;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_00598340(s32);
    s8 fn_005986b0();
    s32 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    void fn_006aca50(s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_006aca50(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 local_100030;
    s32 local_100028;
    s32 local_100020;
    s32 local_100018;
    s32 local_100010;
    s32 local_100008;
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s8 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s16 v25;
    s8 v26;
    s32 v27;
    s16 v28;
    double v29;
    double v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s32 v40;
    double v41;
    s32 v42;
    s16 v43;
    s8 v44;
    s32 v45;
    s32 v46;
    s8 v47;
    s8 v48;
    s32 v49;
    s32 v50;
    u32 v51;
    s32 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x5a1c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        if (a2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x5a22);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            *(s8 *)(a1 + 9) = 3;
            return;
        }
        if (a3 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x5a29);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            *(s8 *)(a1 + 9) = 3;
            return;
        }
        v21 = ((T *)g_00ae2a38)->fn_005a0590(a2);
        if (v21 != 0) {
            v60 = *(s32 *)a2 * 73;
            v59 = *(s32 *)self;
            v61 = *(s32 *)(v60 + v59 + 65);
            v58 = *(s32 *)(v60 + v59 + 69);
            v62 = v60 + v59 + 65;
            *(Date *)(s32 *)(v60 + v59 + 65);
            ((T *)v62)->fn_00417c10((u32)g_00ae2c90);
            v53 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(v61, v58);
            v57 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a3 + 62), *(s32 *)(a3 + 66));
            if (v57 < 30) {
                v1 = -500;
            } else {
                v1 = 250;
                if (v57 < 180) {
                    v1 = -250;
                }
            }
            if (v53 < 15) {
                v1 = v1 + 750;
            } else if (v53 < 30) {
                v1 = v1 + 500;
            } else if (v53 < 180) {
                v1 = v1 - 250;
            }
            v56 = *(s32 *)(a2 + 191);
            if (v56 != 0) {
                v55 = *(s32 *)(v56 + 105);
                if (v55 != 0) {
                    v54 = *(s8 *)(v55 + 29);
                    if (v54 == 1) {
                        v1 = v1 - 500;
                    } else if (v54 < 6) {
                        v1 = v1 - 250;
                    } else if (v54 > 15) {
                        v1 = v1 + 250;
                    }
                }
            }
            if (v53 <= 180 && (v53 <= 90 || ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a3 + 62), *(s32 *)(a3 + 66)) >= 90)) {
                v52 = *(s8 *)(a1 + 8);
                switch (v52) {
                default:
                    v50 = *(s32 *)(a2 + 191);
                    if (v50 != 0) {
                        v49 = *(s32 *)(v50 + 105);
                        if (v49 != 0) {
                            v48 = 10 - *(s8 *)(v49 + 15);
                            goto L41_l;
                        }
                    }
                    v48 = 0;
                L41_l:;
                    ;
                    v51 = ((T *)v21)->fn_005986b0() + 1;
                    switch ((s32)v51) {
                    case 3:
                        v47 = v48 + 15;
                        break;
                    case 2:
                        v47 = v48 + 10;
                        break;
                    case 1:
                        v47 = v48 + 5;
                        break;
                    case 0:
                        v47 = v48 - 5;
                        break;
                    default:
                        v47 = v48 - 15;
                        break;
                    }
                    v45 = *(s32 *)a2;
                    v44 = *(s8 *)(g_00ae2d14 + v45 * 6 + 4);
                    if (v44 > 4) {
                        *&local_100030 = v47;
                        v41 = (double)*&local_100030 * 1.5;
                    } else if (v44 <= 0) {
                        *&local_100028 = v47;
                        v41 = (double)*&local_100028 * 0.25;
                    } else {
                        *&local_100020 = v47;
                        v41 = (double)*&local_100020 * 0.75;
                    }
                    v43 = *(s16 *)(*(s32 *)(*(s32 *)(a2 + 207) + 105) + 10);
                    if (v43 >= 0x1388) {
                        v42 = *(s16 *)(a2 + 128) - v1;
                        if (v43 >= v42 - 1500) {
                            v46 = *(s32 *)self + v45 * 73;
                            if (*(s8 *)(v46 + 5) != 0) {
                                if (*(double *)(v46 + 56) <= *(double *)(v46 + 48) || v44 <= 2 && (v43 <= 0x1676 || v43 <= v42 - 1250)) {
                                    goto L131_l;
                                }
                            } else if (*(s32 *)(v21 + 20) > 0x15f90) {
                                if (*(double *)(v46 + 56) > *(double *)(v46 + 48)) {
                                    if (v44 <= 2) {
                                        if (v43 > -v1 + 0x1676 && v43 > v42 - 1250) {
                                            *(s8 *)(a1 + 9) = 3;
                                            return;
                                        }
                                        goto L131_l;
                                    }
                                } else {
                                    goto L131_l;
                                }
                            } else {
                                v40 = fn_0090cfc0((s8)(s32)v41);
                                if (v40 > fn_0090cfc0(50)) {
                                    v39 = *(s32 *)(a2 + 191);
                                    if (v39 != 0 && *(s32 *)(v39 + 105) != 0) {
                                        v38 = *(s8 *)(v39 + 87);
                                        if (v38 > 5) {
                                            *(s8 *)(*(s32 *)a2 * 73 + *(s32 *)self + 5) = v38 - 5;
                                        } else {
                                            *(s8 *)(*(s32 *)a2 * 73 + *(s32 *)self + 5) = 5;
                                        }
                                    } else {
                                        *(s8 *)(*(s32 *)a2 * 73 + *(s32 *)self + 5) = fn_0090cfc0(10) + 5;
                                    }
                                    ((T *)v21)->fn_00598340(*(s8 *)(*(s32 *)a2 * 73 + *(s32 *)self + 5));
                                    *(s8 *)(a1 + 9) = 1;
                                    return;
                                }
                                v37 = *(s32 *)a2;
                                if (*(double *)(v37 * 73 + *(s32 *)self + 56) > *(double *)(v37 * 73 + *(s32 *)self + 48)) {
                                    if (*(s8 *)(g_00ae2d14 + v37 * 6 + 4) <= 2) {
                                        v36 = *(s16 *)(*(s32 *)(*(s32 *)(a2 + 207) + 105) + 10);
                                        if (v36 <= -v1 + 0x1676 || v36 <= *(s16 *)(a2 + 128) - v1 - 1250) {
                                            goto L134_l;
                                        }
                                    }
                                    *(s8 *)(a1 + 9) = 3;
                                    return;
                                }
                                goto L134_l;
                            }
                            *(s8 *)(a1 + 9) = 3;
                            return;
                        }
                    }
                    break;
                case 3:
                    v27 = *(s32 *)a2;
                    v33 = v27 * 73 + *(s32 *)self;
                    *&local_100018 = v33;
                    v32 = ((T *)v21)->fn_00598800(0, 0, 0, 1, 0) + (s32)*(double *)(v33 + 56);
                    v24 = *(s16 *)(a2 + 128);
                    if (v24 > 0x1d4c) {
                        v23 = v24;
                        v31 = v23 * 0x1388 - 0x17d7840;
                    } else {
                        v23 = v24;
                        if (v24 > 0x1482) {
                            v31 = v23 * 1000 - 0x225510;
                        } else {
                            v31 = v23 * 100 - 0x6ddd0;
                        }
                    }
                    v26 = *(s8 *)(g_00ae2d14 + v27 * 6 + 4);
                    if (v26 > 4) {
                        v29 = (double)v31 * 1.5;
                    } else {
                        v30 = (double)v31;
                        if (v26 < 0) {
                            v29 = v30 * 0.25;
                        } else {
                            v29 = v30 * 0.75;
                        }
                    }
                    v34 = *(s16 *)(*(s32 *)(a3 + 105) + 10);
                    v35 = -v1 + 0x109a;
                    if (v34 < v35) {
                        *(s8 *)(a1 + 9) = 2;
                        return;
                    }
                    if (*(s16 *)(*&local_100018 + 6) >= v35 || v34 >= v23 - v1 + 750) {
                        if (v32 > (s32)v29) {
                            if (*(double *)(*&local_100018 + 56) > *(double *)(*&local_100018 + 48)) {
                                if (v26 <= 2) {
                                    v28 = *(s16 *)(*(s32 *)(*(s32 *)(a2 + 207) + 105) + 10);
                                    if (v28 <= 0x1676 || v28 <= v23 - v1 - 750) {
                                        goto L134_l;
                                    }
                                }
                                *(s8 *)(a1 + 9) = 3;
                                return;
                            }
                            goto L134_l;
                        }
                        if (*(s32 *)(*&local_100018 + 40) != 0) {
                            *(s8 *)(a1 + 9) = 3;
                        } else {
                            if (*(double *)(*&local_100018 + 56) > *(double *)(*&local_100018 + 48)) {
                                if (v26 <= 2) {
                                    v25 = *(s16 *)(*(s32 *)(*(s32 *)(a2 + 207) + 105) + 10);
                                    if (v25 <= 0x1676 || v25 <= v23 - v1 - 750) {
                                        goto L108_l;
                                    }
                                }
                                *(s8 *)(a1 + 9) = 3;
                            }
                        L108_l:;
                            ;
                        }
                        v22 = *(s32 *)(a2 + 191);
                        if (v22 != 0 && fn_0090cfc0(*(s8 *)(v22 + 87)) == 0) {
                            *(s8 *)(a1 + 9) = 3;
                            return;
                        }
                        if (*(s32 *)(a2 + 191) == 0 && fn_0090cfc0(5) == 0) {
                            *(s8 *)(a1 + 9) = 3;
                            return;
                        }
                        *(s8 *)(a1 + 9) = 1;
                        v18 = *(s16 *)(a2 + 128);
                        if (v18 > 0x1d4c) {
                            v17 = v18 * 0x1388 - 0x1efe920;
                        } else if (v18 > 0x109a) {
                            v17 = v18 * 1000 - 0x225510;
                        } else {
                            v17 = v18 * 100 + 0xc350;
                        }
                        if (v17 > *(s64 *)v21) {
                            v20 = *(s32 *)(a2 + 191);
                            if (v20 != 0) {
                                v19 = *(s32 *)(v20 + 105);
                                if (v19 != 0) {
                                    if (fn_0090cfc0(*(s8 *)(v19 + 15)) > 1) {
                                        *(s8 *)(a1 + 9) = 3;
                                        return;
                                    }
                                    goto L129_l;
                                }
                            }
                            if (fn_0090cfc0(5) != 0) {
                                *(s8 *)(a1 + 9) = 3;
                                return;
                            }
                        }
                    L129_l:;
                        ;
                        *(s32 *)(*(s32 *)a2 * 73 + *(s32 *)self + 40) = v17;
                        return;
                    }
                    break;
                case 2:
                    v10 = *(s16 *)(*(s32 *)(a3 + 105) + 10);
                    v16 = -v1 + 0x109a;
                    if (v10 < v16) {
                        goto L131_l;
                    }
                    v11 = *(s32 *)a2;
                    v12 = *(s16 *)(v11 * 73 + *(s32 *)self + 6);
                    if (v12 < v16 && v10 < *(s16 *)(a2 + 128) - v1 + 750) {
                        goto L134_l;
                    }
                    v15 = *(s8 *)(*(s32 *)(a2 + 83) + 133);
                    if (v15 > 14) {
                        v9 = *(s16 *)(a2 + 128);
                        if (v9 > 0x186a) {
                            v14 = 20;
                        } else if (v9 > 0x109a) {
                            v14 = 15;
                        } else {
                            v14 = v9 > 3250 ? 10 : 7;
                        }
                    } else {
                        v9 = *(s16 *)(a2 + 128);
                        if (v15 > 8) {
                            if (v9 > 0x186a) {
                                v14 = 15;
                            } else {
                                v14 = v9 > 0x109a ? 10 : 4;
                            }
                        } else if (v9 > 0x186a) {
                            v14 = 10;
                        } else {
                            v14 = v9 > 0x109a ? 7 : 2;
                        }
                    }
                    v13 = v14;
                    if (*(s8 *)(a2 + 100) == 3) {
                        *&local_100010 = (s16)v14;
                        v13 = (s32)((double)*&local_100010 * 0.5);
                    }
                    if (*(s8 *)(a2 + 127) < v13 && v9 > 0x1676 && *(s8 *)(g_00ae2d14 + v11 * 6 + 4) >= 0) {
                        if (v12 > -v1 + 0x1c52) {
                            *(s8 *)(a1 + 9) = 1;
                            return;
                        }
                    }
                    if ((*(s8 *)(g_00ae2d14 + v11 * 6 + 4) > 2 || v10 > -v1 + 0x1482 && v10 > v9 - v1 - 750) && *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) > (s16)(fn_0090cfc0(0x1482) + 2500)) {
                        *(s8 *)(a1 + 9) = 3;
                        return;
                    }
                    goto L134_l;
                case 1:
                    v4 = *(s16 *)(*(s32 *)(a3 + 105) + 10);
                    *&local_100008 = (u16)v4;
                    if (v4 < 0x109a) {
                        *(s8 *)(a1 + 9) = 2;
                        return;
                    }
                    v5 = *(s32 *)a2;
                    v6 = *(s16 *)(v5 * 73 + *(s32 *)self + 6);
                    if (v6 < 0x109a && v4 < *(s16 *)(a2 + 128) + v1 + 750) {
                        *(s8 *)(a1 + 9) = 2;
                        return;
                    }
                    v8 = *(s8 *)(*(s32 *)(a2 + 83) + 133);
                    if (v8 > 18) {
                        v3 = *(s16 *)(a2 + 128);
                        v2 = v3;
                        v7 = v2 * 7 + 0x1388;
                    } else if (v8 > 15) {
                        v3 = *(s16 *)(a2 + 128);
                        v2 = v3;
                        v7 = v2 * 5 + 2500;
                    } else if (v8 > 11) {
                        v3 = *(s16 *)(a2 + 128);
                        v2 = v3;
                        v7 = v2 * 3 + 0x2710;
                    } else {
                        v3 = *(s16 *)(a2 + 128);
                        v2 = v3;
                        v7 = v2 * 2 + 2500;
                        if (v8 <= 8) {
                            v7 = v2 * 2 + 1250;
                        }
                    }
                    if (*(s8 *)(a2 + 100) == 3) {
                        v7 = (s32)((double)v7 * 0.5);
                        v4 = *&local_100008;
                    }
                    if (*(s32 *)(*(s32 *)(a2 + 105) + 60) < v7 && v3 > 0x1676 && *(s8 *)(g_00ae2d14 + v5 * 6 + 4) >= 0 && v6 > 0x1c52) {
                        *(s8 *)(a1 + 9) = 1;
                        return;
                    }
                    if ((*(s8 *)(g_00ae2d14 + v5 * 6 + 4) > 2 || v4 > 0x1482 && v4 > v2 + v1 + 750) && *(s16 *)(*(s32 *)a2 * 73 + *(s32 *)self + 6) > (s16)(fn_0090cfc0(0x1d4c) + 2500)) {
                        *(s8 *)(a1 + 9) = 3;
                        return;
                    }
                    goto L131_l;
                }
                *(s8 *)(a1 + 9) = 2;
                return;
            L131_l:;
                ;
                *(s8 *)(a1 + 9) = 2;
                return;
            L134_l:;
                ;
                *(s8 *)(a1 + 9) = 2;
                return;
            }
            if (*(s16 *)(*(s32 *)(a3 + 105) + 10) >= 0x1482 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(g_00dd6ec8, g_00dd6ecc) >= 180) {
                *(s8 *)(a1 + 9) = 3;
                return;
            }
            *(s8 *)(a1 + 9) = 4;
            return;
        }
        goto L7_l;
    L7_l:;
        ;
        *(s8 *)(a1 + 9) = 3;
    }
}
