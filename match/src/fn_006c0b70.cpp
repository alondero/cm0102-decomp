#include "match.h"

struct T {
    void fn_006c0b70(s8, s16);
    s8 fn_00717410();
};

void T::fn_006c0b70(s8 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    double v2;
    float v3;
    s32 v4;
    s8 v5;
    v1 = 20;
    v4 = self + a1 * 0x22d8 + 0x4796;
    do {
        if (*(s8 *)(v4 + 25) >= 0) {
            v5 = ((T *)v4)->fn_00717410();
            if ((s8)(v5 & 1) != 0) {
                v2 = (double)a2 * 2.0f;
            } else {
                if ((s8)(v5 & 2) != 0) {
                    v2 = (double)a2 * 0.25;
                } else {
                    if ((s8)(v5 & 4) != 0) {
                        v2 = (double)a2 * 0.2;
                    } else {
                        if ((s8)(v5 & 8) != 0) {
                            v2 = (double)a2 * 0.15;
                        } else {
                            if ((s8)(v5 & 16) != 0) {
                                v2 = (double)a2 * 0.05;
                            } else {
                                if ((s8)(v5 & 32) != 0) {
                                    v3 = (double)a2;
                                } else {
                                    if ((s8)(v5 & 64) == 0) {
                                        goto L18_l;
                                    }
                                    v3 = (double)a2;
                                }
                                v2 = v3 * 0.02;
                            }
                        }
                    }
                }
            }
            *(s16 *)(v4 + 53) += (s32)v2;
        }
    L18_l:;
        ;
        v4 = v4 + 446;
        v1 = v1 - 1;
    } while (v1 != 0);
}
