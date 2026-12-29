#include "game.h"

u32 __stdcall fn_008d0d90(s32 offer)
{
    s8 status;
    status = *(s8 *)(offer + 44);
    if (status != 2 && status != 3 && status != 20) {
        if (status != 15) {
            if (status != 16 && status != 4) {
                return 0;
            }
        } else {
            goto L8_l;
        }
    }
    if (status != 15) {
        goto L10_l;
    }
L8_l:;
    ;
    if (*(u8 *)(offer + 46) < 3) {
        return 0;
    }
L10_l:;
    ;
    return 1;
}
