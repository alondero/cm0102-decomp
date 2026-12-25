#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b7434c;
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
s32 fn_0053b900(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_00456770(s32, s32);
    s32 fn_004a4850(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0068d0d0(s32, s32);
    void fn_0069aba0(s32, s8);
    s8 fn_0069b350(s32);
    s32 fn_0069c540(s32, s32);
    s32 fn_0069d1b0(s32, s32, s32, s32);
    void fn_006a0e70(s32, s32);
    s8 fn_006ac470(s32);
    s8 fn_006ac560(s32);
    s8 fn_007a7eb0(s32);
};
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };

#pragma optimize("p", on)
void T::fn_0069aba0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s8 v2;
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
    s32 v20;
    s32 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s16 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s8 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s16 v51;
    s32 v52;
    if (((T *)(u32)g_00ae2c90)->fn_00456770(g_00dd6ec8, g_00dd6ecc) == 0 && (s8)(*(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self + 2) & 2) == 0 && (a2 == 0 || ((T *)self)->fn_006ac470(a1) == 0) && *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6) <= 0x10b3 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(*(s32 *)(a1 + 207) + 62), *(s32 *)(*(s32 *)(a1 + 207) + 66)) >= 150) {
        v50 = *(s32 *)(a1 + 207);
        if (v50 != 0) {
            v52 = *(s32 *)(v50 + 105);
            if (v52 != 0) {
                v51 = *(s16 *)(v52 + 10);
                if (v51 > 0x1388 && (s16)(*(s16 *)(a1 + 128) - 750) < v51 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v50 + 62), *(s32 *)(v50 + 66)) < 400) {
                    v49 = *(s32 *)(a1 + 191);
                    if (v49 != 0) {
                        v48 = *(s32 *)(v49 + 105);
                        if (v48 != 0) {
                            v47 = fn_0090cfc0(*(s8 *)(v48 + 29));
                            goto L17_l;
                        }
                    }
                    v47 = fn_0090cfc0(10);
                L17_l:;
                    ;
                    if (v47 != 0) {
                        *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6) = 0x10b3;
                        return;
                    }
                }
            }
        }
        v28 = *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6);
        if (v28 > 3500) {
            v27 = 10;
        } else {
            v27 = v28 > 3000 ? 200 : 500;
        }
        v46 = *(s32 *)(a1 + 87);
        if (v46 != 0) {
            v45 = *(s32 *)(g_00adadfc + *(s32 *)v46 * 4);
            if (v45 != 0) {
                v44 = *(s32 *)(v45 + 8);
                if (v44 != 0) {
                    v31 = ((T *)v44)->fn_004a4850(a1);
                    if (v31 != 0) {
                        v41 = *(s32 *)(a1 + 191);
                        if (v41 != 0) {
                            v40 = *(s32 *)(v41 + 105);
                            if (v40 != 0) {
                                v39 = *(s8 *)(v40 + 29) >> 1;
                                goto L30_l;
                            }
                        }
                        v39 = 5;
                    L30_l:;
                        ;
                        v42 = *(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4);
                        v43 = *(s8 *)(v42 + 191);
                        if ((v43 == 0 || *(u8 *)(v31 + 116) > v43 || *(u8 *)(v31 + 4) <= -v39 + 30) && (((V98_0 *)v42)->call() == 0 || *(u8 *)(v31 + 116) > *(s8 *)(*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4) + 190) || *(u8 *)(v31 + 4) <= -v39 + 30)) {
                            v35 = 0;
                            v34 = 0;
                            v37 = -v31 - 20;
                            v36 = v31 + 24;
                            do {
                                v38 = *(s8 *)v36;
                                if (v38 == 3) {
                                    v35 = v35 + 3;
                                } else if (v38 == 2) {
                                    v35 = v35 + 1;
                                } else if (v38 == 1) {
                                    v35 = v35 + 1;
                                } else if (v38 != -3) {
                                    goto L45_l;
                                }
                                v34 = v34 + 1;
                            L45_l:;
                                ;
                                v36 = v36 - 1;
                            } while (v37 + v36 >= 0);
                            if (v34 > 0 && (double)(v35 / v34) > 2.0) {
                                return;
                            }
                            v33 = *(s32 *)(v31 + 25);
                            if (v33 > 1) {
                                if ((s16)v27 != 10 && v33 <= 2) {
                                    if ((s16)v27 == 200) {
                                        v27 = 50;
                                    }
                                } else {
                                    return;
                                }
                            } else {
                                v32 = *(s32 *)(v31 + 65);
                                if (v32 > 1) {
                                    if ((s16)v27 != 10 && v32 <= 3) {
                                        if ((s16)v27 == 200) {
                                            v27 = 100;
                                        }
                                    } else {
                                        return;
                                    }
                                } else if (*(s32 *)(v31 + 85) > 1) {
                                    v27 = (s32)((double)(s16)v27 * 1.5);
                                } else if (*(s32 *)(v31 + 45) > 1) {
                                    if ((s16)v27 == 10) {
                                        v27 = 200;
                                    } else if ((s16)v27 == 200) {
                                        v27 = 300;
                                    }
                                }
                            }
                        } else {
                            return;
                        }
                    }
                }
            }
        }
        v26 = v27;
        if (((T *)g_00b7434c)->fn_007a7eb0(*(s32 *)(a1 + 207)) != 0) {
            v26 = (s32)((double)(s16)v27 * 0.25);
        }
        v30 = *(s32 *)(a1 + 191);
        if (v30 != 0) {
            v29 = *(s32 *)(v30 + 105);
            if (v29 != 0) {
                if (fn_0090cfc0((s16)(*(s8 *)(v29 + 29) * 50)) <= v26) {
                    goto L73_l;
                }
                return;
            }
        }
        if (fn_0090cfc0(500) > v26) {
            return;
        }
    L73_l:;
        ;
        v25 = *(s32 *)(a1 + 191);
        if (v25 != 0) {
            v24 = *(s32 *)(v25 + 105);
            if (v24 != 0) {
                if (fn_0090cfc0(*(s8 *)(v24 + 29) + 1) == 0) {
                    if (((T *)self)->fn_006ac560(a1) == 0) {
                        goto L80_l;
                    }
                    return;
                }
                goto L80_l;
            }
        }
        if (fn_0090cfc0(11) == 0 && ((T *)self)->fn_006ac560(a1) != 0) {
            return;
        }
    L80_l:;
        ;
        if (*(s32 *)(a1 + 207) != 0 && fn_00600a50(a1, 0, 1, 0, 0) == 0 && ((T *)g_00b7434c)->fn_007a7eb0(*(s32 *)(a1 + 207)) == 0 && fn_0090cfc0(*(s8 *)(*(s32 *)(a1 + 207) + 90)) == 0 && fn_0090cfc0(4) == 0) {
            v23 = *(s32 *)a1;
            *(s32 *)(local_8 + 2) = v23;
            *(s8 *)local_8 = 2;
            v22 = ((T *)self)->fn_0069b350(v23);
            v21 = *(s32 *)(self + 4);
            *(s8 *)(local_8 + 1) = v22;
            ((T *)v21)->fn_0068d0d0((u32)local_8, 6);
            *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self + 2) | 2;
            return;
        }
        v20 = *(s32 *)(a1 + 191);
        if (v20 != 0 && *(s32 *)(v20 + 105) != 0) {
            if ((fn_0053b900(a1) != 0 || *(s32 *)(a1 + 87) != 0) && fn_0090cfc0(*(s8 *)(*(s32 *)(*(s32 *)(a1 + 191) + 105) + 29)) < 5 && fn_0090cfc0(20) != 0) {
                v19 = *(s32 *)(a1 + 207);
                if (v19 != 0 && *(s32 *)(v19 + 105) != 0) {
                    v18 = ((T *)self)->fn_0069d1b0(v19, a1, 0, 5);
                } else {
                    v18 = 0;
                }
                if (v18 > ((T *)self)->fn_0069c540(a1, *(s32 *)(a1 + 207)) + 450) {
                    *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6) = (s32)((double)*(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6) * 0.9);
                    v16 = *(s32 *)self;
                    v17 = *(s32 *)a1 * 73;
                    v15 = v17 + v16 + 6;
                    if (*(s16 *)(v17 + v16 + 6) < 1) {
                        *(s16 *)v15 = 1;
                    }
                    if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(*(s32 *)a1 * 73 + *(s32 *)self + 24), *(s32 *)(*(s32 *)a1 * 73 + *(s32 *)self + 28)) > 30) {
                        ((T *)self)->fn_006a0e70(a1, 1);
                    }
                    return;
                }
                v14 = *(s32 *)(a1 + 207);
                if (v14 != 0) {
                    v13 = *(s32 *)(v14 + 105);
                    if (v13 != 0) {
                        *(s16 *)(v13 + 10) -= 250;
                        v5 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
                        v4 = 1500;
                        if (*(s16 *)(v5 + 10) < 1500) {
                        } else {
                            goto L123_l;
                        }
                    } else {
                        goto L123_l;
                    }
                } else {
                    goto L123_l;
                }
            } else {
                if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(*(s32 *)a1 * 73 + *(s32 *)self + 24), *(s32 *)(*(s32 *)a1 * 73 + *(s32 *)self + 28)) > 14) {
                    ((T *)self)->fn_006a0e70(a1, 2);
                }
                return;
            }
        } else {
            if ((fn_0053b900(a1) != 0 || *(s32 *)(a1 + 87) != 0) && fn_0090cfc0(3) == 0) {
                v12 = *(s32 *)(a1 + 207);
                if (v12 != 0 && *(s32 *)(v12 + 105) != 0) {
                    v11 = ((T *)self)->fn_0069d1b0(v12, a1, 0, 5);
                } else {
                    v11 = 0;
                }
                if (v11 > ((T *)self)->fn_0069c540(a1, *(s32 *)(a1 + 207)) + 450) {
                    *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6) = (s32)((double)*(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6) * 0.9);
                    v9 = *(s32 *)self;
                    v10 = *(s32 *)a1 * 73;
                    v8 = v10 + v9 + 6;
                    if (*(s16 *)(v10 + v9 + 6) < 1) {
                        *(s16 *)v8 = 1;
                    }
                    if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(*(s32 *)a1 * 73 + *(s32 *)self + 24), *(s32 *)(*(s32 *)a1 * 73 + *(s32 *)self + 28)) > 30) {
                        ((T *)self)->fn_006a0e70(a1, 1);
                    }
                    return;
                }
            }
            v7 = *(s32 *)(a1 + 207);
            if (v7 != 0) {
                v6 = *(s32 *)(v7 + 105);
                if (v6 != 0) {
                    *(s16 *)(v6 + 10) -= 250;
                    v5 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
                    v4 = 1;
                    if (*(s16 *)(v5 + 10) >= 1) {
                        goto L123_l;
                    }
                } else {
                    goto L123_l;
                }
            } else {
                goto L123_l;
            }
        }
        *(s16 *)(v5 + 10) = v4;
    L123_l:;
        ;
        v3 = *(s32 *)a1;
        *(s32 *)(local_8 + 2) = v3;
        *(s8 *)local_8 = 1;
        v2 = ((T *)self)->fn_0069b350(v3);
        v1 = *(s32 *)(self + 4);
        *(s8 *)(local_8 + 1) = v2;
        ((T *)v1)->fn_0068d0d0((u32)local_8, 6);
        *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self + 2) = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self + 2) | 2;
    }
}
