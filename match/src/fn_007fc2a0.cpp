#include "match.h"


s32 fn_007fc2a0(s32 a1, s32 a2)
{
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    if (a1 == 0) {
        return -1;
    }
    if (a2 == 0) {
        return 1;
    }
    if (*(s8 *)(a1 + 102) != -1) {
        if (*(s8 *)(a2 + 102) == -1) {
            return 1;
        }
        v3 = *(s32 *)(a1 + 43);
        v1 = *(s32 *)(a2 + 43);
        if (v3 != v1) {
            return v3 - v1;
        }
        v3 = *(s32 *)(a1 + 80);
        v1 = *(s32 *)(a2 + 80);
        if (v3 == v1) {
            v4 = *(s8 *)(a1 + 92);
            v2 = *(s8 *)(a2 + 92);
            if (v4 == v2) {
                return *(s8 *)(a1 + 93) - *(s8 *)(a2 + 93);
            }
            v1 = v2;
            v3 = v4;
        }
        return v3 - v1;
    }
    return -1;
}
