#include "match.h"
#pragma optimize("s", on)


extern "C" s16 fn_00948463(s32 a1)
{
    *(s32 *)a1 += 4;
    return *(s16 *)(*(s32 *)a1 - 4);
}
