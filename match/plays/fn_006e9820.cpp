#include "match.h"

extern "C" s32 g_00ae2c74;
s32 fn_0090cfc0(s32);
extern "C" double pow(double, double);
struct T {
    s32 fn_005c6710(s32);
    s8 fn_006bab90();
    s8 fn_006cb650(s32);
    u8 fn_006e9820(s32, s32, s8, s8, s32, s32, s32);
    s8 fn_006f5b20(s32);
    s8 fn_00714d30();
    void fn_00716450(float);
    s8 fn_007164b0(s32, s32);
    s16 fn_00717410();
};

#pragma optimize("p", on)
u8 T::fn_006e9820(s32 a1, s32 a2, s8 a3, s8 a4, s32 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s16 v4;
    double v5;
    double v6;
    double v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    double v17;
    double v18;
    u32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    *(s8 *)a6 = 0;
    v27 = *(s32 *)self;
    v5 = 1.0;
    if (v27 == 0) {
        return 0;
    }
    if (((T *)v27)->fn_006bab90() != 0) {
        return 0;
    }
    v26 = *(s32 *)(self + 4);
    if (v26 != 0 && fn_0090cfc0(*(s8 *)(v26 + 40) + 15) == 0) {
        *(s16 *)(self + 8) -= 250;
        return 0;
    }
    v4 = *(s16 *)(*(s32 *)self + 0x8ed0);
    *(s16 *)(self + 8) += 175;
    v3 = v4 / 11;
    if (*(s32 *)(self + 4) != 0 && (a3 == 42 || a3 == 12 || a3 == 21) && ((T *)a1)->fn_006f5b20(0) == 0 && ((T *)a1)->fn_006f5b20(1) == 0 && fn_0090cfc0(-*(s8 *)(*(s32 *)(self + 4) + 36) + 50) == 0) {
        *(s16 *)(self + 8) += 25;
        return 0;
    }
    if ((((T *)a1)->fn_006f5b20(0) != 0 || ((T *)a1)->fn_006f5b20(1) != 0) && (a3 == 42 || a3 == 12 || a3 == 46 || a3 == 21) && fn_0090cfc0(3) != 0) {
        return 0;
    }
    v25 = *(s32 *)(a2 + 422);
    v24 = fn_0090cfc0((s32)(((double)(((T *)a1)->fn_006f5b20(*(s8 *)(a1 + 39)) != 0 ? 5 : 20) * pow((double)*(s8 *)(*(s32 *)(a2 + 105) + 92), 1.5)) / (double)(v25 - a1 != 0 ? 1 : 3)));
    *(s8 *)a7 = v24 == 0;
    if (v24 == 0) {
        *(s16 *)(a2 + 49) -= 4;
    }
    v9 = *(s32 *)(self + 4);
    if (v9 != 0) {
        v8 = *(s8 *)(v9 + 37);
        if (v8 > 10) {
            v7 = (double)v8 * 0.1;
        } else {
            v7 = (double)(v8 - 10) * 0.05 + 1.0;
        }
        v6 = v7;
        v10 = *(s32 *)(self + 4);
        v5 = (double)*(s8 *)(((T *)a1)->fn_00714d30() + *(s32 *)self + 429) / ((double)*(s8 *)(v10 + 39) * 0.5 + 3.0) + v6;
        if (*(s8 *)(a1 + 36) != 0) {
            *(s8 *)a6 += fn_0090cfc0(-*(s8 *)(v10 + 37) + 21) / -5;
        }
        if (*(s8 *)a7 != 0) {
            v5 = (1.5 - (double)fn_0090cfc0(*(s8 *)(*(s32 *)(self + 4) + 40)) * 0.05) * v5;
        }
        v14 = *(s8 *)(*(s32 *)(self + 4) + 37);
        if (v14 == 20) {
            v13 = 2;
            goto L42_l;
        }
        if (v14 > 17) {
            v13 = 1;
            goto L42_l;
        }
        if (v14 <= 9) {
            if (v14 > 4) {
                v13 = -1;
                goto L42_l;
            }
            v13 = v14 > 2 ? -2 : -3;
            goto L42_l;
        }
    }
    v13 = 0;
L42_l:;
    ;
    if (*(s32 *)(self + 4) != 0) {
        if (*(u8 *)(*(s32 *)self + *(s8 *)(a1 + 39) * 54 + 0xf5c9) > *(s8 *)(*(s32 *)(self + 4) + 39) + 5) {
            *(s16 *)(self + 8) -= 150;
            v13 = v13 + 1;
            v5 = ((6.0 - (double)fn_0090cfc0(4)) * 0.1 + 1.0) * v5;
        }
    }
    v23 = *(s32 *)self;
    if (v23 != 0) {
        v22 = *(s32 *)(v23 + 0x4792);
        if (v22 != 0) {
            v21 = *(s32 *)(v22 + 20);
            if (v21 != 0) {
                v20 = g_00ae2c74;
                if (v20 != 0 && ((T *)v20)->fn_005c6710(v21) != 0) {
                    v13 = v13 - 1;
                }
            }
        }
    }
    if (0.1 > v5) {
        v5 = 0.1;
    } else if (10.0 < v5) {
        v5 = 10.0;
    }
    v19 = a3 - 1;
    v1 = 0;
    if (v19 <= 96) {
        v1 = 0;
        switch ((s32)v19) {
        case 41:
            *(s16 *)(a1 + 49) -= 4;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 * 6.0)) != 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + 4;
                *(s8 *)a5 = 4;
                if (v3 < 10) {
                    goto L133_l;
                }
                v1 = 1;
                goto L145_l;
            }
            goto L145_l;
        case 42:
            *(s16 *)(a1 + 49) -= 3;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 * 14.0)) != 0) {
                v1 = 7;
                v11 = fn_0090cfc0(*(u8 *)(a1 + 20)) + 3;
                goto L130_l;
            }
            goto L145_l;
        case 43:
            v18 = v5 * 10.0;
            *(s16 *)(a1 + 49) -= 12;
            if (v18 <= 50.0) {
                v18 = 50.0;
            }
            v1 = 0;
            if (fn_0090cfc0((s32)v18) != 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20) + 20) + v13 + 9;
                *(s8 *)a5 = 10;
                v1 = 1;
                if (*(s8 *)a7 != 0) {
                    v1 = 1;
                    if (a2 != 0) {
                        v12 = *(s8 *)(*(s32 *)(a2 + 105) + 92);
                        if (v12 != 1) {
                            if (v12 < 6) {
                                v2 = *(s8 *)a6 + 2;
                                goto L144_l;
                            }
                            goto L123_l;
                        }
                        goto L112_l;
                    }
                    goto L145_l;
                }
                goto L145_l;
            }
            goto L145_l;
        case 44:
            *(s16 *)(a1 + 49) -= 4;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 * 20.0)) != 0) {
                if (((T *)a1)->fn_006f5b20(*(s8 *)(a1 + 39)) != 0) {
                    v1 = 0;
                    if (fn_0090cfc0(18) != 0) {
                        goto L74_l;
                    }
                }
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + v13 + 4;
                *(s8 *)a5 = 7;
            L74_l:;
                ;
                if (v3 < 6) {
                    v2 = fn_0090cfc0(*(s8 *)a6);
                    goto L143_l;
                }
                goto L145_l;
            }
            goto L145_l;
        case 45:
            *(s16 *)(a1 + 49) -= 1;
            if (fn_0090cfc0((s32)(v5 * 6.0)) == 0) {
                v1 = 0;
                if (a2 != 0) {
                    v1 = 0;
                    if (((T *)a2)->fn_00717410() == 1) {
                        v1 = 0;
                        if (fn_0090cfc0(100) == 0) {
                            goto L145_l;
                        }
                    } else {
                        goto L145_l;
                    }
                } else {
                    goto L145_l;
                }
            }
            v1 = 1;
            *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + v13 + 1;
            *(s8 *)a5 = 4;
            v1 = 1;
            if (v3 < 10) {
                v2 = fn_0090cfc0(*(s8 *)a6);
                goto L143_l;
            }
            goto L145_l;
        case 46:
            v17 = v5 * 10.0;
            *(s16 *)(a1 + 49) -= 9;
            if (v17 <= 100.0) {
                v17 = 100.0;
            }
            v1 = 0;
            if (fn_0090cfc0((s32)v17) != 0) {
                v1 = 1;
                v16 = *(u8 *)(a1 + 20);
            } else {
                goto L145_l;
            }
            break;
        case 94:
            *(s16 *)(a1 + 49) -= 12;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 * 10.0)) != 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20) + 7) + v13 + 3;
                *(s8 *)a5 = 5;
                goto L145_l;
            }
            goto L145_l;
        case 95:
            *(s16 *)(a1 + 49) -= 25;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 * 20.0)) != 0) {
                v1 = 1;
                v16 = *(u8 *)(a1 + 20) + 20;
            } else {
                goto L145_l;
            }
            break;
        case 96:
            *(s16 *)(a1 + 49) -= 25;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 + v5)) != 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + v13 + 20;
                *(s8 *)a5 = 5;
                goto L145_l;
            }
            goto L145_l;
        case 47:
            *(s16 *)(a1 + 49) -= 100;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 * 500.0)) != 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + v13 + 20;
                *(s8 *)a5 = 11;
                goto L145_l;
            }
            goto L145_l;
        case 48:
            *(s16 *)(a1 + 49) -= 200;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 * 1000.0)) != 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20) + 10) + v13 + 20;
                *(s8 *)a5 = 11;
                goto L145_l;
            }
            goto L145_l;
        case 49:
            *(s16 *)(a1 + 49) -= 60;
            v1 = 0;
            if (fn_0090cfc0((s32)(v5 * 1000.0)) != 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + v13 + 18;
                *(s8 *)a5 = 11;
                goto L145_l;
            }
            goto L145_l;
        case 18:
        case 32:
        case 33:
            if (fn_0090cfc0((s32)(75.0 / v5)) != 0) {
                v1 = 0;
                if (a4 == 108) {
                    v1 = 0;
                    if (fn_0090cfc0(*(s8 *)a7 != 0 ? 2 : 6) != 0) {
                        goto L145_l;
                    }
                } else {
                    goto L145_l;
                }
            }
            if (((T *)a1)->fn_006f5b20(*(s8 *)(a1 + 39)) != 0) {
                v1 = 0;
                if (fn_0090cfc0((s32)(18.0 / v5)) != 0) {
                    goto L145_l;
                }
            }
            v1 = 1;
            v15 = fn_0090cfc0(*(u8 *)(a1 + 20));
            *(s8 *)a6 += v15 + fn_0090cfc0(5) + v13;
            *(s8 *)a5 = 7;
            v1 = 1;
            if (*(s8 *)a7 != 0) {
                v1 = 1;
                if (a2 != 0) {
                    v12 = *(s8 *)(*(s32 *)(a2 + 105) + 92);
                    if (v12 == 1) {
                        v2 = *(s8 *)a6 + 5;
                        goto L144_l;
                    }
                    goto L111_l;
                }
                goto L145_l;
            }
            goto L145_l;
        case 34:
            v1 = 0;
            if (fn_0090cfc0((s32)(150.0 / v5)) == 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(s8 *)(a1 + 20)) + 1;
                *(s8 *)a5 = 4;
                goto L145_l;
            }
            goto L145_l;
        case 11:
            v1 = 0;
            if (fn_0090cfc0((s32)(150.0 / v5)) == 0) {
                v1 = 7;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + 1;
                *(s8 *)a5 = 4;
                goto L145_l;
            }
            goto L145_l;
        case 35:
            v1 = 0;
            if (fn_0090cfc0((s32)(150.0 / v5)) == 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + 1;
                *(s8 *)a5 = 4;
                v1 = 1;
                if (*(s8 *)a7 != 0) {
                    v1 = 1;
                    if (a2 != 0) {
                        v12 = *(s8 *)(*(s32 *)(a2 + 105) + 92);
                        if (v12 != 1) {
                            if (v12 < 6) {
                                v2 = *(s8 *)a6 + 2;
                                goto L144_l;
                            }
                            goto L123_l;
                        }
                        goto L112_l;
                    }
                    goto L145_l;
                }
                goto L145_l;
            }
            goto L145_l;
        case 20:
        case 55:
            if (fn_0090cfc0((s32)(150.0 / v5)) != 0) {
                v1 = 0;
                if (a2 != 0) {
                    v1 = 0;
                    if (((T *)a2)->fn_00717410() == 1) {
                        v1 = 0;
                        if (fn_0090cfc0(5) != 0) {
                            goto L145_l;
                        }
                    } else {
                        goto L145_l;
                    }
                } else {
                    goto L145_l;
                }
            }
            v1 = 1;
            v11 = fn_0090cfc0(*(u8 *)(a1 + 20)) + 1;
            goto L130_l;
        case 40:
            v1 = 0;
            if (fn_0090cfc0((s32)(100.0 / v5)) == 0) {
                v1 = 1;
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + 2;
                *(s8 *)a5 = 7;
                v1 = 1;
                if (v3 < 10) {
                    goto L139_l;
                }
                goto L145_l;
            }
            goto L145_l;
        case 0:
            v1 = 0;
            if (fn_0090cfc0((s32)(10000.0 / v5)) == 0) {
                *(s8 *)a6 += fn_0090cfc0(*(u8 *)(a1 + 20)) + 1;
                *(s8 *)a5 = 4;
                if (v3 < 10) {
                    v1 = 1;
                    goto L139_l;
                }
                v1 = 1;
                goto L145_l;
            }
            goto L145_l;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 19:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 36:
        case 37:
        case 38:
        case 39:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 56:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
            goto L145_l;
        }
        *(s8 *)a6 += fn_0090cfc0(v16) + v13 + 9;
        *(s8 *)a5 = 5;
        if (*(s8 *)a7 != 0 && a2 != 0) {
            v12 = *(s8 *)(*(s32 *)(a2 + 105) + 92);
            if (v12 == 1) {
                v2 = *(s8 *)a6 + 5;
                goto L144_l;
            }
        } else {
            goto L145_l;
        }
    L111_l:;
        ;
        if (v12 >= 6) {
            goto L123_l;
        }
    L112_l:;
        ;
        v2 = *(s8 *)a6 + 3;
        goto L144_l;
    L123_l:;
        ;
        if (v12 < 10) {
            v2 = *(s8 *)a6 + 1;
            goto L144_l;
        }
        goto L145_l;
    L130_l:;
        ;
        *(s8 *)a6 += v11;
        *(s8 *)a5 = 4;
        if (v3 >= 15) {
            goto L145_l;
        }
    L133_l:;
        ;
    L139_l:;
        ;
        v2 = fn_0090cfc0(*(s8 *)a6);
    L143_l:;
        ;
    L144_l:;
        ;
        *(s8 *)a6 = v2;
    }
L145_l:;
    ;
    if (((T *)*(s32 *)self)->fn_006cb650(a3) != 0) {
        ((T *)a2)->fn_00716450((double)*(s8 *)a6 * 0.2 + 1.0);
        if (((T *)a2)->fn_007164b0(1, 0) != 0) {
            *(s8 *)(a2 + 255) += 1;
            if (((T *)a2)->fn_007164b0(1, 0) != 0) {
                *(s32 *)(a2 + 422) = a1;
            }
        }
    }
    return v1;
}
