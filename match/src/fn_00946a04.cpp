#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad6c30[];

extern "C" u32 fn_00946a04()
{
    s32 v1;
    v1 = *(s32 *)g_00ad6c30 * 0x343fd + 0x269ec3;
    *(s32 *)g_00ad6c30 = v1;
    return (u16)(v1 >> 16 & 0x7fff);
}
