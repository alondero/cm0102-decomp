#include "match.h"

struct T {
    s8 fn_005221f0(s32, s8, s32);
};

s8 T::fn_005221f0(s32 a1, s8 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(a1 + 52) - *(s8 *)(self + 60) + *(s8 *)(self + 81);
    if (v1 < 1) {
        v1 = 1;
    }
    if (*(s8 *)(a1 + 75) != -1) {
        if (a2 == 0) {
            *(s8 *)a3 = *(s8 *)(a1 + 76) - *(s8 *)(a1 + 75) + 1;
        } else {
            *(s8 *)a3 = *(s8 *)(a1 + 75) - *(s8 *)(a1 + 76) + 1;
        }
        if (*(s8 *)a3 < 1) {
            *(s8 *)a3 = -1;
        }
    }
    return v1;
}
