#include "match.h"


s32 fn_007c6d40(s32 a1, s32 a2)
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
    v3 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v3 == v1) {
        v4 = *(s8 *)(a1 + 4);
        if (v4 != -1) {
            v2 = *(s8 *)(a2 + 4);
            if (v2 != -1) {
                v1 = v2;
                v3 = v4;
                goto L8_l;
            }
        }
        return 0;
    }
L8_l:;
    ;
    return v3 - v1;
}
