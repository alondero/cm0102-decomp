#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009b5ab0[];
extern "C" u8 g_009b5ac0[];
extern "C" u8 g_00a8eb48[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" s32 g_00b74318;
s32 fn_0090cfc0(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
extern "C" double pow(double, double);
extern "C" s32 strcmp(s8 *, s8 *);
void fn_008e55c0();
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_004cf5a0(s32);
    s8 fn_0054cfb0();
    s32 fn_0058d710(s32, s32, s32, s32, s32);
    u32 fn_008c7950(s32, u32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_008c7950(s32 a1, u32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_10[16];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    u16 v8;
    s8 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s8 v14;
    s32 v15;
    u8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    u16 v22;
    s32 v23;
    u16 v24;
    s32 v25;
    v23 = 0;
    v21 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
    v23 = 0;
    if (v21 != 0 && ((Bits0_6 *)(v21 + 53))->field != 2) {
        v23 = v21;
        v21 = 0;
    }
    if (a4 == 0) {
        if (a1 != 0 && *(s32 *)a1 >= *(s32 *)g_00ae2364) {
            goto L20_l;
        }
        v25 = *(s32 *)a1;
        if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + v25 * 8) & 32) != 0) {
            *(s32 *)local_10 = v25;
            a4 = fn_00946464((u32)local_10, *(s32 *)(self + 2362), *(s32 *)(self + 2366), 14, (u32)fn_008e55c0);
            if (a4 == 0) {
                goto L20_l;
            }
        } else {
            goto L20_l;
        }
    }
    if (a3 == 0) {
        v24 = *(u16 *)(a4 + 6);
        if (*(u16 *)(a4 + 4) <= v24 * 3 && v24 >= 4) {
            goto L20_l;
        }
    } else {
        if (v21 != 0 && ((T *)(a3 + 45))->fn_00456740(*(s32 *)(v21 + 45), *(s32 *)(v21 + 49)) != 0 || v23 != 0 && *(s32 *)(a3 + 4) != *(s32 *)(v23 + 4)) {
            v22 = *(u16 *)(a4 + 6);
            if (*(u16 *)(a4 + 4) > v22 * 3 || v22 < 4) {
                goto L11_l;
            }
        }
        if (v21 == 0 || ((T *)(a3 + 45))->fn_00456740(*(s32 *)(v21 + 45), *(s32 *)(v21 + 49)) != 0) {
            goto L20_l;
        }
    }
L11_l:;
    ;
    return 1;
L20_l:;
    ;
    v20 = *(s32 *)(a1 + 105);
    if (v20 != 0 && *(s32 *)(a1 + 97) == 0) {
        return *(s16 *)(v20 + 12) > 160;
    }
    if (*(s16 *)g_00ae2c92 == 2001) {
        v19 = *(s32 *)(a1 + 4);
        if (v19 != 0) {
            if (fn_00945a60(v19, (u32)g_009b5ac0) != 0 && a3 != 0) {
                if (strcmp((s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(a3 + 4) * 581 + 4), (s8 *)g_00a8eb48) == 0) {
                    goto L11_l;
                }
            }
            if (*(s16 *)g_00ae2c92 != 2001) {
                goto L37_l;
            }
        }
        v18 = *(s32 *)(a1 + 4);
        if (v18 != 0 && fn_00945a60(v18, (u32)g_009b5ab0) != 0 && a3 != 0) {
            if (strcmp((s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(a3 + 4) * 581 + 4), (s8 *)g_00a8eb48) == 0) {
                goto L11_l;
            }
        }
    }
L37_l:;
    ;
    v17 = *(s32 *)(a1 + 97);
    if (a5 != 0) {
        if (v17 != 0 && *(s16 *)(v17 + 13) > fn_0090cfc0(1000) + 0x1f40) {
            return 1;
        }
    } else if (v17 != 0 && *(s16 *)(v17 + 13) > 0x2134) {
        goto L11_l;
    }
    if (a3 != 0 && *(s32 *)(a3 + 12) > 0x88b7) {
        goto L11_l;
    }
    v14 = *(s8 *)(a1 + 24);
    if (v14 < 24 && v17 != 0 && *(s16 *)(v17 + 7) > 190) {
        goto L11_l;
    }
    v16 = *(u8 *)(a1 + 34);
    if (v16 < 5) {
        return 0;
    }
    if (v16 > 20) {
        v15 = *(s32 *)(a1 + 26);
        if (v15 != 0 && *(s16 *)(v15 + 142) > 3000 && v14 < 32) {
            goto L11_l;
        }
    }
    v11 = *(s16 *)(*(s32 *)(g_00b74318 + 4) + *(s32 *)*(s32 *)(a1 + 26) * 110 + 2);
    v13 = v11 - *(s16 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 5);
    if (v13 > 0) {
        v12 = v13;
        do {
            *(s16 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 3) = *(s16 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 3) * 2;
            *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 3) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 3) & 254;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    *(s16 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 5) = v11;
    v8 = *(u16 *)g_00ae2c92;
    if (v8 - 2 >= 2001) {
        v7 = *(s32 *)(g_00b74318 + 28);
        v9 = ((T *)(u32)g_00ae2c90)->fn_0054cfb0();
        v10 = v8 - 2;
        v2 = ((T *)v7)->fn_0058d710(*(s32 *)(a1 + 26), ((T *)(u32)g_00ae2c90)->fn_0054cfb0(), v10, v9, v8);
        v1 = 16;
        if ((s16)v2 > 16) {
            goto L60_l;
        }
    } else {
        v2 = 16;
    }
    v1 = v2;
L60_l:;
    ;
    v6 = 0;
    if ((s16)v1 > 0) {
        v3 = 0;
        do {
            if (v6 >= 16) {
                break;
            }
            if ((s16)(*(s16 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 3) & (s32)pow(2.0, (double)v6)) != 0) {
                v3 = v3 + 1;
            }
            v6 = v6 + 1;
        } while (v6 < (s16)v1);
    } else {
        v3 = 0;
    }
    if (a5 != 0) {
        v5 = -fn_0090cfc0(3) + 11;
        if (v3 > v5 + fn_0090cfc0(3)) {
            goto L11_l;
        }
        if ((s16)v1 != 0) {
            v4 = -fn_0090cfc0(10) + 70;
            if (v3 * 100 / (s16)v1 <= v4 + fn_0090cfc0(10)) {
                return 0;
            }
            goto L11_l;
        }
    } else if (v3 > 11 || (s16)v1 != 0 && v3 * 100 / (s16)v1 > 70) {
        goto L11_l;
    }
    return 0;
}
