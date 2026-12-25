#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00de1f54;
s32 fn_0053b900(s32);
s32 fn_00544590(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0083b690();
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054c8e0(s32, s32);
    s32 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    void fn_0083b6e0(s32);
    void fn_0083f3a0(s32, s32, s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s16 fn_0085fa00();
    s32 fn_008c5cf0(s32, s32, s32);
    s32 fn_008c61e0(s32);
};

#pragma optimize("p", on)
void T::fn_0083b6e0(s32 a1)
{
    u8 whole_frame[24];
    s32 self = (s32)this;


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
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s8 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    double v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    u8 v46;
    s8 v47;
    s32 v48;
    s32 v49;
    s8 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    u32 v55;
    s8 v56;
    u32 v57;
    s8 v58;
    s32 v59;
    v11 = 0;
    v47 = 0;
    v20 = 8;
    if (fn_00600a50(a1, 0, 1, 0, 0) == 0 && fn_0053b900(a1) == 0) {
        v59 = ((T *)g_00ae2a38)->fn_005a0590(a1);
        if (v59 != 0) {
            v13 = ((T *)v59)->fn_00598800(0, 0, 0, 1, 0);
            if (v13 < 0) {
                v13 = 0;
            }
            v6 = *(s32 *)(self + 220);
            v7 = *(s32 *)a1 * 9;
            v5 = v7 + v6;
            if (*(s8 *)(v7 + v6 + 4) == 1) {
                fn_00945333(*(s32 *)v5, 40, 37, (u32)fn_0083b690);
                v44 = *(s32 *)v5;
                v21 = 0;
                v58 = 0;
                v42 = 0;
                v12 = v13;
                do {
                    v43 = v21 * 37 + v44;
                    if (*(s32 *)(v43 + 15) == -1) {
                        if (*(s8 *)v43 == 11) {
                            v58 = v58 + 1;
                            if (v58 == 4) {
                                v20 = (u8)(v21 + 1);
                            }
                            v12 = v13;
                        }
                        v11 = v11 + 1;
                        v42 = v42 + *(s32 *)(v43 + 11);
                    }
                    v19 = v20;
                    v21 = v21 + 1;
                } while (v21 < v19);
                if (v19 > 0) {
                    v9 = 0;
                    v54 = 0;
                    v52 = v19;
                    do {
                        v53 = v54 + *(s32 *)v5;
                        if (*(s32 *)(v53 + 15) == -1) {
                            v56 = *(s8 *)v53;
                            if (v56 == 11) {
                                v57 = (u8)((u8)*(s8 *)(v53 + 36) >> 1 & 15) - 2;
                                switch ((s32)v57) {
                                case 0:
                                case 1:
                                    v10 = v12 / (v11 * 2);
                                    goto L34_l;
                                case 2:
                                    v10 = v12 / (v11 * 4);
                                    goto L34_l;
                                case 3:
                                    break;
                                default:
                                    goto L35_l;
                                }
                            } else {
                                if (*(s32 *)(v53 + 19) == -1) {
                                    v55 = v56 - 6;
                                    switch ((s32)v55) {
                                    case 0:
                                    case 2:
                                        if (*(s8 *)(a1 + 100) == 1) {
                                            goto L26_l;
                                        }
                                        break;
                                    case 1:
                                        if (*(s8 *)(a1 + 100) == 1) {
                                            v10 = v12 / (v11 * 1000);
                                            goto L34_l;
                                        }
                                        break;
                                    case 3:
                                        if (*(s8 *)(a1 + 100) == 1) {
                                            v10 = v12 / (v11 * 20);
                                            goto L34_l;
                                        }
                                        break;
                                    case 4:
                                        if (*(s8 *)(a1 + 100) == 1) {
                                            v10 = v12 / (v11 * 20);
                                            goto L34_l;
                                        }
                                        break;
                                    default:
                                        goto L35_l;
                                    }
                                    v10 = 0;
                                    goto L34_l;
                                }
                                goto L35_l;
                            }
                        L26_l:;
                            ;
                            v10 = v12 / (v11 * 10);
                        L34_l:;
                            ;
                            *(s32 *)(v53 + 7) = v10;
                            v9 = v9 + v10;
                        }
                    L35_l:;
                        ;
                        v54 = v54 + 37;
                        v52 = v52 - 1;
                    } while (v52 != 0);
                    v19 = v20;
                } else {
                    v9 = 0;
                }
                v1 = v12 - v9;
                v2 = v1;
                if (v19 > 0) {
                    v8 = 0;
                    *(s32 *)(*(u8 (*)[8])(whole_frame + 12)) = v19;
                    v2 = v1;
                    do {
                        v16 = *(s32 *)v5;
                        v50 = *(s8 *)(v8 + v16);
                        v15 = v8 + v16;
                        if (v50 == 11 || *(s32 *)(v15 + 19) <= -1) {
                            v14 = *(s32 *)(v15 + 15);
                            if (v14 <= -1 && v50 != 7) {
                                v51 = *(s32 *)(v15 + 23);
                                if (v51 > -1) {
                                    if (v14 == -1) {
                                        *(s32 *)(v15 + 23) = v14;
                                    } else if (v50 == 11) {
                                        v17 = *(s32 *)((T *)g_00de1f54)->fn_008c61e0(v51);
                                        if (v17 != 0) {
                                            v1 = v2 - *(s32 *)(v17 + 27);
                                            v2 = v1;
                                        }
                                    } else {
                                        v1 = v2 - *(s32 *)(*(s32 *)g_00ae23bc + v14 * 110 + 82);
                                        v2 = v1;
                                    }
                                } else {
                                    if (*(s8 *)(a1 + 100) != 1 && v50 != 11) {
                                        *(s32 *)(v15 + 7) = 0;
                                        v37 = 1;
                                    } else {
                                        v48 = 1000;
                                        if (v9 >= 1000) {
                                            v48 = v9;
                                        }
                                        v49 = *(s32 *)(v15 + 7);
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = v49;
                                        *(s32 *)(v15 + 7) = v49 - (s32)((double)*(s32 *)(*(u8 (*)[8])(whole_frame + 4)) / (double)v48 * (double)v1 * -0.5);
                                        v37 = 1;
                                        v2 = v1;
                                    }
                                    v40 = *(s32 *)v5;
                                    v39 = v8 + v40;
                                    v46 = *(s8 *)(v8 + v40 + 36) & 30;
                                    if (v46 <= 6) {
                                        if (v47 < 3) {
                                            v37 = 1;
                                            if (v46 <= 6) {
                                                v41 = 1;
                                                v47 = v47 + 1;
                                                if (v42 >= 1) {
                                                    v41 = v42;
                                                }
                                                v45 = *(s32 *)(v39 + 11);
                                                *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = 1;
                                                if (v45 >= 1) {
                                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = v45;
                                                }
                                                v36 = (double)v1 / (double)v41 * (double)*(s32 *)(*(u8 (*)[8])(whole_frame + 4));
                                                goto L70_l;
                                            }
                                        } else {
                                            goto L71_l;
                                        }
                                    }
                                    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = v37;
                                    if (v42 >= v37) {
                                        *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = v42;
                                    }
                                    v38 = *(s32 *)(v39 + 11);
                                    if (v38 >= v37) {
                                        v37 = v38;
                                    }
                                    v36 = (double)v1 / (double)*(s32 *)(*(u8 (*)[8])(whole_frame + 4)) * (double)v37 * 0.5;
                                L70_l:;
                                    ;
                                    *(s32 *)(v39 + 7) += (s32)v36;
                                L71_l:;
                                    ;
                                    *(s8 *)(v8 + *(s32 *)v5 + 36) = *(s8 *)(v8 + *(s32 *)v5 + 36) & 254;
                                    ((T *)self)->fn_0083f3a0(v8 + *(s32 *)v5, a1, 0);
                                    v4 = *(s32 *)v5;
                                    v3 = *(s32 *)(v8 + v4 + 15);
                                    v35 = v8 + v4;
                                    if (v3 > -1 && ((Bits0_1 *)(v35 + 36))->field == 0) {
                                        v1 = v2 + (s32)((double)*(s32 *)(*(s32 *)g_00ae23bc + v3 * 110 + 82) * -1.3);
                                        v2 = v1;
                                    }
                                    v42 = v42 - *(s32 *)(v35 + 11);
                                }
                            }
                        }
                        v8 = v8 + 37;
                        v34 = *(s32 *)(*(u8 (*)[8])(whole_frame + 12)) -= 1;
                    } while (v34 != 0);
                    v19 = v20;
                }
                if (v19 < 40) {
                    while (1) {
                        if (v2 > 0) {
                            v27 = v19 * 37;
                            v28 = *(s32 *)v5;
                            v26 = v28 + v27;
                            if (*(s8 *)(v28 + v27) == 11) {
                                v25 = *(s32 *)(v26 + 15);
                                if (v25 > -1 && *(s32 *)(v26 + 23) == -1) {
                                    v29 = *(s32 *)g_00ae23bc;
                                    v24 = v25 * 110 + v29;
                                    v23 = v24;
                                    if (*(s32 *)(v24 + 57) == a1) {
                                        v32 = club_of(v23);
                                        if (v32 != a1 && fn_00544590(v23, 0) == 0) {
                                            v22 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v23, a1);
                                            if (v22 != 0) {
                                                v31 = (s8)((Bits4_4 *)(v22 + 79))->field;
                                            } else {
                                                v31 = 4;
                                            }
                                            if (((T *)self)->fn_00846920(v23, a1, 1, 0, v31, 0) >= 3.15) {
                                                if (v22 != 0) {
                                                    v30 = -fn_0090cfc0(10) + 20;
                                                    v2 = v1;
                                                    if (((T *)v22)->fn_0085fa00() < v30) {
                                                        goto L101_l;
                                                    }
                                                }
                                                if (((T *)g_00de1f54)->fn_008c5cf0(v23, 0, 0) != 0) {
                                                    v1 = v2;
                                                    goto L101_l;
                                                }
                                                if (v22 != 0) {
                                                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 12)) = *(Words2 *)((T *)(u32)g_00ae2c90)->fn_0054c8e0((u32)(*(u8 (*)[8])(whole_frame + 4)), fn_0090cfc0(100) + 30);
                                                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 12)), v22 + 37) != 0) {
                                                        v1 = v2;
                                                        goto L101_l;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v19 = v19 + 1;
                            if (v19 < 40) {
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                    return;
                L101_l:;
                    ;
                    v18 = v19 * 37;
                    *(s32 *)(*(s32 *)v5 + v18 + 11) = *(s32 *)(*(s32 *)v5 + v18 + 3);
                    *(s32 *)(v18 + *(s32 *)v5 + 7) = v1;
                }
            }
        }
    }
}
