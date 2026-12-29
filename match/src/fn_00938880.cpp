#include "match.h"


void fn_00938880(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 zone = *(s32 *)(context + 36) + *(s32 *)stack_top * 44;
    u32 variant = *(s32 *)(context + 4) - 19;
    switch ((s32)variant) {
    case 3:
        *(s32 *)(context + 16) = zone;
        *(s32 *)(context + 12) = zone;
        break;
    case 0:
        break;
    case 1:
        *(s32 *)(context + 12) = zone;
        return;
    case 2:
        *(s32 *)(context + 16) = zone;
        return;
    default:
        return;
    }
    *(s32 *)(context + 8) = zone;
}
