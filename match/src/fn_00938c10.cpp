#include "match.h"


void fn_00938c10(s32 context)
{
    *(s32 *)*(s32 *)(context + 32) = *(s32 *)(context + 32) - *(s32 *)*(s32 *)(context + 40) >> 2;
    *(s32 *)(context + 32) += 4;
}
