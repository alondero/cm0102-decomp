#include "match.h"


s32 fn_00905ce0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    v3 = *(s32 *)(a1 + 4) - *(s32 *)(a2 + 4);
    if (v3 == 0) {
        v4 = *(s8 *)(a1 + 8);
        if (v4 != -1) {
            v5 = *(s8 *)(a2 + 8);
            if (v5 != -1) {
                v2 = *(s16 *)(a2 + 9) - *(s16 *)(a1 + 9);
                if (v2 == 0) {
                    v1 = *(s8 *)(a1 + 11) - *(s8 *)(a2 + 11);
                    if (v1 == 0) {
                        return v5 - v4;
                    }
                    return v1;
                }
                return v2;
            }
        }
        return 0;
    }
    return v3;
}
