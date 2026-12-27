#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" s32 g_00b74434;
extern "C" s32 abs(s32);
struct T {
    s32 fn_004a4850(s32);
    s32 fn_007e6f20(s32);
};
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };

#pragma optimize("p", on)
u8 fn_004b02e0(s32 a1, s32 a2)
{
    double v1;
    double v2;
    double v3;
    u8 v4;
    s32 v5;
    double v6;
    double v7;
    double v8;
    s32 v9;
    s32 v10;
    double v11;
    double v12;
    double v13;
    u8 v14;
    double v15;
    double v16;
    double v17;
    s32 v18;
    double v19;
    s8 v20;
    s32 v21;
    double v22;
    double v23;
    s32 v24;
    s32 v25;
    v25 = *(s32 *)(a1 + 87);
    if (v25 != 0 && v25 == *(s32 *)(a2 + 87) && ((T *)g_00b74434)->fn_007e6f20(v25) == 0) {
        v21 = *(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 87) * 4);
        if (v21 != 0) {
            v24 = *(s32 *)(v21 + 8);
            if (v24 != 0) {
                v5 = ((T *)v24)->fn_004a4850(a1);
                v10 = ((T *)*(s32 *)(v21 + 8))->fn_004a4850(a2);
                if (v5 != 0 && v10 != 0 && *(s32 *)(v21 + 48) == -1 && *(s8 *)(v21 + 67) == 2) {
                    v18 = *(u8 *)(v10 + 115);
                    v9 = *(u8 *)(v5 + 115);
                    if (abs(v9 - v18) <= (s16)(s32)((double)*(s16 *)(v21 + 62) * 0.25)) {
                        v4 = *(u8 *)(v5 + 4);
                        v7 = 0.5;
                        v8 = 0.5;
                        v2 = 1.0;
                        v6 = 1.0;
                        if (v4 < 25) {
                            v3 = (double)v4;
                            v7 = v3 * 0.02;
                            v2 = v3 * 0.04;
                            v6 = 4.0 - v3 * 0.12004801920768307;
                            v8 = v7;
                        }
                        v14 = *(u8 *)(v10 + 4);
                        v15 = 1.0;
                        v12 = 1.0;
                        v1 = ((((double)*(u8 *)(v5 + 117) * v7 + (double)*(u8 *)(v5 + 114) * v6) + (double)v9 * v2) + (double)*(u8 *)(v5 + 116) * v8) / (((v8 + v7) + v6) + v2);
                        v16 = 0.5;
                        v17 = 0.5;
                        if (v14 < 25) {
                            v13 = (double)v14;
                            v16 = v13 * 0.02;
                            v12 = v13 * 0.04;
                            v15 = 4.0 - v13 * 0.12004801920768307;
                            v17 = v16;
                        }
                        v11 = ((((double)*(u8 *)(v10 + 117) * v16 + (double)*(u8 *)(v10 + 114) * v15) + (double)v18 * v12) + (double)*(u8 *)(v10 + 116) * v17) / (((v17 + v16) + v15) + v12);
                        if (((V98_0 *)v21)->call() == 0) {
                            v23 = (double)*(s16 *)(v21 + 62) * 0.3333333333333333;
                            if (v1 < v23) {
                                if (v11 < v23 && (double)*(u8 *)(v5 + 116) <= v11 && (double)*(u8 *)(v10 + 116) <= v1) {
                                    return 1;
                                }
                            }
                        }
                        if (((V98_0 *)v21)->call() != 0) {
                            v22 = (double)*(s16 *)(v21 + 62) * 0.2 + (double)*(s8 *)(v21 + 190);
                            if (v1 <= v22) {
                                if (v11 <= v22 && (double)*(u8 *)(v5 + 116) <= v11 && (double)*(u8 *)(v10 + 116) <= v1) {
                                    return 3;
                                }
                            }
                        }
                        if (((V98_0 *)v21)->call() != 0) {
                            v20 = *(s8 *)(v21 + 191);
                            if (v20 != 0) {
                                v19 = ((double)*(s16 *)(v21 + 62) * 0.2 + (double)*(s8 *)(v21 + 190)) + (double)v20;
                                if (v1 <= v19) {
                                    if (v11 <= v19 && (double)*(u8 *)(v5 + 116) <= v11 && (double)*(u8 *)(v10 + 116) <= v1) {
                                        return 3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
