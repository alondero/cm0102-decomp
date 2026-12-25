#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    u8 fn_006c2750(s8);
    s16 fn_00717410();
};

#pragma optimize("p", on)
u8 T::fn_006c2750(s8 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    float v3;
    double v4;
    double v5;
    s16 v6;
    s16 v7;
    s32 v8;
    v8 = self + a1 * 0x22d8 + 0x4796;
    v1 = 255;
    v2 = 0;
    v3 = 0.0;
    v5 = *(float *)&a1;
    do {
        if (*(s8 *)(v8 + 25) >= 0) {
            v7 = ((T *)v8)->fn_00717410();
            if ((s8)(v7 & 1) == 0) {
                if ((s8)(v7 & 2) != 0) {
                    v5 = 0.10000000149011612;
                } else if ((s8)(v7 & 4) != 0) {
                    v5 = 0.10000000149011612;
                } else if ((s8)(v7 & 8) != 0) {
                    v5 = 0.20000000298023224;
                } else if ((s8)(v7 & 16) != 0) {
                    v5 = 0.5;
                } else if ((s8)(v7 & 32) != 0) {
                    v5 = 0.75;
                } else {
                    v6 = v7 & 64;
                    if (v6 != 0) {
                        if ((s16)(v7 & 256) == 0 && (s16)(v7 & 512) == 0 && (s16)(v7 & 1024) == 0) {
                            if (v6 != 0) {
                                v5 = 1.0;
                            }
                        } else {
                            v5 = 1.0499999523162842;
                        }
                    }
                }
                v4 = (double)fn_0090cfc0(25) * v5;
                if ((s8)v1 == -1 || v4 > v3) {
                    v3 = v4;
                    v1 = (u8)v2;
                }
            }
        }
        v2 = v2 + 1;
        v8 = v8 + 446;
    } while (v2 < 20);
    return v1;
}
