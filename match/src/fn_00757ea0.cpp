#include "match.h"


s32 fn_00757ea0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        return -1;
    }
    if (a2 == 0) {
        return 1;
    }
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == v1) {
        v2 = *(s32 *)(a1 + 4);
        if (v2 != -1) {
            v1 = *(s32 *)(a2 + 4);
            if (v1 != -1) {
                goto L8_l;
            }
        }
        return 0;
    }
L8_l:;
    ;
    return v2 - v1;
}
