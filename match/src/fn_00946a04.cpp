#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_00946a04()
{
    s32 value = g_00ad6c30 * 0x343fd + 0x269ec3;
    g_00ad6c30 = value;
    return (u16)(value >> 16 & 0x7fff);
}
