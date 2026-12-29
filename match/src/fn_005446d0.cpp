#include "game.h"

u32 is_in_nation_group_2(Nation *argument)
{
    u32 first = *(u32 *)&g_009cf2e4;
    u32 value = *(u32 *)argument;
    if (value == first || value == *(u32 *)&g_009cf45c || value == *(u32 *)&g_009cf2dc || value == *(u32 *)&g_009cf510 || value == *(u32 *)&g_009cf3e4) {
        return 1;
    }
    return 0;
}
