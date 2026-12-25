#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
struct T {
    u8 fn_006cc070(s32, s32, s8, s8);
    s8 fn_006cd3d0(s32, s32, float, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u8 T::fn_006cc070(s32 a1, s32 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    double v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    double v17;
    s32 v18;
    s32 v19;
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
    s8 v30;
    v5 = a1;
    v16 = v5;
    v2 = a2;
    v1 = 0;
    v15 = abs(a3 - v16);
    v13 = v2;
    v12 = abs(a4 - v13);
    v10 = v12;
    v11 = v12;
    if (v15 == 0) {
        if (v2 > a4) {
            a2 = (u8)a4;
            v27 = v2;
            v2 = a4;
            a4 = v27;
        }
        if (v2 <= a4) {
            v26 = v2;
            while (1) {
                if (v5 >= 0 && v5 <= 8 && v2 >= 0 && v2 <= 11) {
                    v1 = v1 + ((T *)self)->fn_006cd3d0((s8)(*(s8 *)(self + 0x8eae) == 0), self + v2 * 90 + v16 * 1080 + 0x215e, (double)(v2 - v26), 0, 2, 6, 0);
                    v2 = v2 + 1;
                    if (v2 > a4) {
                        return v1;
                    }
                    v5 = a1;
                    v26 = a2;
                } else {
                    break;
                }
            }
        }
    } else if ((s8)v12 == 0) {
        if (v5 > a3) {
            a1 = (u8)a3;
            v28 = a3;
            a3 = v5;
            v5 = v28;
        }
        if (v5 <= a3) {
            v25 = v5;
            while (1) {
                if (v5 >= 0 && v5 <= 11 && (s8)a2 >= 0 && (s8)a2 <= 11) {
                    v1 = v1 + ((T *)self)->fn_006cd3d0((s8)(*(s8 *)(self + 0x8eae) == 0), self + v13 * 90 + v5 * 1080 + 0x215e, (double)(v5 - v25), 0, 2, 6, 0);
                    v5 = v5 + 1;
                    if (v5 > a3) {
                        return v1;
                    }
                    v25 = a1;
                } else {
                    break;
                }
            }
        }
    } else {
        if (v15 >= (s8)v12) {
            if (v5 <= a3) {
                if ((s8)v12 <= v15) {
                    goto L30_l;
                }
            } else {
                goto L28_l;
            }
        }
        if (v2 <= a4) {
            goto L29_l;
        }
    L28_l:;
        ;
        a2 = (u8)a4;
        a1 = (u8)a3;
        v29 = a3;
        a3 = v5;
        v5 = v29;
        v30 = a4;
        a4 = v2;
        v2 = v30;
    L29_l:;
        ;
        if (v15 < (s8)v12) {
            v8 = a3 - v5 < 0 ? -1 : 1;
            v14 = 0;
            if (v2 <= a4) {
                v6 = v5;
                v7 = v8;
                while (1) {
                    if (v14 >= v10) {
                        v14 = v14 - v10;
                        v6 = v6 + v7;
                    }
                    if (v6 >= 0 && v6 <= 8 && v2 >= 0 && v2 <= 11) {
                        v4 = abs(v6 - v5);
                        v9 = abs(v2 - (s8)a2);
                        if ((s8)v4 >= 0 && (s8)v4 <= 8 && (s8)v9 >= 0 && (s8)v9 <= 11) {
                            v3 = *(float *)((u32)g_00a15e44 + ((s8)v9 * 36 + (s8)v4 * 4));
                        } else {
                            v3 = 1000.0;
                        }
                        v1 = v1 + ((T *)self)->fn_006cd3d0((s8)(*(s8 *)(self + 0x8eae) == 0), self + v2 * 90 + v6 * 1080 + 0x215e, v3, 0, 2, 6, 0);
                        v2 = v2 + 1;
                        v14 = v14 + v15;
                        if (v2 > a4) {
                            break;
                        }
                        v10 = v11;
                        v7 = v8;
                    } else {
                        break;
                    }
                }
                goto L64_l;
            }
            goto L64_l;
        }
    L30_l:;
        ;
        v24 = 0;
        v22 = a4 - v2 < 0 ? -1 : 1;
        if (v5 <= a3) {
            v23 = v15;
            v21 = v22;
            v20 = v2;
            while (1) {
                if (v24 >= v23) {
                    v24 = v24 - v23;
                    v20 = v20 + v21;
                }
                if (v5 >= 0 && v5 <= 8 && v20 >= 0 && v20 <= 11) {
                    v18 = abs(v5 - (s8)a1);
                    v19 = abs(v20 - v2);
                    if ((s8)v18 >= 0 && (s8)v18 <= 8 && (s8)v19 >= 0 && (s8)v19 <= 11) {
                        v17 = *(float *)((u32)g_00a15e44 + ((s8)v19 * 36 + (s8)v18 * 4));
                    } else {
                        v17 = 1000.0;
                    }
                    v1 = v1 + ((T *)self)->fn_006cd3d0((s8)(*(s8 *)(self + 0x8eae) == 0), self + v20 * 90 + v5 * 1080 + 0x215e, v17, 0, 2, 6, 0);
                    v24 = v24 + v11;
                    v5 = v5 + 1;
                    if (v5 > a3) {
                        return v1;
                    }
                    v23 = v15;
                    v21 = v22;
                } else {
                    break;
                }
            }
        }
    }
L64_l:;
    ;
    return v1;
}
