#include "match.h"


u32 fn_00600e90(s32 a1)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    v1 = 0;
    v3 = -1;
    do {
        if (v3 == -1) {
            v1 = *(s32 *)(a1 + 211);
            if (v1 != 0) {
                return v1;
            }
        } else {
            v2 = *(s32 *)(a1 + v3 * 4 + 415);
            if (v2 != 0) {
                v4 = *(s32 *)(v2 + 105);
                if (v4 != 0 && (v1 == 0 || *(s16 *)(v4 + 10) > *(s16 *)(*(s32 *)(v1 + 105) + 10))) {
                    v1 = v2;
                }
            }
        }
        v3 = v3 + 1;
    } while (v3 < 5);
    return v1;
}
