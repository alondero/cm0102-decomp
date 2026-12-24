#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad9670[];
extern "C" s32 fn_0094f8db(s32, s32, s32);

extern "C" u32 fn_0094fa47(s32 a1, s32 a2)
{
    return fn_0094f8db(a1, a2, (u32)g_00ad9670);
}
