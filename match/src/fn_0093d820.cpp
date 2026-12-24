#include "match.h"

s16 fn_009446e0(s32, s32);

void fn_0093d820(s32 a1, s32 a2, s16 a3, s32 a4)
{
    s32 early_1;
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    early_1 = *(s32 *)a4;
    v4 = a3 / 12;
    v5 = fn_009446e0(early_1, v4);
    v3 = (v5 - v4) * 2;
    v1 = *(s32 *)(a1 + 4);
    for (v2 = 0; v2 < v1; v2 = v2 + 1) {
        *(s16 *)(*(s32 *)(a1 + 16) + v2 * 2) += v3;
    }
}
