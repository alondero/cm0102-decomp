#include "game.h"

u32 is_fullscreen()
{
    return *(u32 *)&g_00ae319c;
}
