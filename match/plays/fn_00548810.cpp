#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
struct T {

};

u8 is_closest_teammate(Person *person, Club *club, Person *teammate)
{
    Player *player;
    Person *person_2;
    Person **squad;
    Player *player_2;
    Nation *nation;
    Preferences *preferences_2;
    double number;
    double *player_stats_2;
    double number_2;
    Player *player_3;
    Preferences *preferences_3;
    Nation *nation_2;
    Preferences *preferences_4;
    double number_3;
    double *player_stats_3;
    double number_4;
    Player *player_4;
    Preferences *preferences_5;
    if (person != 0 && club != 0 && teammate != 0 && player_stats != 0) {
        s32 value = *(s32 *)person % 6;
        if (person->loyalty >= value + 6 && person->ambition <= -value + 15) {
            s32 value_2 = *(s32 *)person;
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= value_2 % 28 + 14 && teammate->player != 0) {
                s32 value_3 = *(s32 *)teammate;
                if (value_3 < person_count && teammate != person && (value_3 + value_2) % 3 != 0) {
                    preferences_5 = person->preferences;
                    if (preferences_5 == 0 || preferences_5->disliked_staff[0] != teammate && preferences_5->disliked_staff[1] != teammate && preferences_5->disliked_staff[2] != teammate) {
                        s32 contract = contract_manager_2->find_contract_with_club(teammate, club);
                        if (contract != 0) {
                            s16 current_reputation = teammate->player->current_reputation;
                            if (current_reputation > 0x109a && current_reputation > club->reputation - 750 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(teammate, 0) == 0) {
                                player_4 = teammate->player;
                                if (player_4->current_ability > 100) {
                                    float weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(player_4, 6, 17, 6.5);
                                    double weighted_stat_2 = ((PlayerStats2 *)player_stats)->get_weighted_stat(teammate->player, 6, 1, 6.5);
                                    player = teammate->player;
                                    s32 current_reputation_2 = player->current_reputation;
                                    if (weighted_stat_2 > 5.0) {
                                        player_stats_3 = (double *)player_stats;
                                        if (player_stats_3[3] != 0.0) {
                                            number_4 = player_stats_3[2] / player_stats_3[3];
                                        } else {
                                            number_4 = 6.8;
                                        }
                                        if (weighted_stat > number_4 + 0.2) {
                                            current_reputation_2 += 500;
                                        } else {
                                            if (player_stats_3[3] != 0.0) {
                                                number_3 = player_stats_3[2] / player_stats_3[3];
                                            } else {
                                                number_3 = 6.8;
                                            }
                                            if (weighted_stat > number_3 + 0.1) {
                                                current_reputation_2 += 250;
                                            }
                                        }
                                    }
                                    preferences_4 = person->preferences;
                                    if (preferences_4 != 0 && (preferences_4->favourite_staff[0] == teammate || preferences_4->favourite_staff[1] == teammate || preferences_4->favourite_staff[2] == teammate)) {
                                        current_reputation_2 += 1250;
                                    }
                                    s8 consistency = player->consistency;
                                    if (consistency == 20) {
                                        current_reputation_2 += 75;
                                    } else if (consistency > 15) {
                                        current_reputation_2 += 50;
                                    }
                                    s8 professionalism = teammate->professionalism;
                                    if (professionalism > 15) {
                                        current_reputation_2 += 250;
                                    } else if (professionalism < 6) {
                                        current_reputation_2 -= 100;
                                    }
                                    s32 value_4 = current_reputation_2 + (*(s32 *)person + *(s32 *)teammate) % 500;
                                    s32 value_5 = (s8)((Bits4_4 *)(contract + 79))->field;
                                    switch (value_5) {
                                    case 3:
                                        value_4 += 150;
                                        break;
                                    case 2:
                                        value_4 += 300;
                                        break;
                                    case 1:
                                        value_4 += 750;
                                        break;
                                    default:
                                        ;
                                    }
                                    nation_2 = person->nation;
                                    if (nation_2 != club->nation && teammate->nation == nation_2) {
                                        if ((*(s32 *)(contract + 69) & 0x20020) != 0) {
                                            value_4 += 1750;
                                        } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 350 && *(s8 *)&person->year_of_birth < 24) {
                                            value_4 += 250;
                                        } else {
                                            value_4 += 125;
                                        }
                                    }
                                    s32 count = 0;
                                    squad = club->squad;
                                    while (1) {
                                        person_2 = *squad;
                                        if (person_2 != 0 && person_2->player != 0) {
                                            s32 value_6 = *(s32 *)person_2;
                                            if (value_6 < person_count && person_2 != person && (value_6 + *(s32 *)person) % 3 != 0) {
                                                preferences_3 = person->preferences;
                                                if (preferences_3 == 0 || preferences_3->disliked_staff[0] != person_2 && preferences_3->disliked_staff[1] != person_2 && preferences_3->disliked_staff[2] != person_2) {
                                                    s32 contract_2 = contract_manager_2->find_contract_with_club(person_2, club);
                                                    if (contract_2 != 0) {
                                                        s16 current_reputation_3 = person_2->player->current_reputation;
                                                        if (current_reputation_3 > 0x109a && current_reputation_3 > club->reputation - 750 && ((TransferManager *)(T *)g_00de1f54)->get_agreed_future_move(person_2, 0) == 0) {
                                                            player_3 = person_2->player;
                                                            if (player_3->current_ability > 100) {
                                                                float weighted_stat_3 = ((PlayerStats2 *)player_stats)->get_weighted_stat(player_3, 6, 17, 6.5);
                                                                double weighted_stat_4 = ((PlayerStats2 *)player_stats)->get_weighted_stat(person_2->player, 6, 1, 6.5);
                                                                player_2 = person_2->player;
                                                                s32 current_reputation_4 = player_2->current_reputation;
                                                                if (weighted_stat_4 > 5.0) {
                                                                    player_stats_2 = (double *)player_stats;
                                                                    if (player_stats_2[3] != 0.0) {
                                                                        number_2 = player_stats_2[2] / player_stats_2[3];
                                                                    } else {
                                                                        number_2 = 6.8;
                                                                    }
                                                                    if (weighted_stat_3 > number_2 + 0.2) {
                                                                        current_reputation_4 += 500;
                                                                    } else {
                                                                        if (player_stats_2[3] != 0.0) {
                                                                            number = player_stats_2[2] / player_stats_2[3];
                                                                        } else {
                                                                            number = 6.8;
                                                                        }
                                                                        if (weighted_stat_3 > number + 0.1) {
                                                                            current_reputation_4 += 250;
                                                                        }
                                                                    }
                                                                }
                                                                preferences_2 = person->preferences;
                                                                if (preferences_2 != 0 && (preferences_2->favourite_staff[0] == person_2 || preferences_2->favourite_staff[1] == person_2 || preferences_2->favourite_staff[2] == person_2)) {
                                                                    current_reputation_4 += 1250;
                                                                }
                                                                s8 consistency_2 = player_2->consistency;
                                                                if (consistency_2 == 20) {
                                                                    current_reputation_4 += 75;
                                                                } else if (consistency_2 > 15) {
                                                                    current_reputation_4 += 50;
                                                                }
                                                                s8 professionalism_2 = person_2->professionalism;
                                                                if (professionalism_2 > 15) {
                                                                    current_reputation_4 += 250;
                                                                } else if (professionalism_2 < 6) {
                                                                    current_reputation_4 -= 100;
                                                                }
                                                                s32 value_7 = current_reputation_4 + (*(s32 *)person + *(s32 *)person_2) % 500;
                                                                s32 value_8 = (s8)((Bits4_4 *)(contract_2 + 79))->field;
                                                                switch (value_8) {
                                                                case 3:
                                                                    value_7 += 150;
                                                                    break;
                                                                case 2:
                                                                    value_7 += 300;
                                                                    break;
                                                                case 1:
                                                                    value_7 += 750;
                                                                    break;
                                                                }
                                                                nation = person->nation;
                                                                if (nation != club->nation && person_2->nation == nation) {
                                                                    if ((*(s32 *)(contract_2 + 69) & 0x20020) != 0) {
                                                                        value_7 += 1750;
                                                                    } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 350 && *(s8 *)&person->year_of_birth < 24) {
                                                                        value_7 += 250;
                                                                    } else {
                                                                        value_7 += 125;
                                                                    }
                                                                }
                                                                if (value_7 > value_4) {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        count++;
                                        squad++;
                                        if (count >= 50) {
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
