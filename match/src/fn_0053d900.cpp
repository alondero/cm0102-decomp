#include "game.h"

u32 is_in_nation_group(Nation *argument)
{
    u32 first = *(u32 *)&PAPUA_NEW_GUINEA;
    u32 value = *(u32 *)argument;
    if (value == first || value == *(u32 *)&SOLOMON_ISLANDS || value == *(u32 *)&NEW_CALEDONIA || value == *(u32 *)&FIJI || value == *(u32 *)&VANUATU) {
        return 1;
    }
    return 0;
}
