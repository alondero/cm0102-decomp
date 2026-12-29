#include "game.h"

u32 is_in_nation_group_database(Nation *argument)
{
    u32 first = TONGA;
    u32 value = argument->id;
    if (value == first || value == (u32)AMERICAN_SAMOA || value == (u32)TAHITI || value == (u32)COOK_ISLANDS || value == (u32)WESTERN_SAMOA) {
        return 1;
    }
    return 0;
}
