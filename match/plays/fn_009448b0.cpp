#include "match.h"

s32 fn_009446e0(s32, s32);
s32 fn_00944840(s32, s32);

u32 fn_009448b0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u32 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u32 v25;
    s32 v26;
    u32 v27;
    s32 v28;
    if (a1 < 0) {
        a1 = -a1;
    }
    if (a2 < 0) {
        a2 = -a2;
    }
    if (a1 != 0) {
        if (a2 == 0) {
            return a1;
        }
        if (a1 > a2) {
            v8 = (a2 >> 1) + a1;
        } else {
            v8 = (a1 >> 1) + a2;
        }
        if (a1 < 0) {
            v9 = -a1;
            v6 = -1;
            v7 = v8;
            if (v8 < 0) {
                v6 = 1;
            } else {
                goto L16_l;
            }
        } else {
            v6 = 1;
            v7 = v8;
            v9 = a1;
            if (v8 < 0) {
                v6 = -1;
                v9 = a1;
            } else {
                goto L16_l;
            }
        }
        v7 = -v8;
    L16_l:;
        ;
        v11 = v9 % (u32)v7;
        if (v11 > 0xffff) {
            v10 = v7;
            do {
                v11 = v11 >> 1;
                v10 = v10 >> 1;
            } while (v11 > 0xffff);
        } else {
            v10 = v7;
        }
        v5 = (v11 * 0x10000 / (u32)v10 + v9 / (u32)v7 * 0x10000) * v6;
        if (a1 < 0) {
            v12 = -a1;
            v4 = -1;
            if (v5 < 0) {
                v4 = 1;
            } else {
                goto L24_l;
            }
        } else {
            v4 = 1;
            v12 = a1;
            if (v5 < 0) {
                v4 = -1;
                v12 = a1;
            } else {
                goto L24_l;
            }
        }
        v5 = -v5;
    L24_l:;
        ;
        if (a2 < 0) {
            v17 = -a2;
            v15 = -1;
            v16 = v8;
            if (v8 < 0) {
                v15 = 1;
            } else {
                goto L30_l;
            }
        } else {
            v15 = 1;
            v16 = v8;
            v17 = a2;
            if (v8 < 0) {
                v15 = -1;
                v17 = a2;
            } else {
                goto L30_l;
            }
        }
        v16 = -v8;
    L30_l:;
        ;
        v19 = v17 % (u32)v16;
        if (v19 > 0xffff) {
            v18 = v16;
            do {
                v19 = v19 >> 1;
                v18 = v18 >> 1;
            } while (v19 > 0xffff);
        } else {
            v18 = v16;
        }
        v14 = (v19 * 0x10000 / (u32)v18 + v17 / (u32)v16 * 0x10000) * v15;
        if (a2 < 0) {
            v20 = -a2;
            v13 = -1;
            if (v14 < 0) {
                v13 = 1;
            } else {
                goto L38_l;
            }
        } else {
            v13 = 1;
            v20 = a2;
            if (v14 < 0) {
                v13 = -1;
                v20 = a2;
            } else {
                goto L38_l;
            }
        }
        v14 = -v14;
    L38_l:;
        ;
        v3 = (s32)(v8 + (((u32)((u16)v20 * (u16)v14) >> 16) + (u16)v14 * (u16)(v20 >> 16) + (u16)v20 * (u16)(v14 >> 16) + (u16)(v20 >> 16) * (u16)(v14 >> 16) * 0x10000) * v13 + (((u32)((u16)v12 * (u16)v5) >> 16) + (u16)v5 * (u16)(v12 >> 16) + (u16)v12 * (u16)(v5 >> 16) + (u16)(v12 >> 16) * (u16)(v5 >> 16) * 0x10000) * v4 + 1) >> 1;
        if (a1 < 0) {
            v25 = -a1;
            v23 = -1;
            v24 = v3;
            if (v3 < 0) {
                v23 = 1;
            } else {
                goto L44_l;
            }
        } else {
            v23 = 1;
            v24 = v3;
            v25 = a1;
            if (v3 < 0) {
                v23 = -1;
                v25 = a1;
            } else {
                goto L44_l;
            }
        }
        v24 = -v3;
    L44_l:;
        ;
        v27 = v25 % (u32)v24;
        if (v27 > 0xffff) {
            v26 = v24;
            do {
                v27 = v27 >> 1;
                v26 = v26 >> 1;
            } while (v27 > 0xffff);
        } else {
            v26 = v24;
        }
        v22 = (v27 * 0x10000 / (u32)v26 + v25 / (u32)v24 * 0x10000) * v23;
        if (a1 < 0) {
            v28 = -a1;
            v21 = -1;
            if (v22 < 0) {
                v21 = 1;
            } else {
                goto L52_l;
            }
        } else {
            v21 = 1;
            v28 = a1;
            if (v22 < 0) {
                v21 = -1;
                v28 = a1;
            } else {
                goto L52_l;
            }
        }
        v22 = -v22;
    L52_l:;
        ;
        v2 = (s32)((((u32)((u16)v28 * (u16)v22) >> 16) + (u16)v22 * (u16)(v28 >> 16) + (u16)v28 * (u16)(v22 >> 16) + (u16)(v28 >> 16) * (u16)(v22 >> 16) * 0x10000) * v21 + v3 + fn_009446e0(a2, fn_00944840(a2, v3)) + 1) >> 1;
        v1 = fn_009446e0(a1, fn_00944840(a1, v2));
        return (s32)(fn_009446e0(a2, fn_00944840(a2, v2)) + v2 + v1 + 1) >> 1;
    }
    return a2;
}
