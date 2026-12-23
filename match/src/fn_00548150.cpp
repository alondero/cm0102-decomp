#include "match.h"

s32 fn_005481a0(s32);

s8 fn_00548150(s32 a1, s32 a2)
{
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = 0;
    v4 = a1 + 215;
    v2 = 50;
    do {
        v3 = *(s32 *)v4;
        if (v3 != 0 && *(s32 *)(v3 + 97) != 0 && fn_005481a0(v3) == a2) {
            v1 = v1 + 1;
        }
        v4 = v4 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v1;
}
