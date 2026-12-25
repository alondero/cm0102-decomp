#include "match.h"

struct T {
    s8 fn_004241b0(s32, s8, s8, s8, s8);
    s32 fn_004a4850(s32);
};

s8 T::fn_004241b0(s32 a1, s8 a2, s8 a3, s8 a4, s8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 2) {
        v2 = a3 * 3 - 2;
        *(s8 *)(v1 + 115) = v2;
        *(s8 *)(v1 + 116) = a4 * 3 - 2;
        *(s8 *)(v1 + 117) = a5 * 3 - 2;
        return v2;
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return a3;
}
