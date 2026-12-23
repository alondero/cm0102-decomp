#include "match.h"

struct T {
    s32 fn_008084c0(s32);
};

s32 T::fn_008084c0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    if (a1 != 0) {
        v2 = *(s8 *)(self + 126);
        if (v2 < *(s8 *)(self + 125)) {
            *(s8 *)(self + 126) = v2 + 1;
            return 1;
        }
    } else {
        v1 = *(s8 *)(self + 100);
        if (v1 < *(s8 *)(self + 99)) {
            *(s8 *)(self + 100) = v1 + 1;
            return 1;
        }
    }
    return 0;
}
