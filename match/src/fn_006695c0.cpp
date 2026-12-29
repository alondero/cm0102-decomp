#include "game.h"

Continent *get_main_continent()
{
    Nation *pointer;
    Nation **address;
    Continent *value;
    pointer = main_nation;
    if (pointer != 0) {
        value = pointer->continent;
        if (value != 0) {
            return value;
        }
    }
    for (address = (Nation **)nation_season_table; (s32)address < (s32)(u32)&active_nation_count; address += 18) {
        pointer = *address;
        if (pointer != 0 && (*(u8 *)&pointer->league_selected & 2u) != 0) {
            return pointer->continent;
        }
    }
    return 0;
}
