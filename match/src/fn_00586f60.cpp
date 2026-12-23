#include "match.h"


s32 fn_00586f60(s32 a1, s32 a2)
{
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    v4 = *(s32 *)a2;
    v2 = *(s32 *)a1;
    v5 = *(s8 *)(v2 + 479) - *(s8 *)(v4 + 479);
    if (v5 == 0) {
        v1 = *(s16 *)(v2 + 128);
        v3 = *(s16 *)(v4 + 128);
        return v3 - v1;
    }
    return v5;
}
