#include "match.h"


s32 fn_007c6d90(s32 a1, s32 a2)
{
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v4 = *(u32 *)(a1 + 10);
    v3 = *(u32 *)(a2 + 10);
    if (v4 > v3) {
        return 1;
    }
    if (v4 < v3) {
        return -1;
    }
    v2 = *(u32 *)(a1 + 4);
    v1 = *(u32 *)(a2 + 4);
    if (v2 > v1) {
        return 1;
    }
    return v2 - v1 != 0 ? -1 : 0;
}
