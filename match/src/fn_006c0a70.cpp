#include "match.h"

struct T {
    void fn_006c0a70(s8, s16);
    s8 fn_00717410();
};

void T::fn_006c0a70(s8 a1, s16 a2)
{
    s32 self = (s32)this;
    s32 v1;
    double v2;
    s32 v3;
    s8 v4;
    v1 = 20;
    v3 = self + a1 * 0x22d8 + 0x4796;
    do {
        if (*(s8 *)(v3 + 25) >= 0) {
            v4 = ((T *)v3)->fn_00717410();
            if ((s8)(v4 & 1) != 0) {
                v2 = (double)a2 * 0.16;
            } else {
                if ((s8)(v4 & 2) != 0) {
                    v2 = (double)a2 * 0.5;
                } else {
                    if ((s8)(v4 & 4) != 0) {
                        v2 = (double)a2 * 0.5;
                    } else {
                        if ((s8)(v4 & 8) != 0) {
                            v2 = (double)a2 * 0.5;
                        } else {
                            if ((s8)(v4 & 16) != 0) {
                                v2 = (double)a2 * 0.5;
                            } else {
                                if ((s8)(v4 & 32) != 0) {
                                    v2 = (double)a2 * 0.35;
                                } else {
                                    if ((s8)(v4 & 64) == 0) {
                                        goto L17_l;
                                    }
                                    v2 = (double)a2 * 0.2;
                                }
                            }
                        }
                    }
                }
            }
            *(s16 *)(v3 + 53) += (s32)v2;
        }
    L17_l:;
        ;
        v3 = v3 + 446;
        v1 = v1 - 1;
    } while (v1 != 0);
}
