#include "match.h"

extern "C" u8 g_00adae04[];

s32 fn_0048f450(s32 a1, s32 a2)
{
    s16 v1;
    s32 v2;
    s8 v3;
    s16 v4;
    v3 = *(s8 *)g_00adae04;
    if (v3 >= 0 && v3 <= 3) {
        v2 = v3 * 3;
        v4 = *(s16 *)(v2 + a1 + 10);
        v1 = *(s16 *)(v2 + a2 + 10);
        if (v4 > v1) {
            return -1;
        }
        if (v4 < v1) {
            return 1;
        }
        return *(s32 *)a1 - *(s32 *)a2;
    }
    return 0;
}
