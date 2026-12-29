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
        if (value == g_009cf79c || value == g_009cf77c || value == g_009cf774 || value == g_009cf770 || value == g_009cf780 || value == g_009cf76c || value == g_009cf778) {
            return 0;
        }
    }
    if (is_group_one_competition((u32 *)competition) != 0) {
        return 1;
    }
    s32 value_2 = *(s32 *)competition;
    if (value_2 != g_009cf6e4 && value_2 != g_009cf7bc) {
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
