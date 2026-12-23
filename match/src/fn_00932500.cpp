#include "match.h"


s32 fn_00932500(s32 a1, s32 a2)
{
    float v1;
    s8 v2;
    float v3;
    s8 v4;
    v4 = *(s8 *)(a1 + 14);
    if (v4 < 3) {
        return *(s8 *)(a2 + 14) >= 3;
    }
    v2 = *(s8 *)(a2 + 14);
    if (v2 < 3) {
        return -1;
    }
    v3 = (float)*(s16 *)(a1 + 19) / (float)v4;
    v1 = (float)*(s16 *)(a2 + 19) / (float)v2;
    if (v3 > v1) {
        return -1;
    }
    if (v3 < v1) {
        return 1;
    }
    return 0;
}
