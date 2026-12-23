#include "match.h"

s32 fn_00806260(s32, s32, s32);

u32 fn_008061f0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 != 0 && a2 != 0) {
        v3 = a1 + 4;
        if (v3 == 0 || fn_00806260(v3, a2, 0) == 0) {
            v2 = a1 + 56;
            if (v2 == 0 || fn_00806260(v2, a2, 0) == 0) {
                v1 = a1 + 83;
                if (v1 == 0 || fn_00806260(v1, a2, 0) == 0) {
                    goto L9_l;
                }
            }
        }
        return 1;
    }
L9_l:;
    ;
    return 0;
}
