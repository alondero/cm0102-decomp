#include "match.h"


void fn_00938880(s32 a1)
{
    s32 v1;
    s32 v2;
    u32 v3;
    v2 = *(s32 *)(a1 + 32) -= 4;
    v1 = *(s32 *)(a1 + 36) + *(s32 *)v2 * 44;
    v3 = *(s32 *)(a1 + 4) - 19;
    switch ((s32)v3) {
    case 3:
        *(s32 *)(a1 + 16) = v1;
        *(s32 *)(a1 + 12) = v1;
        break;
    case 0:
        break;
    case 1:
        *(s32 *)(a1 + 12) = v1;
        return;
    case 2:
        *(s32 *)(a1 + 16) = v1;
        return;
    default:
        return;
    }
    *(s32 *)(a1 + 8) = v1;
}
