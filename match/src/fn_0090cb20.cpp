#include "match.h"

extern "C" u32 strlen(s8 *);

u32 fn_0090cb20(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 != 0 && strlen((s8 *)a1) != 0) {
        v2 = strlen((s8 *)a1);
        v1 = v2 / 2;
        v3 = v1;
        while (v3 > 0 || v1 < v2) {
            if (a2 != 0 && v3 > 0 && *(s8 *)(v3 + a1) == 32) {
                *(s8 *)(v3 + a1) = 10;
                return 1;
            }
            if (a3 != 0 && v1 < v2 && *(s8 *)(v1 + a1) == 32) {
                *(s8 *)(v1 + a1) = 10;
                return 1;
            }
            v3 = v3 - 1;
            v1 = v1 + 1;
        }
    }
    return 0;
}
