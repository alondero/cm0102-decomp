// date.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005482f0 plays
u8 format_position_name(s32 position_flags, char *out_text, s8 is_capitalised)
{
    s8 gender;
    s32 language;
    s32 masked_position_bit;
    if (out_text == 0) {
        return 0;
    }
    language = get_current_language();
    if ((s8)(position_flags & 1) == 1) {
        if (is_capitalised == 0) {
            format_text(out_text, position_name_text_1, empty_text);
        } else {
            format_text(out_text, position_name_text_2, empty_text);
        }
        if (language == 2) {
            return 2;
        }
        if (language == 5) {
            return 1;
        }
    } else {
        if ((position_flags & 608) != 608 && (position_flags & 352) != 352 && (position_flags & 1120) != 1120) {
            if ((s8)(position_flags & 64) == 64 && (position_flags & 1792) == 1792) {
                if (is_capitalised == 0) {
                    format_text(out_text, position_name_text_3, empty_text);
                } else {
                    format_text(out_text, position_name_text_4, empty_text);
                }
                if (language == 2) {
                    return 5;
                }
            } else {
                if ((s8)(position_flags & 136) != -120 && (position_flags & 2056) != 2056) {
                    if ((s8)(position_flags & 144) != -112 && (s8)(position_flags & 160) != -96) {
                        if ((position_flags & 2064) != 2064 && (position_flags & 2080) != 2080) {
                            masked_position_bit = position_flags & 512;
                            if ((masked_position_bit == 512 || (position_flags & 256) == 256 || (position_flags & 1024) == 1024) && ((s8)(position_flags & 16) == 16 || (s8)(position_flags & 8) == 8)) {
                                if (is_capitalised == 0) {
                                    format_text(out_text, position_name_text_5, empty_text);
                                } else {
                                    format_text(out_text, position_name_text_6, empty_text);
                                }
                            } else if ((masked_position_bit == 512 || (position_flags & 256) == 256 || (position_flags & 1024) == 1024) && (s8)(position_flags & 32) == 32) {
                                if (is_capitalised == 0) {
                                    format_text(out_text, position_name_text_7, empty_text);
                                } else {
                                    format_text(out_text, position_name_text_8, empty_text);
                                }
                            } else if ((position_flags & 516) != 516 && (position_flags & 260) != 260 && (position_flags & 1028) != 1028) {
                                if ((s8)(position_flags & 132) == -124) {
                                    if (is_capitalised == 0) {
                                        format_text(out_text, position_name_text_9, empty_text);
                                    } else {
                                        format_text(out_text, position_name_text_10, empty_text);
                                    }
                                } else if ((position_flags & 2052) == 2052) {
                                    if (is_capitalised == 0) {
                                        format_text(out_text, position_name_text_11, empty_text);
                                    } else {
                                        format_text(out_text, position_name_text_12, empty_text);
                                    }
                                } else {
                                    if ((s8)(position_flags & 2) == 2) {
                                        if (is_capitalised == 0) {
                                            format_text(out_text, position_name_text_13, empty_text);
                                        } else {
                                            format_text(out_text, position_name_text_14, empty_text);
                                        }
                                        if (language == 2) {
                                            return 2;
                                        }
                                        if (language == 5) {
                                            return 1;
                                        }
                                        gender = 0;
                                        if (language == 4) {
                                            return 1;
                                        }
                                        return gender;
                                    }
                                    if (position_flags == 0) {
                                        if (is_capitalised == 0) {
                                            format_text(out_text, position_name_text_15, empty_text);
                                            return 0;
                                        }
                                        format_text(out_text, position_name_text_16, empty_text);
                                        return 0;
                                    }
                                    if (is_capitalised == 0) {
                                        format_text(out_text, position_name_text_17, empty_text);
                                    } else {
                                        format_text(out_text, position_name_text_18, empty_text);
                                    }
                                    if (language == 2) {
                                        return 2;
                                    }
                                    if (language == 5) {
                                        return 1;
                                    }
                                    gender = 0;
                                    if (language == 4) {
                                        return 1;
                                    }
                                    return gender;
                                }
                            } else if (is_capitalised == 0) {
                                format_text(out_text, position_name_text_19, empty_text);
                            } else {
                                format_text(out_text, position_name_text_20, empty_text);
                            }
                            if (language == 2) {
                                return 2;
                            }
                        } else {
                            if (is_capitalised == 0) {
                                format_text(out_text, position_name_text_21, empty_text);
                            } else {
                                format_text(out_text, position_name_text_22, empty_text);
                            }
                            if (language == 2) {
                                return 5;
                            }
                            if (language == 5) {
                                return 1;
                            }
                            gender = 0;
                            if (language == 4) {
                                return 4;
                            }
                            return gender;
                        }
                    } else {
                        if (is_capitalised == 0) {
                            format_text(out_text, position_name_text_23, empty_text);
                        } else {
                            format_text(out_text, position_name_text_24, empty_text);
                        }
                        if (language == 2) {
                            return 5;
                        }
                        if (language == 5) {
                            return 1;
                        }
                        gender = 0;
                        if (language == 4) {
                            return 4;
                        }
                        return gender;
                    }
                } else {
                    if (is_capitalised == 0) {
                        format_text(out_text, position_name_text_25, empty_text);
                    } else {
                        format_text(out_text, position_name_text_26, empty_text);
                    }
                    if (language == 2) {
                        return 5;
                    }
                }
                if (language == 5) {
                    return 1;
                }
                gender = 0;
                if (language == 4) {
                    return 1;
                }
                return gender;
            }
            if (language == 5) {
                return 1;
            }
            gender = 0;
            if (language == 4) {
                return 4;
            }
            return gender;
        }
        if (is_capitalised == 0) {
            format_text(out_text, position_name_text_27, empty_text);
        } else {
            format_text(out_text, position_name_text_28, empty_text);
        }
        if (language == 2) {
            return 5;
        }
        if (language == 5) {
            return 1;
        }
        gender = 0;
        if (language == 4) {
            return 4;
        }
        return gender;
    }
    gender = 0;
    if (language == 4) {
        return 1;
    }
    return gender;
}

// fn_005487b0 exact
s8 is_foreign_nation_club(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 result = nation->id != ARGENTINA;
            return result;
        }
    }
    return 0;
}

// fn_005487d0 exact
s8 is_outside_three_nations(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s32 nation_id = nation->id;
            if (nation_id != ARGENTINA && nation_id != FRANCE && nation_id != CROATIA) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_00548810 plays
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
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
        s32 person_mod = person->id % 6;
        if (person->loyalty >= person_mod + 6 && person->ambition <= -person_mod + 15) {
            s32 person_id = person->id;
            if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= person_id % 28 + 14 && teammate->player != 0) {
                s32 teammate_id = teammate->id;
                if (teammate_id < person_count && teammate != person && (teammate_id + person_id) % 3 != 0) {
                    preferences_5 = person->preferences;
                    if (preferences_5 == 0 || preferences_5->disliked_staff[0] != teammate && preferences_5->disliked_staff[1] != teammate && preferences_5->disliked_staff[2] != teammate) {
                        StaffContracts *contract = (StaffContracts *)contract_manager_2->find_contract_with_club(teammate, club);
                        if (contract != 0) {
                            s16 current_reputation = teammate->player->current_reputation;
                            if (current_reputation > 0x109a && current_reputation > club->reputation - 750 && all_transfers->get_agreed_future_move(teammate, 0) == 0) {
                                player_4 = teammate->player;
                                if (player_4->current_ability > 100) {
                                    float weighted_stat = player_stats->get_weighted_stat(player_4, 6, 17, 6.5);
                                    double weighted_stat_2 = player_stats->get_weighted_stat(teammate->player, 6, 1, 6.5);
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
                                    s32 pair_reputation = current_reputation_2 + (person->id + teammate->id) % 500;
                                    s32 squad_status_2 = (s8)((Bits4_4 *)&contract->squad_status)->field;
                                    switch (squad_status_2) {
                                    case 3:
                                        pair_reputation += 150;
                                        break;
                                    case 2:
                                        pair_reputation += 300;
                                        break;
                                    case 1:
                                        pair_reputation += 750;
                                        break;
                                    default:
                                        ;
                                    }
                                    nation_2 = person->nation;
                                    if (nation_2 != club->nation && teammate->nation == nation_2) {
                                        if ((contract->complaint_flags & 0x20020) != 0) {
                                            pair_reputation += 1750;
                                        } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 350 && *(s8 *)&person->age < 24) {
                                            pair_reputation += 250;
                                        } else {
                                            pair_reputation += 125;
                                        }
                                    }
                                    s32 count = 0;
                                    squad = club->squad;
                                    while (1) {
                                        person_2 = *squad;
                                        if (person_2 != 0 && person_2->player != 0) {
                                            s32 candidate_id = person_2->id;
                                            if (candidate_id < person_count && person_2 != person && (candidate_id + person->id) % 3 != 0) {
                                                preferences_3 = person->preferences;
                                                if (preferences_3 == 0 || preferences_3->disliked_staff[0] != person_2 && preferences_3->disliked_staff[1] != person_2 && preferences_3->disliked_staff[2] != person_2) {
                                                    StaffContracts *contract_2 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_2, club);
                                                    if (contract_2 != 0) {
                                                        s16 current_reputation_3 = person_2->player->current_reputation;
                                                        if (current_reputation_3 > 0x109a && current_reputation_3 > club->reputation - 750 && all_transfers->get_agreed_future_move(person_2, 0) == 0) {
                                                            player_3 = person_2->player;
                                                            if (player_3->current_ability > 100) {
                                                                float weighted_stat_3 = player_stats->get_weighted_stat(player_3, 6, 17, 6.5);
                                                                double weighted_stat_4 = player_stats->get_weighted_stat(person_2->player, 6, 1, 6.5);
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
                                                                s32 candidate_reputation = current_reputation_4 + (person->id + person_2->id) % 500;
                                                                s32 candidate_status = (s8)((Bits4_4 *)&contract_2->squad_status)->field;
                                                                switch (candidate_status) {
                                                                case 3:
                                                                    candidate_reputation += 150;
                                                                    break;
                                                                case 2:
                                                                    candidate_reputation += 300;
                                                                    break;
                                                                case 1:
                                                                    candidate_reputation += 750;
                                                                    break;
                                                                }
                                                                nation = person->nation;
                                                                if (nation != club->nation && person_2->nation == nation) {
                                                                    if ((contract_2->complaint_flags & 0x20020) != 0) {
                                                                        candidate_reputation += 1750;
                                                                    } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 350 && *(s8 *)&person->age < 24) {
                                                                        candidate_reputation += 250;
                                                                    } else {
                                                                        candidate_reputation += 125;
                                                                    }
                                                                }
                                                                if (candidate_reputation > pair_reputation) {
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

// fn_00548da0 exact
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

Person *find_closest_teammate(Person *person, Club *club)
{
    Person *best_person;
    Person *person_2;
    Player *player;
    StaffContracts *contract;
    Nation *nation;
    Preferences *preferences_2;
    double number;
    double *player_stats_2;
    double stat_threshold;
    Player *player_2;
    Preferences *preferences_3;
    best_person = 0;
    s32 best_score = -0x2710;
    if (person != 0 && club != 0 && player_stats != 0) {
        s32 loyalty_band = person->id % 6;
        if (person->loyalty >= loyalty_band + 6 && person->ambition <= -loyalty_band + 15 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) >= person->id % 28 + 14) {
            for (s32 count = 0; count < 50; count++) {
                person_2 = club->squad[count];
                if (person_2 != 0 && person_2->player != 0) {
                    if (person_2->id < person_count && person_2 != person && (person_2->id + person->id) % 3 != 0) {
                        preferences_3 = person->preferences;
                        if (preferences_3 == 0 || preferences_3->disliked_staff[0] != person_2 && preferences_3->disliked_staff[1] != person_2 && preferences_3->disliked_staff[2] != person_2) {
                            if (person_2->pressure < 11) {
                                if (get_position_flags(person_2) == get_position_flags(person)) {
                                    continue;
                                }
                            }
                            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person_2, club);
                            if (contract != 0) {
                                s16 current_reputation = person_2->player->current_reputation;
                                if (current_reputation > 0x109a && current_reputation > club->reputation - 750 && all_transfers->get_agreed_future_move(person_2, 0) == 0) {
                                    player_2 = person_2->player;
                                    if (player_2->current_ability > 100) {
                                        float weighted_stat = player_stats->get_weighted_stat(player_2, 6, 17, 6.5f);
                                        float weighted_stat_2 = player_stats->get_weighted_stat(person_2->player, 6, 1, 6.5f);
                                        player = person_2->player;
                                        s32 score = player->current_reputation;
                                        if (weighted_stat_2 > 5.0f) {
                                            player_stats_2 = (double *)player_stats;
                                            if (player_stats_2[3] != 0.0) {
                                                stat_threshold = player_stats_2[2] / player_stats_2[3];
                                            } else {
                                                stat_threshold = 6.8;
                                            }
                                            if (weighted_stat > stat_threshold + 0.2) {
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
                                        s8 consistency = player->consistency;
                                        if (consistency == 20) {
                                            score += 75;
                                        } else if (consistency > 15) {
                                            score += 50;
                                        }
                                        s8 professionalism = person_2->professionalism;
                                        if (professionalism > 15) {
                                            score += 250;
                                        } else if (professionalism < 6) {
                                            score -= 100;
                                        }
                                        score += (person_2->id + person->id) % 500;
                                        s32 squad_status_2 = (s8)((Bits4_4 *)&contract->squad_status)->field;
                                        switch (squad_status_2) {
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
                                            if ((contract->complaint_flags & 0x20020) != 0) {
                                                score += 1750;
                                            } else if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) < 350 && *(s8 *)&person->age < 24) {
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
            }
            return best_person;
        }
    }
    return 0;
}

// fn_00549100 exact
u8 has_enough_defenders(Club *club)
{
    Person *person;
    Person **squad;
    char *club_record;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    if (club->division != 0 && ((s32 *)competition_objects)[club->division->id] != 0 && *(s32 *)(((s32 *)competition_objects)[club->division->id] + 8) != 0) {
        club_record = ((CompStats *)*(s32 *)(((s32 *)competition_objects)[club->division->id] + 8))->find_club_record(club);
        if (club_record != 0 && *(u8 *)(club_record + 4) != 0 && (double)(*(u8 *)(club_record + 106) / *(u8 *)(club_record + 4)) > 1.35) {
            return 0;
        }
    }
    s16 min_ability = club->reputation / 65 + 40;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 145) {
            min_ability = 145;
        }
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && person->player->defender == 20 && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability) {
            count++;
        }
        squad++;
    }
    s8 result = count > 2;
    return result;
}

// fn_00549200 exact
u8 has_enough_midfielders(Club *club)
{
    Person *person;
    Person **squad;
    Player *player;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 65 + 40;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 145) {
            min_ability = 145;
        }
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0) {
            player = person->player;
            if (player != 0 && (player->attacking_midfielder == 20 || player->defensive_midfielder == 20 || player->midfielder == 20) && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability) {
                count++;
            }
        }
        squad++;
    }
    s8 result = count > 2;
    return result;
}

// fn_005492c0 exact
u8 has_enough_attackers(Club *club)
{
    Person *person;
    Person **squad;
    char *club_record;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    if (club->division != 0 && ((s32 *)competition_objects)[club->division->id] != 0 && *(s32 *)(((s32 *)competition_objects)[club->division->id] + 8) != 0) {
        club_record = ((CompStats *)*(s32 *)(((s32 *)competition_objects)[club->division->id] + 8))->find_club_record(club);
        if (club_record != 0 && *(u8 *)(club_record + 4) != 0 && (double)(*(u8 *)(club_record + 105) / *(u8 *)(club_record + 4)) < 1.5) {
            return 0;
        }
    }
    s16 min_ability = club->reputation / 65 + 40;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 150) {
            min_ability = 150;
        }
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && person->player->attacker == 20 && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability) {
            count++;
        }
        squad++;
    }
    s8 result = count > 1;
    return result;
}

// fn_005493c0 exact
u8 has_hard_working_squad(Club *club)
{
    Player *player;
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 65 + 40;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 140) {
            min_ability = 140;
        }
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && injury_manager->get_injury_state(person) != 2 && person->id < person_count) {
            player = person->player;
            if (player->current_ability > min_ability && player->work_rate > 14) {
                count++;
            }
        }
        squad++;
    }
    s8 result = count > 4;
    return result;
}

// fn_00549470 exact
u8 has_fit_goalkeeper(Club *club)
{
    Person *person;
    Person **squad;
    Player *player;
    if (club != 0) {
        s32 count = 0;
        squad = club->squad;
        while (count < 50) {
            person = *squad;
            if (person != 0) {
                player = person->player;
                if (player != 0 && player->goalkeeper == 20 && injury_manager->get_injury_state(person) != 2 && person->id < person_count) {
                    return 1;
                }
            }
            count++;
            squad++;
        }
    }
    return 0;
}

// fn_005494d0 exact
u8 lacks_aerial_attackers(Club *club)
{
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 75 + 25;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 135) {
            min_ability = 135;
        }
    }
    s16 min_jumping = club->reputation / 500 + 5;
    if (min_jumping > 13) {
        min_jumping = 13;
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && person->player->attacker == 20 && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability && person->player->jumping > min_jumping) {
            count++;
        }
        squad++;
    }
    s8 result = count <= 1;
    return result;
}

// fn_005495b0 exact
u8 lacks_aerial_defenders(Club *club)
{
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 75 + 25;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 135) {
            min_ability = 135;
        }
    }
    s16 min_jumping = club->reputation / 500 + 5;
    if (min_jumping > 13) {
        min_jumping = 13;
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && person->player->defender == 20 && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability && person->player->jumping > min_jumping) {
            count++;
        }
        squad++;
    }
    s8 result = count <= 1;
    return result;
}

// fn_00549690 exact
u8 lacks_fast_defenders(Club *club)
{
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 75 + 25;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 135) {
            min_ability = 135;
        }
    }
    s16 min_pace = club->reputation / 500 + 5;
    if (min_pace > 10) {
        min_pace = 10;
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && person->player->defender == 20 && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability && person->player->pace > min_pace) {
            count++;
        }
        squad++;
    }
    s8 result = count <= 1;
    return result;
}

// fn_00549770 exact
u8 has_fast_attacker(Club *club)
{
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 75 + 25;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 135) {
            min_ability = 135;
        }
    }
    s16 min_pace = club->reputation / 500 + 5;
    if (min_pace > 17) {
        min_pace = 17;
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && person->player->attacker == 20 && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability && person->player->pace > min_pace) {
            count++;
        }
        squad++;
    }
    s8 result = count > 0;
    return result;
}

// fn_00549850 exact
u8 has_ball_winning_midfield(Club *club)
{
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 75 + 25;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 135) {
            min_ability = 135;
        }
    }
    s16 min_rating = club->reputation / 500 + 5;
    if (min_rating > 14) {
        min_rating = 14;
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && (person->player->attacking_midfielder == 20 || person->player->defensive_midfielder == 20 || person->player->midfielder == 20) && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability && person->player->work_rate > min_rating && person->player->tackling > min_rating) {
            count++;
        }
        squad++;
    }
    s8 result = count > 1;
    return result;
}

// fn_00549940 exact
u8 has_creative_midfield(Club *club)
{
    Person *person;
    Person **squad;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    s16 min_ability = club->reputation / 75 + 25;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 135) {
            min_ability = 135;
        }
    }
    s16 min_rating = club->reputation / 500 + 5;
    if (min_rating > 14) {
        min_rating = 14;
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && (person->player->attacking_midfielder == 20 || person->player->defensive_midfielder == 20 || person->player->midfielder == 20) && injury_manager->get_injury_state(person) != 2 && person->id < person_count && person->player->current_ability > min_ability && person->player->vision > min_rating && person->player->passing > min_rating) {
            count++;
        }
        squad++;
    }
    s8 result = count > 1;
    return result;
}

// fn_00549a30 exact
#pragma pack(push, 1)
struct Info { u8 pad[5]; s16 value; };
struct OwnPerson { s32 id; u8 pad[0x61 - 4]; Info *info; };
struct OwnClub {
    s32 id;
    u8 pad0[0x57 - 4];
    s32 nation;
    u8 pad1[0x80 - 0x5b];
    s16 rep;
    u8 pad2[0xd7 - 0x82];
    OwnPerson *people[50];
};
struct Status { u8 pad[4]; s8 state; u8 rest; };
#pragma pack(pop)
namespace here {
    void sort_array(void *, s32, s32, void *) throw();  // fn_00945333
}

u8 get_squad_strength_level(OwnClub *club, OwnClub *opponent)
{
    OwnPerson *list[50];
    s32 n = 0;
    s32 total = 0;
    s32 count = 0;
    s8 level;
    if (club == 0) return 3;
    for (s32 i = 0; i < 50; i++) {
        if (club->people[i] != 0 && club->people[i]->info != 0 && club->people[i]->id < person_count) {
            list[n] = club->people[i];
            n++;
        }
    }
    here::sort_array(list, n, 4, compare_players_for_strength);
    for (s32 j = 0; j < 16; j++) {
        if (j >= n - 1) break;
        total += list[j]->info->value;
        count++;
    }
    if (count == 0) {
        if (club->rep > 7250) level = 6;
        else if (club->rep > 5750) level = 5;
        else if (club->rep > 4750) level = 4;
        else if (club->rep > 3250) level = 3;
        else if (club->rep > 2250) level = 2;
        else level = 1;
    } else {
        s32 average = total / count;
        if (average > 155) level = 6;
        else if (average > 135) level = 5;
        else if (average > 110) level = 4;
        else if (average > 85) level = 3;
        else if (average > 60) level = 2;
        else level = average > 40;
    }
    if (opponent != 0) {
        if (opponent->rep > 7250) {
            if (club->rep < 4250 && level > 2) level -= 2;
            if (club->rep < 7250 && level > 0) level--;
        } else {
            if (opponent->rep < 4250 && level < 5) level++;
        }
        if (opponent->nation == club->nation) {
            if ((s16)(opponent->rep - club->rep) > 1250 && level > 0 && ((Status *)club_season_states)[opponent->id].state >= 0 && ((Status *)club_season_states)[club->id].state <= 0) {
                level--;
            } else if ((s16)(opponent->rep - club->rep) < 1250 && level < 5 && ((Status *)club_season_states)[club->id].state >= 0 && ((Status *)club_season_states)[opponent->id].state <= 0) {
                level++;
            }
        }
    }
    if (level < 0) return 0;
    if (level > 6) return 6;
    return level;
}

// fn_00549c30 exact
s32 compare_players_for_strength(s32 left, s32 right)
{
    s32 left_player = *(s32 *)left;
    s32 right_player = *(s32 *)right;
    if (left_player != 0) {
        s32 left_contract = *(s32 *)(left_player + 97);
        if (left_contract != 0) {
            if (right_player != 0) {
                s32 right_contract = *(s32 *)(right_player + 97);
                if (right_contract != 0) {
                    s16 right_strength = *(s16 *)(right_contract + 5);
                    s16 left_strength = *(s16 *)(left_contract + 5);
                    if (right_strength == left_strength) {
                        return *(s16 *)(right_contract + 11) - *(s16 *)(left_contract + 11);
                    }
                    return right_strength - left_strength;
                }
            }
            return -1;
        }
    }
    return 1;
}

// fn_00549c90 exact
void clear_person_links(Person *person)
{
    if (person != 0 && person->id < person_count) {
        s32 count = 0;
        do {
            *(s32 *)(person->id * 79 + count * 20 + (s32)person_contract_index + 39) = -1;
            *(s32 *)(person->id * 79 + count++ * 20 + (s32)person_contract_index + 55) = -1;
        } while (count < 2);
    }
}

// fn_00549cf0 exact
void add_person_link(Person *person, Person *other, u32 val)
{
    char *base;
    if (person == 0u) {
        return;
    }
    u32 idx1 = person->id;
    u32 count = person_count;
    if ((s32)idx1 >= (s32)count) {
        return;
    }
    if (other == 0u) {
        return;
    }
    u32 idx2 = other->id;
    if ((s32)idx2 >= (s32)count) {
        return;
    }
    if (((PersonContractIndex *)person_contract_index)[idx1].first_linked_person_id == 0xffffffffu) {
        ((PersonContractIndex *)person_contract_index)[idx1].first_linked_person_id = idx2;
        idx1 = person->id;
        base = person_contract_index;
        ((PersonContractIndex *)base)[idx1].first_link_reason = val;
        return;
    }
    ((PersonContractIndex *)person_contract_index)[idx1].second_linked_person_id = idx2;
    idx1 = person->id;
    base = person_contract_index;
    ((PersonContractIndex *)base)[idx1].second_link_reason = val;
}

// fn_00549d60 exact
void remove_person_link(Person *person, s32 reason)
{
    if (person != 0 && person->id < person_count) {
        if (((PersonContractIndex *)person_contract_index)[person->id].first_link_reason == reason) {
            ((PersonContractIndex *)person_contract_index)[person->id].first_linked_person_id = -1;
            ((PersonContractIndex *)person_contract_index)[person->id].first_link_reason = -1;
            return;
        }
        if (((PersonContractIndex *)person_contract_index)[person->id].second_link_reason == reason) {
            ((PersonContractIndex *)person_contract_index)[person->id].second_linked_person_id = -1;
            ((PersonContractIndex *)person_contract_index)[person->id].second_link_reason = -1;
        }
    }
}

// fn_00549dd0 plays
Person *get_linked_person(Person *person, s32 reason)
{
    CompStats *links;
    if (person != 0) {
        s32 person_id = person->id;
        if (person_id < person_count) {
            links = (CompStats *)&((PersonContractIndex *)person_contract_index)[person_id];
            if (links->record_count == reason) {
                s32 linked_club_id = links->most_titles_club_id;
                if (linked_club_id != -1) {
                    return &persons[linked_club_id];
                }
            }
            if (links->all_time_high_attendance == reason) {
                if (links->most_titles_club_id != -1) {
                    return &persons[links->field_3b];
                }
            }
            return 0;
        }
    }
    return 0;
}

// fn_00549e50 exact
s8 is_in_six_nation_group(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s32 nation_id = nation->id;
            if (nation_id == ENGLAND || nation_id == FRANCE || nation_id == GERMANY || nation_id == ITALY || nation_id == SPAIN || nation_id == HOLLAND) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_00549ea0 exact
s8 is_one_of_six_nations(Nation *nation)
{
    if (nation != 0) {
        s32 nation_id = nation->id;
        if (nation_id == ENGLAND || nation_id == FRANCE || nation_id == GERMANY || nation_id == ITALY || nation_id == SPAIN || nation_id == HOLLAND) {
            return 1;
        }
    }
    return 0;
}

// fn_00549ef0 exact
struct T {
    T * init_year_day(s16, u16);  // fn_00549ef0
};

T *T::init_year_day(s16 day_number, u16 year_number)
{
    Date *self = (Date *)this;
    self->day = day_number;
    self->year = year_number;
    self->leap = year_number % 2 != 1 && year_number % 4 == 0 && (year_number % 100 != 0 || year_number % 400 == 0);
    return this;
}

// fn_00549f70 exact
Date *Date::set_date(s16 day, s8 month, u16 year, s32 leap)
{
    Date *self = this;
    if (day < 1 || day > 31) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(date_source_file, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 52);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        day = 1;
    }
    if (month < 0 || month > 11) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(date_source_file, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 59);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        month = 0;
    }
    self->year = year;
    if (year % 2 != 1 && year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) {
        self->leap = 1;
        self->day = ((s16 *)leap_month_starts)[month] + day;
    } else {
        self->leap = 0;
        self->day = ((s16 *)month_start_days)[month] + day;
    }
    if ((s16)leap != -1) {
        self->move_to_weekday(leap, self);
    }
    return self;
}

// fn_0054a110 exact
Date *Date::init_default_date_2()
{
    Date *self = this;
    self->day = 40;
    self->year = 1972;
    self->leap = 1;
    return self;
}

// fn_0054a130 exact
s32 Date::set_day_month_year(s16 day_of_month_2, s8 month_index_2, u16 year_number, s32 weekday_wanted)
{
    Date *self = this;
    if (day_of_month_2 < 1 || day_of_month_2 > 31) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(date_source_file, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 114);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        day_of_month_2 = 1;
    }
    if (month_index_2 < 0 || month_index_2 > 11) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(date_source_file, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 121);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        month_index_2 = 0;
    }
    self->year = year_number;
    if (year_number % 2 != 1 && year_number % 4 == 0 && (year_number % 100 != 0 || year_number % 400 == 0)) {
        self->leap = 1;
        self->day = ((s16 *)leap_month_starts)[month_index_2] + day_of_month_2;
    } else {
        self->leap = 0;
        self->day = ((s16 *)month_start_days)[month_index_2] + day_of_month_2;
    }
    if ((s16)weekday_wanted != -1) {
        s32 result = self->move_to_weekday(weekday_wanted, self);
        return result;
    }
    return weekday_wanted;
}

// fn_0054a2d0 exact
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};

s32 Date::move_to_weekday(s32 weekday_wanted, Date *result_date)
{
    s32 count;
    { s32 y = (u16)this->year - 1600; count = y / 400 + y * 365 - y / 100 + y / 4 + (*this).day; }
    if (this->leap != 0) {
        count--;
    }
    s32 count_2 = count % 7;
    if ((s16)count_2 > 0) {
        count_2--;
    } else {
        if ((s16)count_2 == 0) {
            count_2 = 6;
        }
    }
    ((ClubRecords2 *)result_date)->copy_date(this);
    if ((s16)count_2 != (s16)weekday_wanted) {
        s32 day_difference = count_2 - weekday_wanted;
        if ((s16)day_difference < 0) {
            if ((s16)day_difference < -3) {
                day_difference += 7;
            }
            ;
            ;
            weekday_wanted = (u32)&((ClubRecords2 *)result_date)->copy_date(&((T *)result_date)->subtract_days_from_date(day_difference));
        } else {
            if ((s16)day_difference > 3) {
                day_difference -= 7;
            }
            ;
            ;
            weekday_wanted = (u32)&((ClubRecords2 *)result_date)->copy_date(&((T *)result_date)->subtract_days_from_date(day_difference));
        }
    }
    return weekday_wanted;
}

// fn_0054a3f0 exact
s32 Date::weekday()
{
    s32 day_total;
    { s32 y = (u16)this->year - 1600; day_total = y / 400 + y * 365 - y / 100 + y / 4 + (*this).day; }
    if (this->leap != 0) {
        day_total--;
    }
    s32 weekday_index = day_total % 7;
    if ((s16)weekday_index > 0) {
        return weekday_index - 1;
    }
    if ((s16)weekday_index == 0) {
        return 6;
    }
    return weekday_index;
}

// fn_0054a470 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 numeric_date_text_with_time[];  // g_009b84a0
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 numeric_date_text_plain[];  // g_009b8560
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 numeric_date_buffer[];  // g_00ae24ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 format_numeric_date(s32, s16, u8);  // fn_0054a470
};

s32 T::format_numeric_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 248);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 9) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 255);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        format_text(out_text, (u32)numeric_date_text_plain, date, month + 1, year);
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)numeric_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)numeric_date_buffer, (u32)date_format_3, (u32)empty_text);
            break;
        case 1:
            format_text((u32)numeric_date_buffer, (u32)date_format_2, (u32)empty_text);
            break;
        case 0:
            format_text((u32)numeric_date_buffer, (u32)date_format, (u32)empty_text);
            break;
        }
        format_text(out_text, (u32)numeric_date_text_with_time, date, month + 1, year, (u32)numeric_date_buffer);
    }
    return 1;
}

// fn_0054a650 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 short_numeric_date_text_with_time[];  // g_009b85ac
extern "C" u8 year_first_date_format_with_time[];  // g_009b8610
extern "C" u8 short_numeric_date_text_plain[];  // g_009b8624
extern "C" u8 year_first_date_format[];  // g_009b866c
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 numeric_date_buffer[];  // g_00ae24ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 get_current_language();  // fn_0066f4d0
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 format_short_numeric_date(s32, s16, u8);  // fn_0054a650
};

s32 T::format_short_numeric_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 306);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 9) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 313);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        if (get_current_language() == 10) {
            print_to_text(out_text, (u32)year_first_date_format, year % 100, month + 1, date);
        } else {
            format_text(out_text, (u32)short_numeric_date_text_plain, date, month + 1, year % 100);
        }
    } else if (get_current_language() == 10) {
        switch (time_of_day) {
        default:
            strcpy((s8 *)numeric_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)numeric_date_buffer, (u32)date_format_3, (u32)empty_text);
            break;
        case 1:
            format_text((u32)numeric_date_buffer, (u32)date_format_2, (u32)empty_text);
            break;
        case 0:
            format_text((u32)numeric_date_buffer, (u32)date_format, (u32)empty_text);
            break;
        }
        print_to_text(out_text, (u32)year_first_date_format_with_time, year % 100, month + 1, date, (u32)numeric_date_buffer);
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)numeric_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)numeric_date_buffer, (u32)date_format_3, (u32)empty_text);
            break;
        case 1:
            format_text((u32)numeric_date_buffer, (u32)date_format_2, (u32)empty_text);
            break;
        case 0:
            format_text((u32)numeric_date_buffer, (u32)date_format, (u32)empty_text);
            break;
        }
        format_text(out_text, (u32)short_numeric_date_text_with_time, date, month + 1, year % 100, (u32)numeric_date_buffer);
    }
    return 1;
}

// fn_0054a950 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 weekday_numeric_date_time_format[];  // g_009b867c
extern "C" u8 weekday_numeric_date_format[];  // g_009b86f8
extern "C" u8 weekday_name_text[];  // g_009b875c
extern "C" u8 weekday_name_text_2[];  // g_009b8768
extern "C" u8 weekday_name_text_3[];  // g_009b8770
extern "C" u8 weekday_name_text_4[];  // g_009b877c
extern "C" u8 weekday_name_text_5[];  // g_009b8788
extern "C" u8 weekday_name_text_6[];  // g_009b8790
extern "C" u8 weekday_name_text_7[];  // g_009b8798
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 date_text[];  // g_00ae2434
extern "C" u8 numeric_date_buffer[];  // g_00ae24ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 weekday() {
        s32 y = year - 1600;
        s32 n = y / 400 + (y * 365) - y / 100 + y / 4 + day;
        if (leap) n--;
        s16 w = n % 7;
        if ((s16)w > 0) w--;
        else if ((s16)w == 0) w = 6;
        return w;
    }
    u32 format_weekday_numeric_date(s32, s16, u8);  // fn_0054a950
};

u32 T::format_weekday_numeric_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 385);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 18) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 392);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        switch (weekday()) {
        case 6:
            format_text((u32)date_text, (u32)weekday_name_text_7);
            break;
        case 0:
            format_text((u32)date_text, (u32)weekday_name_text_6);
            break;
        case 1:
            format_text((u32)date_text, (u32)weekday_name_text_5);
            break;
        case 2:
            format_text((u32)date_text, (u32)weekday_name_text_4);
            break;
        case 3:
            format_text((u32)date_text, (u32)weekday_name_text_3);
            break;
        case 4:
            format_text((u32)date_text, (u32)weekday_name_text_2);
            break;
        case 5:
            format_text((u32)date_text, (u32)weekday_name_text);
            break;
        default:
            strcpy((s8 *)date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)weekday_numeric_date_format, 100, (u32)date_text, date, month + 1, year % 100);
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)numeric_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)numeric_date_buffer, (u32)date_format_3, (u32)empty_text);
            break;
        case 1:
            format_text((u32)numeric_date_buffer, (u32)date_format_2, (u32)empty_text);
            break;
        case 0:
            format_text((u32)numeric_date_buffer, (u32)date_format, (u32)empty_text);
            break;
        }
        switch (weekday()) {
        case 6:
            format_text((u32)date_text, (u32)weekday_name_text_7);
            break;
        case 0:
            format_text((u32)date_text, (u32)weekday_name_text_6);
            break;
        case 1:
            format_text((u32)date_text, (u32)weekday_name_text_5);
            break;
        case 2:
            format_text((u32)date_text, (u32)weekday_name_text_4);
            break;
        case 3:
            format_text((u32)date_text, (u32)weekday_name_text_3);
            break;
        case 4:
            format_text((u32)date_text, (u32)weekday_name_text_2);
            break;
        case 5:
            format_text((u32)date_text, (u32)weekday_name_text);
            break;
        default:
            strcpy((s8 *)date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)weekday_numeric_date_time_format, 100, (u32)date_text, date, month + 1, year % 100, (u32)numeric_date_buffer);
    }
    return 1;
}

// fn_0054ae10 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 weekday_numeric_date_time_format[];  // g_009b867c
extern "C" u8 weekday_numeric_date_format[];  // g_009b86f8
extern "C" u8 weekday_short_text_saturday[];  // g_009b887c
extern "C" u8 weekday_short_text_friday[];  // g_009b8880
extern "C" u8 weekday_short_text_thursday[];  // g_009b8884
extern "C" u8 weekday_short_text_wednesday[];  // g_009b8888
extern "C" u8 weekday_short_text_tuesday[];  // g_009b888c
extern "C" u8 weekday_short_text_monday[];  // g_009b8890
extern "C" u8 weekday_short_text_sunday[];  // g_009b8894
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 long_date_text[];  // g_00ae2478
extern "C" u8 numeric_date_buffer[];  // g_00ae24ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u8 short_weekday_date_text_with_time[];  // g_009b87a0
extern "C" u8 short_weekday_date_text_plain[];  // g_009b881c
s32 get_short_month_name(s8);  // fn_0054d210
s32 format_ordinal(s32, s32);  // fn_0090c310
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 weekday() {
        s32 y = year - 1600;
        s32 n = y / 400 + (y * 365) - y / 100 + y / 4 + day;
        if (leap) n--;
        s16 w = n % 7;
        if ((s16)w > 0) w--;
        else if ((s16)w == 0) w = 6;
        return w;
    }
    u32 format_short_weekday_date(s32, s16, u8);  // fn_0054ae10
};

u32 T::format_short_weekday_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 447);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 18) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 454);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        switch (weekday()) {
        case 6:
            format_text((u32)long_date_text, (u32)weekday_short_text_sunday);
            break;
        case 0:
            format_text((u32)long_date_text, (u32)weekday_short_text_monday);
            break;
        case 1:
            format_text((u32)long_date_text, (u32)weekday_short_text_tuesday);
            break;
        case 2:
            format_text((u32)long_date_text, (u32)weekday_short_text_wednesday);
            break;
        case 3:
            format_text((u32)long_date_text, (u32)weekday_short_text_thursday);
            break;
        case 4:
            format_text((u32)long_date_text, (u32)weekday_short_text_friday);
            break;
        case 5:
            format_text((u32)long_date_text, (u32)weekday_short_text_saturday);
            break;
        default:
            strcpy((s8 *)long_date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)short_weekday_date_text_plain, (u32)long_date_text, format_ordinal(date, 1), get_short_month_name(month), year);
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)numeric_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)numeric_date_buffer, (u32)date_format_3, (u32)empty_text);
            break;
        case 1:
            format_text((u32)numeric_date_buffer, (u32)date_format_2, (u32)empty_text);
            break;
        case 0:
            format_text((u32)numeric_date_buffer, (u32)date_format, (u32)empty_text);
            break;
        }
        switch (weekday()) {
        case 6:
            format_text((u32)long_date_text, (u32)weekday_short_text_sunday);
            break;
        case 0:
            format_text((u32)long_date_text, (u32)weekday_short_text_monday);
            break;
        case 1:
            format_text((u32)long_date_text, (u32)weekday_short_text_tuesday);
            break;
        case 2:
            format_text((u32)long_date_text, (u32)weekday_short_text_wednesday);
            break;
        case 3:
            format_text((u32)long_date_text, (u32)weekday_short_text_thursday);
            break;
        case 4:
            format_text((u32)long_date_text, (u32)weekday_short_text_friday);
            break;
        case 5:
            format_text((u32)long_date_text, (u32)weekday_short_text_saturday);
            break;
        default:
            strcpy((s8 *)long_date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)short_weekday_date_text_with_time, (u32)long_date_text, format_ordinal(date, 1), get_short_month_name(month), year, (u32)numeric_date_buffer);
    }
    return 1;
}

// fn_0054b2f0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 short_month_date_text_with_time[];  // g_009b8898
extern "C" u8 short_month_date_text_plain[];  // g_009b8900
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 numeric_date_buffer[];  // g_00ae24ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 get_short_month_name(s8);  // fn_0054d210
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s16 day_of_month() {
        s16 *table = leap ? (s16 *)leap_month_starts : (s16 *)month_start_days;
        for (s32 m = 11; m >= 0; m--) { if (table[m] < day) return day - table[m]; }
        return -1;
    }
    s32 format_short_month_date(s32, s16, u8);  // fn_0054b2f0
};

s32 T::format_short_month_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, out_text, out_text, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 507);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 18) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 514);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        format_text(out_text, (u32)short_month_date_text_plain, format_ordinal(day_of_month(), 1), get_short_month_name(month), year);
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)numeric_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)numeric_date_buffer, (u32)date_format_3, (u32)empty_text);
            break;
        case 1:
            format_text((u32)numeric_date_buffer, (u32)date_format_2, (u32)empty_text);
            break;
        case 0:
            format_text((u32)numeric_date_buffer, (u32)date_format, (u32)empty_text);
            break;
        }
        format_text(out_text, (u32)short_month_date_text_with_time, format_ordinal(day_of_month(), 1), get_short_month_name(month), year, (u32)numeric_date_buffer);
    }
    return 1;
}

// fn_0054b550 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 weekday_numeric_date_time_format[];  // g_009b867c
extern "C" u8 weekday_numeric_date_format[];  // g_009b86f8
extern "C" u8 weekday_short_text_saturday[];  // g_009b887c
extern "C" u8 weekday_short_text_friday[];  // g_009b8880
extern "C" u8 weekday_short_text_thursday[];  // g_009b8884
extern "C" u8 weekday_short_text_wednesday[];  // g_009b8888
extern "C" u8 weekday_short_text_tuesday[];  // g_009b888c
extern "C" u8 weekday_short_text_monday[];  // g_009b8890
extern "C" u8 weekday_short_text_sunday[];  // g_009b8894
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 long_date_text[];  // g_00ae2478
extern "C" u8 numeric_date_buffer[];  // g_00ae24ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u8 short_day_month_text_with_time[];  // g_009b894c
extern "C" u8 short_day_month_text_plain[];  // g_009b89b0
s32 get_short_month_name(s8);  // fn_0054d210
s32 format_ordinal(s32, s32);  // fn_0090c310
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 weekday() {
        s32 y = year - 1600;
        s32 n = y / 400 + (y * 365) - y / 100 + y / 4 + day;
        if (leap) n--;
        s16 w = n % 7;
        if ((s16)w > 0) w--;
        else if ((s16)w == 0) w = 6;
        return w;
    }
    u32 format_short_day_month(s32, s16, u8);  // fn_0054b550
};

u32 T::format_short_day_month(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 564);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 18) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 571);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        switch (weekday()) {
        case 6:
            format_text((u32)long_date_text, (u32)weekday_short_text_sunday);
            break;
        case 0:
            format_text((u32)long_date_text, (u32)weekday_short_text_monday);
            break;
        case 1:
            format_text((u32)long_date_text, (u32)weekday_short_text_tuesday);
            break;
        case 2:
            format_text((u32)long_date_text, (u32)weekday_short_text_wednesday);
            break;
        case 3:
            format_text((u32)long_date_text, (u32)weekday_short_text_thursday);
            break;
        case 4:
            format_text((u32)long_date_text, (u32)weekday_short_text_friday);
            break;
        case 5:
            format_text((u32)long_date_text, (u32)weekday_short_text_saturday);
            break;
        default:
            strcpy((s8 *)long_date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)short_day_month_text_plain, (u32)long_date_text, format_ordinal(date, 1), get_short_month_name(month));
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)numeric_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)numeric_date_buffer, (u32)date_format_3, (u32)empty_text);
            break;
        case 1:
            format_text((u32)numeric_date_buffer, (u32)date_format_2, (u32)empty_text);
            break;
        case 0:
            format_text((u32)numeric_date_buffer, (u32)date_format, (u32)empty_text);
            break;
        }
        switch (weekday()) {
        case 6:
            format_text((u32)long_date_text, (u32)weekday_short_text_sunday);
            break;
        case 0:
            format_text((u32)long_date_text, (u32)weekday_short_text_monday);
            break;
        case 1:
            format_text((u32)long_date_text, (u32)weekday_short_text_tuesday);
            break;
        case 2:
            format_text((u32)long_date_text, (u32)weekday_short_text_wednesday);
            break;
        case 3:
            format_text((u32)long_date_text, (u32)weekday_short_text_thursday);
            break;
        case 4:
            format_text((u32)long_date_text, (u32)weekday_short_text_friday);
            break;
        case 5:
            format_text((u32)long_date_text, (u32)weekday_short_text_saturday);
            break;
        default:
            strcpy((s8 *)long_date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)short_day_month_text_with_time, (u32)long_date_text, format_ordinal(date, 1), get_short_month_name(month), (u32)numeric_date_buffer);
    }
    return 1;
}

// fn_0054ba20 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 weekday_numeric_date_time_format[];  // g_009b867c
extern "C" u8 weekday_numeric_date_format[];  // g_009b86f8
extern "C" u8 weekday_name_text[];  // g_009b875c
extern "C" u8 weekday_name_text_2[];  // g_009b8768
extern "C" u8 weekday_name_text_3[];  // g_009b8770
extern "C" u8 weekday_name_text_4[];  // g_009b877c
extern "C" u8 weekday_name_text_5[];  // g_009b8788
extern "C" u8 weekday_name_text_6[];  // g_009b8790
extern "C" u8 weekday_name_text_7[];  // g_009b8798
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 date_text[];  // g_00ae2434
extern "C" u8 numeric_date_buffer[];  // g_00ae24ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u8 long_weekday_date_text_with_time[];  // g_009b89f8
extern "C" u8 time_of_day_text[];  // g_009b8a84
extern "C" u8 time_of_day_text_2[];  // g_009b8a8c
extern "C" u8 time_of_day_text_3[];  // g_009b8a98
extern "C" u8 long_weekday_date_text_plain[];  // g_009b8aa0
extern "C" u8 long_date_buffer[];  // g_00ae2484
s32 get_month_name(s8);  // fn_0054d3b0
s32 format_ordinal(s32, s32);  // fn_0090c310
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 weekday() {
        s32 y = year - 1600;
        s32 n = y / 400 + (y * 365) - y / 100 + y / 4 + day;
        if (leap) n--;
        s16 w = n % 7;
        if ((s16)w > 0) w--;
        else if ((s16)w == 0) w = 6;
        return w;
    }
    u32 format_long_weekday_date(s32, s16, u8);  // fn_0054ba20
};

u32 T::format_long_weekday_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 624);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 50) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 631);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        switch (weekday()) {
        case 6:
            format_text((u32)date_text, (u32)weekday_name_text_7);
            break;
        case 0:
            format_text((u32)date_text, (u32)weekday_name_text_6);
            break;
        case 1:
            format_text((u32)date_text, (u32)weekday_name_text_5);
            break;
        case 2:
            format_text((u32)date_text, (u32)weekday_name_text_4);
            break;
        case 3:
            format_text((u32)date_text, (u32)weekday_name_text_3);
            break;
        case 4:
            format_text((u32)date_text, (u32)weekday_name_text_2);
            break;
        case 5:
            format_text((u32)date_text, (u32)weekday_name_text);
            break;
        default:
            strcpy((s8 *)date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)long_weekday_date_text_plain, 100, (u32)date_text, format_ordinal(date, 1), get_month_name(month), year);
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)long_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)long_date_buffer, (u32)time_of_day_text_3);
            break;
        case 1:
            format_text((u32)long_date_buffer, (u32)time_of_day_text_2);
            break;
        case 0:
            format_text((u32)long_date_buffer, (u32)time_of_day_text);
            break;
        }
        switch (weekday()) {
        case 6:
            format_text((u32)date_text, (u32)weekday_name_text_7);
            break;
        case 0:
            format_text((u32)date_text, (u32)weekday_name_text_6);
            break;
        case 1:
            format_text((u32)date_text, (u32)weekday_name_text_5);
            break;
        case 2:
            format_text((u32)date_text, (u32)weekday_name_text_4);
            break;
        case 3:
            format_text((u32)date_text, (u32)weekday_name_text_3);
            break;
        case 4:
            format_text((u32)date_text, (u32)weekday_name_text_2);
            break;
        case 5:
            format_text((u32)date_text, (u32)weekday_name_text);
            break;
        default:
            strcpy((s8 *)date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)long_weekday_date_text_with_time, 100, (u32)date_text, format_ordinal(date, 1), get_month_name(month), year, (u32)long_date_buffer);
    }
    return 1;
}

// fn_0054bef0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 date_format[];  // g_009b8508
extern "C" u8 date_format_2[];  // g_009b8524
extern "C" u8 date_format_3[];  // g_009b8544
extern "C" u8 weekday_numeric_date_time_format[];  // g_009b867c
extern "C" u8 weekday_numeric_date_format[];  // g_009b86f8
extern "C" u8 weekday_name_text[];  // g_009b875c
extern "C" u8 weekday_name_text_2[];  // g_009b8768
extern "C" u8 weekday_name_text_3[];  // g_009b8770
extern "C" u8 weekday_name_text_4[];  // g_009b877c
extern "C" u8 weekday_name_text_5[];  // g_009b8788
extern "C" u8 weekday_name_text_6[];  // g_009b8790
extern "C" u8 weekday_name_text_7[];  // g_009b8798
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 date_text[];  // g_00ae2434
extern "C" u8 numeric_date_buffer[];  // g_00ae24ac
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u8 time_of_day_text[];  // g_009b8a84
extern "C" u8 time_of_day_text_2[];  // g_009b8a8c
extern "C" u8 time_of_day_text_3[];  // g_009b8a98
extern "C" u8 long_day_month_text_with_time[];  // g_009b8b0c
extern "C" u8 long_day_month_text_plain[];  // g_009b8b84
extern "C" u8 long_date_buffer[];  // g_00ae2484
s32 get_month_name(s8);  // fn_0054d3b0
s32 format_ordinal(s32, s32);  // fn_0090c310
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 weekday() {
        s32 y = year - 1600;
        s32 n = y / 400 + (y * 365) - y / 100 + y / 4 + day;
        if (leap) n--;
        s16 w = n % 7;
        if ((s16)w > 0) w--;
        else if ((s16)w == 0) w = 6;
        return w;
    }
    u32 format_long_day_month(s32, s16, u8);  // fn_0054bef0
};

u32 T::format_long_day_month(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 687);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 50) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 694);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        switch (weekday()) {
        case 6:
            format_text((u32)date_text, (u32)weekday_name_text_7);
            break;
        case 0:
            format_text((u32)date_text, (u32)weekday_name_text_6);
            break;
        case 1:
            format_text((u32)date_text, (u32)weekday_name_text_5);
            break;
        case 2:
            format_text((u32)date_text, (u32)weekday_name_text_4);
            break;
        case 3:
            format_text((u32)date_text, (u32)weekday_name_text_3);
            break;
        case 4:
            format_text((u32)date_text, (u32)weekday_name_text_2);
            break;
        case 5:
            format_text((u32)date_text, (u32)weekday_name_text);
            break;
        default:
            strcpy((s8 *)date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)long_day_month_text_plain, 100, (u32)date_text, format_ordinal(date, 1), get_month_name(month));
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)long_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)long_date_buffer, (u32)time_of_day_text_3);
            break;
        case 1:
            format_text((u32)long_date_buffer, (u32)time_of_day_text_2);
            break;
        case 0:
            format_text((u32)long_date_buffer, (u32)time_of_day_text);
            break;
        }
        switch (weekday()) {
        case 6:
            format_text((u32)date_text, (u32)weekday_name_text_7);
            break;
        case 0:
            format_text((u32)date_text, (u32)weekday_name_text_6);
            break;
        case 1:
            format_text((u32)date_text, (u32)weekday_name_text_5);
            break;
        case 2:
            format_text((u32)date_text, (u32)weekday_name_text_4);
            break;
        case 3:
            format_text((u32)date_text, (u32)weekday_name_text_3);
            break;
        case 4:
            format_text((u32)date_text, (u32)weekday_name_text_2);
            break;
        case 5:
            format_text((u32)date_text, (u32)weekday_name_text);
            break;
        default:
            strcpy((s8 *)date_text, (s8 *)empty_text);
            break;
        }
        format_text(out_text, (u32)long_day_month_text_with_time, 100, (u32)date_text, format_ordinal(date, 1), get_month_name(month), (u32)long_date_buffer);
    }
    return 1;
}

// fn_0054c3b0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 month_start_days[];  // g_009b8448
extern "C" u8 leap_month_starts[];  // g_009b8460
extern "C" u8 date_source_file[];  // g_009b8478
extern "C" u8 time_of_day_text[];  // g_009b8a84
extern "C" u8 time_of_day_text_2[];  // g_009b8a8c
extern "C" u8 time_of_day_text_3[];  // g_009b8a98
extern "C" u8 long_date_text_with_time[];  // g_009b8bd8
extern "C" u8 long_date_text_plain[];  // g_009b8c4c
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 long_date_buffer[];  // g_00ae2484
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 get_month_name(s8);  // fn_0054d3b0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 format_ordinal(s32, s32);  // fn_0090c310
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s16 day;
    u16 year;
    s32 leap;
    s32 format_long_date(s32, s16, u8);  // fn_0054c3b0
};

s32 T::format_long_date(s32 out_text, s16 size, u8 time_of_day)
{
    if (out_text == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 749);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (size < 50) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)date_source_file, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 756);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s16 *months = (s16 *)leap_month_starts; if (leap == 0) months = (s16 *)month_start_days;
    s8 month;
    for (u32 i = 0; i < 12; i++) {
        if (months[i] < day) {
            month = i;
        }
    }
    s16 date = day - months[month];
    if (time_of_day != 0 && time_of_day != 1 && time_of_day != 2) {
        format_text(out_text, (u32)long_date_text_plain, format_ordinal(date, 1), get_month_name(month), year);
    } else {
        switch (time_of_day) {
        default:
            strcpy((s8 *)long_date_buffer, (s8 *)empty_text);
            break;
        case 2:
            format_text((u32)long_date_buffer, (u32)time_of_day_text_3);
            break;
        case 1:
            format_text((u32)long_date_buffer, (u32)time_of_day_text_2);
            break;
        case 0:
            format_text((u32)long_date_buffer, (u32)time_of_day_text);
            break;
        }
        format_text(out_text, (u32)long_date_text_with_time, format_ordinal(date, 1), get_month_name(month), year, (u32)long_date_buffer);
    }
    return 1;
}

// fn_0054c5b0 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
};
#pragma pack(1)

Date *Date::add_days_to_date(s32 days, s32 weekday_2)
{
    struct Frame {
        s32 values[2];
        char text[8];
    } frame;
    s8 flag_byte = add_days_init_flags;
    s8 low_bit = flag_byte & 1;
    frame.values[0] = 0;
    if (low_bit == 0) {
        s8 updated_flags = flag_byte | 1;
        *(s16 *)&added_days_date = 40;
        add_days_init_flags = updated_flags;
        date_base_year = 1972;
        added_days_leap_flag = 1;
        at_exit((u32)destroy_shared_sum_date);
    }
    if ((s16)weekday_2 < 0) {
        ((T *)&added_days_date)->copy_date((u32)frame.values, (s32)this);
        ((T *)&added_days_date)->copy_date((u32)frame.text, ((T *)&added_days_date)->subtract_days_from_date((u32)frame.values, -weekday_2));
        *(s32 *)days = *(s32 *)&added_days_date;
        *(s32 *)(days + 4) = added_days_leap_flag;
        return (Date *)days;
    }
    u16 year = this->year;
    date_base_year = year;
    s16 added_days_date_2 = (*this).day + weekday_2;
    *(s16 *)&added_days_date = added_days_date_2;
    while (1) {
        if (year % 2 != 1 && year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) {
            if (added_days_date_2 > 365) {
                added_days_date_2 -= 366;
                year++;
            } else {
                break;
            }
        } else if (added_days_date_2 > 364) {
            added_days_date_2 -= 365;
            year++;
        } else {
            break;
        }
    }
    date_base_year = year;
    *(s16 *)&added_days_date = added_days_date_2;
    if (year % 2 != 1 && year % 4 == 0 && (year % 100 != 0 || year % 400 == 0)) {
        added_days_leap_flag = 1;
    } else {
        added_days_leap_flag = 0;
    }
    *(s32 *)days = *(s32 *)&added_days_date;
    *(s32 *)(days + 4) = added_days_leap_flag;
    return (Date *)days;
}

// fn_0054c760 exact
void destroy_shared_sum_date()
{
}

// fn_0054c770 exact alone
#define GAME_DAY
#include "match.h"
#include "classes.h"

struct T : Day {
    Day add_weeks_to_date(u8 n);  // fn_0054c770
};

Day T::add_weeks_to_date(u8 n)  // fn_0054c770
{
    // guard 0xae2430
    static Day shared_weeks_later_day(40, 1972);  // g_00ae2410
    shared_weeks_later_day.year = year;
    shared_weeks_later_day.day = day + n * 7;
    while (1) {
        if (leap_year(shared_weeks_later_day.year)) {
            if (shared_weeks_later_day.day <= 365) break;
            shared_weeks_later_day.day -= 366;
        } else {
            if (shared_weeks_later_day.day <= 364) break;
            shared_weeks_later_day.day -= 365;
        }
        shared_weeks_later_day.year++;
    }
    shared_weeks_later_day.leap = leap_year(shared_weeks_later_day.year);
    return shared_weeks_later_day;
}

// fn_0054c8d0 exact
void destroy_shared_week_date()
{
}

// fn_0054c8e0 exact alone
#define GAME_DAY
#include "match.h"
#include "classes.h"

struct T : Day {
    Day subtract_days_from_date(s32 n);  // fn_0054c8e0
};

Day T::subtract_days_from_date(s32 n)  // fn_0054c8e0
{
    // guard 0xae249e
    static Day shared_days_earlier_day(40, 1972);  // g_00ae24c0
    if ((s16)n < 0) {
        shared_days_earlier_day.copy_date(*this);
        shared_days_earlier_day.copy_date(shared_days_earlier_day.add_days_to_date(-n));
        return shared_days_earlier_day;
    }
    shared_days_earlier_day.year = year;
    shared_days_earlier_day.day = day - n;
    while (1) {
        s16 p = shared_days_earlier_day.year; p--;
        if (leap_year(p)) {
            if (shared_days_earlier_day.day >= 0) break;
            shared_days_earlier_day.day += 366;
            shared_days_earlier_day.year = p;
        } else {
            if (shared_days_earlier_day.day >= 0) break;
            shared_days_earlier_day.day += 365;
            shared_days_earlier_day.year = p;
        }
    }
    shared_days_earlier_day.leap = leap_year(shared_days_earlier_day.year);
    return shared_days_earlier_day;
}

// fn_0054caa0 exact
void destroy_shared_earlier_date()
{
}

// fn_0054cab0 exact alone
#define GAME_DAY
#include "match.h"
#include "classes.h"

struct T {
    s16 day, year;
    Day subtract_weeks_from_date(u8 weeks);  // fn_0054cab0
};

Day T::subtract_weeks_from_date(u8 weeks)  // fn_0054cab0
{
    // guard 0xae24aa
    static Day shared_weeks_earlier_day(40, 1972);  // g_00ae24c8
    shared_weeks_earlier_day.year = year;
    shared_weeks_earlier_day.day = day - weeks * 7;
    while (1) {
        s16 p = shared_weeks_earlier_day.year; p--;
        if (leap_year(p)) {
            if (shared_weeks_earlier_day.day >= 0) break;
            shared_weeks_earlier_day.day += 366;
            shared_weeks_earlier_day.year = p;
        } else {
            if (shared_weeks_earlier_day.day >= 0) break;
            shared_weeks_earlier_day.day += 365;
            shared_weeks_earlier_day.year = p;
        }
    }
    shared_weeks_earlier_day.leap = leap_year(shared_weeks_earlier_day.year);
    return shared_weeks_earlier_day;
}

// fn_0054cc20 exact
void destroy_shared_week_back_date()
{
}

// fn_0054cc30 plays alone
#include "match.h"

/* A date less another: days, years, and a mark that it is a span. The smaller is always taken from the larger. */
struct Span {
    s16 day;
    u16 year;
    s32 leap;
    Span get_span_between_dates(Span other);  // fn_0054cc30
};
extern "C" u8 g_00ae2428[];
extern "C" u8 date_span_init_flags[];  // g_00ae249d
extern "C" void destroy_shared_span();  // fn_0054cda0
extern "C" s32 atexit(void (*)());
#define SPAN (*(Span *)g_00ae2428)

Span Span::get_span_between_dates(Span other)  // fn_0054cc30
{
    if ((*date_span_init_flags & 1) == 0) {
        *date_span_init_flags |= 1;
        SPAN.day = 40;
        SPAN.year = 1972;
        SPAN.leap = 1;
        atexit(destroy_shared_span);
    }
    if (other.year > year || other.year == year && other.day > day) {
        return other.get_span_between_dates(*this);
    }
    if (day - other.day >= 0) {
        SPAN.day = day - other.day;
        SPAN.year = year - other.year;
    } else {
        s32 y = year;
        if (y % 2 != 1 && y % 4 == 0 && (y % 100 != 0 || y % 400 == 0)) {
            SPAN.day = day - other.day + 366;
        } else {
            SPAN.day = day - other.day + 365;
        }
        SPAN.year = year - other.year - 1;
    }
    return SPAN;
}
