#include "match.h"

struct T {
    void fn_006f56c0(float, s16);
};

#pragma optimize("p", on)
void T::fn_006f56c0(float a1, s16 a2)
{
    s32 self = (s32)this;
    double v1;
    double v2;
    double v3;
    u32 v4;
    double v5;
    if (a2 == -1) {
        if (*(float *)(self + 77) > 9500.0) {
            v5 = a1 * 12.0;
        } else if (*(float *)(self + 77) > 8750.0) {
            v5 = a1 * 10.0;
        } else if (*(float *)(self + 77) > 7750.0) {
            v5 = a1 * 8.0;
        } else {
            v5 = a1 * 6.0;
        }
        *(float *)(self + 77) = *(float *)(self + 77) - v5 * 0.09090909361839294;
        if (*(float *)(self + 77) >= 0.0) {
            return;
        }
    } else {
        v4 = a2 - 19;
        switch ((s32)v4) {
        case 2:
        case 17:
        case 27:
            v3 = (200.0 - *(float *)(self + 213) * 8.5) * 0.5454545454545454;
            break;
        case 0:
        case 14:
            v3 = (200.0 - *(float *)(self + 213) * 8.5) * 0.3818181818181818;
            break;
        default:
            v1 = *(float *)(self + 77) - (200.0 - *(float *)(self + 213) * 8.5) * 0.16363636363636364;
            *(float *)(self + 77) = v1;
            if (v1 < 0.0) {
                *(s32 *)(self + 77) = 0;
            }
            return;
        }
        v2 = *(float *)(self + 77) - v3;
        *(float *)(self + 77) = v2;
        if (v2 >= 0.0) {
            return;
        }
    }
    *(s32 *)(self + 77) = 0;
}
