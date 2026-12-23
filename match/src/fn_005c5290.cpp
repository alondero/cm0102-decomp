#include "match.h"


s32 fn_005c5290(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    v3 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    v1 = *(s32 *)(v3 + 6) - *(s32 *)(v2 + 6);
    if (v1 == 0) {
        v4 = *(s8 *)(v3 + 5);
        if (v4 != -1) {
            v5 = *(s8 *)(v2 + 5);
            if (v5 != -1) {
                return v5 - v4;
            }
        }
        return 0;
    }
    return v1;
}
