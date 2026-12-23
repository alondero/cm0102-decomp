#include "match.h"

s32 fn_0066f4d0();

s8 fn_0054d130(u8 a1)
{
    if (fn_0066f4d0() != 9 && fn_0066f4d0() != 3) {
        if (fn_0066f4d0() == 5) {
            return 2;
        }
        if (fn_0066f4d0() == 4) {
            if (a1 > 1) {
                if (a1 == 2) {
                    return 3;
                }
            } else {
                goto L9_l;
            }
        }
        return 0;
    }
L9_l:;
    ;
    return 1;
}
