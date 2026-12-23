#include "match.h"


s32 fn_0083b670(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(a1 + 8) - *(s32 *)(a2 + 8);
    if (v3 == 0) {
        v2 = *(s32 *)(a1 + 4);
        v1 = *(s32 *)(a2 + 4);
        return v2 - v1;
    }
    return v3;
}
