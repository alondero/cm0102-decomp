#include "match.h"


extern "C" u32 fn_00949b8f(s32 a1, u32 a2, u32 a3)
{
    s32 v1;
    s32 v2;
    u32 v3;
    u8 v4;
    s32 v5;
    s32 v6;
    u8 v7;
    s32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    v10 = *(u32 *)(a1 + 4);
    v9 = *(u32 *)a1;
    v13 = a1 + 248;
    if (v10 >= a3) {
        v16 = v9 + a3;
        *(s8 *)v9 = a3;
        if (v16 < v13) {
            *(s32 *)a1 += a3;
            *(s32 *)(a1 + 4) -= a3;
        } else {
            *(s32 *)(a1 + 4) = 0;
            *(s32 *)a1 = a1 + 8;
        }
        v2 = v9 + 8;
    } else {
        v6 = v10 + v9;
        if (*(s8 *)v6 != 0) {
        } else {
            v6 = v9;
        }
        if (v6 + a3 < v13) {
            do {
                v7 = *(u8 *)v6;
                if (v7 == 0) {
                    v14 = 1;
                    v8 = v6 + 1;
                    while (1) {
                        if (*(s8 *)v8 == 0) {
                            v8 = v8 + 1;
                            v14 = v14 + 1;
                        } else {
                            break;
                        }
                    }
                    if (v14 < a3) {
                        if (v6 == v9) {
                            *(s32 *)(a1 + 4) = v14;
                        } else {
                            a2 = a2 - v14;
                            if (a2 < a3) {
                                goto L39_l;
                            }
                        }
                        v6 = v8;
                    } else {
                        v15 = v6 + a3;
                        if (v15 < v13) {
                            *(s32 *)a1 = v15;
                            *(s32 *)(a1 + 4) = v14 - a3;
                        } else {
                            *(s32 *)(a1 + 4) = 0;
                            *(s32 *)a1 = a1 + 8;
                        }
                        *(s8 *)v6 = a3;
                        v2 = v6 + 8;
                        goto L38_l;
                    }
                } else {
                    v6 = v6 + v7;
                }
            } while (v6 + a3 < v13);
        }
        v3 = a1 + 8;
        while (1) {
            if (v3 < v9 && v3 + a3 < v13) {
                v4 = *(u8 *)v3;
                if (v4 == 0) {
                    v11 = 1;
                    v5 = v3 + 1;
                    while (1) {
                        if (*(s8 *)v5 == 0) {
                            v5 = v5 + 1;
                            v11 = v11 + 1;
                        } else {
                            break;
                        }
                    }
                    if (v11 < a3) {
                        a2 = a2 - v11;
                        if (a2 >= a3) {
                            v3 = v5;
                        } else {
                            break;
                        }
                    } else {
                        v12 = v3 + a3;
                        if (v12 < v13) {
                            *(s32 *)a1 = v12;
                            *(s32 *)(a1 + 4) = v11 - a3;
                        } else {
                            *(s32 *)(a1 + 4) = 0;
                            *(s32 *)a1 = a1 + 8;
                        }
                        *(s8 *)v3 = a3;
                        v2 = v3 + 8;
                        goto L38_l;
                    }
                } else {
                    v3 = v3 + v4;
                }
            } else {
                break;
            }
        }
    L39_l:;
        ;
        v1 = 0;
        goto L40_l;
    }
L38_l:;
    ;
    v1 = v2 * 16 - a1 * 15;
L40_l:;
    ;
    return v1;
}
