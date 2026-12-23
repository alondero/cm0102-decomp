#include "match.h"

struct T {
    s8 fn_006d59b0(s32);
    s8 fn_00714d30();
    s32 fn_007160f0();
};

s8 T::fn_006d59b0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    v3 = self + (((T *)a1)->fn_00714d30() == 0) * 0x22d8 + 0x4796;
    v2 = 20;
    v1 = 0;
    do {
        if (*(s8 *)(v3 + 25) >= 0 && ((T *)v3)->fn_007160f0() == a1) {
            v1 = v1 + 1;
        }
        v3 = v3 + 446;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v1;
}
