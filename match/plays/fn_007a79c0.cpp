#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae2c90;
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d75[];
extern "C" u8 g_00b63d7d[];
s8 fn_00669340(s32);
s8 fn_00669360(s32);
s32 fn_0090cfc0(s32);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    u8 fn_007a79c0(s32, s32);
};

#pragma optimize("p", on)
u8 T::fn_007a79c0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_8[8];
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s8 v8;
    s16 v9;
    s16 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s8 v22;
    s16 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s8 v28;
    u32 v29;
    s8 v30;
    s32 v31;
    s32 v32;
    v1 = 0;
    if (*(s32 *)(a1 + 57) == 0) {
        return 0;
    }
    v31 = club_of(a1);
    v17 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, v31);
    if (v17 == 0) {
        v16 = -100;
    } else {
        v16 = *(s8 *)(v17 + 61);
    }
    v22 = *(s8 *)(a1 + 24);
    v14 = *(s32 *)(a1 + 97);
    if (v14 == 0) {
        if (*(s32 *)(a1 + 105) != 0) {
            v30 = *(s8 *)(a1 + 61);
            if (v30 == 0) {
                v30 = *(s8 *)(a1 + 40);
                if (v30 == 0) {
                    v30 = a2;
                }
            }
            v29 = v30 - 1;
            switch ((s32)v29) {
            case 7:
            case 8:
                if (v22 > (s8)(fn_0090cfc0(5) + 60)) {
                } else {
                    goto L89_l;
                }
                break;
            case 0:
            case 1:
            case 3:
                if (v22 > (s8)(fn_0090cfc0(10) + 70)) {
                } else {
                    goto L89_l;
                }
                break;
            default:
                if (*(s32 *)(a1 + 57) == 0 && *(s32 *)(a1 + 36) == 0) {
                    v28 = fn_0090cfc0(10) + 55;
                } else {
                    v28 = fn_0090cfc0(5) + 61;
                }
                if (v22 <= v28) {
                    goto L89_l;
                }
                break;
            }
        } else if (v14 != 0) {
            goto L29_l;
        }
        *(s8 *)(a2 + 24) = 32;
    } else {
        goto L29_l;
    }
L24_l:;
    ;
    v3 = 1;
L25_l:;
    ;
    v2 = v3;
    v1 = v3;
    v27 = *(s32 *)a1;
    *(s8 *)(a2 + 25) = 0;
    *(s32 *)a2 = v27;
    v26 = *(s32 *)(a1 + 57);
    if (v26 != 0) {
        *(s32 *)(a2 + 4) = *(s32 *)v26;
    } else {
        *(s32 *)(a2 + 4) = -1;
    }
    v13 = *(s32 *)(a1 + 57);
    if (v13 == 0 && *(s32 *)(a1 + 26) == 0) {
        *(s16 *)(a2 + 8) = g_00ae2c90 + 1;
        *(s16 *)(a2 + 10) = g_00ae2c92;
        *(s16 *)(a2 + 16) = g_00ae2c90 + 1;
        *(s16 *)(a2 + 18) = g_00ae2c92;
        return v3;
    }
    if (v13 == 0) {
        v12 = *(s32 *)(a1 + 26);
        if (v12 != 0) {
            v8 = fn_00669340(v12);
            goto L69_l;
        }
        goto L88_l;
    }
    v8 = fn_00669360(v13);
L69_l:;
    ;
    if (v8 >= 0 && v8 < 35) {
        v10 = fn_0090cfc0(95) + g_00ae2c90 + 1;
        if (v10 > 365) {
            v10 = fn_0090cfc0(60);
            v11 = g_00ae2c92 + 1;
        } else {
            v11 = g_00ae2c92;
        }
        v4 = a2 + 8;
        *(s16 *)(a2 + 10) = v11;
        *(s16 *)v4 = v10;
        v7 = v8 * 72;
        v9 = fn_0090cfc0(30) + *(s16 *)((u32)g_00b63d75 + v7);
        v5 = a2 + 16;
        *(s16 *)v5 = v9;
        if (v9 > 365) {
            *(s16 *)v5 = fn_0090cfc0(30);
            if (*(s8 *)((u32)g_00b63d7d + v7) != 0) {
                v6 = g_00ae2c92 + 2;
            } else {
                *(s16 *)(a2 + 18) = g_00ae2c92 + 1;
                goto L82_l;
            }
        } else {
            if (*(s8 *)((u32)g_00b63d7d + v7) != 0) {
                *(s16 *)(a2 + 18) = g_00ae2c92 + 1;
                goto L82_l;
            }
            v6 = g_00ae2c92;
        }
        *(s16 *)(a2 + 18) = v6;
    L82_l:;
        ;
        *(Words2 *)local_8 = *(Words2 *)v5;
        if (date_earlier((u32)local_8, v4) != 0) {
            ((T *)v5)->fn_00417c10((u32)local_8, v4);
            return v3;
        }
        if (((T *)v5)->fn_0054cdb0(*(s32 *)v4, *(s32 *)(v4 + 4)) < 45) {
            ((T *)v4)->fn_00417c10((u32)local_8, v5);
            return v3;
        }
        goto L89_l;
    }
L88_l:;
    ;
    *(s16 *)(a2 + 8) = g_00ae2c90 + 1;
    *(s16 *)(a2 + 10) = g_00ae2c92;
    *(s16 *)(a2 + 16) = g_00ae2c90 + 1;
    *(s16 *)(a2 + 18) = g_00ae2c92;
    v1 = v2;
    goto L89_l;
L29_l:;
    ;
    if (*(s8 *)(v14 + 15) >= 15) {
        v25 = 34;
    } else {
        if (*(s8 *)(v14 + 21) < 15) {
            v25 = 31;
            if (*(s8 *)(v14 + 20) < 15) {
                goto L34_l;
            }
        }
        v25 = 30;
    }
L34_l:;
    ;
    if (v22 > v25) {
        *(s32 *)local_8 = v22;
        v24 = *(s32 *)local_8;
        *(s32 *)local_8 = v25;
        v23 = *(s16 *)(v14 + 11);
        *(s32 *)local_8 = (s16)(s32)(1.0 - ((double)v24 - (double)*(s32 *)local_8) * 0.1);
        v19 = *(s32 *)local_8;
        *(s32 *)local_8 = v23;
        v18 = (s32)((double)v19 * (double)*(s32 *)local_8);
        if (v22 > 45) {
            v3 = 1;
            *(s8 *)(a2 + 24) = 1;
            goto L25_l;
        }
        v15 = *(s32 *)(a1 + 57);
        if (v15 != 0) {
            if (*(s32 *)(v15 + 87) != 0) {
                if (v15 != 0) {
                    goto L47_l;
                }
            } else {
                goto L42_l;
            }
        }
        v21 = *(s32 *)(a1 + 26);
        if (v21 == 0 || *(s8 *)(v21 + 284) != 0) {
            goto L47_l;
        }
    L42_l:;
        ;
        if (fn_0090cfc0(3) != 0) {
            v3 = 1;
            *(s8 *)(a2 + 24) = 1;
            goto L25_l;
        }
        if (*(s32 *)(a1 + 57) != 0 && v16 < 0) {
            v3 = 1;
            *(s8 *)(a2 + 24) = 1;
            goto L25_l;
        }
        goto L89_l;
    L47_l:;
        ;
        if (v18 >= 0x1388) {
            return 0;
        }
        v20 = *(s16 *)(v14 + 5);
        if (v20 > 80) {
            return 0;
        }
        if (v20 < 10) {
            v3 = 1;
            *(s8 *)(a2 + 24) = 1;
            goto L25_l;
        }
        if (v18 < 1500) {
            v3 = 1;
            *(s8 *)(a2 + 24) = 1;
            goto L25_l;
        }
        if (v15 != 0 && v16 < 0) {
            v3 = 1;
            *(s8 *)(a2 + 24) = 1;
            goto L25_l;
        }
        if (v15 == 0) {
            if (fn_0090cfc0(*(s8 *)(v14 + 60) * 25) == 0) {
                *(s8 *)(a2 + 24) = 2;
                goto L24_l;
            }
        }
    }
L89_l:;
    ;
    return v1;
}
