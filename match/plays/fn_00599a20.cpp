#include "match.h"

extern "C" u8 g_009c8758[];
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf570;
extern "C" s32 g_009d0110;
extern "C" s32 g_009d0244;
extern "C" s32 g_009d0248;
extern "C" s32 g_009d024c;
extern "C" s32 g_009d0250;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00b67a44;
s32 fn_0090cfc0(s32);
struct T {
    u32 fn_00599a20(s32);
};

#pragma optimize("p", on)
u32 T::fn_00599a20(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    u32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    double v6;
    s32 v7;
    s32 v8;
    s32 v9;
    double v10;
    s32 v11;
    s32 v12;
    double v13;
    double v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    double v20;
    double v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    double v26;
    double v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    double v32;
    s32 v33;
    s32 v34;
    v12 = *(s32 *)g_00ae23b4 + *(s32 *)(self + 8) * 581;
    if (v12 != 0) {
        v34 = *(s32 *)(v12 + 105);
        if (v34 != 0 && *(s32 *)(v34 + 60) < 1500) {
            *(s32 *)(v34 + 60) = (s32)((double)*(s16 *)(v12 + 128) * 2.5);
            v33 = *(s32 *)(v12 + 105);
            if (*(s32 *)(v33 + 60) < 1500) {
                *(s32 *)(v33 + 60) = 1500;
            }
        }
        v15 = *(s16 *)(*(s32 *)v12 * 73 + *(s32 *)g_00b67a44 + 8);
    } else {
        v15 = 0;
    }
    v14 = (double)v15 * 0.0001;
    if (v14 <= 0.15) {
        v14 = 0.15;
    }
    v16 = *(s32 *)(v12 + 115);
    v13 = (double)*(s16 *)(v12 + 128) * 0.00025;
    if (v13 <= 0.5) {
        v13 = 0.5;
    }
    v11 = *(s32 *)(v12 + 105);
    if (v11 != 0) {
        v32 = (double)*(s32 *)(v11 + 60) * 0.875;
    } else {
        v32 = 1250.0;
    }
    v10 = (double)(s32)((double)(s32)((double)v16 * v14) * v13);
    if (v32 > v10) {
    } else if (v11 != 0) {
        v10 = (double)*(s32 *)(v11 + 60) * 0.875;
    } else {
        v10 = 1250.0;
    }
    v9 = (s32)v10;
    if (v9 != 0) {
        v8 = *(s32 *)(self + 24);
        if (v8 < v9) {
            v31 = *(s8 *)(self + 356) += 1;
            if (v31 < 0 || v31 > 8) {
                *(s8 *)(self + 356) = 8;
            }
            v7 = v9 - v8;
            v6 = *(float *)((u32)g_009c8758 + *(s8 *)(self + 356) * 4);
            v5 = (fn_0090cfc0(11) + 95) * (s32)((double)v7 * v6) / 100;
            v30 = *(s32 *)(self + 24) += v5;
            if (*(s32 *)(v12 + 87) != 0) {
                v21 = (double)*(s16 *)(v12 + 128);
            } else {
                v21 = (double)*(s16 *)(v12 + 128);
            }
            v19 = (s32)((v21 * 0.002 + 4.0) * 20.0) * v5;
            v29 = *(s32 *)(v12 + 105);
            if (v29 != 0) {
                v28 = *(s32 *)(v29 + 60);
                if (v28 != 0) {
                    v27 = (double)v28 * 0.875;
                    goto L31_l;
                }
            }
            v27 = 1250.0;
        L31_l:;
            ;
            v26 = (double)v30 / v27;
            *(float *)(self + 352) = v26;
            if (v26 > 0.875) {
                *(s32 *)(self + 352) = 0x3f600000;
            }
            v22 = *(s32 *)(v12 + 83);
            if (v22 != 0) {
                v25 = *(s8 *)(v22 + 126);
            } else {
                v25 = 3;
            }
            switch (v25) {
            default:
                v19 = v19 / 10;
                break;
            case 2:
                v19 = v19 / 4;
                break;
            case 1:
                ;
            }
            v24 = *(s32 *)(v12 + 87);
            if (v24 != 0 && *(s32 *)v24 == g_009cf570) {
                v20 = (double)v19 * 1.25;
            } else {
                v23 = *(s32 *)v12;
                if (v23 == g_009d0250) {
                    v20 = (double)v19 * 1.5;
                } else if (v23 == g_009d0110) {
                    v20 = (double)v19 * 1.3;
                } else if (v23 == g_009d0248) {
                    v20 = (double)v19 * 0.75;
                } else if (v23 == g_009d0244) {
                    v20 = (double)v19 * 0.9;
                } else if (v23 == g_009d024c) {
                    v20 = (double)v19 * 1.3;
                } else if (v22 != 0 && *(s32 *)v22 == g_009cf314) {
                    v20 = (double)v19 * 1.2;
                } else {
                    goto L58_l;
                }
            }
            v19 = (s32)v20;
        L58_l:;
            ;
            if (a1 != 0) {
                *(s32 *)(self + 172) += v19;
                *(s32 *)(self + 332) += v19;
                *(s64 *)self += v19;
            }
            v17 = fn_0090cfc0(*(s16 *)(v12 + 128));
            v4 = (s32)(((double)(v17 + fn_0090cfc0(*(s16 *)(v12 + 128)) + 1) * 0.001 + 1.0) * (double)v5);
            v2 = *(u32 *)self;
            v18 = *(s32 *)(self + 188) + v4;
            *(s32 *)(self + 348) += v4;
            v3 = v2 + v4;
            *(s32 *)(self + 188) = v18;
            v1 = *(s32 *)(self + 4) + (v4 >> 31) + (v3 < v2);
            *(s64 *)self += v4;
            return v1;
        }
    }
    return v9;
}
