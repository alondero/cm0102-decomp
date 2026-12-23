#include "match.h"


s32 fn_008e54f0(s32 a1, s32 a2)
{
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)(a1 + 24);
    v3 = *(s32 *)(a2 + 24);
    if (v4 > v3) {
        return -1;
    }
    if (v4 < v3) {
        return 1;
    }
    v2 = *(s8 *)(a1 + 28);
    v1 = *(s8 *)(a2 + 28);
    if (v2 == v1) {
        return 0;
    }
    if (v2 == 2) {
        return 1;
    }
    return v1 != 2 ? 0 : -1;
}
