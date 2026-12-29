#include "game.h"

u32 is_in_nation_group_database(Nation *argument)
{
    u32 first = *(u32 *)&g_009cf4d0;
    u32 value = *(u32 *)argument;
    if (value == first || value == *(u32 *)&g_009cf52c || value == *(u32 *)&g_009cf4b4 || value == *(u32 *)&g_009cf2a4 || value == *(u32 *)&g_009cf514) {
        return 1;
    }
    return 0;
}
