#include "match.h"


s32 fn_008e54d0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(a1 + 9) - *(s32 *)(a2 + 9);
    if (v3 == 0) {
        v2 = *(s32 *)(a1 + 1);
        v1 = *(s32 *)(a2 + 1);
        return v2 - v1;
    }
    return v3;
}
