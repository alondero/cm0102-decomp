#include "match.h"


s32 fn_00778ef0(s32 a1, s32 a2)
{
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = 0;
    v3 = *(s32 *)a1;
    v4 = 0;
    v1 = *(s32 *)a2;
    if (v3 != 0) {
        v5 = *(s32 *)(v3 + 57);
    }
    if (v1 != 0) {
        v4 = *(s32 *)(v1 + 57);
    }
    if (v5 == 0) {
        if (v4 != 0) {
            goto L16_l;
        }
    } else {
        if (v4 == 0) {
            return -1;
        }
        if (v5 != v4) {
            return *(s32 *)v5 - *(s32 *)v4;
        }
        v2 = *(s8 *)(v3 + 94);
        if ((s8)(v2 & 4) != 0 && (s8)(*(s8 *)(v1 + 94) & 8) != 0) {
            return -1;
        }
        if ((s8)(v2 & 8) != 0 && (s8)(*(s8 *)(v1 + 94) & 4) != 0) {
            goto L16_l;
        }
    }
    return 0;
L16_l:;
    ;
    return 1;
}
