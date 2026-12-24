#include "match.h"
#pragma optimize("s", on)


extern "C" u32 fn_00948446(s32 a1)
{
    *(s32 *)a1 += 4;
    return *(s32 *)(*(s32 *)a1 - 4);
}
