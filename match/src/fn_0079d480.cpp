#include "match.h"


s32 fn_0079d480(s32 a1, s32 a2)
{
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)*(s32 *)(a1 + 22);
    v3 = *(s32 *)*(s32 *)(a2 + 22);
    if (v4 != v3) {
        return v4 - v3;
    }
    v2 = *(s8 *)(a1 + 40) * 50 + *(s16 *)(a1 + 34);
    v1 = *(s8 *)(a2 + 40) * 50 + *(s16 *)(a2 + 34);
    if (v2 == v1) {
        return *(s32 *)a1 - *(s32 *)a2;
    }
    return v2 - v1;
}
