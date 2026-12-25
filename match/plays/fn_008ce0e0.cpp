#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
void fn_005882d0(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_004ca470(s32, s32);
    s64 fn_004cf5f0(s32, s32);
    s64 fn_004d0c60(s32, s32, s32, s32, s32);
    s32 fn_0054cdb0(s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_0062ed70(s32);
    void fn_00842b00(s32, s32);
    void fn_00842c00(s32, s32);
    void fn_008674e0(s32);
    void fn_00867700(s32, s32);
    void fn_008ce0e0(s32, s32, s32, s32, s8, s8, s32);
};

void T::fn_008ce0e0(s32 a1, s32 a2, s32 a3, s32 a4, s8 a5, s8 a6, s32 a7)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s64 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    u32 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    u8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s64 v19;
    s8 v20;
    u8 v21;
    s32 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    u32 v43;
    s32 v44;
    v3 = 0;
    if (a2 != 0) {
        v3 = 0;
        if (*(s8 *)(((T *)g_00ae2a38)->fn_005a0590(a2) + 357) == 1) {
            v3 = 1;
        }
    }
    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
    v1 = (s32)v2;
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2f0c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v22 = v1;
    if (((Bits0_6 *)(v1 + 53))->field == 2) {
        v22 = *(s32 *)(a1 + 97);
        if (v22 != 0) {
            if (v3 != 0) {
                v19 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, *(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 57), 0, -1, 1);
                v22 = (s32)v19;
                if (a3 > v22) {
                    goto L10_l;
                }
            }
            *(s32 *)(a1 + 82) = a3;
        }
    }
L10_l:;
    ;
    if (a5 == 7) {
        if ((s8)(*(s8 *)(v1 + 79) & 240) != 112) {
            v24 = *(s8 *)(v1 + 61);
            v22 = (u8)v24;
            v44 = v24 - 100;
            if (v44 > 100) {
                *(s8 *)(v1 + 61) = 100;
            } else if (v44 < -100) {
                *(s8 *)(v1 + 61) = -100;
            } else {
                v23 = v24 - 100;
                v22 = (u8)v23;
                *(s8 *)(v1 + 61) = v23;
            }
        }
    } else if (a5 == -1) {
        goto L160_l;
    }
    v21 = *(u8 *)(v1 + 79);
    v31 = v21 & 240;
    if (v31 == 0) {
        v43 = a5 - 1;
        switch ((s32)v43) {
        case 0:
            v29 = v1 + 68;
            if ((s8)(a6 & 3) == 0) {
                v42 = *(s8 *)v29 + 100;
                if (v42 > 100) {
                    *(s8 *)(v1 + 68) = 100;
                    goto L85_l;
                }
                if (v42 < -100) {
                    *(s8 *)(v1 + 68) = -100;
                    goto L85_l;
                }
                v16 = *(s8 *)v29 + 100;
                goto L84_l;
            }
            v41 = *(s8 *)v29 - 100;
            if (v41 > 100) {
                *(s8 *)(v1 + 68) = 100;
                *(s32 *)a4 = 1;
                goto L85_l;
            }
            if (v41 < -100) {
                *(s8 *)(v1 + 68) = -100;
                *(s32 *)a4 = 1;
                goto L85_l;
            }
            *(s8 *)(v1 + 68) = *(s8 *)v29 - 100;
            *(s32 *)a4 = 1;
            goto L85_l;
        case 1:
            v28 = *(s8 *)(v1 + 68);
            if ((s8)(a6 & 3) == 0) {
                v40 = v28 + 50;
                if (v40 > 100) {
                    *(s8 *)(v1 + 68) = 100;
                    goto L85_l;
                }
                if (v40 < -100) {
                    *(s8 *)(v1 + 68) = -100;
                    goto L85_l;
                }
                v16 = v28 + 50;
                goto L84_l;
            }
            v34 = v28 - 100;
            if (v34 > 100) {
                *(s8 *)(v1 + 68) = 100;
                *(s32 *)a4 = 1;
                goto L85_l;
            }
            break;
        case 3:
            if ((s8)(a6 & 3) != 0) {
                v38 = *(s8 *)(v1 + 68);
                v39 = v38 - 100;
                if (v39 > 100) {
                    *(s8 *)(v1 + 68) = 100;
                    *(s32 *)a4 = 1;
                    goto L85_l;
                }
                if (v39 < -100) {
                    *(s8 *)(v1 + 68) = -100;
                    *(s32 *)a4 = 1;
                    goto L85_l;
                }
                *(s8 *)(v1 + 68) = v38 - 100;
                *(s32 *)a4 = 1;
                goto L85_l;
            }
            goto L85_l;
        case 4:
            if ((s8)(a6 & 1) != 0) {
                v36 = *(s8 *)(v1 + 68);
                v37 = v36 - 50;
                if (v37 > 100) {
                    *(s8 *)(v1 + 68) = 100;
                    *(s32 *)a4 = 1;
                    goto L85_l;
                }
                if (v37 < -100) {
                    *(s8 *)(v1 + 68) = -100;
                    *(s32 *)a4 = 1;
                    goto L85_l;
                }
                *(s8 *)(v1 + 68) = v36 - 50;
                *(s32 *)a4 = 1;
                goto L85_l;
            }
            goto L85_l;
        case 2:
            v28 = *(s8 *)(v1 + 68);
            if ((s8)(a6 & 3) == 0) {
                v35 = v28 + 25;
                if (v35 > 100) {
                    *(s8 *)(v1 + 68) = 100;
                    goto L85_l;
                }
                if (v35 < -100) {
                    *(s8 *)(v1 + 68) = -100;
                    goto L85_l;
                }
                v16 = v28 + 25;
                goto L84_l;
            }
            v34 = v28 - 100;
            if (v34 > 100) {
                *(s8 *)(v1 + 68) = 100;
                *(s32 *)a4 = 1;
                goto L85_l;
            }
            break;
        case 5:
            v27 = *(s8 *)(v1 + 68);
            v33 = v27 - 20;
            if (v33 > 100) {
                *(s8 *)(v1 + 68) = 100;
                goto L85_l;
            }
            if (v33 < -100) {
                *(s8 *)(v1 + 68) = -100;
                goto L85_l;
            }
            v16 = v27 - 20;
            goto L84_l;
        case 6:
            v26 = *(s8 *)(v1 + 68);
            v32 = v26 - 100;
            if (v32 > 100) {
                *(s8 *)(v1 + 68) = 100;
                goto L85_l;
            }
            if (v32 < -100) {
                *(s8 *)(v1 + 68) = -100;
                goto L85_l;
            }
            v16 = v26 - 100;
            goto L84_l;
        default:
            goto L85_l;
        }
        if (v34 < -100) {
            *(s8 *)(v1 + 68) = -100;
            *(s32 *)a4 = 1;
            goto L85_l;
        }
        *(s8 *)(v1 + 68) = v28 - 100;
        *(s32 *)a4 = 1;
        goto L85_l;
    }
    v20 = v21 >> 4;
    if (v20 < a5) {
        v17 = (u16)v20 * 25 - (u16)a5 * 25;
        if (v31 == 48 && a5 == 4) {
            v17 = -50;
        } else if ((s16)v17 < -125) {
            v17 = -125;
        }
        v25 = *(s8 *)(v1 + 68);
        v30 = v25 + (s8)v17;
        if (v30 > 100) {
            *(s8 *)(v1 + 68) = 100;
            goto L85_l;
        }
        if (v30 < -100) {
            *(s8 *)(v1 + 68) = -100;
            goto L85_l;
        }
        v16 = v25 + v17;
    } else {
        goto L85_l;
    }
L84_l:;
    ;
    *(s8 *)(v1 + 68) = v16;
L85_l:;
    ;
    if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(g_00dd6ec8, g_00dd6ecc) >= 7) {
        if (a5 == 1) {
            if ((*(s32 *)(v1 + 69) & 0x4000) != 0) {
                ((T *)v1)->fn_008674e0(0x4000);
            } else {
                goto L159_l;
            }
        } else {
            v14 = *(u8 *)(v1 + 79);
            if ((s8)(v14 & 240) != 0 && (s8)(v14 >> 4) < a5) {
                v4 = 32;
                if (*(s8 *)(a1 + 89) > fn_0090cfc0(3) + 15) {
                    v4 = 31;
                } else if (*(s8 *)(a1 + 89) < fn_0090cfc0(3) + 5) {
                    v4 = 33;
                }
                if (*(s8 *)(a1 + 91) > fn_0090cfc0(3) + 15) {
                    v4 = v4 - 1;
                } else if (*(s8 *)(a1 + 91) < fn_0090cfc0(3) + 5) {
                    v4 = v4 + 1;
                }
                v13 = *(s32 *)(a1 + 97);
                if (v13 != 0) {
                    if (*(s8 *)(v13 + 15) > 15) {
                        v4 = v4 + 1;
                    }
                    if (v13 != 0 && *(s8 *)(v13 + 21) > 15) {
                        v4 = v4 - 1;
                    }
                }
                v12 = ((T *)g_00b63d28)->fn_0062ed70(a1);
                if (v12 != 0) {
                    v11 = *(s16 *)(v12 + 44);
                    if (v11 > 180) {
                        v4 = v4 - 8;
                    } else if (v11 > 90 && *(s8 *)(a1 + 91) > 5) {
                        v4 = v4 - 5;
                    }
                    if (v11 > 30) {
                        v4 = v4 - 2;
                    }
                }
                v8 = *(s8 *)(v1 + 79) & 240;
                if (v8 == 16 && *(s8 *)(a1 + 24) < v4) {
                    if (a5 != 2 && (fn_0090cfc0(*(s8 *)(a1 + 91)) == 0 || fn_0090cfc0(*(s8 *)(a1 + 89)) == 0 || fn_0090cfc0(5) == 0)) {
                        fn_005882d0(a1, a2);
                        ((T *)v1)->fn_00867700(0x4000, 0);
                        v9 = *(s8 *)(v1 + 68);
                        v10 = v9 - 5;
                        if (v10 > 100) {
                            *(s8 *)(v1 + 68) = 100;
                            goto L159_l;
                        }
                        if (v10 < -100) {
                            *(s8 *)(v1 + 68) = -100;
                            goto L159_l;
                        }
                        *(s8 *)(v1 + 68) = v9 - 5;
                        goto L159_l;
                    }
                    if (fn_0090cfc0(5) == 0 && fn_0090cfc0(*(s8 *)(a1 + 87)) != 0) {
                        goto L158_l;
                    }
                    goto L159_l;
                }
                if (a5 == 3 && v8 == 32 && *(s16 *)(a2 + 128) >= 0x1676) {
                    goto L159_l;
                }
                if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v1 + 37), *(s32 *)(v1 + 41)) >= *(s8 *)(a1 + 87) * 5 + 30) {
                    v7 = ((T *)*(s32 *)g_00ae1050)->fn_004ca470(a1, v1) - 1;
                    switch ((s32)v7) {
                    case 0:
                        if (fn_0090cfc0(*(s8 *)(a1 + 91)) != 0 && fn_0090cfc0(*(s8 *)(a1 + 89)) != 0 && fn_0090cfc0(3) != 0) {
                            goto L159_l;
                        }
                        ((T *)v1)->fn_00867700(512, 0);
                        v5 = *(s8 *)(v1 + 68);
                        v6 = v5 - 10;
                        if (v6 > 100) {
                            *(s8 *)(v1 + 68) = 100;
                            goto L159_l;
                        }
                        if (v6 < -100) {
                            *(s8 *)(v1 + 68) = -100;
                            goto L159_l;
                        }
                        *(s8 *)(v1 + 68) = v5 - 10;
                        goto L159_l;
                    case 1:
                        if (fn_0090cfc0(10) != 0) {
                        } else {
                            goto L159_l;
                        }
                        break;
                    case 2:
                    case 3:
                        if (*(s8 *)(a1 + 24) < v4 && fn_0090cfc0(5) != 0 && *(s8 *)(a1 + 87) > 10) {
                            if (fn_0090cfc0(*(s8 *)(a1 + 91)) != 0) {
                                v15 = fn_0090cfc0(*(s8 *)(a1 + 89));
                                goto L93_l;
                            }
                            goto L158_l;
                        }
                        goto L159_l;
                    case 4:
                        if (*(s8 *)(a1 + 87) > 15 && fn_0090cfc0(3) != 0 && (fn_0090cfc0(*(s8 *)(a1 + 91)) == 0 || fn_0090cfc0(*(s8 *)(a1 + 89)) == 0)) {
                            goto L158_l;
                        }
                        goto L159_l;
                    default:
                        goto L159_l;
                    }
                } else {
                    goto L158_l;
                }
            } else {
                goto L159_l;
            }
        }
        if (fn_0090cfc0(*(s8 *)(a1 + 91)) != 0) {
            v15 = fn_0090cfc0(*(s8 *)(a1 + 89));
        } else {
            goto L158_l;
        }
    L93_l:;
        ;
        if (v15 == 0) {
        } else {
            goto L159_l;
        }
    L158_l:;
        ;
        ((T *)v1)->fn_00867700(512, 0);
    }
L159_l:;
    ;
    ((Bits4_4 *)(v1 + 79))->field = a5;
L160_l:;
    ;
    if (a7 != 0 && v3 == 0) {
        *(s8 *)(v1 + 78) = *(s8 *)(v1 + 78) & 251;
    }
    ((T *)*(s32 *)(self + 2134))->fn_00842b00(a1, 0);
    ((T *)*(s32 *)(self + 2134))->fn_00842c00(a1, 0);
}
