#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74350;
s32 fn_0090cfc0(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s8 fn_00418f60(s32, s32);
    s8 fn_00418ff0(s32);
    s8 fn_00419070(s32);
    s32 fn_004cf5a0(s32);
    Date fn_0054cab0(s32);
    u8 fn_005a69b0(s32, s8, s8);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0068d040();
    s32 fn_0068d1b0();
    s32 fn_0068d1d0();
    void fn_00729600(s32, s32);
    s16 fn_007357c0(s32);
};

u8 T::fn_005a69b0(s32 a1, s8 a2, s8 a3)
{
    u8 whole_frame[3544];
    s32 self = (s32)this;

    u8 frame__44[367];

    s8 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 v19;
    s32 v20;
    s32 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    s8 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s16 v38;
    s16 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    u32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    {
    fn_00453c30_00453c10 o_local_c69[2];
    v44 = 0;
    {
    List o_frame_0;
    if (*(s32 *)(a1 + 57) != 0) {
        v42 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        if (v42 != 0) {
            *(s32 *)(*(s32 *)self + 10) = *(s32 *)(*(s32 *)self + 2);
            if (*(s16 *)*(s32 *)self > 0) {
                while (1) {
                    v45 = ((T *)*(s32 *)self)->fn_0068d1b0();
                    if (v45 != 0) {
                        if (*(s32 *)v45 == *(s32 *)a1) {
                            v46 = *(s32 *)(v45 + 10);
                            v14 = g_00ae2c92;
                            Date o_frame_14 = *(Date *)(s32 *)(v45 + 6);
                            if (date_later((u32)(u8 *)&o_frame_14, (u32)g_00ae2c90) != 0) {
                                if (*(s8 *)(v45 + 5) != 0) {
                                    if (fn_0090cfc0(*(s8 *)(a1 + 91)) == 0) {
                                        goto L124_l;
                                    }
                                } else {
                                    goto L125_l;
                                }
                            } else {
                                goto L13_l;
                            }
                        }
                        v14 = g_00ae2c92;
                    L13_l:;
                        ;
                        v44 = v44 + 1;
                        if (v44 >= *(s16 *)*(s32 *)self) {
                            goto L16_l;
                        }
                    } else {
                        break;
                    }
                }
            }
            v14 = g_00ae2c92;
        L16_l:;
            ;
            v43 = a3 - 1;
            switch ((s32)v43) {
            case 0:
            case 4:
                if (((T *)g_00b6b7c8)->fn_007357c0(a1) == 0) {
                    if (((T *)g_00ad9c6c)->fn_00418f60(a1, 0) != 0) {
                        goto L1_l;
                    }
                    if (((T *)g_00ad9c6c)->fn_00418ff0(a1) != 0 && a2 <= 3) {
                        goto L3_l;
                    }
                    if (((T *)g_00ad9c6c)->fn_00419070(a1) != 0 && (a2 == 1 || a2 == 2)) {
                        goto L123_l;
                    }
                    v41 = *(s32 *)(a1 + 97);
                    if (v41 != 0 && *(s8 *)(v42 + 68) < -25 && *(s8 *)(v41 + 68) < 10 && *(s8 *)(a1 + 91) < 10 && *(s16 *)(v41 + 11) > *(s16 *)(*(s32 *)(a1 + 57) + 128) + 250) {
                        goto L123_l;
                    }
                    v38 = g_00ae2c92;
                    v39 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054cab0(8)) + 2);
                    ;
                    ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054cab0(8)), v39, *(s16 *)g_00ae2c90, v38, *(s32 *)*(s32 *)(a1 + 57), (u32)(u8 *)&o_frame_0, -1, -1, -1);
                    if (*(s16 *)&o_frame_0 != 0) {
                        *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 6);
                        v37 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1d0();
                        if (v37 != 0) {
                            do {
                                if (*(s8 *)(v37 + 67) > -1) {
                                    memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 0)), (s32 *)v37, 79);
                                    ((T *)g_00b6b7c0)->fn_00729600(*(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 8), (u32)((u8 *)&frame__44 + 80));
                                    v36 = *(s32 *)*(s32 *)(a1 + 57);
                                    if (*(s32 *)((u8 *)&frame__44 + 80) == v36) {
                                        v32 = (u32)(u8 *)&o_local_c69;
                                    } else if (*(s32 *)((u8 *)&frame__44 + 84) == v36) {
                                        v32 = (u32)(*(u8 (*)[1592])(whole_frame + 1940));
                                    } else {
                                        goto L89_l;
                                    }
                                    v35 = *(s32 *)a1;
                                    v29 = 0;
                                    v31 = v32 + 159;
                                    while (v29 < 20) {
                                        if (*(s32 *)(v31 - 46) == v35) {
                                            v30 = *(s8 *)(v31 - 2);
                                            v34 = *(s8 *)v31;
                                            if (v30 == 1) {
                                                if (v34 == 1 || v34 == 2 || v34 == 4 || v34 == 5 || v34 == 6 || v34 == 8) {
                                                    if (a2 == 1) {
                                                        goto L36_l;
                                                    }
                                                }
                                            } else if (v34 != 11 && v34 != 12) {
                                                v33 = *(s8 *)(v31 + 1);
                                                if (v33 == 11 || v33 == 12) {
                                                    goto L36_l;
                                                }
                                                if (v30 == 2) {
                                                    if (a2 > v30) {
                                                    } else {
                                                        goto L109_l;
                                                    }
                                                } else if (*(s8 *)(v31 - 1) == 1 && (u8)v30 < 2 && a2 <= 3) {
                                                    v1 = 1;
                                                    return v1;
                                                }
                                            } else {
                                                goto L109_l;
                                            }
                                        }
                                        v29 = v29 + 1;
                                        v31 = v31 + 73;
                                    }
                                    break;
                                }
                                v37 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1d0();
                            } while (v37 != 0);
                        }
                    }
                    if (a2 != 1 || *(s8 *)(a1 + 93) + *(s8 *)(a1 + 90) <= fn_0090cfc0(50)) {
                        v17 = (u32)(u8 *)&o_frame_0;
                        if (fn_0090cfc0(100) == 0) {
                            v5 = (u32)(u8 *)&o_frame_0;
                            goto L110_l;
                        }
                        goto L90_l;
                    }
                } else {
                    goto L123_l;
                }
                break;
            case 1:
                v27 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054cab0(8)) + 2);
                ;
                ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054cab0(8)), v27, *(s16 *)g_00ae2c90, v14, *(s32 *)*(s32 *)(a1 + 57), (u32)(u8 *)&o_frame_0, -1, -1, -1);
                if (*(s16 *)&o_frame_0 != 0) {
                    *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 6);
                    v26 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1d0();
                    if (v26 != 0) {
                        do {
                            if (*(s8 *)(v26 + 67) > -1) {
                                memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 0)), (s32 *)v26, 79);
                                ((T *)g_00b6b7c0)->fn_00729600(*(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 8), (u32)((u8 *)&frame__44 + 80));
                                v25 = *(s32 *)*(s32 *)(a1 + 57);
                                if (*(s32 *)((u8 *)&frame__44 + 80) == v25) {
                                    v21 = (u32)(u8 *)&o_local_c69;
                                } else if (*(s32 *)((u8 *)&frame__44 + 84) == v25) {
                                    v21 = (u32)(*(u8 (*)[1592])(whole_frame + 1940));
                                } else {
                                    goto L111_l;
                                }
                                v24 = *(s32 *)a1;
                                v18 = 0;
                                v20 = v21 + 159;
                                while (v18 < 20) {
                                    if (*(s32 *)(v20 - 46) == v24) {
                                        v23 = *(s8 *)v20;
                                        if (v23 != 11 && v23 != 12) {
                                            v22 = *(s8 *)(v20 + 1);
                                            if (v22 == 11 || v22 == 12) {
                                                goto L36_l;
                                            }
                                            v19 = *(u8 *)(v20 - 2);
                                            if (v19 == 2) {
                                                if (a2 != 1) {
                                                } else {
                                                    goto L109_l;
                                                }
                                            } else if (*(s8 *)(v20 - 1) == 1 && v19 < 2 && a2 <= 2) {
                                                v1 = 1;
                                                return v1;
                                            }
                                        } else {
                                            goto L109_l;
                                        }
                                    }
                                    v18 = v18 + 1;
                                    v20 = v20 + 73;
                                }
                                goto L89_l;
                            }
                            v26 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1d0();
                        } while (v26 != 0);
                        goto L71_l;
                    }
                    goto L71_l;
                }
                goto L71_l;
            case 2:
                v15 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054cab0(8)) + 2);
                ;
                ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054cab0(8)), v15, *(s16 *)g_00ae2c90, v14, *(s32 *)*(s32 *)(a1 + 57), (u32)(u8 *)&o_frame_0, -1, -1, -1);
                if (*(s16 *)&o_frame_0 != 0) {
                    *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 6);
                    v13 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1d0();
                    if (v13 != 0) {
                        do {
                            if (*(s8 *)(v13 + 67) > -1) {
                                memcpy((s32 *)(*(u8 (*)[80])(whole_frame + 0)), (s32 *)v13, 79);
                                ((T *)g_00b6b7c0)->fn_00729600(*(s32 *)((*(u8 (*)[80])(whole_frame + 0)) + 8), (u32)((u8 *)&frame__44 + 80));
                                v12 = *(s32 *)*(s32 *)(a1 + 57);
                                if (*(s32 *)((u8 *)&frame__44 + 80) == v12) {
                                    v9 = (u32)(u8 *)&o_local_c69;
                                } else if (*(s32 *)((u8 *)&frame__44 + 84) == v12) {
                                    v9 = (u32)(*(u8 (*)[1592])(whole_frame + 1940));
                                } else {
                                    goto L111_l;
                                }
                                v11 = *(s32 *)a1;
                                v6 = 0;
                                v8 = v9 + 159;
                                while (v6 < 20) {
                                    if (*(s32 *)(v8 - 46) == v11) {
                                        v10 = *(s8 *)v8;
                                        if (v10 != 11 && v10 != 12) {
                                            v7 = *(s8 *)(v8 + 1);
                                            if (v7 == 11 || v7 == 12) {
                                                goto L36_l;
                                            }
                                        } else {
                                            goto L109_l;
                                        }
                                    }
                                    v6 = v6 + 1;
                                    v8 = v8 + 73;
                                }
                                goto L89_l;
                            }
                            v13 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1d0();
                        } while (v13 != 0);
                        goto L71_l;
                    }
                    goto L71_l;
                }
                goto L71_l;
            case 3:
                v4 = *(s32 *)(a1 + 97);
                if (v4 != 0) {
                    v3 = *(s32 *)v4 * 39 + *(s32 *)(g_00b74350 + 48);
                    if (v3 != 0) {
                        v2 = ((Bits0_4 *)(v3 + 38))->field;
                        if (v2 == 0) {
                            goto L132_l;
                        }
                        if (v2 < 4) {
                            v1 = 1;
                            return v1;
                        }
                        if (v2 == 4 && a2 <= 2) {
                            v1 = 1;
                            return v1;
                        }
                        if (v2 == 5 && a2 <= 1) {
                            goto L123_l;
                        }
                        goto L124_l;
                    }
                    goto L124_l;
                }
                goto L124_l;
            default:
                goto L125_l;
            }
        L36_l:;
            ;
            v1 = 1;
            return v1;
        L71_l:;
            ;
            goto L132_l;
        L89_l:;
            ;
            v17 = (u32)(u8 *)&o_frame_0;
        L90_l:;
            ;
            ((T *)v17)->fn_0068d040();
            goto L126_l;
        L109_l:;
            ;
            v5 = (u32)(u8 *)&o_frame_0;
        L110_l:;
            ;
            ((T *)v5)->fn_0068d040();
            v1 = 1;
            return v1;
        L111_l:;
            ;
            goto L132_l;
        L123_l:;
            ;
            v1 = 1;
            return v1;
        L124_l:;
            ;
            goto L132_l;
        L125_l:;
            ;
        L126_l:;
            ;
        L132_l:;
            ;
            v1 = 0;
            return v1;
        }
    L3_l:;
        ;
        v1 = 1;
        return v1;
    }
L1_l:;
    ;
    }
    }
    v1 = 1;
    return v1;
}
