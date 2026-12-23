#include "match.h"

extern "C" double sqrt(double);
struct T {
    double fn_0085d8a0(s32, s32, s32, double);
};

double T::fn_0085d8a0(s32 a1, s32 a2, s32 a3, double a4)
{
    s32 self = (s32)this;
    double v1;
    double v2;
    s32 v3;
    double v4;
    double v5;
    v3 = *(s32 *)(*(s32 *)(a1 + 32) + 83);
    v2 = (double)*(s8 *)(v3 + 126);
    v4 = sqrt((*(double *)(a2 + 35) - *(double *)(a3 + 35)) * (*(double *)(a2 + 35) - *(double *)(a3 + 35)) + (*(double *)(a2 + 43) - *(double *)(a3 + 43)) * (*(double *)(a2 + 43) - *(double *)(a3 + 43)));
    if (*(s16 *)(a1 + 48) == 160 && *(s8 *)(a1 + 58) == 5) {
        v4 = v4 * 0.5;
    }
    v1 = 1.0 - v4 / 7.5;
    if (*(s8 *)(a1 + 60) == 0) {
        v1 = v1 * v1;
    }
    if (v4 > 0.0 && v2 > 0.0) {
        v1 = v1 / ((v2 + 1.0) * (v2 + 1.0));
    }
    if (a4 > 14.0) {
        v5 = 1.0 - (20.0 - a4) * 0.15;
        if (v1 < v5) {
            return v5;
        }
    }
    if (*(s8 *)(a1 + 58) == 10 && v1 < 0.2) {
        return 0.2;
    }
    if (v1 < 0.05 && *(s32 *)(*(s32 *)(a1 + 28) + 83) == v3) {
        return 0.05;
    }
    if (v1 < 0.03) {
        return 0.03;
    }
    return v1;
}
