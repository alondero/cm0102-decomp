#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf6e8;
extern "C" s32 g_009cf6f0;
extern "C" s32 g_009cfa10;
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2d14;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1f58;
s32 fn_004b0700(s32);
s8 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s8 fn_009452ca(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_004cd030(s32, s32);
    void fn_006827d0(s32);
    s8 fn_00684cd0();
    void fn_00905c60(s32, s32, s32);
};
struct V40_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V68_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s8, s8, s8); };

s8 T::fn_00684cd0()
{
    u8 whole_frame[536];
    s32 self = (s32)this;





    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s16 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    s8 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s8 v31;
    s16 v32;
    s8 v33;
    s32 v34;
    s16 v35;
    s16 v36;
    s32 v37;
    s16 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s8 v46;
    s16 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s16 v53;
    s32 v54;
    s16 v55;
    s16 v56;
    s8 v57;
    s32 v58;
    s8 v59;
    s8 v60;
    s16 v61;
    s16 v62;
    s8 v63;
    s32 v64;
    s8 v65;
    s8 v66;
    s16 v67;
    s16 v68;
    s16 v69;
    s8 v70;
    s32 v71;
    s8 v72;
    s16 v73;
    *&(*(s8 *)(whole_frame + 7)) = -1;
    if (*(s16 *)(self + 167) == -1) {
        v73 = *(s16 *)(self + 62);
        if (v73 > 0 && *(s32 *)(self + 69) != 0) {
            *(s16 *)(self + 167) = (v73 - 1) * *(s16 *)(self + 60);
        }
    }
    v1 = *(s32 *)(self + 221);
    if (v1 == 0) {
        ((T *)self)->fn_006827d0(0);
        v2 = fn_00944e46(*(s16 *)(self + 62));
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009f15f4, v2, v2, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1993);
                v72 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            return v72;
        }
        memset((s32 *)v2, -1, *(s16 *)(self + 62));
        *&(*(s32 *)(whole_frame + 8)) = *(s32 *)(self + 190);
        if (((Bits0_1 *)(self + 217))->field != 0) {
            v69 = *(s16 *)(self + 62);
            for (v68 = 0; v68 < v69; v68 = v68 + 1) {
                v70 = *(s8 *)(v68 * 59 + *(s32 *)(self + 177) + 55);
                if (v70 != -2 && v70 != -4 && v70 != 3) {
                    *&(*(s8 *)(whole_frame + 7)) = v68;
                    break;
                }
            }
        }
        v62 = 0;
        v63 = 0;
        v67 = *(s16 *)(self + 62);
        *&(*(s8 *)(whole_frame + 6)) = 0;
        if (v67 > 0) {
            do {
                if (v63 > 1) {
                    break;
                }
                v64 = (u32)&(*(s32 *)(whole_frame + 8)) + v63;
                if (*(s8 *)((u32)&(*(s32 *)(whole_frame + 8)) + v63) != 0) {
                    do {
                        if (v62 >= *(s16 *)(self + 62)) {
                            break;
                        }
                        v66 = *(s8 *)(v62 * 59 + *(s32 *)(self + 177) + 55);
                        if (v66 != -2 && v66 != -4 && v66 != 3) {
                            v65 = *(s8 *)((u32)&(*(s32 *)(whole_frame + 8)) + v63) - 1;
                            *(s8 *)(v62 + v2) = *&(*(s8 *)(whole_frame + 6));
                            *(s8 *)v64 = v65;
                        }
                        v62 = v62 + 1;
                    } while (*(s8 *)v64 != 0);
                }
                v63 = *&(*(s8 *)(whole_frame + 6)) + 1;
                v61 = *(s16 *)(self + 62);
                *&(*(s8 *)(whole_frame + 6)) = v63;
            } while (v62 < v61);
        }
        v56 = *(s16 *)(self + 62) - 1;
        v57 = 3;
        *&(*(s8 *)(whole_frame + 6)) = 3;
        if (v56 >= 0) {
            do {
                if (v57 < 2) {
                    break;
                }
                v58 = (u32)&(*(s32 *)(whole_frame + 8)) + v57;
                if (*(s8 *)((u32)&(*(s32 *)(whole_frame + 8)) + v57) != 0) {
                    do {
                        if (v56 < 0) {
                            break;
                        }
                        v60 = *(s8 *)(v56 * 59 + *(s32 *)(self + 177) + 55);
                        if (v60 != 0 && v60 != 1 && v60 != 5) {
                            v59 = *(s8 *)((u32)&(*(s32 *)(whole_frame + 8)) + v57) - 1;
                            *(s8 *)(v56 + v2) = *&(*(s8 *)(whole_frame + 6));
                            *(s8 *)v58 = v59;
                        }
                        v56 = v56 - 1;
                    } while (*(s8 *)v58 != 0);
                }
                v57 = *&(*(s8 *)(whole_frame + 6)) -= 1;
            } while (v56 >= 0);
        }
        v37 = 0;
        v55 = *(s16 *)(self + 62);
        *&(*(s32 *)(whole_frame + 8)) = 0;
        if (v55 > 0) {
            do {
                v41 = (s16)v37;
                v40 = v41 * 59;
                v54 = *(s32 *)(self + 177) + v40;
                if (*(s8 *)(v54 + 57) != *(s8 *)(v54 + 58)) {
                    v39 = v37 + 1;
                    *(s8 *)(v54 + 57) = v39;
                    v52 = *(s32 *)(self + 177);
                    *&(*(s8 *)(whole_frame + 6)) = v39;
                    v51 = (*(s16 *)(self + 167) - *(s8 *)(v40 + v52 + 17)) * *(s8 *)(self + 194) + *(s16 *)(v40 + v52 + 25);
                    if (*(s16 *)&(*(s32 *)(whole_frame + 8)) > 0) {
                        v50 = 0;
                        do {
                            v48 = *(s32 *)(self + 177);
                            v53 = *(s16 *)(self + 167);
                            if (*(s8 *)(v48 + v40 + 17) < v53 && *(s8 *)(v48 + v50 + 17) < v53) {
                                if (v51 >= *(s16 *)(v48 + v50 + 25)) {
                                } else {
                                    goto L53_l;
                                }
                            } else if (*(s8 *)(v48 + v50 + 17) < v53) {
                                if (v51 == *(s16 *)(v48 + v50 + 25)) {
                                } else {
                                    goto L53_l;
                                }
                            } else {
                                v49 = *(s16 *)(v48 + v50 + 25);
                                if (*(s8 *)(v48 + v40 + 17) < v53) {
                                    if (v51 >= v49) {
                                    } else {
                                        goto L53_l;
                                    }
                                } else if (v51 != v49 || *(s32 *)(self + 230) == 0) {
                                    goto L53_l;
                                }
                            }
                            *(s8 *)(v48 + v40 + 57) -= 1;
                        L53_l:;
                            ;
                            v50 = v50 + 59;
                            v41 = v41 - 1;
                        } while (v41 != 0);
                        v39 = *&(*(s8 *)(whole_frame + 6));
                    }
                    *(s8 *)(v40 + *(s32 *)(self + 177) + 58) = v39;
                    v38 = v39;
                    if (v38 < *(s16 *)(self + 62)) {
                        do {
                            v42 = *(s32 *)(self + 177);
                            v47 = *(s16 *)(self + 167);
                            v44 = v38 * 59 + v42;
                            v46 = *(s8 *)(v44 + 17);
                            v43 = *(s16 *)(v44 + 25);
                            v45 = (v47 - v46) * *(s8 *)(self + 194) + v43;
                            if (*(s8 *)(v42 + v40 + 17) < v47 && v46 < v47) {
                                if (v45 >= *(s16 *)(v42 + v40 + 25)) {
                                } else {
                                    goto L69_l;
                                }
                            } else if (v46 < v47) {
                                if (v45 >= *(s16 *)(v42 + v40 + 25)) {
                                } else {
                                    goto L69_l;
                                }
                            } else if (*(s8 *)(v42 + v40 + 17) < v47) {
                                if (v45 == *(s16 *)(v42 + v40 + 25)) {
                                } else {
                                    goto L69_l;
                                }
                            } else if (v45 != v43 || *(s32 *)(self + 230) == 0) {
                                goto L69_l;
                            }
                            *(s8 *)(v42 + v40 + 58) += 1;
                        L69_l:;
                            ;
                            v38 = v38 + 1;
                        } while (v38 < *(s16 *)(self + 62));
                    }
                    v37 = *&(*(s32 *)(whole_frame + 8));
                }
                v37 = v37 + 1;
                v36 = *(s16 *)(self + 62);
                *&(*(s32 *)(whole_frame + 8)) = v37;
            } while ((s16)v37 < v36);
        }
        v4 = 0;
        v35 = *(s16 *)(self + 62);
        *&(*(s32 *)(whole_frame + 8)) = 0;
        if (v35 > 0) {
            v34 = *&(*(s8 *)(whole_frame + 7)) + 1;
            do {
                v6 = (s16)v4 * 59;
                v23 = *(s32 *)(self + 177) + v6;
                v30 = *(s8 *)(v23 + 58);
                if (v30 == v34) {
                    v33 = *(s8 *)(v23 + 55);
                    if (v33 != 3 && v33 != -2 && v33 != -4 && v33 != 5) {
                        *(s8 *)(v23 + 55) = 5;
                        ((V40_0 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), 5, *(s8 *)(self + 68), 0, 0);
                    }
                } else {
                    v29 = *(s8 *)(v30 + v2 - 1);
                    if (v29 == 0) {
                        v31 = *(s8 *)(v23 + 55);
                        if ((v31 == -1 || v31 == 1) && v31 != -4 && v31 != -2) {
                            v32 = *(s16 *)(self + 217);
                            if ((s8)(v32 & 2) != 0) {
                                if (v31 != 0) {
                                    *(s8 *)(v23 + 55) = 0;
                                    ((V40_0 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), 0, *(s8 *)(self + 68), 0, 0);
                                }
                            } else if ((s8)(v32 & 4) != 0) {
                                if (v31 != 7) {
                                    *(s8 *)(v23 + 55) = 7;
                                    ((V40_0 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), 7, *(s8 *)(self + 68), 0, 0);
                                }
                            } else if ((s8)(v32 & 8) != 0 && v31 != 6) {
                                *(s8 *)(v23 + 55) = 6;
                                ((V40_0 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), 6, *(s8 *)(self + 68), 0, 0);
                            }
                        }
                    } else if (v29 == 1) {
                        if (*(s8 *)(v23 + 55) == -1) {
                            *(s8 *)(v23 + 55) = 1;
                            ((V40_0 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), 1, *(s8 *)(self + 68), 0, 0);
                        }
                    } else {
                        v25 = *(s8 *)(*(s8 *)(v23 + 57) + v2 - 1);
                        if (v25 == 3) {
                            ((T *)*(s32 *)g_00ae1050)->fn_004cd030(*(s32 *)v23, *(s32 *)(self + 4));
                            v27 = *(s32 *)(self + 177);
                            v28 = *(s8 *)(v6 + v27 + 55);
                            v26 = v6 + v27 + 55;
                            if (v28 == -1 || v28 == 2 || v28 == -4) {
                                *(s8 *)v26 = 3;
                                ((V40_0 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), 3, *(s8 *)(self + 68), 0, 0);
                            }
                        } else if (v25 == 2) {
                            v24 = *(s8 *)(v23 + 55);
                            if (v24 == -1 || v24 == -2) {
                                *(s8 *)(v23 + 55) = 2;
                                ((V40_0 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), 2, *(s8 *)(self + 68), 0, 0);
                            }
                        }
                    }
                }
                if ((s8)(*(s8 *)(self + 217) & 32) != 0) {
                    v17 = *(s32 *)(self + 177);
                    v22 = *(s8 *)(self + 192);
                    v21 = *(s8 *)(v17 + v6 + 57);
                    v16 = v17 + v6;
                    if (v21 > *(s8 *)(self + 190) + v22) {
                        v19 = *(s8 *)(v16 + 58);
                        if (v19 <= *(s16 *)(self + 62) - *(s8 *)(self + 193) - v22) {
                            v20 = v21 - 1;
                            v18 = 1;
                            if (v20 < v19) {
                                do {
                                    if (v18 == 0) {
                                        goto L124_l;
                                    }
                                    if (*(s8 *)(v20 + v2) != -1) {
                                        v18 = 0;
                                    }
                                    v20 = v20 + 1;
                                } while (v20 < v19);
                                if (v18 == 0) {
                                    goto L124_l;
                                }
                            }
                            if (*(s8 *)(v16 + 55) == -1) {
                                *(s8 *)(v16 + 55) = -2;
                                ((V40_0 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), -2, *(s8 *)(self + 68), 0, 0);
                            }
                        }
                    }
                }
            L124_l:;
                ;
                v15 = *(s32 *)(self + 177);
                v14 = *(s8 *)(v6 + v15 + 57);
                if (v14 == *(s8 *)(v6 + v15 + 58) && v14 < 9 && *(s8 *)(self + 68) == -1 && fn_004b0700(*(s32 *)*(s32 *)(self + 4)) != 0 && *(s32 *)(self + 28) == -1 && *(s32 *)(g_00ae2d14 + *(s32 *)*(s32 *)(v6 + *(s32 *)(self + 177)) * 6) == -1) {
                    v11 = *(s32 *)(self + 4);
                    v13 = *(s32 *)(v11 + 93);
                    if (v13 != 0 && *(s32 *)v13 != g_009cf45c) {
                        v12 = *(s32 *)(v13 + 113);
                        if (v12 != 0 && *(s32 *)v12 == g_009cfa10) {
                            ((T *)g_00de1f58)->fn_00905c60(*(s32 *)(v11 + 93), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 6)));
                            v8 = *(s32 *)(self + 177);
                            v10 = *(s8 *)(v6 + v8 + 57);
                            v7 = v6 + v8;
                            v9 = *&(*(s8 *)(whole_frame + 7));
                            if (v10 <= v9) {
                                *(s32 *)(g_00ae2d14 + *(s32 *)*(s32 *)v7 * 6) = g_009cf6e8;
                            } else if (v10 <= v9 + *&(*(s8 *)(whole_frame + 6)) - 1) {
                                *(s32 *)(g_00ae2d14 + *(s32 *)*(s32 *)v7 * 6) = g_009cf6f0;
                            }
                        }
                    }
                }
                v5 = *&(*(s32 *)(whole_frame + 8));
                ((V68_1 *)self)->call(*(s32 *)(v6 + *(s32 *)(self + 177)), *(s8 *)(self + 68), (s8)(v5 + 1), *(s8 *)(v6 + *(s32 *)(self + 177) + 57), *(s8 *)(v6 + *(s32 *)(self + 177) + 58));
                v4 = v5 + 1;
                v3 = *(s16 *)(self + 62);
                *&(*(s32 *)(whole_frame + 8)) = v4;
            } while ((s16)v4 < v3);
        }
        return fn_009452ca(v2);
    }
    return v1;
}
