#include "game.h"

u32 is_in_nation_group(Nation *argument)
{
    u32 first = *(u32 *)&g_009cf41c;
    u32 value = *(u32 *)argument;
    if (value == first || value == *(u32 *)&g_009cf478 || value == *(u32 *)&g_009cf530 || value == *(u32 *)&g_009cf2f8 || value == *(u32 *)&g_009cf500) {
        return 1;
    }
    return 0;
}
