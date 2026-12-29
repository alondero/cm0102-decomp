#include "game.h"

u32 set_backgrounds_disabled(u32 arg)
{
    u32 result = arg == 0;
    g_00dd6bda = result;
    return result;
}
