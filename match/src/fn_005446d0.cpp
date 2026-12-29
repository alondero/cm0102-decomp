#include "game.h"

u32 is_in_nation_group_2(Nation *argument)
{
    u32 first = *(u32 *)&ENGLAND;
    u32 value = *(u32 *)argument;
    if (value == first || value == *(u32 *)&SCOTLAND || value == *(u32 *)&REPUBLIC_OF_IRELAND || value == *(u32 *)&WALES || value == *(u32 *)&NORTHERN_IRELAND) {
        return 1;
    }
    return 0;
}
