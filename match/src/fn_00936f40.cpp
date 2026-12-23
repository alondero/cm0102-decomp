#include "match.h"


s32 fn_00936f40(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    if (a2 >= 0) {
        v1 = (a3 + a2 & 0xffffffc0u) + 32;
    } else {
        v1 = -(a3 - a2 & 0xffffffc0u) - 32;
    }
    if ((v1 ^ a2) < 0) {
        if (a2 != 0) {
            return a2 > 0 ? 32 : -32;
        }
    }
    return v1;
}
