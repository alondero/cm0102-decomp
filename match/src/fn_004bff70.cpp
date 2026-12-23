#include "match.h"

s8 fn_004ba8f0(s16, s8);

s8 fn_004bff70(s32 a1, s16 a2, s16 a3, s8 a4)
{
    if (a3 != 0) {
        return fn_004ba8f0(a3, 0);
    }
    if (a2 != 0) {
        return fn_004ba8f0(a2, 0);
    }
    if (a4 == 1) {
        if (a1 != 0) {
            return *(s8 *)(a1 + 55);
        }
    } else {
        if (a1 != 0) {
            return *(s8 *)(a1 + 82);
        }
    }
    return 1;
}
