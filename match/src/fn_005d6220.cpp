#include "match.h"


s32 fn_005d6220(s32 a1, s32 a2)
{
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    v4 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    v3 = *(s16 *)(v4 + 5);
    v1 = *(s16 *)(v2 + 5);
    if (v3 == v1) {
        return *(s16 *)(v4 + 7) - *(s16 *)(v2 + 7);
    }
    return v3 - v1;
}
