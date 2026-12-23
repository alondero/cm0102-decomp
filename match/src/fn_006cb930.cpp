#include "match.h"


u8 __stdcall fn_006cb930(s8 a1, s8 a2)
{
    if (a1 == 1) {
        if (a2 < 3) {
            goto L5_l;
        }
    } else {
        if (a1 == 0 && a2 > 8) {
            goto L5_l;
        }
    }
    return 0;
L5_l:;
    ;
    return 1;
}
