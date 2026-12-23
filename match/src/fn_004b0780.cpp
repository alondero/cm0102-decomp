#include "match.h"


s32 fn_004b0780(s32 a1, s32 a2)
{
    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    v1 = 0;
    v2 = *(s32 *)a1;
    v4 = *(s32 *)a2;
    v3 = 0;
    if (v2 != 0) {
        v1 = *(s8 *)(v2 + 95);
    }
    if (v4 != 0) {
        v3 = *(s8 *)(v4 + 95);
    }
    return v3 - v1;
}
