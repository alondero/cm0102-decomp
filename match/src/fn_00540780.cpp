#include "match.h"


u32 fn_00540780(s32 a1, s32 a2)
{
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)(a1 + 4);
    if (v5 == 0) {
        return *(s32 *)(a2 + 4) != 0;
    }
    v4 = *(s32 *)(a2 + 4);
    if (v4 == 0) {
        return -1;
    }
    v3 = *(s32 *)v5 - *(s32 *)v4;
    if (v3 == 0) {
        v1 = *(s16 *)(a1 + 8);
        if (v1 != -1) {
            v2 = *(s16 *)(a2 + 8);
            if (v2 != -1) {
                return v2 - v1;
            }
        }
    }
    return v3;
}
