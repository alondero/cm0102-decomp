#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_0088e580(s32, s8, s8, s8, s8);
};

s32 T::fn_0088e580(s32 a1, s8 a2, s8 a3, s8 a4, s8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 7) {
        *(s8 *)(v1 + 116) = a4 * 8 - 7;
        *(s8 *)(v1 + 115) = a3 * 8 - 7;
        *(s8 *)(v1 + 117) = a5 * 8 - 7;
        return v1;
    }
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
