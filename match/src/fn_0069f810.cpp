#include "game.h"
extern "C" u8 g_00de1f54[];

u8 ManagerManager::would_accept_job(Person *person, Club *club, double min_interest)
{
    double number;
    Club *club_2;
    Nation *nation;
    s16 value;
    double number_2;
    Nation *nation_2;
    NonPlayer *non_player;
    Club *club_3;
    Competition *division;
    Competition *division_2;
    Player *player;
    Preferences *preferences_2;
    NonPlayer *non_player_2;
    Nation *nation_3;
    Nation *nation_4;
    non_player_2 = person->non_player;
    if (non_player_2 != 0 && club != 0) {
        if (non_player_2->world_reputation > 0x109a) {
            nation_4 = person->nation;
            if (nation_4 != 0) {
                nation_3 = club->nation;
                if (nation_3 != 0 && nation_4 != nation_3 && nation_3->league_standard < 10) {
                    return 0;
                }
            }
        }
        if (non_player_2->home_reputation <= 0x186a || person->nation == club->nation || person->club_job != 5 || club->reputation >= 0x1676) {
            if (is_human_club(club) != 0) {
                preferences_2 = person->preferences;
                if (preferences_2 != 0 && (preferences_2->disliked_clubs[0] == club || preferences_2->disliked_clubs[1] == club || preferences_2->disliked_clubs[2] == club)) {
                    return 0;
                }
            }
            if (person->club_job == 11) {
                player = person->player;
                if (player != 0 && player->current_reputation > 0x128e && club->reputation < 0x1a5e) {
                    s32 contract = (s32)contract_manager_2->find_contract(person);
                    if (contract != 0) {
                        s8 value_2 = *(u8 *)(contract + 79) >> 4;
                        if (value_2 > 0 && value_2 <= 3 || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(contract + 37), (Person *)*(s32 *)(contract + 41)) < 180 || *(s8 *)(contract + 63) > 1 || *(s8 *)(contract + 62) == 0 || *(s8 *)&person->year_of_birth < 35 && *(s8 *)(contract + 61) > 0 || person->nation != club->nation && club->reputation < 0x1c52 && person->club != club) {
                            return 0;
                        }
                    }
                }
            }
            if (person->club_job == 5) {
                division_2 = club->division;
                if (division_2 != 0) {
                    club_3 = person->club;
                    if (club_3 != 0) {
                        division = club_3->division;
                        if (division != 0 && (division_2->reputation < division->reputation || division_2 == division && club->reputation - 1250 < club_3->reputation || club_3->reputation > club->reputation || ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < person->loyalty * 10 + 210 && person->club->reputation > 0x1482)) {
                            return 0;
                        }
                    }
                }
            }
            if (person->national_job_nation == 0 || person->national_job != 5) {
                non_player = person->non_player;
                if ((non_player != 0 && non_player->current_reputation <= 0x128e || club->reputation >= 2250) && (*(u8 *)&person->international_caps <= 75 || club->reputation >= 3250) && (person->player != 0 || player_regen->is_retiring(person) == 0)) {
                    if (club->reputation < 2500 && person->nation == club->nation && person->non_player->home_reputation < 1500 && person->club == 0 && person->national_job_nation == 0) {
                        return 1;
                    }
                    if (is_human_club(club) != 0 && person->nation == club->nation) {
                        if (person->non_player->current_reputation < 0x1a5e) {
                            return 1;
                        }
                        if (person->club == 0) {
                            return 1;
                        }
                        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > person->loyalty * 10 + 210) {
                            s16 reputation = person->club->reputation;
                            if (reputation < 0x1e46 && reputation + 750 < club->reputation) {
                                return 1;
                            }
                        }
                    }
                    s16 reputation_2 = club->reputation;
                    if (reputation_2 > 0x1e46) {
                        nation_2 = club->nation;
                        if (nation_2 != 0) {
                            number_2 = (float)(nation_2->league_standard * reputation_2) * 0.05;
                            value = (s32)number_2;
                        } else {
                            number_2 = (float)reputation_2 * 0.65;
                            value = (s32)number_2;
                        }
                        if (value > 0x203a) {
                            value = 0x203a - (s32)((float)(value - 0x203a) * -1.1);
                        }
                        club_2 = person->club;
                        if (club_2 != 0) {
                            nation = club_2->nation;
                            if (nation != 0) {
                                number = (float)(nation->league_standard * club_2->reputation) * 0.05;
                            } else {
                                number = (float)club_2->reputation * 0.65;
                            }
                            s16 value_3 = (s32)number;
                            if (value_3 > 0x203a) {
                                value_3 = 0x203a - (s32)((float)(value_3 - 0x203a) * -1.1);
                            }
                            if (value > (s16)(person->loyalty * 25) + value_3 + 250) {
                                return 1;
                            }
                        }
                    }
                    if (((ShortlistManager *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->rate_staff_job_interest(person, club, 0, 5, 0) >= min_interest) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
