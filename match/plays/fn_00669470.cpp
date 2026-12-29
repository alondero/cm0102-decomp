#include "game.h"

s8 get_competition_nation_slot(Competition *competition)
{
    u8 whole_frame[512];
    Continent *continent;
    Nation *nation;
    nation = competition->nation;
    if (nation != 0) {
        s8 result = 0;
        while (result < 35) {
            if (*(s32 *)((u32)nation_season_table + result * 72) == (s32)nation) {
                return result;
            }
            result++;
        }
        return 4;
    }
    if (competition == 0) {
        REPORT_ERROR(key_nation_source, 983);
    } else {
        s32 value = *(s32 *)competition;
        if (value == FIFA_WORLD_CUP || value == WORLD_CUP_AFRICAN_QUALIFYING_SECTION || value == WORLD_CUP_ASIAN_QUALIFYING_SECTION || value == WORLD_CUP_CONCACAF_QUALIFYING_SECTION || value == WORLD_CUP_EUROPEAN_QUALIFYING_SECTION || value == WORLD_CUP_OCEANIA_QUALIFYING_SECTION || value == WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION) {
            return 0;
        }
    }
    if (is_group_one_competition((u32 *)competition) != 0) {
        return 1;
    }
    s32 value_2 = *(s32 *)competition;
    if (value_2 != WORLD_CLUB_CUP && value_2 != FIFA_CLUB_WORLD_CHAMPIONSHIP) {
        s8 result_2 = 0;
        while (result_2 < 35) {
            s32 value_3 = result_2 * 72;
            if (*(s32 *)((u32)nation_season_table + value_3) == 0) {
                continent = competition->continent;
                if (continent != 0 && (s32)continent == *(s32 *)((u32)nation_slot_continents + value_3)) {
                    return result_2;
                }
            }
            result_2++;
        }
        return 3;
    }
    return 2;
}
