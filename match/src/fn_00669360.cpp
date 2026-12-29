#include "game.h"

u8 get_club_nation_slot(Club *club)
{
    char unused[256];
    char unused_2[256];
    Nation *nation;
    Nation *nation_2;
    if (is_human_club(club) == 0) {
        nation_2 = club->nation;
        if (nation_2 != 0 && nation_2->league_selected != 0) {
            s8 result = 0;
            while (result < 35) {
                if (*(s32 *)((u32)nation_season_table + result * 72) == (s32)nation_2) {
                    return result;
                }
                result++;
            }
            REPORT_ERROR(key_nation_source, 621);
            return 0;
        }
    }
    if (is_human_club(club) == 0) {
        nation = club->nation;
        s8 result_2 = 0;
        while (result_2 < 35) {
            if (nation != 0 && *(s32 *)((u32)nation_slot_continents + result_2 * 72) == (s32)nation->continent) {
                return result_2;
            }
            result_2++;
        }
        return 3;
    }
    return 1;
}
