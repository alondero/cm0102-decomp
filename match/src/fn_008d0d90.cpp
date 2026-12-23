#include "match.h"


u32 __stdcall fn_008d0d90(s32 a1)
{
    s8 v1;
    v1 = *(s8 *)(a1 + 44);
    if (v1 != 2 && v1 != 3 && v1 != 20) {
        if (v1 != 15) {
            if (v1 != 16 && v1 != 4) {
                return 0;
            }
        } else {
            goto L8_l;
        }
    }
    if (v1 != 15) {
        goto L10_l;
    }
L8_l:;
    ;
    if (*(u8 *)(a1 + 46) < 3) {
        return 0;
    }
L10_l:;
    ;
    return 1;
}
