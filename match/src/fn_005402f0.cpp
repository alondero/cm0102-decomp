#include "match.h"


s32 fn_005402f0(s32 a1, s32 a2)
{
    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    v1 = 0;
    v3 = *(s32 *)a1;
    v6 = *(s32 *)a2;
    v4 = 0;
    if (v3 == 0) {
        return v6 != 0;
    }
    if (v6 == 0) {
        return -1;
    }
    v2 = *(s32 *)(v3 + 97);
    if (v2 != 0) {
        v1 = *(s16 *)(v2 + 11);
    }
    v5 = *(s32 *)(v6 + 97);
    if (v5 != 0) {
        v4 = *(s16 *)(v5 + 11);
    }
    return v4 - v1;
}
