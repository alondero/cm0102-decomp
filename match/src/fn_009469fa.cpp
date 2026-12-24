#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad6c30[];

extern "C" u32 fn_009469fa(s32 a1)
{
    *(s32 *)g_00ad6c30 = a1;
    return a1;
}
