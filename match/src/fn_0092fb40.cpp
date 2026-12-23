#include "match.h"

struct T {
    double fn_004a2e10(s32, s32);
    s8 fn_0092fb40(s32);
};

s8 T::fn_0092fb40(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    v1 = (s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 19);
    v2 = (s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 18);
    if (v2 < 3) {
        if (v1 < 5) {
            return 0;
        }
        if (v1 < 9) {
            return -1;
        }
        if (v1 >= 17) {
            return -3;
        }
        return -2;
    }
    if (v2 < 9) {
        if (v1 < 5) {
            return 2;
        }
        if (v1 < 9) {
            return 0;
        }
        if (v1 >= 17) {
            return -2;
        }
        return -1;
    }
    if (v2 < 17) {
        if (v1 < 5) {
            return 3;
        }
        if (v1 < 9) {
            return 2;
        }
        if (v1 >= 17) {
            return -1;
        }
        return 0;
    }
    if (v1 < 9) {
        return 3;
    }
    if (v1 < 17) {
        return 2;
    }
    return 0;
}
