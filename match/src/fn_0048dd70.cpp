#include "game.h"
extern "C" u8 g_00ae2c74[];

u8 get_competition_detail_level(Competition *competition, Preferences *preferences_2)
{
    Nation *nation;
    Nation *nation_2;
    Nation *nation_3;
    nation = competition->nation;
    if ((((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0 || competition->id == RESERVE) && preferences_2 != 0) {
        s32 disliked_club = (s32)preferences_2->disliked_clubs[1];
        if (disliked_club == *(s32 *)(*(s32 *)g_00ae2c74 + 4) || *(s32 *)disliked_club == RESERVE) {
            if (is_human_club((Club *)preferences_2->favourite_staff[0]) == 0 && is_human_club((Club *)preferences_2->favourite_staff[1]) == 0) {
                s32 favourite_staff = (s32)preferences_2->favourite_staff[0];
                if (*(s32 *)(favourite_staff + 83) == *(s32 *)((s32)preferences_2->favourite_staff[1] + 83) && ((Nation *)*(s32 *)(favourite_staff + 83))->league_selected != 0) {
                    if (*(s32 *)((s32)preferences_2->favourite_staff[0] + 83) != 0) {
                        s8 index = 0;
                        while (index < 35) {
                            nation_3 = (Nation *)*(s32 *)((u32)nation_season_table + index * 72);
                            if (nation_3 != 0 && nation_3->league_selected != 0 && (s32)nation_3 == *(s32 *)((s32)preferences_2->favourite_staff[0] + 83)) {
                                return *(s8 *)((u32)nation_slot_details + index * 72);
                            }
                            index++;
                        }
                    }
                    if (is_human_club((Club *)favourite_staff) != 0) {
                        return 0;
                    }
                    return 3;
                }
                return 3;
            }
            return 1;
        }
    }
    if (competition->nation != 0) {
        s8 setup_index = 0;
        while (setup_index < 35) {
            nation_2 = (Nation *)*(s32 *)((u32)nation_season_table + setup_index * 72);
            if (nation_2 != 0 && nation_2->league_selected != 0 && nation_2 == nation) {
                return *(s8 *)((u32)nation_slot_details + setup_index * 72);
            }
            setup_index++;
        }
    } else {
        if (is_group_zero_competition(competition) != 0) {
            return 0;
        }
        if (is_group_one_competition((u32 *)competition) != 0) {
            return 1;
        }
        return get_competition_nation_slot(competition);
    }
    return 3;
    return 1;
}
