#include "game.h"

u32 is_continent_selected(Continent *key)
{
    Nation **address;
    Nation *pointer;
    for (address = (Nation **)nation_season_table; (s32)address < (s32)(u32)&active_nation_count; address += 18) {
        pointer = *address;
        if (pointer != 0 && pointer->continent == key && *(u8 *)&pointer->league_selected != 0) {
            return 1;
        }
    }
    return 0;
}
