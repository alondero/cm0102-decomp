#include "match.h"

struct T {
    double fn_004a2e10(s32, s32);
    s16 fn_0092fae0(s32);
};

s16 T::fn_0092fae0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = (s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 18);
    if (v1 == 1) {
        return -1;
    }
    if (v1 == 2) {
        return 150;
    }
    if (v1 < 5) {
        return 130;
    }
    if (v1 < 9) {
        return 120;
    }
    return v1 < 17 ? 20 : -4;
}
