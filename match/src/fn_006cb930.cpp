#include "game.h"

u8 __stdcall fn_006cb930(s8 side, s8 row)
{
    if (side == 1) {
        if (row < 3) {
            goto L5_l;
        }
    } else {
        if (side == 0 && row > 8) {
            goto L5_l;
        }
    }
    return 0;
L5_l:;
    ;
    return 1;
}
