#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    u8 fn_006c2050(s32, s8);
    s16 fn_00717410();
};

#pragma optimize("p", on)
u8 T::fn_006c2050(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    float v3;
    double v4;
    double v5;
    float v6;
    double v7;
    s16 v8;
    s32 v9;
    s32 v10;
    double v11;
    s32 v12;
    s16 v13;
    s16 v14;
    v10 = self + (s8)a1 * 0x22d8 + 0x4796;
    v1 = 255;
    v2 = 0;
    v3 = 0.0;
    v6 = *(float *)&a1;         // the game keeps it in the argument's place, and not every player sets it
    do {
        if (*(s8 *)(v10 + 25) >= 0) {
            v14 = ((T *)v10)->fn_00717410();
            if ((s8)(v14 & 1) == 0) {
                if ((s8)(v14 & 2) != 0) {
                    v6 = 0.4000000059604645;
                } else if ((s8)(v14 & 4) != 0) {
                    v6 = 0.44999998807907104;
                } else if ((s8)(v14 & 8) != 0) {
                    v6 = 0.5;
                } else if ((s8)(v14 & 16) != 0) {
                    v6 = 0.75;
                } else if ((s8)(v14 & 32) != 0) {
                    v6 = 0.8500000238418579;
                } else {
                    v13 = v14 & 64;
                    if (v13 != 0) {
                        if ((s16)(v14 & 256) == 0 && (s16)(v14 & 512) == 0 && (s16)(v14 & 1024) == 0) {
                            if (v13 != 0) {
                                v6 = 1.0;
                            }
                        } else {
                            v6 = 1.100000023841858;
                        }
                    }
                }
                v9 = *(s32 *)(v10 + 109);
                if (v9 != 0) {
                    v8 = *(s16 *)(v9 + 5);
                    if (v8 > 140) {
                        v7 = v6 * 1.399999976158142;
                    } else if (v8 < 60) {
                        v7 = v6 * 0.6000000238418579;
                    } else {
                        v7 = v6 * ((double)v8 * 0.01);
                    }
                    v6 = v7;
                    v12 = fn_0090cfc0(*(s8 *)(v9 + 33));
                    if (v12 < fn_0090cfc0(20)) {
                        v6 = v6 * 0.699999988079071;
                    }
                }
                if (a2 != 0) {
                    v5 = (double)fn_0090cfc0((s32)*(float *)(v10 + 201));
                } else if (fn_0090cfc0(7) == 0) {
                    v5 = (double)fn_0090cfc0((s32)(*(float *)(v10 + 161) + 15.0));
                } else {
                    if (fn_0090cfc0(3) != 0) {
                        v11 = (double)fn_0090cfc0((s32)(((((*(float *)(v10 + 157) * 0.1 + *(float *)(v10 + 149) * 0.45) + *(float *)(v10 + 177) * 0.35) + *(float *)(v10 + 125) * 0.35) + *(float *)(v10 + 153)) + 18.0));
                    } else {
                        v11 = (double)fn_0090cfc0((s32)(((*(float *)(v10 + 217) * 0.25 + *(float *)(v10 + 173) * 0.75) + *(float *)(v10 + 169)) + 10.0));
                    }
                    v5 = v11 * v6;
                }
                v4 = v5;
                if (v5 > 25.0) {
                    v4 = (float)v5 - (double)fn_0090cfc0(5);
                }
                if ((s8)v1 != -1 && v4 <= v3) {
                } else {
                    v3 = v4;
                    v1 = (u8)v2;
                }
            }
        }
        v2 = v2 + 1;
        v10 = v10 + 446;
    } while (v2 < 20);
    return v1;
}
