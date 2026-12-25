#include "match.h"
#include "classes.h"
void before() {}
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };

struct Words2 {
    u32 at[2];
};
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf45c;
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b5e134;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b74430;
extern "C" u8 g_00dd6ec8[];
s32 fn_004afd80(s32, s32);
s32 fn_0053b900(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_007e4750(s32, s32, s32);
void fn_007e4de0(s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    void fn_005fa7d0(s32, s32, s32);
    s32 fn_00735870(s32, s32, s32);
    void fn_0073e870(s32, s32, s32, s32);
    void fn_0074b060(s32, s8, s32, s32, s8, s32);
    void fn_00757a50(s32, s32, s32, s32, s32);
    s32 fn_00757da0(s32, s32, s32, s32, s32);
    s32 fn_0076d940(s32);
    s32 fn_007751e0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    void fn_007862d0(s32, s32);
    void fn_007863f0(s32, s32);
    void fn_00786640(s32, s32);
    void fn_00786780(s32);
    s32 fn_007dab90(s32, s32, s32);
};

void T::fn_0074b060(s32 a1, s8 a2, s32 a3, s32 a4, s8 a5, s32 a6)
{
    u8 whole_frame[312];
    s32 self = (s32)this;




    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s8 v26;
    s8 v27;
    u32 v28;
    s32 v29;
    s8 v30;
    s8 v31;
    s8 v32;
    s8 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s32 v37;
    s8 v38;
    s8 v39;
    s32 v40;
    s8 v41;
    s32 v42;
    u32 v43;
    s8 v44;
    s32 v45;
    s32 v46;
    u32 v47;
    s32 v48;
    s32 v49;
    *&(*(s32 *)(whole_frame + 40)) = 0;
    *&(*(s32 *)(whole_frame + 36)) = -1;
    Held0t20 o_frame_e0;
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 28)) = *(Words2 *)g_00dd6ec8;
    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 28)), (u32)g_00ae2c90) == 0 && a1 != 0 && (*(s32 *)(a1 + 87) != 0 || fn_0053b900(a1) != 0) && *(s32 *)(a1 + 83) != 0 && (*(s32 *)(a1 + 105) != 0 || fn_0053b900(a1) != 0) && (fn_0053b900(a1) != 0 || *(s32 *)(*(s32 *)(a1 + 105) + 56) != 0)) {
        v49 = *(s32 *)(a1 + 207);
        if (v49 != 0 && *(s32 *)(v49 + 105) != 0 && (fn_0053b900(a1) == 0 || a2 == 90 || a2 == 68) && ((T *)self)->fn_00757da0(a3, a1, 3039, a2, 0) == 0) {
            if (a3 != 0) {
                v48 = *(s32 *)(a3 + 97);
                if (v48 != 0 && *(s16 *)(v48 + 11) < 3500) {
                    return;
                }
            }
            Message o_frame_0(3039, 0);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(0, -1);
            v47 = a2 - 60;
            switch ((s32)v47) {
            case 1:
            case 34:
                v46 = fn_0090cfc0(4);
                goto L33_l;
            case 2:
                if (*(s16 *)(a1 + 128) > 0x1482) {
                    v46 = (s8)(fn_0090cfc0(2) + 1);
                    goto L33_l;
                }
                break;
            case 0:
            case 20:
            case 21:
            case 22:
            case 31:
                break;
            case 4:
            case 5:
            case 8:
                v46 = fn_0090cfc0(2);
                if (v46 != 0) {
                    a3 = 0;
                    goto L33_l;
                }
                goto L33_l;
            case 3:
            case 6:
            case 7:
            case 30:
            case 32:
            case 33:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
                v46 = fn_0090cfc0(3);
                if (v46 != 0) {
                    a3 = 0;
                    goto L33_l;
                }
                goto L33_l;
            default:
                v46 = 0;
                a2 = 99;
                if (fn_0090cfc0(2) != 0) {
                    a3 = 0;
                }
                goto L33_l;
            }
            v46 = fn_0090cfc0(3);
        L33_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(1, v46);
            if (*(s16 *)(a1 + 128) <= fn_0090cfc0(1500) + 0x1194 && fn_0053b900(a1) == 0) {
                v45 = fn_0090cfc0(3);
                if (v45 >= 0 && v45 <= 1) {
                    v11 = 2;
                } else {
                    v11 = 4;
                }
            } else {
                v44 = fn_0090cfc0(100);
                if (v44 == 0) {
                    v11 = 6;
                } else if (v44 < 8) {
                    v11 = 3;
                } else if (v44 < 35) {
                    v11 = 5;
                } else if (v44 < 60) {
                    v11 = 0;
                } else {
                    if (fn_0053b900(a1) == 0) {
                        v11 = 2;
                        if (fn_0090cfc0(3) == 0) {
                            goto L50_l;
                        }
                    }
                    v11 = 1;
                }
            }
        L50_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(2, v11);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(3, *(s32 *)*(s32 *)(a1 + 83));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(4, *(s32 *)a1);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(9, a2);
            v43 = a2 - 62;
            *(s32 *)(*(u8 (*)[8])(whole_frame + 28)) = v43;
            switch ((s32)v43) {
            default:
                if (fn_00600a50(a1, 0, 1, 0, 0) == 0) {
                    v1 = ((T *)self)->fn_00735870(*(s32 *)(a1 + 207), a3, a2);
                    goto L55_l;
                }
                break;
            case 0:
            case 18:
            case 19:
            case 32:
                break;
            }
            v1 = 0;
        L55_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(10, v1);
            v42 = *(s32 *)(a1 + 207);
            if (*(s8 *)(v42 + 87) > 15 && *(s8 *)(v42 + 93) < 6) {
                v41 = 1;
                if (*(s16 *)(*(s32 *)(v42 + 105) + 10) > 0x1676) {
                    goto L59_l;
                }
            }
            v41 = 0;
        L59_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(5, v41);
            v40 = *(s32 *)(a1 + 207);
            if (*(s8 *)(v40 + 87) < 15 && *(s8 *)(v40 + 93) > 14) {
                v39 = 1;
                if (*(s16 *)(*(s32 *)(v40 + 105) + 10) > 0x1676) {
                    goto L63_l;
                }
            }
            v39 = 0;
        L63_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(6, v39);
            if (a2 != 90 && a2 != 68) {
                if (a2 == 92) {
                    v34 = *(s32 *)(a1 + 475);
                    if (v34 != -1) {
                        goto L72_l;
                    }
                    return;
                }
                v35 = *(s32 *)(a1 + 87);
            } else if (((T *)g_00b74318)->fn_0076d940(((T *)g_00b74318)->fn_007751e0(*(s32 *)(a1 + 83))) != 0) {
                v35 = ((T *)g_00b74318)->fn_007751e0(*(s32 *)(a1 + 83));
            } else {
                return;
            }
            v34 = *(s32 *)v35;
        L72_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(7, v34);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(11, *(s32 *)*(s32 *)(a1 + 207));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(12, *(s32 *)(*(s32 *)(*(s32 *)(a1 + 207) + 4) + 51));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(13, *(s32 *)(*(s32 *)(*(s32 *)(a1 + 207) + 8) + 51));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(14, *(s32 *)(*(s32 *)(*(s32 *)(a1 + 207) + 12) + 51));
            if (a3 != 0) {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(15, *(s32 *)a3);
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(16, *(s32 *)(*(s32 *)(a3 + 4) + 51));
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(17, *(s32 *)(*(s32 *)(a3 + 8) + 51));
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(18, *(s32 *)(*(s32 *)(a3 + 12) + 51));
            } else {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(15, -1);
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(16, -1);
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(17, -1);
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(18, -1);
            }
            *&(*(s8 *)(whole_frame + 7)) = 20;
            if (a4 != 0) {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(19, 1);
                fn_007e4750(a4, a1, (u32)(u8 *)&o_frame_e0);
                fn_007e4de0((u32)(u8 *)&o_frame_e0, (u32)(u8 *)&o_frame_0, (u32)&(*(s8 *)(whole_frame + 7)));
            } else {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(19, 0);
            }
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, a5);
            v37 = g_00ae23d0;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, fn_004afd80(v34 * 107 + v37, 0) == a1);
            ((T *)g_00b5e134)->fn_005fa7d0(v34, (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 36)));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *&(*(s32 *)(whole_frame + 40)));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *&(*(s32 *)(whole_frame + 36)));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, a6);
            if (a3 != 0) {
                v29 = *(s32 *)(a3 + 57);
                if (v29 != 0) {
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)v29);
                    v23 = *(s8 *)(a3 + 61);
                    v28 = v23 - 1;
                    switch ((s32)v28) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 7:
                    case 11:
                    case 12:
                    case 14:
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, v23);
                        break;
                    default:
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, -1);
                        v17 = *(s8 *)(a3 + 34) != 0;
                        goto L96_l;
                    }
                } else {
                    v25 = *(s32 *)(a3 + 36);
                    if (v25 != 0 && *(s8 *)(a3 + 40) != 11) {
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, *(s32 *)v25);
                        v21 = *(s8 *)(a3 + 40);
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, v21);
                    } else {
                        goto L92_l;
                    }
                }
                v17 = *(s8 *)(a3 + 34) != 0;
                goto L96_l;
            }
        L92_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, -1);
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, -1);
            if (a3 != 0 && *(s8 *)(a3 + 34) != 0) {
                v17 = 1;
            } else {
                v17 = 0;
            }
        L96_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, v17);
            if (a4 != 0) {
                v16 = *(s8 *)(a4 + 73);
                if (v16 == -1) {
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, 0);
                } else {
                    v15 = *(s8 *)(a4 + 74);
                    if (v16 > v15) {
                        v13 = *&(*(s8 *)(whole_frame + 7));
                        if (*(s32 *)(a4 + 28) == a1) {
                            *&(*(s8 *)(whole_frame + 7)) = v13 + 1;
                            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v13, 1);
                            goto L110_l;
                        }
                    } else if (v16 < v15) {
                        v13 = *&(*(s8 *)(whole_frame + 7));
                        if (*(s32 *)(a4 + 32) == a1) {
                            *&(*(s8 *)(whole_frame + 7)) = v13 + 1;
                            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v13, 1);
                            goto L110_l;
                        }
                    } else {
                        goto L110_l;
                    }
                    *&(*(s8 *)(whole_frame + 7)) = v13 + 1;
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790(v13, 2);
                }
            }
        L110_l:;
            ;
            v12 = *(s32 *)(a1 + 83);
            if (v12 != 0) {
                v9 = ((T *)g_00b74430)->fn_007dab90(a1, v11, *(s32 *)v12);
            } else {
                v9 = ((T *)g_00b74430)->fn_007dab90(a1, v11, -1);
            }
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00785790((*&(*(s8 *)(whole_frame + 7)))++, v9);
            if (fn_00600a50(a1, 1, 1, 0, 0) == 0 && fn_0090cfc0(2) != 0) {
                ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_0, a1);
            } else if (a2 != 90 && a2 != 68) {
                if (a2 != 92) {
                    v8 = *(s32 *)(a1 + 87);
                    v6 = a2;
                    if (v8 != 0) {
                        if (*(s16 *)(a1 + 128) >= 0x2328 && *(s16 *)(v8 + 105) > 15) {
                            goto L137_l;
                        }
                        v6 = a2;
                        if (v8 != 0) {
                            v6 = a2;
                            if (*(s16 *)(v8 + 105) > 15) {
                                if (a5 > 20) {
                                    v7 = a5 * 30 + 1000;
                                } else {
                                    v7 = 0;
                                }
                                if (*(s16 *)(a1 + 128) > fn_0090cfc0(3000) - v7 + 0x1f40) {
                                    if (a2 != 80 && a2 != 81) {
                                        if (a2 == 65 || a2 == 98 || a2 == 99 || a2 == 97 || a2 == 93) {
                                            goto L137_l;
                                        }
                                    } else {
                                        if (a5 <= 15) {
                                            goto L147_l;
                                        }
                                        goto L137_l;
                                    }
                                }
                                v6 = a2;
                            }
                        }
                    }
                    if (v6 == 61) {
                        if (*(s32 *)(a1 + 87) != 0 && fn_0090cfc0(3) == 0) {
                            ((T *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame_0, *(s32 *)(a1 + 87));
                        } else {
                            goto L158_l;
                        }
                    } else {
                        goto L147_l;
                    }
                L145_l:;
                    ;
                    goto L160_l;
                L147_l:;
                    ;
                    v3 = *(s32 *)(a1 + 87);
                    if (v3 != 0 && *(s16 *)(a1 + 128) >= 0x1388) {
                        ((T *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame_0, *(s32 *)(a1 + 83));
                        v4 = g_009cf2e4;
                        v5 = *(s32 *)*(s32 *)(a1 + 83);
                        if (v5 == v4 && *(s16 *)(a1 + 128) >= 0x1770) {
                            ((T *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame_0, g_00ae23a8 + g_009cf45c * 290);
                            goto L160_l;
                        }
                        if (v5 == g_009cf45c && *(s16 *)(a1 + 128) >= 0x1964) {
                            ((T *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame_0, g_00ae23a8 + v4 * 290);
                            goto L160_l;
                        }
                        ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_0, a1);
                        goto L160_l;
                    }
                    if (v3 != 0) {
                        ((T *)g_00b7431c)->fn_007862d0((u32)(u8 *)&o_frame_0, v3);
                        goto L145_l;
                    }
                L158_l:;
                    ;
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame_0, a1);
                    goto L160_l;
                }
            L137_l:;
                ;
                ((T *)g_00b7431c)->fn_00786640((u32)(u8 *)&o_frame_0, *(s32 *)(*(s32 *)(a1 + 83) + 113));
            } else {
                ((T *)g_00b7431c)->fn_00786780((u32)(u8 *)&o_frame_0);
            }
        L160_l:;
            ;
            ((T *)self)->fn_00757a50(a3, a1, 3039, a2, v1);
            v2 = *(u32 *)(*(u8 (*)[8])(whole_frame + 28));
            switch ((s32)v2) {
            default:
                if (fn_00600a50(a1, 0, 1, 0, 0) == 0) {
                    ((T *)self)->fn_0073e870(a1, a2, v1, a3);
                }
                break;
            case 0:
            case 18:
            case 19:
            case 32:
                break;
            }
        }
    }
}
