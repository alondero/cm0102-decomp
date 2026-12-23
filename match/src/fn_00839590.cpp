#include "match.h"

extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];

u16 fn_00839590(u32 arg)
{
    u16 value;
    value = *(u16 *)g_00ae3184;
    if (arg != 0) {
        return value;
    }
    value = *(u16 *)g_00ae31a8;
    return value;
}
