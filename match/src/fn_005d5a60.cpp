#include "match.h"

struct T {
    double fn_005d5a60(s8);
};

double T::fn_005d5a60(s8 a1)
{
    s32 self = (s32)this;
    if (a1 != 0) {
        if (*(double *)(self + 40) != 0.0) {
            return *(double *)(self + 32) / *(double *)(self + 40);
        }
    } else {
        if (*(double *)(self + 24) != 0.0) {
            return *(double *)(self + 16) / *(double *)(self + 24);
        }
    }
    return 6.8;
}
