#include "match.h"


s32 fn_00685cf0(s32 a1, s32 a2)
{
    s16 v1;
    s16 v2;
    u16 v3;
    u16 v4;
    v4 = *(u16 *)(a1 + 2);
    v3 = *(u16 *)(a2 + 2);
    if (v4 < v3) {
        return -1;
    }
    if (v4 > v3) {
        return 1;
    }
    v2 = *(s16 *)a1;
    v1 = *(s16 *)a2;
    if (v2 < v1) {
        return -1;
    }
    return v2 > v1;
}
