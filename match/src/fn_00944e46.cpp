#include "game.h"
#pragma optimize("s", on)

extern "C" u32 allocate(s32 value)
{
    return (u32)fn_00944e58(value, new_handler_mode);
}
