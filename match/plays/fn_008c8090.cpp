#include "match.h"
#include "classes.h"
void before() {}
struct Held1bt25 { u8 gap[0x1b]; Date date; u8 rest[0x2]; Held1bt25() {} ~Held1bt25() {} };

struct Bits0_6 {
    u8 field : 6;
};
struct SBits0_4 {
    s8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1f54;
s32 fn_0053ca90(s32);
s8 fn_005b7d20(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    s32 fn_005fd210(s32);
    s8 fn_005fea50(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_00840d80(s32, s32, s32, s32, s32, s32);
    s32 fn_00843800(s32, s32, s32, s32);
    void fn_008be9d0(s32, s32, s32);
    void fn_008bf680(s32, s32, s32);
    void fn_008bfa30(s32, s32, s32);
    void fn_008c0080(s32, s32);
    void fn_008c6220(s32, s32, s32);
    void fn_008c8090(s32, s32);
    s32 fn_008c8740(s32, s32, s32, s32, s32);
    s32 fn_008c8860(s32, s32, s32, s32, s32, s32);
    s32 fn_008c8fd0(s32, s32, s32, s32, s32);
    s32 fn_008cd240(s32, s32, s32);
    void fn_008e5710();
    s32 fn_008e7a70(s32, s32, s32, s32);
    s32 fn_008e7b50(s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_008c8090(s32 a1, s32 a2)
{
    u8 whole_frame[640];
    s32 self = (s32)this;




    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    double v9;
    double v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    v17 = 255;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 20) = 0;
    Held1bt25 o_frame;
    v38 = *(s8 *)((u8 *)&o_frame + 36) & 228 | 4;
    *(s32 *)((u8 *)&o_frame + 11) = 0x2710;
    v8 = *(s32 *)a1;
    *(s8 *)((u8 *)&o_frame + 36) = v38;
    v7 = *(s32 *)g_00ae23bc + *(s32 *)(v8 + 12) * 110;
    v22 = *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 8) * 581;
    v36 = club_unless_5(v7);
    *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 4) = v36;
    if (*(s32 *)(v7 + 97) == 0) {
        *(s8 *)(v8 + 44) = 16;
        ((T *)self)->fn_008c6220(v8, 1, 0);
    } else {
        *&(*(s32 *)(whole_frame + 4)) = 0;
        v3 = 0;
        if (*(s8 *)(v8 + 31) == 1) {
            if (a2 == 0) {
                ((T *)self)->fn_008bfa30(a1, 0, 0);
            }
        } else if (((T *)self)->fn_008cd240(*(s32 *)a1, 0, 0) != 0) {
            if (a2 == 0) {
                ((T *)self)->fn_008c0080(a1, 0);
            }
        } else {
            if (v36 != 0 && fn_00600a50(v36, 1, 1, 0, 0) != 0 && ((T *)g_00b63c98)->fn_005fd210(fn_0053ca90(v36)) != 0) {
                if (((T *)g_00b63c98)->fn_005fea50(0, fn_0053ca90(v36)) != 0 && *(s32 *)(v8 + 4) != 0) {
                    ((T *)self)->fn_008bf680(a1, 0, 0);
                    return;
                }
                if (((T *)g_00b63c98)->fn_005fea50(0, fn_0053ca90(v36)) == 1) {
                    ((T *)self)->fn_008bf680(a1, 0, 0);
                    return;
                }
            }
            v19 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(v36, v22, v7, (u32)&(*(s32 *)(whole_frame + 4)), 1, 1);
            v35 = *(s32 *)v8;
            *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 12) = v19;
            if (v35 != 0 && a2 == 0) {
                *(s32 *)(v35 + 10) = *(s32 *)(v35 + 2);
                v31 = ((T *)*(s32 *)v8)->fn_0068d1b0();
                if (v31 != 0) {
                    do {
                        v33 = *(s32 *)v31;
                        v32 = *(s32 *)(*(s32 *)self + v33 * 4);
                        if (v33 != *(s32 *)(v8 + 32)) {
                            v34 = *(s8 *)(v32 + 44);
                            if (v34 != 2 && v34 != 3 && v34 != 20) {
                                if (v34 != 15) {
                                    if (v34 != 16 && v34 != 4) {
                                        goto L32_l;
                                    }
                                } else {
                                    goto L31_l;
                                }
                            }
                            if (v34 != 15) {
                                goto L34_l;
                            }
                        L31_l:;
                            ;
                            if (*(u8 *)(v32 + 46) >= 3) {
                                goto L34_l;
                            }
                        L32_l:;
                            ;
                            v21 = ((T *)v32)->fn_008e7b50(0, 0, 1, 0, 1);
                            if (v21 > v19) {
                                *&(*(s32 *)(whole_frame + 4)) = 0;
                                v19 = v21;
                            }
                        }
                    L34_l:;
                        ;
                        v31 = ((T *)*(s32 *)v8)->fn_0068d1b0();
                    } while (v31 != 0);
                    *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 12) = v19;
                }
            }
            *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 8) = ((T *)v8)->fn_008e7a70(1, 0, 0, 1);
            v15 = ((T *)v8)->fn_008e7b50(0, 0, 1, 1, 1);
            v20 = ((T *)v8)->fn_008e7b50(0, 1, 1, 1, 1);
            v30 = *(s32 *)(v8 + 4);
            if (v30 != 0) {
                *(s32 *)(v30 + 10) = *(s32 *)(v30 + 2);
                v23 = ((T *)*(s32 *)(v8 + 4))->fn_0068d1b0();
                if (v23 != 0) {
                    v25 = *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 12) - v20;
                    do {
                        v28 = *(s32 *)g_00ae23bc;
                        v27 = *(s32 *)v23 * 110 + v28;
                        v26 = v27;
                        v29 = fn_005b7d20(*(s32 *)(v27 + 97));
                        if ((s8)(v29 & 1) != 0) {
                            *(s16 *)((u8 *)&o_frame + 1) = 1;
                        } else if ((s8)(v29 & 2) != 0) {
                            *(s16 *)((u8 *)&o_frame + 1) = 2;
                        } else if ((s8)(v29 & 4) != 0) {
                            *(s16 *)((u8 *)&o_frame + 1) = 4;
                        } else if ((s8)(v29 & 16) != 0) {
                            *(s16 *)((u8 *)&o_frame + 1) = 16;
                        } else if ((s8)(v29 & 8) != 0) {
                            *(s16 *)((u8 *)&o_frame + 1) = 8;
                        } else {
                            *(s16 *)((u8 *)&o_frame + 1) = (s8)(v29 & 32) != 0 ? 32 : 64;
                        }
                        v24 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00840d80(*(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 4), v26, (u32)(u8 *)&o_frame, (u32)&(*(s32 *)(whole_frame + 112)), -1, 0);
                        if (v24 > v25) {
                            v24 = v25;
                        }
                        if (a2 == 0 && ((T *)*(s32 *)(self + 2134))->fn_00843800(v26, *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 4), v24, 1) == 0) {
                            *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 20) = 1;
                        }
                        v23 = ((T *)*(s32 *)(v8 + 4))->fn_0068d1b0();
                    } while (v23 != 0);
                    v19 = *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 12);
                }
            }
            if (v20 > v19) {
                v19 = v20;
            }
            if (((T *)self)->fn_008c8740(v22, v7, (u32)(*(u8 (*)[16])(whole_frame + 56)), (u32)(*(u8 (*)[28])(whole_frame + 28)), v19) != 0) {
                v3 = 1;
            }
            v2 = v3;
            if (((T *)self)->fn_008c8860(v22, v7, v8, (u32)(*(u8 (*)[16])(whole_frame + 56)) + (s8)v3 * 4, (u32)(*(u8 (*)[28])(whole_frame + 28)) + (s8)v3, v19) != 0) {
                v2 = v3 + 1;
            }
            if (((T *)self)->fn_008c8fd0(v22, v7, (u32)(*(u8 (*)[16])(whole_frame + 56)) + v2 * 4, (u32)(*(u8 (*)[28])(whole_frame + 28)) + v2, v19) != 0) {
                v2 = v2 + 1;
            }
            v11 = 0;
            v13 = 0;
            v12 = 0;
            v12 = 0;
            v16 = v2;
            if (v2 > 0) {
                *(double *)((*(u8 (*)[28])(whole_frame + 28)) + 12) = (double)v15;
                do {
                    v18 = *(s8 *)((u32)(*(u8 (*)[28])(whole_frame + 28)) + v13);
                    if (v18 > (s8)v17) {
                        v12 = *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 56)) + v13 * 4);
                        v17 = (u8)v18;
                    }
                    if ((double)((T *)*(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 56)) + v13 * 4))->fn_008e7b50(0, 0, 1, 1, 1) * 0.85 < *(double *)((*(u8 (*)[28])(whole_frame + 28)) + 12) && *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 20) == 0) {
                        if (a2 == 0) {
                            ((T *)self)->fn_008c0080(a1, 0);
                        }
                        v11 = 1;
                        goto L76_l;
                    }
                    v13 = v13 + 1;
                } while (v13 < v2);
                v11 = 0;
            L76_l:;
                ;
                v16 = v2;
            }
            if (v16 != 0) {
                if (v12 == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a8d514, v12, v12, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1eee);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v12);
                        *(s32 *)g_00b67a34 = v12;
                    }
                } else {
                    if (v11 == 0) {
                        *(double *)((*(u8 (*)[28])(whole_frame + 28)) + 20) = (double)v15;
                        if ((double)((T *)v12)->fn_008e7b50(v11, v11, v11, v11, 1) * 0.75 < *(double *)((*(u8 (*)[28])(whole_frame + 28)) + 20)) {
                            v14 = *(s32 *)(v8 + 49) & 15;
                            if (v14 != 1 && v14 != 2 && a2 == 0) {
                                ((SBits0_4 *)(v12 + 48))->field = ((SBits0_4 *)(v8 + 48))->field;
                                ((T *)self)->fn_008be9d0(v8, v12, v11);
                                goto L96_l;
                            }
                        }
                        v10 = (double)*(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 8);
                        v6 = *(s32 *)(v7 + 82);
                        v9 = (double)v6;
                        if (v10 < v9 * 0.55 && v6 - *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 8) > 0x1e8480) {
                        } else if (v10 < v9 * 0.1 && v6 - *(s32 *)((*(u8 (*)[28])(whole_frame + 28)) + 8) > 0x186a0 && a2 == 0) {
                        } else {
                            goto L95_l;
                        }
                        *&(*(s32 *)(whole_frame + 4)) = 10;
                    L95_l:;
                        ;
                        ((T *)self)->fn_008bf680(a1, 1, *&(*(s32 *)(whole_frame + 4)));
                    }
                L96_l:;
                    ;
                    if (v2 > 0) {
                        v1 = v2;
                        v5 = (u32)(*(u8 (*)[16])(whole_frame + 56));
                        do {
                            v4 = *(s32 *)v5;
                            if (v4 != 0) {
                                ((T *)v4)->fn_008e5710();
                                fn_00944c94(v4);
                            }
                            v5 = v5 + 4;
                            v1 = v1 - 1;
                        } while (v1 != 0);
                    }
                    return;
                }
            }
            ((T *)self)->fn_008bf680(a1, 1, *&(*(s32 *)(whole_frame + 4)));
        }
    }
}
