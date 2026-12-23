#include "match.h"

s32 fn_005b7d20(s32);
struct T {
    s32 fn_0084b1f0(s32, s32, s8);
    s32 fn_0084b230(s32, s32, s8);
};

s32 T::fn_0084b1f0(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a2 != 0) {
        v2 = *(s32 *)(a2 + 97);
        if (v2 != 0) {
            v1 = fn_005b7d20(v2);
            return ((T *)self)->fn_0084b230(a1, v1, a3);
        }
    }
    return -1;
}
