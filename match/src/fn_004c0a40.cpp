#include "match.h"


s32 fn_004c0a40(s32 a1, s32 a2)
{
    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v4 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    v6 = *(s32 *)(v4 + 91);
    if (*(s32 *)(v4 + 91) == 0 && *(s32 *)(v2 + 91) == 0) return 0;
    if (*(s32 *)(v4 + 91) == 0) return 1;
    v7 = *(s32 *)(v2 + 91);
    if (v7 == 0) return -1;
    v8 = *(s16 *)(v7 + 105) - *(s16 *)(v6 + 105);
    if (v8 == 0) {
        v5 = *(s32 *)v7 - *(s32 *)v6;
        if (v5 == 0) {
            v1 = *(s8 *)(v2 + 95);
            v3 = *(s8 *)(v4 + 95);
            return v3 - v1;
        }
        return v5;
    }
    return v8;
}
