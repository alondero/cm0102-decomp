#include "match.h"


s32 fn_00768200(s32 a1, s32 a2)
{
    float v1;
    s8 v2;
    float v3;
    s8 v4;
    v4 = *(s8 *)(a1 + 10);
    if (v4 < 3) {
        return *(s8 *)(a2 + 10) >= 3;
    }
    v2 = *(s8 *)(a2 + 10);
    if (v2 < 3) {
        return -1;
    }
    v3 = (float)*(s16 *)(a1 + 8) / (float)v4;
    v1 = (float)*(s16 *)(a2 + 8) / (float)v2;
    if (v3 > v1) {
        return -1;
    }
    if (v3 < v1) {
        return 1;
    }
    return 0;
}
