#include "match.h"

extern "C" u8 g_00dd6bda[];

u32 fn_0041bf80(u32 arg)
{
    u32 result;
    result = arg == 0;
    *(u32 *)g_00dd6bda = result;
    return result;
}
