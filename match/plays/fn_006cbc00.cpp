#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
struct T {
    u8 fn_006cbc00(s8, s8, s8, s8);
    s8 fn_006cd330(s32, s32, float, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u8 T::fn_006cbc00(s8 a1, s8 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    double v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    double v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    v1 = 0;
    v13 = abs(a3 - a1);
    v11 = abs(a4 - a2);
    v9 = v11;
    v10 = v11;
    if ((s8)v13 == 0) {
        if (a2 > a4) {
            v26 = a4;
            a4 = a2;
            a2 = v26;
        }
        if (a2 < a4) {
            v24 = a2;
            v25 = a1;
            while (1) {
                if (v25 >= 0 && v25 <= 8 && v24 >= 0 && v24 <= 11) {
                    v1 = v1 + ((T *)self)->fn_006cd330((s8)(*(s8 *)(self + 0x8eae) == 0), self + v24 * 90 + a1 * 1080 + 0x215e, (double)(v24 - a2), -1, -1, -1, 2);
                    v24 = v24 + 1;
                    if (v24 >= a4) {
                        return v1;
                    }
                    v25 = a1;
                } else {
                    break;
                }
            }
        }
    } else if ((s8)v11 == 0) {
        if (a1 > a3) {
            v27 = a3;
            a3 = a1;
            a1 = v27;
        }
        if (a1 < a3) {
            v22 = a1;
            v23 = a1;
            while (1) {
                if (v22 >= 0 && v22 <= 8 && a2 >= 0 && a2 <= 11) {
                    v1 = v1 + ((T *)self)->fn_006cd330((s8)(*(s8 *)(self + 0x8eae) == 0), self + a2 * 90 + v22 * 1080 + 0x215e, (double)(v22 - v23), -1, -1, -1, 2);
                    v22 = v22 + 1;
                    if (v22 >= a3) {
                        return v1;
                    }
                    v23 = a1;
                } else {
                    break;
                }
            }
        }
    } else {
        if ((s8)v13 >= (s8)v11) {
            if (a1 <= a3) {
                if ((s8)v11 <= (s8)v13) {
                    goto L30_l;
                }
            } else {
                goto L28_l;
            }
        }
        if (a2 <= a4) {
            v9 = v10;
            goto L29_l;
        }
        v9 = v10;
    L28_l:;
        ;
        v28 = a3;
        a3 = a1;
        a1 = v28;
        v29 = a4;
        a4 = a2;
        a2 = v29;
    L29_l:;
        ;
        if ((s8)v13 < v9) {
            v12 = 0;
            v7 = a3 - a1 < 0 ? -1 : 1;
            if (a2 <= a4) {
                v2 = a2;
                v5 = a1;
                v6 = v7;
                while (1) {
                    if (v12 >= v9) {
                        v12 = v12 - v9;
                        v5 = v5 + v6;
                    }
                    if (v5 >= 0 && v5 <= 8 && v2 >= 0 && v2 <= 11) {
                        v4 = abs(v5 - a1);
                        v8 = abs(v2 - a2);
                        if ((s8)v4 >= 0 && (s8)v4 <= 8 && (s8)v8 >= 0 && (s8)v8 <= 11) {
                            v3 = *(float *)((u32)g_00a15e44 + ((s8)v8 * 36 + (s8)v4 * 4));
                        } else {
                            v3 = 1000.0;
                        }
                        v1 = v1 + ((T *)self)->fn_006cd330((s8)(*(s8 *)(self + 0x8eae) == 0), self + v2 * 90 + v5 * 1080 + 0x215e, v3, -1, -1, -1, 2);
                        v2 = v2 + 1;
                        v12 = v12 + v13;
                        if (v2 > a4) {
                            break;
                        }
                        v9 = v10;
                        v6 = v7;
                    } else {
                        break;
                    }
                }
                goto L65_l;
            }
            goto L65_l;
        }
    L30_l:;
        ;
        v20 = a4 - a2 < 0 ? -1 : 1;
        v21 = 0;
        if (a1 <= a3) {
            v14 = a1;
            v18 = a2;
            v19 = v20;
            while (1) {
                if (v21 >= (s8)v13) {
                    v21 = v21 - v13;
                    v18 = v18 + v19;
                }
                if (v14 >= 0 && v14 <= 8 && v18 >= 0 && v18 <= 11) {
                    v16 = abs(v14 - a1);
                    v17 = abs(v18 - a2);
                    if ((s8)v16 >= 0 && (s8)v16 <= 8 && (s8)v17 >= 0 && (s8)v17 <= 11) {
                        v15 = *(float *)((u32)g_00a15e44 + ((s8)v17 * 36 + (s8)v16 * 4));
                    } else {
                        v15 = 1000.0;
                    }
                    v1 = v1 + ((T *)self)->fn_006cd330((s8)(*(s8 *)(self + 0x8eae) == 0), self + v18 * 90 + v14 * 1080 + 0x215e, v15, -1, -1, -1, 2);
                    v21 = v21 + v10;
                    v14 = v14 + 1;
                    if (v14 > a3) {
                        return v1;
                    }
                    v19 = v20;
                } else {
                    break;
                }
            }
        }
    }
L65_l:;
    ;
    return v1;
}
