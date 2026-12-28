#include "match.h"
#include "never_set.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00dd6ec8[];
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_00456740(s32, s32);
    void fn_0062bd10(s32, s32, s32);
    void fn_0062c080(s32, s32);
    s8 fn_0062d140(s32, s32, s32);
    void fn_0062d250(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0062e700(s32, s32);
    s32 fn_0068d1b0();
};

#pragma optimize("p", on)
void T::fn_0062c080(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    NEVER_SET(v9, 0);
    v1 = 2;
    v7 = a2 + 448;
    do {
        v2 = 0;
        v6 = v7;
        while (v2 < 20) {
            v5 = *(s32 *)(v6 - 48);
            if (v5 != -1) {
                v4 = *(s32 *)g_00ae23bc + v5 * 110;
                if (v4 == 0 || *(s32 *)v4 < *(s32 *)g_00ae2364) {
                    if (*(s8 *)(a2 + 76) != 0) {
                        if (v2 < 11) {
                            v14 = 90;
                            goto L18_l;
                        }
                    } else if (v2 < 11) {
                        v14 = *(s8 *)(v6 + 4);
                        if (v14 <= -1) {
                            v14 = *(s8 *)v6;
                            if (v14 <= -1) {
                                v14 = *(s8 *)(a2 + 77);
                                goto L18_l;
                            }
                            goto L18_l;
                        }
                        goto L18_l;
                    }
                    v15 = *(s8 *)(v6 + 2);
                    if (v15 == -1) {
                        v14 = 0;
                    } else {
                        v16 = *(s8 *)(v6 + 4);
                        if (v16 <= -1) {
                            v16 = *(s8 *)v6;
                            if (v16 <= -1) {
                                v16 = *(s8 *)(a2 + 77);
                            }
                        }
                        v14 = v16 - v15;
                    }
                L18_l:;
                    ;
                    v17 = 0x2710 - *(s16 *)(v6 + 6);
                    v13 = v17 / 100;
                    *(s16 *)&v17 = v14;
                    v13 += v17;
                    if (*(s8 *)(a1 + 64) == 0) {
                        v13 = (s16)v13 / 2;
                    } else if (*(s8 *)(v4 + 24) > fn_0090cfc0(3) + 33) {
                        v13 = (s32)((double)(s16)v13 * 1.25);
                    } else if (*(s8 *)(v4 + 24) < -fn_0090cfc0(5) + 23) {
                        v13 = v13 * 2;
                    }
                    if (((T *)(u32)g_00dd6ec8)->fn_00456740(g_00ae2c90, g_00ae2c94) != 0) {
                        v13 = 0;
                    }
                    ((T *)self)->fn_0062bd10(v4, *(s16 *)(v6 + 6), v13);
                    if (*(s8 *)(v6 - 17) != 0) {
                        v12 = *(s32 *)(self + 40);
                        if (v12 != 0) {
                            *(s32 *)(v12 + 10) = *(s32 *)(v12 + 2);
                            v3 = ((T *)*(s32 *)(self + 40))->fn_0068d1b0();
                            if (v3 != 0) {
                                do {
                                    if (*(s32 *)v3 == v5) {
                                        v10 = *(s8 *)(v3 + 4);
                                        if (v10 != 7 || *(s8 *)(*(s32 *)(v4 + 97) + 15) >= 15) {
                                            v11 = *(s8 *)(v3 + 5);
                                            if (v11 > 95) {
                                                v9 = 2;
                                            } else if (v11 > 65) {
                                                v9 = 1;
                                            } else if (v11 > 50) {
                                                v9 = 0;
                                            }
                                            v8 = ((T *)self)->fn_0062d140(v10, v9, v4);
                                            if (v8 > -1) {
                                                ((T *)self)->fn_0062e700(v4, 0);
                                                if (*(s32 *)a1 == -2) {
                                                    ((T *)self)->fn_0062d250(v8, 0, v4, 0, 1, -1, 0, 0);
                                                } else {
                                                    ((T *)self)->fn_0062d250(v8, 0, v4, a1, 1, -1, 0, 0);
                                                }
                                            }
                                        }
                                    }
                                    v3 = ((T *)*(s32 *)(self + 40))->fn_0068d1b0();
                                } while (v3 != 0);
                            }
                        }
                    }
                }
            }
            v2 = v2 + 1;
            v6 = v6 + 73;
        }
        v7 = v7 + 1573;
        v1 = v1 - 1;
    } while (v1 != 0);
}
