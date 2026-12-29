#include "game.h"

u32 find_league_setup_index(s8 code)
{
    char unused[256];
    char unused_2[256];
    s8 index = 0;
    while (index < 35) {
        if (*(s8 *)((u32)nation_slot_details + index * 72) == code) {
            return index;
        }
        index++;
    }
    REPORT_ERROR(comp_source, 1347);
    return 3;
}
