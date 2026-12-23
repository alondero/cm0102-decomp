#include "match.h"


s32 fn_008e5590(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    v4 = *(s8 *)(v2 + 4);
    v3 = *(s8 *)(v1 + 4);
    if (v4 != v3) {
        return v4 - v3;
    }
    return *(s8 *)(v2 + 3) - *(s8 *)(v1 + 3);
}
