#include "match.h"


s32 fn_005fb3f0(s32 a1, s32 a2)
{
    u16 v1;
    u16 v2;
    v2 = *(u16 *)(a1 + 4);
    v1 = *(u16 *)(a2 + 4);
    if (v2 != v1) {
        return v2 - v1;
    }
    return *(u16 *)(a1 + 31) - *(u16 *)(a2 + 31);
}
