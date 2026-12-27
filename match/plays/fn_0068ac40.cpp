#include "match.h"

extern "C" void fn_00944c94(s32);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0068afb0();
void fn_0068afd0();
struct T {
    s32 fn_0068ac40(s32);
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s32, s32, s32); };

#pragma optimize("p", on)
s32 T::fn_0068ac40(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    float v12;
    double v13;
    s32 best;
    s32 v15;
    double v16;
    s16 v17;
    double v18;
    s16 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s16 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    v28 = *(s16 *)(self + 62);
    v22 = *(s32 *)(self + 177);
    for (v21 = 0; v21 < v28; v21 = v21 + 1) {
        if (*(s32 *)(v21 * 59 + v22) == a1) {
            v20 = v22 + v21 * 59;
            if (v20 != 0 && v28 != 0) {
                v5 = fn_00944cf1(v28 * 14);
                for (v23 = 0; v23 < *(s16 *)(self + 62); v23 = v23 + 1) {
                    v27 = v23 * 59;
                    v24 = v5 + v23 * 14;
                    *(s32 *)v24 = *(s32 *)(v27 + *(s32 *)(self + 177));
                    *(s16 *)(v24 + 8) = *(s16 *)(v27 + *(s32 *)(self + 177) + 25);
                    *(s16 *)(v24 + 12) = *(s8 *)(v27 + *(s32 *)(self + 177) + 17);
                    v26 = v27 + *(s32 *)(self + 177);
                    v25 = *(s8 *)(v26 + 17);
                    if (v25 > 0) {
                        *(float *)(v24 + 4) = (double)*(s16 *)(v26 + 25) / (double)v25;
                    } else {
                        *(s32 *)(v24 + 4) = 0;
                    }
                }
                if (*(s8 *)(v20 + 17) * 3 < *(s16 *)(self + 167)) {
                    fn_00945333(v5, *(s16 *)(self + 62), 14, (u32)fn_0068afb0);
                    v13 = (double)*(s8 *)(self + 194);
                    v12 = v13 * 0.83;
                    for (v8 = 0; v8 < *(s16 *)(self + 62); v8 = v8 + 1) {
                        v11 = *(s16 *)(self + 62);
                        v1 = v8;
                        *(float *)(v5 + v1 * 14 + 4) = v12 - (v12 - v13 * 0.23) / (double)v11 * (double)v1;
                    }
                }
                for (v7 = 0; v7 < *(s16 *)(self + 62); v7 = v7 + 1) {
                    v6 = v7 * 14 + v5;
                    v1 = *(s16 *)(self + 167) - *(s16 *)(v6 + 12);
                    *(s16 *)(v6 + 10) = (s32)((double)v1 * *(float *)(v6 + 4)) + *(s16 *)(v6 + 8);
                }
                fn_00945333(v5, *(s16 *)(self + 62), 14, (u32)fn_0068afd0);
                v19 = *(s16 *)(self + 62);
                for (v10 = 0; v10 < v19; v10 = v10 + 1) {
                    if (*(s32 *)(v5 + v10 * 14) == a1) {
                        best = (u8)(v10 + 1);
                        v9 = v10 * 14 + v5;
                        v18 = *(float *)(v9 + 4) * 1.5;
                        *(float *)(v9 + 4) = v18;
                        v1 = *(s16 *)(self + 167) - *(s16 *)(v9 + 12);
                        *(s16 *)(v9 + 10) = (s32)((double)v1 * v18) + *(s16 *)(v9 + 8);
                        break;
                    }
                }
                fn_00945333(v5, *(s16 *)(self + 62), 14, (u32)fn_0068afd0);
                v17 = *(s16 *)(self + 62);
                for (v4 = 0; v4 < v17; v4 = v4 + 1) {
                    if (*(s32 *)(v5 + v4 * 14) == a1) {
                        v11 = (u8)(v4 + 1);
                        v3 = v4 * 14 + v5;
                        v16 = *(float *)(v3 + 4) * 0.4444444444444444;
                        *(float *)(v3 + 4) = v16;
                        v1 = *(s16 *)(self + 167) - *(s16 *)(v3 + 12);
                        *(s16 *)(v3 + 10) = (s32)((double)v1 * v16) + *(s16 *)(v3 + 8);
                        break;
                    }
                }
                fn_00945333(v5, *(s16 *)(self + 62), 14, (u32)fn_0068afd0);
                v15 = v5;
                for (v2 = 0; v2 < *(s16 *)(self + 62); v2 = v2 + 1, v15 = v15 + 14) {
                    if (*(s32 *)v15 == a1) {
                        v1 = (u8)(v2 + 1);
                    }
                }
                fn_00944c94(v5);
                ((V68_0 *)self)->call(a1, *(s8 *)(self + 68), best, v11, v1);
                return 1;
            }
            break;
        }
    }
    return 0;
}
