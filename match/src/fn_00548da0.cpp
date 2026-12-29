#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00de1f54[];

Person *find_closest_teammate(Person *person, Club *club)
{
    Person *best_person;
    Person *person_2;
    s32 count;
    s32 best_score;
    s32 score;
    Player *player;
    s32 contract;
    Nation *nation;
    s32 value;
    s8 professionalism;
    s8 consistency;
    Preferences *preferences_2;
    double number;
    double *player_stats_2;
    float weighted_stat;
    double number_2;
    float weighted_stat_2;
    Player *player_2;
    s16 current_reputation;
    s32 unused;
    Preferences *preferences_3;
    s32 value_2;
    best_person = 0;
    best_score = -0x2710;
    if (person != 0 && club != 0 && player_stats != 0) {
        value_2 = *(s32 *)person % 6;
        if (person->loyalty >= value_2 + 6 && person->ambition <= -value_2 + 15 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= *(s32 *)person % 28 + 14) {
            count = 0;
            while (count < 50) {
                person_2 = club->squad[count];
                if (person_2 != 0 && person_2->player != 0) {
                    if (*(s32 *)person_2 < person_count && person_2 != person && (*(s32 *)person_2 + *(s32 *)person) % 3 != 0) {
                        preferences_3 = person->preferences;
                        if (preferences_3 == 0 || preferences_3->disliked_staff[0] != person_2 && preferences_3->disliked_staff[1] != person_2 && preferences_3->disliked_staff[2] != person_2) {
                            if (person_2->pressure < 11) {
                                if (get_position_flags(person_2) == get_position_flags(person)) {
                                    goto L64_l;
                                }
                            }
                            contract = contract_manager_2->find_contract_with_club(person_2, club);
                            if (contract != 0) {
                                current_reputation = person_2->player->current_reputation;
                                if (current_reputation > 0x109a && current_reputation > club->reputation - 750 && ((TransferManager *)*(s32 *)g_00de1f54)->get_agreed_future_move(person_2, 0) == 0) {
                                    player_2 = person_2->player;
                                    if (player_2->current_ability > 100) {
                                        weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(player_2, 6, 17, 6.5f);
                                        weighted_stat_2 = ((PlayerStats2 *)player_stats)->get_weighted_stat(person_2->player, 6, 1, 6.5f);
                                        player = person_2->player;
                                        score = player->current_reputation;
                                        if (weighted_stat_2 > 5.0f) {
                                            player_stats_2 = (double *)player_stats;
                                            if (player_stats_2[3] != 0.0) {
                                                number_2 = player_stats_2[2] / player_stats_2[3];
                                            } else {
                                                number_2 = 6.8;
                                            }
                                            if (weighted_stat > number_2 + 0.2) {
                                                score += 500;
                                            } else {
                                                if (player_stats_2[3] != 0.0) {
                                                    number = player_stats_2[2] / player_stats_2[3];
                                                } else {
                                                    number = 6.8;
                                                }
                                                if (weighted_stat > number + 0.1) {
                                                    score += 250;
                                                }
                                            }
                                        }
                                        preferences_2 = person->preferences;
                                        if (preferences_2 != 0 && (preferences_2->favourite_staff[0] == person_2 || preferences_2->favourite_staff[1] == person_2 || preferences_2->favourite_staff[2] == person_2)) {
                                            score += 1250;
                                        }
                                        consistency = player->consistency;
                                        if (consistency == 20) {
                                            score += 75;
                                        } else if (consistency > 15) {
                                            score += 50;
                                        }
                                        professionalism = person_2->professionalism;
                                        if (professionalism > 15) {
                                            score += 250;
                                        } else if (professionalism < 6) {
                                            score -= 100;
                                        }
                                        score += (*(s32 *)person_2 + *(s32 *)person) % 500;
                                        value = (s8)((Bits4_4 *)(contract + 79))->field;
                                        switch (value) {
                                        case 3:
                                            score += 150;
                                            break;
                                        case 2:
                                            score += 300;
                                            break;
                                        case 1:
                                            score += 750;
                                            break;
                                        }
                                        nation = person->nation;
                                        if (nation != club->nation && person_2->nation == nation) {
                                            if ((*(s32 *)(contract + 69) & 0x20020) != 0) {
                                                score += 1750;
                                            } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 350 && *(s8 *)&person->year_of_birth < 24) {
                                                score += 250;
                                            } else {
                                                score += 125;
                                            }
                                        }
                                        if (score > best_score) {
                                            best_person = person_2;
                                            best_score = score;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L64_l:;
                ;
                count++;
            }
            return best_person;
        }
    }
    return 0;
}
