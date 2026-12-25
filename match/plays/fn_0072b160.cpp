#include "match.h"


s32 fn_0072b160(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    v3 = *(s8 *)(a1 + 2);
    if (v3 == 1 || v3 == 2 || v3 == 3) {
        v5 = *(s8 *)(a2 + 2);
        if (v5 == 1 || v5 == 2 || v5 == 3) {
            goto L11_l;
        }
    }
    if (v3 == 7 || v3 == 8) {
        v4 = *(s8 *)(a2 + 2);
        if (v4 == 7 || v4 == 8) {
            goto L11_l;
        }
    }
    v2 = v3 - *(s8 *)(a2 + 2);
    if (v2 != 0) {
        return v2;
    }
L11_l:;
    ;
    v1 = *(u8 *)(a1 + 3) - *(u8 *)(a2 + 3);
    if (v1 == 0) {
        return (*(s8 *)a1 >> 1) - (*(s8 *)a2 >> 1);
    }
    return v1;
}
