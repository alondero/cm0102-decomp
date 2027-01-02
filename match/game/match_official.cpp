// match_official.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006e6340 plays
struct T {
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
    s16 get_jadedness(s32);  // fn_0062c3d0
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)
namespace here {
    s32 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
    s32 get_player_position_mask(s32);  // fn_005b7d20
}
// number 0x00800000
#pragma pack(1)

u32 rate_player_for_selection(Person *person, s16 position, s32 flags, Club *club, s32 slot, s32 staff)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[36];
        char text_28[16];
    } frame;
    s32 selection_rating;
    double number;
    Competition *division;
    Club *club_2;
    s32 contract_adjustment;
    double number_2;
    StaffContracts *staff_contracts;
    s8 first_permit_success_percent;
    s32 first_permit_case_count;
    s32 first_permit_success_count;
    u16 *work_permit;
    s32 squad_status_adjustment;
    s8 second_permit_success_percent;
    s32 second_permit_case_count;
    s32 second_permit_success_count;
    u16 *work_permit_2;
    s32 fit_adjustment;
    s32 tactical_fit_copy;
    NonPlayer *manager_stats;
    Person *manager;
    Player *player;
    s32 tactical_fit;
    s32 loyalty_bonus;
    s32 professionalism_bonus;
    s32 discipline;
    s32 work_rate_bonus;
    s32 work_rate_above_average;
    s32 work_rate;
    s32 dribbling_pace_product;
    s32 pace;
    s8 pace_2;
    s32 support_fit_subtotal;
    s32 midfield_fit_subtotal;
    double s32_2;
    double s32_3;
    s32 fitness_percent;
    s16 injury_penalty;
    PlayerInjury *current_injury;
    s32 usable_fitness;
    double number_3;
    double number_4;
    s16 shifted_happiness;
    s16 contract_happiness;
    s32 contract_address;
    s32 club_reputation_threshold;
    Club *club_3;
    double number_5;
    double number_6;
    s32 versatility_sum;
    PlayerInjury *current_injury_2;
    double number_7;
    s8 count;
    s32 base_opinion_count;
    s32 opinion_total;
    s8 count_2;
    float weighted_stat;
    PlayerStats2 *player_stats_2;
    s16 result;
    s16 earlier_estimate;
    s32 earlier_estimate_word;
    s32 past_rating_opinion;
    s32 home_reputation_value;
    float number_8;
    float default_value;
    double weighted_stat_2;
    s8 age_decline_span;
    s32 reputation_age_span;
    s8 veteran_age_limit;
    s8 age;
    double number_9;
    s8 estimate_age_limit;
    double number_10;
    s32 caps_penalty;
    s32 position_score;
    s32 positional_base_score;
    s32 unplayable_penalty;
    double number_11;
    s32 attacking_midfielder;
    s8 attacking_midfielder_2;
    s8 midfielder;
    s32 adjusted_attacking_midfield;
    s32 adjusted_defensive_midfield;
    s8 midfielder_2;
    s8 attacking_midfielder_3;
    s8 midfielder_3;
    s8 defensive_midfielder;
    s8 wing_back;
    s8 midfielder_4;
    s8 defensive_midfielder_2;
    s8 defender;
    s32 right_flank_ability;
    s32 central;
    s32 left_flank_ability;
    s32 central_2;
    Club *club_4;
    u32 other_squad_status_index;
    Club *contract;
    Club *club_5;
    StaffContracts *contract_2;
    StaffContracts *contract_3;
    u32 squad_status_index;
    s32 contract_status_bits;
    Nation *nation;
    s32 is_central_position;
    u8 younger_caps;
    u8 senior_caps;
    u8 veteran_caps;
    s16 whole_frame_2;
    s8 language_level;
    double number_12;
    double s32_4;
    u8 language_caps;
    s32 ability_estimate_flag;
    s8 first_language;
    Nation *nation_2;
    Player *player_2;
    Club *club_6;
    double number_13;
    s32 rating_year_ago_second_word;
    s32 *pointer;
    Person *rating_appointment_second_word;
    float default_value_2;
    double number_14;
    s16 expected_level;
    s32 known_percent;
    s32 opinion_total_scaled;
    s16 seen_reputation_copy;
    s32 seen_reputation;
    s32 average_opinion;
    s32 form_year_ago_second_word;
    s32 *pointer_2;
    Person *form_appointment_second_word;
    s32 has_minimum_rating;
    Club *club_7;
    s32 whole_frame_3;
    s32 past_rating_flag;
    s32 reputation_year_ago_second_word;
    s32 *pointer_3;
    Person *reputation_appointment_second_word;
    s32 midfielder_5;
    s32 attacking_or_central_best;
    s8 best_attack_or_defence_midfield;
    s32 position_mask;
    ContractManager *contract_manager_2_2;
    s32 match_fitness;
    s32 ignore_fitness_flag;
    opinion_total = 0;
    base_opinion_count = 0;
    *(s32 *)frame.text_4 = -1;
    has_minimum_rating = 0;
    *(s32 *)(frame.text_4 + 16) = 0x2710;
    *(s32 *)(frame.text_4 + 12) = 100;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            ignore_fitness_flag = flags & 2048;
            *(s32 *)(frame.text_4 + 24) = ignore_fitness_flag;
            if (ignore_fitness_flag == 0 || (flags & 0x210000) != 0) {
                match_fitness = injury_manager->get_match_fitness(person, 0);
                *(s32 *)(frame.text_4 + 16) = match_fitness;
                *(s32 *)(frame.text_4 + 12) = (s16)match_fitness / 100;
            }
            age = *(s8 *)((s32)person + 24);
            contract_manager_2_2 = contract_manager_2;
            if (contract_manager_2_2 != 0) {
                *(s32 *)(frame.text_4 + 8) = (s32)contract_manager_2_2->find_contract_with_club(person, club);
            } else {
                *(s32 *)(frame.text_4 + 8) = 0;
            }
            if (slot > -1) {
                has_minimum_rating = 1;
            }
            if (staff != 0) {
                manager_stats = ((ManagerPerson *)staff)->attributes;
                manager = (Person *)staff;
            } else if (club != 0) {
                manager = club->manager;
                if (manager != 0) {
                    manager_stats = manager->non_player;
                } else {
                    manager_stats = 0;
                    manager = 0;
                }
            } else {
                manager_stats = 0;
                manager = 0;
            }
            seen_reputation = here::get_reputation_seen_by((s32)person, (s32)manager, 0);
            seen_reputation_copy = seen_reputation;
            expected_level = seen_reputation;
            position_mask = here::get_player_position_mask((s32)player);
            *(s32 *)(frame.text_4 + 20) = position_mask;
            unplayable_penalty = 0;
            if ((s16)position_mask == 0) {
                unplayable_penalty = -100;
            }
            if ((flags & 1024) == 0) {
                if ((s8)(position & 1) != 0) {
                    positional_base_score = unplayable_penalty + player->goalkeeper * player->goalkeeper - 300;
                } else if ((s8)(position_mask & 1) != 0) {
                    positional_base_score = unplayable_penalty - 200;
                } else {
                    if ((s8)(position & 2) != 0) {
                        positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[player->sweeper];
                        goto go_on_2;
                    }
                    if ((s8)(position & 4) != 0) {
                        positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[player->defender];
                        goto go_on_2;
                    }
                    if (position == 8) {
                        wing_back = player->wing_back;
                        defender = player->defender;
                        if (defender > wing_back) {
                            wing_back = defender;
                        }
                        defensive_midfielder_2 = player->defensive_midfielder;
                        if (defensive_midfielder_2 > wing_back) {
                            wing_back = defensive_midfielder_2;
                        }
                        midfielder_4 = player->midfielder;
                        if (midfielder_4 > wing_back) {
                            wing_back = midfielder_4;
                        }
                        positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[wing_back];
                        goto go_on_2;
                    }
                    if ((s8)(position & 8) != 0) {
                        if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                            positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[player->defensive_midfielder];
                            goto go_on_2;
                        }
                        positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[player->wing_back];
                        goto go_on_2;
                    }
                    if ((s8)(position & 16) != 0) {
                        if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                            if (position == 16) {
                                attacking_midfielder_3 = player->attacking_midfielder;
                                defensive_midfielder = player->defensive_midfielder;
                                best_attack_or_defence_midfield = attacking_midfielder_3;
                                if (attacking_midfielder_3 <= defensive_midfielder) {
                                    best_attack_or_defence_midfield = defensive_midfielder;
                                }
                                midfielder_3 = player->midfielder;
                                if (best_attack_or_defence_midfield > midfielder_3) {
                                    if (attacking_midfielder_3 <= defensive_midfielder) {
                                        attacking_midfielder_3 = defensive_midfielder;
                                    }
                                } else {
                                    attacking_midfielder_3 = midfielder_3;
                                }
                                positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[attacking_midfielder_3];
                            } else {
                                midfielder_2 = player->midfielder;
                                midfielder_5 = midfielder_2;
                                adjusted_attacking_midfield = player->attacking_midfielder - 5;
                                attacking_or_central_best = adjusted_attacking_midfield;
                                if (adjusted_attacking_midfield <= midfielder_5) {
                                    attacking_or_central_best = midfielder_5;
                                }
                                adjusted_defensive_midfield = player->defensive_midfielder - 5;
                                if (attacking_or_central_best > adjusted_defensive_midfield) {
                                    if (adjusted_attacking_midfield <= midfielder_5) {
                                        adjusted_attacking_midfield = (u8)midfielder_2;
                                    }
                                } else {
                                    adjusted_attacking_midfield = (u8)adjusted_defensive_midfield;
                                }
                                positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[(s8)adjusted_attacking_midfield];
                            }
                        } else {
                            attacking_midfielder_2 = player->attacking_midfielder;
                            midfielder = player->midfielder;
                            if (attacking_midfielder_2 <= midfielder) {
                                attacking_midfielder_2 = midfielder;
                            }
                            positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[attacking_midfielder_2];
                        }
                    } else if ((s8)(position & 32) != 0) {
                        if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                            attacking_midfielder = player->attacking_midfielder;
                            number_11 = (double)attacking_midfielder;
                            *(double *)(frame.text_28 + 8) = (double)(player->free_role + attacking_midfielder) * 0.5;
                            if (number_11 <= *(double *)(frame.text_28 + 8)) {
                                number_11 = *(double *)(frame.text_28 + 8);
                            }
                            positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[(s32)number_11];
                        } else {
                            positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[player->attacking_midfielder];
                        }
                    } else if ((s8)(position & 64) != 0) {
                        positional_base_score = unplayable_penalty + ((s32 *)position_selection_scores)[player->attacker];
                    } else {
                        positional_base_score = unplayable_penalty + 100;
                    }
                }
            } else {
                positional_base_score = unplayable_penalty + 100;
            }
            go_on_2:;
            if ((flags & 512) == 0) {
                if ((s16)(position & 0x1000) != 0) {
                    position_score = positional_base_score + player->free_role * 10 - 100;
                } else if ((s8)(position & 128) != 0) {
                    position_score = positional_base_score + player->left_side * 10 - 100;
                } else if ((s16)(position & 256) != 0) {
                    central_2 = player->central;
                    left_flank_ability = player->left_side / 2;
                    if (left_flank_ability <= central_2) {
                        left_flank_ability = central_2;
                    }
                    position_score = player->left_foot + positional_base_score + left_flank_ability * 10 - 120;
                } else if ((s16)(position & 512) != 0) {
                    position_score = positional_base_score + player->central * 10 - 100;
                } else if ((s16)(position & 1024) != 0) {
                    central = player->central;
                    right_flank_ability = player->right_side / 2;
                    if (right_flank_ability <= central) {
                        right_flank_ability = central;
                    }
                    position_score = player->right_foot + positional_base_score + right_flank_ability * 10 - 120;
                } else if ((s16)(position & 2048) != 0) {
                    position_score = positional_base_score + player->right_side * 10 - 100;
                } else {
                    position_score = positional_base_score + 100;
                }
            } else {
                position_score = positional_base_score + 100;
            }
            if ((s8)(flags & 64) != 0) {
                opinion_total = player->current_reputation / 50;
                if ((s32)club == (s32)person->club && staff != 0) {
                    reputation_appointment_second_word = ((ManagerPerson *)staff)->appointment_date_high;
                    *(s32 *)(frame.text_28 + 8) = (s32)((ManagerPerson *)staff)->appointment_date;
                    *(s32 *)(frame.text_28 + 12) = (s32)reputation_appointment_second_word;
                    if (date_earlier((u32)(frame.text_28 + 8), (s32)&person->joined_club) != 0) {
                        pointer_3 = (s32 *)((T *)&game_date)->subtract_days_from_date((u32)frame.text_28, 365);
                        reputation_year_ago_second_word = pointer_3[1];
                        *(s32 *)(frame.text_28 + 8) = *pointer_3;
                        *(s32 *)(frame.text_28 + 12) = reputation_year_ago_second_word;
                        if (date_earlier((u32)(frame.text_28 + 8), (s32)&person->joined_club) != 0) {
                            *(s32 *)(frame.text_4 + 28) = (u16)game_year * 365 + *(s16 *)&game_date - (u16)person->joined_club.year * 365 - person->joined_club.day;
                            opinion_total = (s32)((1.375 - (double)*(s32 *)(frame.text_4 + 28) * 0.001) * (double)opinion_total);
                        }
                    }
                }
                base_opinion_count = 1;
                if ((s8)has_minimum_rating != 0) {
                    base_opinion_count = 1;
                    if (opinion_total * 200 < slot) {
                        return -0x2710;
                    }
                }
            }
            count = base_opinion_count;
            if ((s8)(flags & 16) != 0) {
                count = base_opinion_count + 1;
                *(s32 *)(frame.text_4 + 28) = player->home_reputation;
                home_reputation_value = *(s32 *)(frame.text_4 + 28);
                *(s32 *)(frame.text_4 + 28) = person->nation->reputation;
                opinion_total += (s32)((double)home_reputation_value / ((1.8 - (double)*(s32 *)(frame.text_4 + 28) * 0.0001) * 50.0));
                if ((s8)has_minimum_rating != 0 && opinion_total * 200 / count < slot) {
                    return -0x2710;
                }
            }
            if ((s8)(flags & 32) != 0) {
                count++;
                opinion_total += player->world_reputation / 50;
                if ((s8)has_minimum_rating != 0 && opinion_total * 200 / count < slot) {
                    return -0x2710;
                }
            }
            past_rating_flag = flags & 4;
            *(s32 *)(frame.text_28 + 8) = past_rating_flag;
            if (past_rating_flag != 0 && person->id < person_count) {
                past_rating_opinion = (s32)(player_stats->get_weighted_stat(player, 5, 18, 6.5) * 20.0);
                if (past_rating_opinion != 0) {
                    count++;
                    opinion_total += past_rating_opinion;
                }
            }
            if ((s8)(flags & 128) != 0) {
                if (count != 0) {
                    known_percent = opinion_total * 50 / count;
                    expected_level = known_percent;
                } else {
                    known_percent = seen_reputation;
                }
                count++;
                *(s32 *)frame.text_4 = estimate_player_ability(manager, person, club, 2, known_percent);
                opinion_total = opinion_total + (s16)*(s32 *)frame.text_4;
                if ((s8)has_minimum_rating != 0 && opinion_total * 200 / count < slot) {
                    return -0x2710;
                }
            } else {
                known_percent = seen_reputation;
                expected_level = seen_reputation_copy;
            }
            whole_frame_3 = flags & 256;
            *(s32 *)frame.text_28 = whole_frame_3;
            if (whole_frame_3 != 0) {
                if (count != 0) {
                    club_7 = club_of(person);
                    opinion_total_scaled = opinion_total * 25;
                    if ((s32)club_7 == (s32)club) {
                        known_percent = opinion_total_scaled / count + (u16)(person->player->potential_ability * 25);
                    } else {
                        known_percent = opinion_total_scaled * 2 / count;
                    }
                    expected_level = known_percent;
                }
                result = estimate_player_ability(manager, person, club, 1, known_percent);
                if (*(s16 *)frame.text_4 > -1) {
                    earlier_estimate_word = *(s32 *)frame.text_4;
                    earlier_estimate = earlier_estimate_word;
                    if (result < (s16)earlier_estimate_word) {
                        result = earlier_estimate;
                    }
                }
                count++;
                opinion_total += result;
                if ((s8)has_minimum_rating != 0 && opinion_total * 200 / count < slot) {
                    return -0x2710;
                }
            }
            if ((flags & 0x40000) != 0 && person->id < person_count) {
                number_8 = (double)((PlayerStats *)player_stats)->get_recent_form_rating(player) * 0.2;
                if ((s32)club == (s32)person->club && staff != 0) {
                    form_appointment_second_word = ((ManagerPerson *)staff)->appointment_date_high;
                    *(s32 *)(frame.text_4 + 28) = (s32)((ManagerPerson *)staff)->appointment_date;
                    *(s32 *)(frame.text_4 + 32) = (s32)form_appointment_second_word;
                    if (date_earlier((u32)(frame.text_4 + 28), (s32)&person->joined_club) != 0) {
                        pointer_2 = (s32 *)((T *)&game_date)->subtract_days_from_date((u32)frame.text_4, 365);
                        form_year_ago_second_word = pointer_2[1];
                        *(s32 *)(frame.text_4 + 28) = *pointer_2;
                        *(s32 *)(frame.text_4 + 32) = form_year_ago_second_word;
                        if (date_earlier((u32)(frame.text_4 + 28), (s32)&person->joined_club) != 0) {
                            *(s32 *)(frame.text_4 + 28) = (u16)game_year * 365 + *(s16 *)&game_date - (u16)person->joined_club.year * 365 - person->joined_club.day;
                            number_8 = ((365.0 - (double)*(s32 *)(frame.text_4 + 28)) * 7.5 + (double)*(s32 *)(frame.text_4 + 28) * number_8) * 0.0027397260273972603;
                        }
                    }
                }
                if (number_8 > 6.8) {
                    opinion_total += (s8)(s32)((number_8 * 3.125 - 21.0) * (double)count);
                    count_2 = count;
                } else if (number_8 > 0.0) {
                    opinion_total += (s8)(s32)((number_8 * 6.25 - 42.0) * (double)count);
                    count_2 = count;
                } else {
                    count_2 = count;
                }
            } else {
                count_2 = count;
            }
            if ((s8)(flags & 2) != 0 && person->id < person_count) {
                default_value_2 = 6.800000190734863;
                if (count_2 != 0) {
                    average_opinion = opinion_total / count_2;
                    if (average_opinion > 150) {
                        number_14 = (double)(average_opinion - 150) * 0.05000000074505806 + 6.800000190734863;
                        if (7.3 < number_14) {
                            goto go_on_5;
                        }
                        goto go_on_6;
                    }
                }
                if (expected_level > 150) {
                    number_14 = (double)(expected_level - 150) * 0.05000000074505806 + 6.800000190734863;
                    if (7.3 >= number_14) {
                        goto go_on_6;
                    } else {
                        go_on_5:;
                        number_14 = 7.3;
                        go_on_6:;
                        default_value_2 = number_14;
                    }
                }
                weighted_stat = player_stats->get_weighted_stat(player, 6, 18, default_value_2);
                if ((s32)club == (s32)person->club && staff != 0) {
                    rating_appointment_second_word = ((ManagerPerson *)staff)->appointment_date_high;
                    *(s32 *)(frame.text_4 + 28) = (s32)((ManagerPerson *)staff)->appointment_date;
                    *(s32 *)(frame.text_4 + 32) = (s32)rating_appointment_second_word;
                    if (date_earlier((u32)(frame.text_4 + 28), (s32)&person->joined_club) != 0) {
                        pointer = (s32 *)((T *)&game_date)->subtract_days_from_date((u32)frame.text_4, 365);
                        rating_year_ago_second_word = pointer[1];
                        *(s32 *)(frame.text_4 + 28) = *pointer;
                        *(s32 *)(frame.text_4 + 32) = rating_year_ago_second_word;
                        if (date_earlier((u32)(frame.text_4 + 28), (s32)&person->joined_club) != 0) {
                            *(s32 *)(frame.text_4 + 28) = (u16)game_year * 365 + *(s16 *)&game_date - (u16)person->joined_club.year * 365 - person->joined_club.day;
                            weighted_stat = ((365.0 - (double)*(s32 *)(frame.text_4 + 28)) * 7.5 + (double)*(s32 *)(frame.text_4 + 28) * weighted_stat) * 0.0027397260273972603;
                            if (age > person->player->goalkeeper / 10 + 34) {
                                player_stats_2 = player_stats;
                                if (player_stats_2->rating_count != 0.0) {
                                    number_13 = player_stats_2->rating_total / player_stats_2->rating_count;
                                } else {
                                    number_13 = 6.8;
                                }
                                if (weighted_stat > number_13) {
                                    if (player_stats_2->rating_count != 0.0) {
                                        weighted_stat = (player_stats_2->rating_total / player_stats_2->rating_count + weighted_stat) * 0.5;
                                    } else {
                                        weighted_stat = (6.8 + weighted_stat) * 0.5;
                                    }
                                }
                            } else {
                                player_stats_2 = player_stats;
                            }
                        } else {
                            player_stats_2 = player_stats;
                        }
                    } else {
                        player_stats_2 = player_stats;
                    }
                } else {
                    player_stats_2 = player_stats;
                }
                if (weighted_stat > 8.0) {
                    *(s32 *)(frame.text_4 + 28) = count_2;
                    opinion_total += (s8)(s32)((weighted_stat * 25.0 - 170.0) * (double)*(s32 *)(frame.text_4 + 28));
                } else if (weighted_stat > 6.8) {
                    *(s32 *)(frame.text_4 + 28) = count_2;
                    opinion_total += (s8)(s32)((weighted_stat * 12.5 - 85.0) * (double)*(s32 *)(frame.text_4 + 28));
                } else if (weighted_stat > 0.0) {
                    *(s32 *)(frame.text_4 + 28) = count_2;
                    opinion_total += (s8)(s32)((weighted_stat * 25.0 - 170.0) * (double)*(s32 *)(frame.text_4 + 28));
                }
                if (club != 0) {
                    club_6 = person->club;
                    if ((s32)club == (s32)club_6 || club_6 != 0 && club->nation == club_6->nation) {
                        default_value = weighted_stat * 0.9;
                        weighted_stat_2 = player_stats_2->get_weighted_stat(player, 1, 18, default_value);
                        if (weighted_stat_2 > 6.8) {
                            opinion_total += (s8)(s32)((weighted_stat_2 * 6.25 - 43.0) * (double)count_2);
                        } else if (weighted_stat_2 < default_value) {
                            opinion_total += (s8)(s32)(((weighted_stat_2 * 85.0) / default_value - 85.0) * (double)count_2);
                        }
                        opinion_total += (s32)((player_stats->get_weighted_stat(player, 6, 20, 1.4249999523162842) * 40.0 - 60.0) * (double)count_2);
                    }
                }
            }
            if (count_2 != 0) {
                selection_rating = opinion_total / count;
                if (selection_rating > 150) {
                    selection_rating = (s32)((double)(selection_rating - 150) * 1.5 + 150.0);
                }
            } else {
                selection_rating = 0;
            }
            if ((s8)(flags & 8) != 0 && person->id < person_count) {
                selection_rating += (s32)((double)player->morale * 1.5 - 15.0);
            }
            if ((flags & 0x4000) != 0) {
                reputation_age_span = (-club->reputation + 0x1b58) / 100;
                age_decline_span = reputation_age_span;
                if (reputation_age_span < 10) {
                    age_decline_span = 10;
                }
                player_2 = person->player;
                if (player_2->goalkeeper == 20) {
                    veteran_age_limit = 36;
                } else if (player_2->attacker != 20) {
                    veteran_age_limit = 35;
                    if (player_2->attacking_midfielder == 20) {
                        veteran_age_limit = 34;
                    }
                } else {
                    veteran_age_limit = 34;
                }
                if (age > veteran_age_limit) {
                    number_7 = (1.0 - (double)(age - veteran_age_limit) / (double)age_decline_span) * (double)selection_rating;
                    *(double *)(frame.text_4 + 28) = (double)(selection_rating - 5);
                    if (number_7 >= *(double *)(frame.text_4 + 28)) {
                        number_7 = *(double *)(frame.text_4 + 28);
                    }
                    selection_rating = (s32)number_7;
                }
                current_injury_2 = injury_manager->get_current_injury(person);
                if (current_injury_2 != 0) {
                    selection_rating -= current_injury_2->days_remaining;
                }
                ability_estimate_flag = *(s32 *)frame.text_28;
                if (ability_estimate_flag != 0) {
                    estimate_age_limit = 25;
                    if (((Bits0_1 *)(frame.text_4 + 20))->field != 0) {
                        estimate_age_limit = 29;
                    }
                    number_9 = 3.5 - (double)count * 0.67;
                    if (age > estimate_age_limit && number_9 > 0.0) {
                        selection_rating -= (s32)((double)(age - estimate_age_limit) * number_9);
                    }
                }
                if ((s8)(position & 1) == 0) {
                    versatility_sum = player->central / 2 + player->left_side / 2 + player->right_side / 2 + player->wing_back / 2 + player->attacker / 2 + player->attacking_midfielder / 2 + player->midfielder / 2 + player->defensive_midfielder / 2 + player->defender / 2 + player->sweeper / 2;
                    if (versatility_sum > 35) {
                        selection_rating += (versatility_sum - 20) * (versatility_sum - 20) / 250;
                    }
                }
                selection_rating += (s32)((double)(player->leadership - 10) * 0.6666666666666666);
                nation_2 = club->nation;
                if (nation_2 != 0) {
                    first_language = nation_2->first_language;
                    if (first_language != person->nation->first_language) {
                        language_level = ((PlayerStats *)player_stats)->get_language_level(person, club, first_language, 1);
                        if (ability_estimate_flag != 0) {
                            s32_4 = (double)language_level;
                            *(double *)frame.text_28 = 26.0 - (double)(s8)(age - person->adaptability / 2 + 5) * 0.83;
                            if (s32_4 <= *(double *)frame.text_28) {
                                s32_4 = *(double *)frame.text_28;
                            }
                            language_level = (s32)s32_4;
                        } else {
                            number_12 = (double)selection_rating * 0.06 - 5.0;
                            if (number_12 > (double)language_level) {
                                language_level = (s32)number_12;
                            }
                        }
                        language_caps = person->international_caps;
                        if (language_caps != 0 && language_caps * language_caps + person->nation->reputation > 0x1388 && language_level <= 5) {
                            language_level = 5;
                        }
                        switch (language_level) {
                        case 9:
                            number_10 = (double)selection_rating;
                            if (person->nation->actual_region != 14) {
                                number_5 = number_10 * 0.99;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            break;
                        case 8:
                            number_10 = (double)selection_rating;
                            if (person->nation->actual_region == 14) {
                                number_5 = number_10 * 0.96;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            break;
                        case 7:
                            number_10 = (double)selection_rating;
                            if (person->nation->actual_region == 14) {
                                number_5 = number_10 * 0.93;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            number_5 = number_10 * 0.96;
                            selection_rating = (s32)number_5;
                            goto go_on_11;
                        case 6:
                            number_10 = (double)selection_rating;
                            if (person->nation->actual_region == 14) {
                                number_5 = number_10 * 0.89;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            number_5 = number_10 * 0.93;
                            selection_rating = (s32)number_5;
                            goto go_on_11;
                        case 5:
                            number_10 = (double)selection_rating;
                            if (person->nation->actual_region == 14) {
                                number_5 = number_10 * 0.84;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            number_5 = number_10 * 0.89;
                            selection_rating = (s32)number_5;
                            goto go_on_11;
                        case 4:
                            number_10 = (double)selection_rating;
                            if (person->nation->actual_region == 14) {
                                number_5 = number_10 * 0.78;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            number_5 = number_10 * 0.84;
                            selection_rating = (s32)number_5;
                            goto go_on_11;
                        case 3:
                            number_10 = (double)selection_rating;
                            if (person->nation->actual_region == 14) {
                                number_5 = number_10 * 0.71;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            number_5 = number_10 * 0.78;
                            selection_rating = (s32)number_5;
                            goto go_on_11;
                        case 2:
                            number_10 = (double)selection_rating;
                            if (person->nation->actual_region == 14) {
                                number_5 = number_10 * 0.63;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            number_5 = number_10 * 0.71;
                            selection_rating = (s32)number_5;
                            goto go_on_11;
                        case 1:
                            number_6 = (double)selection_rating;
                            if (person->nation->actual_region != 14) {
                                number_5 = number_6 * 0.63;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            number_5 = number_6 * 0.54;
                            selection_rating = (s32)number_5;
                            goto go_on_11;
                        case 0:
                            number_6 = (double)selection_rating;
                            if (person->nation->actual_region == 14) {
                                number_5 = number_6 * 0.45;
                                selection_rating = (s32)number_5;
                                goto go_on_11;
                            }
                            number_5 = number_6 * 0.54;
                            selection_rating = (s32)number_5;
                            goto go_on_11;
                        default:
                            goto go_on_11;
                        }
                        number_5 = number_10 * 0.98;
                        selection_rating = (s32)number_5;
                    }
                }
            }
            go_on_11:;
            contract_address = *(s32 *)(frame.text_4 + 8);
            if (contract_address != 0 && club != 0 && (flags & 0x2000000) != 0 && person->id < person_count) {
                club_3 = person->club;
                if (club_3 == 0) {
                    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)person + 62), (Person *)person->joined_club.leap) > 60) {
                        number_3 = (double)selection_rating * 0.75;
                        selection_rating = (s32)number_3;
                    }
                } else {
                    whole_frame_2 = club->reputation;
                    club_reputation_threshold = club_3->reputation - 1250;
                    contract_happiness = *(s8 *)(contract_address + 61);
                    *(s32 *)frame.text_28 = whole_frame_2;
                    if (whole_frame_2 > club_reputation_threshold) {
                        shifted_happiness = contract_happiness + 100;
                        if (shifted_happiness < 125) {
                            number_4 = 0.75;
                            if (whole_frame_2 != 0) {
                                number_4 = (((double)club_reputation_threshold / (double)*(s32 *)frame.text_28) * (double)shifted_happiness) * 0.00800000037997961;
                                if (number_4 > 1.0) {
                                    number_4 = 1.0;
                                } else if (number_4 < 0.75) {
                                    number_4 = 0.75;
                                }
                            }
                            if (age > 34) {
                                number_4 = number_4 * 0.75;
                            } else if (age > 30) {
                                number_4 = number_4 * 0.85;
                            } else if (age > 27) {
                                number_4 = number_4 * 0.95;
                            }
                            if (player->goalkeeper == 20) {
                                if (age < 18) {
                                    number_4 = number_4 * 0.75;
                                } else if (age < 20) {
                                    number_4 = number_4 * 0.85;
                                } else {
                                    number_4 = number_4 * 0.95;
                                }
                            }
                        } else {
                            goto go_on_13;
                        }
                    } else if (contract_happiness < 25 && age > 30) {
                        if (age > 37) {
                            number_4 = 0.5;
                        } else if (age > 34) {
                            number_4 = 0.75;
                        } else {
                            number_4 = 0.8500000238418579;
                        }
                        if (whole_frame_2 > 0x1482 && age < 20) {
                            if (contract_happiness < -75) {
                                number_4 = 0.5;
                            } else if (contract_happiness < -25) {
                                number_4 = 0.6499999761581421;
                            } else if (contract_happiness < 0) {
                                number_4 = 0.8500000238418579;
                            }
                        }
                        if (player->goalkeeper == 20) {
                            if (age < 18) {
                                number_4 = number_4 * 0.75;
                            } else if (age < 21) {
                                number_4 = number_4 * 0.85;
                            } else {
                                number_4 = number_4 * 0.95;
                            }
                        }
                    } else {
                        goto go_on_13;
                    }
                    selection_rating = (s32)((double)selection_rating * number_4);
                    go_on_13:;
                    if (has_first_contract_flag(person, 0) != 0) {
                        number_3 = (double)selection_rating * 0.95;
                        selection_rating = (s32)number_3;
                    }
                }
                if (age > 34) {
                    veteran_caps = person->international_caps;
                    if (veteran_caps == 0) {
                        selection_rating = (s32)((double)selection_rating * 0.25);
                    } else if (veteran_caps < 8) {
                        selection_rating = (s32)((double)selection_rating * 0.5);
                    } else if (age > 35 && veteran_caps < 25) {
                        selection_rating = (s32)((double)selection_rating * 0.65);
                    } else if (veteran_caps < 15) {
                        selection_rating = (s32)((double)selection_rating * 0.75);
                    } else if (veteran_caps < 35) {
                        go_on_16:;
                        selection_rating = (s32)((double)selection_rating * 0.85);
                        skip:;
                    }
                } else if (age > 27) {
                    senior_caps = person->international_caps;
                    if (senior_caps == 0) {
                        selection_rating = (s32)((double)selection_rating * 0.5);
                    } else if (senior_caps < 8) {
                        selection_rating = (s32)((double)selection_rating * 0.65);
                    } else if (senior_caps < 15) {
                        selection_rating = (s32)((double)selection_rating * 0.8);
                    }
                } else if (age > 24) {
                    younger_caps = person->international_caps;
                    if (younger_caps == 0) {
                        selection_rating = (s32)((double)selection_rating * 0.65);
                    } else if (younger_caps < 8) {
                        selection_rating = (s32)((double)selection_rating * 0.75);
                    } else if (younger_caps < 15) {
                        goto go_on_16;
                    } else if (!(younger_caps <= 20)) {
                        selection_rating = 5;
                    }
                } else {
                    younger_caps = person->international_caps;
                    if (age > 21) {
                        if (younger_caps == 0) {
                            goto go_on_16;
                        }
                        if (younger_caps < 6) {
                            selection_rating = (s32)((double)selection_rating * 0.9);
                        } else if (younger_caps < 10) {
                            selection_rating = (s32)((double)selection_rating * 0.95);
                        } else if (!(younger_caps <= 20)) {
                            selection_rating = 5;
                        }
                    } else if (younger_caps > 10) {
                        selection_rating = 5;
                        goto skip;
                    }
                }
            }
            if (*(s32 *)(frame.text_4 + 24) == 0) {
                usable_fitness = *(s16 *)(frame.text_4 + 16);
                if ((flags & 0x200000) == 0 && ((T *)injury_manager)->get_jadedness(person->id) > 1000) {
                    usable_fitness = usable_fitness - ((T *)injury_manager)->get_jadedness(person->id) + 500;
                }
                if (usable_fitness < 0x1388) {
                    return usable_fitness + position_score * 100 - 0x30d40;
                }
                if (usable_fitness < 0x2328) {
                    selection_rating = selection_rating + usable_fitness * 3 / 100 - 280;
                } else {
                    selection_rating += (-usable_fitness + 0x2710) / -100;
                }
                current_injury = injury_manager->get_current_injury(person);
                if (current_injury != 0) {
                    injury_penalty = current_injury->duration_days;
                    if (injury_penalty <= 10) {
                        selection_rating -= injury_penalty * 2;
                    } else {
                        selection_rating = selection_rating - injury_penalty - 20;
                    }
                }
            }
            if ((flags & 0x200000) != 0) {
                fitness_percent = *(s16 *)(frame.text_4 + 12);
                if (fitness_percent >= 99 && player->stamina > 14 && player->injury_proneness < 8 && ((T *)injury_manager)->get_jadedness(person->id) < 500) {
                    selection_rating -= 200;
                } else {
                    selection_rating = selection_rating - fitness_percent + 100;
                }
            }
            if ((flags & 0x1000) != 0 && manager_stats != 0 && club != 0 && position_score >= 100) {
                if (age <= 23) {
                    selection_rating += (s32)((double)(manager_stats->youngsters - 10) * 0.6666666666666666);
                }
                if (is_disliked_club(person, club) != 0) {
                    s32_3 = (double)(selection_rating - 10);
                    *(double *)frame.text_28 = (double)selection_rating * 0.75;
                    if (s32_3 >= *(double *)frame.text_28) {
                        s32_3 = *(double *)frame.text_28;
                        selection_rating = (s32)s32_3;
                    } else {
                        selection_rating = (s32)s32_3;
                    }
                } else if (is_favourite_club(person, club) != 0) {
                    s32_3 = (double)(selection_rating + 10);
                    *(double *)frame.text_28 = (double)selection_rating * 1.1;
                    if (s32_3 <= *(double *)frame.text_28) {
                        s32_3 = *(double *)frame.text_28;
                        selection_rating = (s32)s32_3;
                    } else {
                        selection_rating = (s32)s32_3;
                    }
                }
                if (is_disliked_person_of(person, (Person *)staff) != 0) {
                    selection_rating -= 50;
                } else if (is_favourite_person_of(person, (Person *)staff) != 0) {
                    s32_2 = (double)selection_rating * 1.25;
                    *(double *)frame.text_28 = (double)(selection_rating + 20);
                    if (s32_2 <= *(double *)frame.text_28) {
                        s32_2 = *(double *)frame.text_28;
                    }
                    selection_rating = (s32)s32_2;
                }
                work_rate = player->work_rate;
                discipline = manager_stats->discipline;
                *(s32 *)frame.text_4 = work_rate;
                work_rate_above_average = work_rate - 10;
                work_rate_bonus = discipline * work_rate_above_average / 3;
                if (work_rate_bonus >= 10) {
                    work_rate_bonus = 10;
                }
                professionalism_bonus = (person->professionalism - 10) * discipline / 3;
                if (professionalism_bonus >= 10) {
                    professionalism_bonus = 10;
                }
                loyalty_bonus = (person->loyalty - 10) * manager->loyalty / 3;
                if (loyalty_bonus >= 10) {
                    loyalty_bonus = 10;
                }
                tactical_fit = work_rate_bonus + professionalism_bonus + loyalty_bonus;
                tactical_fit_copy = tactical_fit;
                if ((s8)(position & 1) == 0) {
                    if ((s8)(position & 128) == 0 && (s16)(position & 2048) == 0) {
                        is_central_position = 1;
                    } else {
                        is_central_position = 0;
                    }
                    if ((s8)(position & 6) == 0) {
                        if ((s8)(position & 8) != 0) {
                            tactical_fit = player->finishing / 15 + tactical_fit + manager_stats->pressing * work_rate_above_average / 6 + player->vision * manager_stats->attacking / 150 + player->dribbling * manager_stats->attacking / 325 + manager_stats->marking * player->marking / 40 + (player->flair - 10) * manager_stats->attacking / 8 - 10;
                            tactical_fit_copy = tactical_fit;
                            if (is_central_position != 0) {
                                tactical_fit = tactical_fit + player->tackling / 15 + *(s32 *)frame.text_4 - 15;
                            } else {
                                goto go_on_19;
                            }
                        } else if ((s8)(position & 16) != 0) {
                            midfield_fit_subtotal = player->finishing / 10 + tactical_fit + manager_stats->pressing * (*(s32 *)frame.text_4 - 10) / 6 + player->vision * manager_stats->attacking / 100 + player->dribbling * manager_stats->attacking / 150 + (player->flair - 10) * manager_stats->attacking / 5 + manager_stats->marking * player->marking / 60 - 10;
                            if (is_central_position == 0) {
                                tactical_fit = midfield_fit_subtotal + player->crossing / 15;
                            } else {
                                tactical_fit = midfield_fit_subtotal + player->passing / 15 + *(s32 *)frame.text_4 + player->tackling / 15 - 15;
                            }
                        } else {
                            if ((s8)(position & 32) != 0) {
                                support_fit_subtotal = player->finishing / 8 + tactical_fit + player->dribbling * manager_stats->attacking / 150 + player->vision * manager_stats->attacking / 75 + manager_stats->marking * player->marking / 150 + (player->flair - 10) * manager_stats->attacking / 4 + manager_stats->pressing * work_rate_above_average / 8 - 10;
                                if (is_central_position == 0) {
                                    tactical_fit = support_fit_subtotal + player->crossing / 15;
                                } else {
                                    tactical_fit = player->vision / 15 + support_fit_subtotal + player->free_role - 15;
                                }
                                tactical_fit_copy = tactical_fit;
                                if (player->dribbling > 30) {
                                    pace_2 = player->pace;
                                    tactical_fit_copy = tactical_fit;
                                    if (pace_2 > 15) {
                                        dribbling_pace_product = player->acceleration * (player->dribbling / 3) * pace_2;
                                    } else {
                                        goto go_on_19;
                                    }
                                } else {
                                    goto go_on_19;
                                }
                            } else {
                                tactical_fit_copy = tactical_fit;
                                if ((s8)(position & 64) != 0) {
                                    tactical_fit = player->finishing / 5 + tactical_fit + player->dribbling * manager_stats->attacking / 175 + manager_stats->pressing * work_rate_above_average / 10 + player->vision * manager_stats->attacking / 200 + (player->flair - 10) * manager_stats->attacking / 3 + manager_stats->marking * player->marking / 400 - 10;
                                    tactical_fit_copy = tactical_fit;
                                    if (is_central_position != 0) {
                                        pace = player->pace;
                                        tactical_fit = tactical_fit + player->finishing / 15 + player->technique + pace + player->movement / 15 - 20;
                                        tactical_fit_copy = tactical_fit;
                                        if (player->dribbling > 30) {
                                            tactical_fit_copy = tactical_fit;
                                            if (player->pace > 15) {
                                                dribbling_pace_product = player->acceleration * (player->dribbling / 3) * pace;
                                            } else {
                                                goto go_on_19;
                                            }
                                        } else {
                                            goto go_on_19;
                                        }
                                    } else {
                                        goto go_on_19;
                                    }
                                } else {
                                    goto go_on_19;
                                }
                            }
                            tactical_fit += dribbling_pace_product / 1500;
                        }
                    } else {
                        tactical_fit = manager_stats->pressing * work_rate_above_average / 8 + tactical_fit + player->vision * manager_stats->attacking / 250 + player->finishing * manager_stats->attacking / 350 + player->dribbling * manager_stats->attacking / 500 + (player->flair - 10) * manager_stats->attacking / 10 + manager_stats->marking * player->marking / 40 - 10;
                        tactical_fit_copy = tactical_fit;
                        if (is_central_position != 0) {
                            tactical_fit = tactical_fit + player->jumping - 15;
                        } else {
                            goto go_on_19;
                        }
                    }
                    tactical_fit_copy = tactical_fit;
                }
                go_on_19:;
                if ((s8)(*(s8 *)(frame.text_4 + 20) & 64) != 0 && (s8)(position & 64) != 0) {
                    tactical_fit_copy = tactical_fit + (player->pace * player->jumping - 200) * manager_stats->directness / 500;
                    tactical_fit = tactical_fit_copy;
                }
                if (tactical_fit != 0) {
                    fit_adjustment = (s32)((1.0 - (double)selection_rating * 0.00375) * (double)tactical_fit_copy);
                    if (fit_adjustment < -80) {
                        fit_adjustment = -80;
                    } else if (fit_adjustment > 80) {
                        fit_adjustment = 80;
                    }
                    selection_rating += fit_adjustment;
                }
            }
            if ((flags & 0x1000000) != 0 && club != 0) {
                nation = club->nation;
                if (person->nation != nation && person->second_nation != nation) {
                    selection_rating -= 50;
                }
            }
            if ((flags & 0x10000) != 0) {
                staff_contracts = (StaffContracts *)*(s32 *)(frame.text_4 + 8);
                first_permit_success_percent = 0;
                contract_adjustment = 0;
                if (staff_contracts != 0) {
                    contract_status_bits = staff_contracts->complaint_flags;
                    if ((contract_status_bits & 0x2808) != 0) {
                        number_2 = (double)staff_contracts->mood * 0.6666666666666666;
                        if (number_2 > -25.0) {
                            number_2 = -25.0;
                            contract_adjustment = (s32)number_2;
                        } else {
                            contract_adjustment = (s32)number_2;
                        }
                    } else if (contract_status_bits != 0) {
                        number_2 = (double)staff_contracts->mood * 0.4;
                        if (number_2 > -5.0) {
                            number_2 = -5.0;
                            contract_adjustment = (s32)number_2;
                        } else {
                            contract_adjustment = (s32)number_2;
                        }
                    }
                    squad_status_index = (s8)((Bits4_4 *)&staff_contracts->squad_status)->field - 1;
                    switch ((s32)squad_status_index) {
                    case 0:
                        contract_adjustment += 25;
                        if ((flags & 0x800000) != 0) {
                            goto go_on_23;
                        }
                        break;
                    case 1:
                        contract_adjustment += 15;
                        if ((flags & 0x800000) == 0) {
                            work_permit = (u16 *)all_transfers->find_work_permit(person);
                            if (work_permit != 0) {
                                contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
                                found_contract = (PersonContract *)contract_2;
                                if (contract_2 != 0) {
                                    club_5 = &clubs[(s32)contract_2->club_index];
                                    goto go_on_22;
                                }
                                goto go_on_21;
                            }
                        }
                        goto go_on_23;
                    case 2:
                        if ((flags & 0x800000) != 0) {
                            contract_adjustment += 10;
                            goto go_on_23;
                        }
                        contract_adjustment += (s32)((double)(staff_contracts->consecutive_matches_missed * 5 - staff_contracts->consecutive_matches_played * 5) + ((double)*(s16 *)(frame.text_4 + 12) * 2.5 - 225.0));
                        break;
                    case 6:
                        contract_adjustment -= 20;
                        goto go_on_23;
                    default:
                        goto go_on_23;
                    }
                    work_permit = (u16 *)all_transfers->find_work_permit(person);
                    if (work_permit != 0) {
                        contract_3 = (StaffContracts *)contract_manager_2->find_contract(person);
                        found_contract = (PersonContract *)contract_3;
                        if (contract_3 != 0) {
                            club_5 = &clubs[(s32)contract_3->club_index];
                            goto go_on_22;
                        } else {
                            go_on_21:;
                            club_5 = 0;
                            go_on_22:;
                            if (all_transfers->is_work_permit_needed(person, club_5, 1) != 0) {
                                first_permit_success_count = work_permit[2];
                                first_permit_case_count = work_permit[3] + first_permit_success_count;
                                if (first_permit_case_count != 0) {
                                    first_permit_success_percent = first_permit_success_count * 100 / first_permit_case_count;
                                    if (!(first_permit_success_percent >= 70)) {
                                        contract_adjustment = contract_adjustment - first_permit_success_percent / 2 + 50;
                                    }
                                } else {
                                    contract_adjustment = contract_adjustment - first_permit_success_percent / 2 + 50;
                                }
                            }
                        }
                    }
                } else {
                    goto go_on_25;
                }
            } else if ((flags & 0x20000) != 0) {
                contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
                second_permit_success_percent = 0;
                if (contract != 0) {
                    other_squad_status_index = (s8)((Bits4_4 *)&contract->short_name[23])->field - 1;
                    switch ((s32)other_squad_status_index) {
                    case 0:
                    case 1:
                    case 2:
                        squad_status_adjustment = -25;
                        if ((flags & 0x800000) == 0) {
                            work_permit_2 = (u16 *)all_transfers->find_work_permit(person);
                            squad_status_adjustment = -25;
                            if (work_permit_2 != 0) {
                                club_4 = club_of(person);
                                squad_status_adjustment = -25;
                                if (all_transfers->is_work_permit_needed(person, club_4, 1) != 0) {
                                    second_permit_success_count = work_permit_2[2];
                                    second_permit_case_count = work_permit_2[3] + second_permit_success_count;
                                    if (second_permit_case_count != 0) {
                                        second_permit_success_percent = second_permit_success_count * 100 / second_permit_case_count;
                                        squad_status_adjustment = -25;
                                        if (second_permit_success_percent >= 70) {
                                            break;
                                        }
                                    }
                                    squad_status_adjustment = second_permit_success_percent / 2 - 75;
                                }
                            }
                        }
                        break;
                    case 3:
                    case 4:
                    case 7:
                        squad_status_adjustment = 25;
                        break;
                    default:
                        squad_status_adjustment = 0;
                        break;
                    }
                    selection_rating += squad_status_adjustment;
                }
                if (*(s32 *)(frame.text_4 + 24) == 0) {
                    if (((T *)injury_manager)->get_jadedness(person->id) < -1000) {
                        selection_rating -= (s32)((double)((T *)injury_manager)->get_jadedness(person->id) * 0.0125 + 12.5);
                        goto go_on_25;
                    }
                    if (((T *)injury_manager)->get_jadedness(person->id) > 500) {
                        contract_adjustment = (s32)(25.0 - (double)((T *)injury_manager)->get_jadedness(person->id) * 0.05);
                    } else {
                        goto go_on_25;
                    }
                } else {
                    goto go_on_25;
                }
            } else {
                goto go_on_25;
            }
            go_on_23:;
            selection_rating += contract_adjustment;
            go_on_25:;
            if ((flags & 0x100000) != 0) {
                caps_penalty = (u8)person->international_caps * 5;
                if (caps_penalty >= 50) {
                    caps_penalty = 50;
                }
                selection_rating -= caps_penalty;
            } else if (*(s32 *)(frame.text_28 + 8) != 0 && person->id < person_count) {
                club_2 = person->club;
                if (club_2 == 0 && player->home_reputation < 0x1388) {
                    selection_rating -= 30;
                } else if (club_2 != 0) {
                    division = club_2->division;
                    if (division != 0) {
                        selection_rating += (s32)((double)(division->reputation - 16) * 5.0);
                    }
                }
            }
            if (person->id >= person_count) {
                selection_rating -= 30;
            }
            if ((s32)person->club == (s32)club) {
                number = (double)(selection_rating + 5);
                *(double *)(frame.text_28 + 8) = (double)selection_rating * 1.05;
                if (number <= *(double *)(frame.text_28 + 8)) {
                    number = *(double *)(frame.text_28 + 8);
                }
                selection_rating = (s32)number;
            }
            if (flags != 2048) {
                if (position_score < 0) {
                    return (-selection_rating + 500) * position_score;
                }
                if (selection_rating < 1) {
                    return selection_rating + position_score;
                }
                return position_score * selection_rating;
            }
            return position_score;
        }
    }
    return -0x2710;
}

// fn_006e86d0 plays
#pragma optimize("p", on)
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}

u32 estimate_player_ability(Person *judge, Person *person, Club *club, s8 want_current, s16 known_percent)
{
    s16 knowledge;
    s8 age_factor;
    s32 weight;
    double error;
    double number;
    s16 offset;
    s32 ability;
    NonPlayer *non_player;
    Person *manager;
    non_player = 0;
    s32 rounded_error_2 = 1;
    s32 seed = person->id + random_seed;
    if (known_percent > -1) {
        knowledge = known_percent / 50;
    } else {
        manager = judge;
        if (judge == 0) {
            manager = club->manager;
        }
        knowledge = get_reputation_seen_by(person, manager, 0) / 50;
    }
    if (want_current == 2) {
        age_factor = 0;
    } else {
        s8 age_2 = *(s8 *)&person->age;
        if (person->player->goalkeeper == 20) {
            age_factor = age_2 - 26;
        } else {
            age_factor = age_2 - 23;
        }
    }
    if (judge != 0) {
        non_player = judge->non_player;
        seed += judge->id;
        if (non_player != 0 && want_current == 2 && knowledge > 50) {
            s8 judgement_rating = here::scale_staff_attribute((s32)non_player, non_player->judgement);
            if (knowledge + judgement_rating * 10 - 100 > seed % 200) {
                return (u16)person->player->current_ability;
            }
        }
    }
    float random_fraction = (double)(seed % 101) * 0.01;
    if (non_player != 0) {
        if (seed % 10 == 0) {
            error = random_fraction * 20.0;
        } else {
            if (want_current == 2) {
                number = (double)here::scale_staff_attribute((s32)non_player, non_player->judgement);
            } else {
                number = (double)here::scale_staff_attribute((s32)non_player, non_player->judging_potential);
            }
            error = number * random_fraction;
        }
        s8 rounded_error = (s32)(error + 0.5);
        rounded_error_2 = (u8)rounded_error;
        if (rounded_error > 20) {
            rounded_error_2 = 20;
        }
    }
    if (want_current == 2) {
        s32 rounded_error_3 = (s8)rounded_error_2;
        offset = seed % (-(rounded_error_3 * 2) + 42) + (s8)rounded_error_2 - 21;
        ability = person->player->current_ability;
        weight = (s8)(rounded_error_3 / 2 + 10);
    } else {
        if (age_factor > 0) {
            knowledge -= age_factor * age_factor;
        }
        s32 rounded_error_4 = (s8)rounded_error_2;
        offset = seed % (-(rounded_error_4 * 2) + 42) + (s8)rounded_error_2 - 21;
        ability = person->player->potential_ability;
        weight = (s8)(rounded_error_4 / 2 + 10);
    }
    return (u16)(((ability + offset) * weight + (-weight + 20) * knowledge) / 20);
}

// fn_006e8910 plays
#pragma pack(1)

void enforce_team_selection_rules(Club *club, Person *staff, SelectionRule *rule, s32 flags, s8 slot_count, s8 extra_count, s8 reserve_count, s32 selected, s32 extras, char *reserves, s32 squad, s32 positions, s32 fixed_slots, s32 fixed_flags, s32 roles, MatchMan *manager)
{
    struct Frame {
        char text[52];
        char text_2[52];
        s16 values[50];
        s16 position_code_2[50];
        s32 values_2[50];
        s32 values_3[50];
        s32 fixed_slot_flag_pairs;
        char text_3[396];
    } frame;
    s8 remaining_extra_excess;
    s8 rule_field_5_count;
    s32 best_bench_index;
    s32 bench_index;
    s8 i;
    s32 bench_replacement_address;
    s32 bench_left;
    s8 restricted_extra_count;
    s8 next_restricted_extra_count;
    s32 best_bench_loss;
    s32 bench_replacement_rating;
    s32 bench_current_rating;
    Person *bench_replacement;
    Person **person_2;
    Person *bench_current_player;
    s8 bench_slot;
    s8 free_reserve_count;
    s8 pool_reserve_index;
    s8 j;
    s8 k;
    s16 *extra_slot_cursor;
    Person *bench_player;
    Person **person_5;
    s32 bench_rule_kind;
    s8 pool_count;
    s32 reserves_to_copy;
    s32 copied_reserve;
    s32 *reserve_cursor;
    s32 extras_to_copy;
    s32 copied_extra;
    s8 promoted_result;
    s32 extra_was_promoted;
    s8 promoted_before_search;
    s8 promoted_at_loop_start;
    s8 starter_excess;
    s8 rule_field_2_limit;
    s32 slot_byte_address;
    s32 best_swap_index;
    s32 starter_index;
    s32 extras_to_check;
    Person **person_6;
    Person *promoted_player;
    s32 replacement_address;
    s8 m;
    s32 starters_left;
    s8 restricted_starter_count;
    s32 best_rating_loss;
    s32 replacement_rating;
    s32 current_rating;
    s32 tactic_flags;
    s32 *flag_pair_cursor;
    Person *replacement_player;
    Person **person_9;
    Person *current_player;
    s8 starter_slot;
    s8 candidate_count;
    s8 reserve_index;
    s32 extras_left;
    Person *extra_player;
    Person **person_12;
    s32 extra_rule_kind;
    s8 n;
    s8 role;
    s8 *role_cursor;
    s32 fixed_flags_second;
    s32 *fixed_flag_cursor;
    s32 fixed_flags_first;
    s16 fixed_slot;
    s16 *fixed_slot_cursor;
    s16 position_code;
    Person *starter;
    s32 starter_rule_kind;
    s8 index;
    Person *reserve_player;
    s32 reserve_rule_kind;
    extra_was_promoted = 0;
    tactic_flags = 0;
    if (rule->rule_kind != 0 && rule->required_count > rule->field_5) {
        if (manager != 0) {
            tactic_flags = manager->formation->tactic_flags;
        }
        for (index = 0; index < reserve_count; index++) {
            if (reserves == 0) {
                break;
            }
            reserve_rule_kind = rule->rule_kind;
            reserve_player = (Person *)((s32 *)reserves)[index];
            switch (reserve_rule_kind) {
            case 3:
                if (reserve_player == 0 || *(s8 *)&reserve_player->age <= rule->field_1) {
                    continue;
                }
                break;
            case 2:
                if (reserve_player == 0 || is_foreign_player(reserve_player, club->nation, 1) == 0) {
                    continue;
                }
                break;
            case 1:
                if (reserve_player == 0 || is_foreign_player(reserve_player, club->nation, 1) == 0 || is_eu_person(reserve_player, club->nation) != 0) {
                    continue;
                }
                break;
            default:
                continue;
            }
            if (index < reserve_count - 1) {
                ((s32 *)reserves)[index] = ((s32 *)reserves)[reserve_count - 1];
                ((s32 *)reserves)[reserve_count - 1] = 0;
                reserve_count--;
                index--;
            } else {
                ((s32 *)reserves)[index] = 0;
                reserve_count--;
            }
        }
        rule_field_2_limit = rule->field_2;
        rule_field_5_count = rule->field_5;
        if (rule_field_2_limit <= rule_field_5_count) {
            remaining_extra_excess = rule->required_count - rule_field_5_count;
        } else {
            starter_excess = rule_field_2_limit - rule_field_5_count;
            remaining_extra_excess = rule->field_3;
            if (starter_excess != 0) {
                restricted_starter_count = 0;
                restricted_starter_count = 0;
                fixed_slot_cursor = (s16 *)fixed_slots;
                fixed_flag_cursor = (s32 *)fixed_flags;
                role_cursor = (s8 *)roles;
                for (n = 0; n < slot_count; selected += 4, n = n + 1, fixed_slot_cursor = fixed_slot_cursor + 1, fixed_flag_cursor = fixed_flag_cursor + 2, role_cursor = role_cursor + 1) {
                    starter_rule_kind = rule->rule_kind;
                    starter = (Person *)*(s32 *)selected;
                    switch (starter_rule_kind) {
                    case 3:
                        if (starter == 0 || *(s8 *)&starter->age <= rule->field_1) {
                            continue;
                        }
                        break;
                    case 2:
                        if (starter == 0 || is_foreign_player(starter, club->nation, 1) == 0) {
                            continue;
                        }
                        break;
                    case 1:
                        if (starter == 0 || is_foreign_player(starter, club->nation, 1) == 0 || is_eu_person(starter, club->nation) != 0) {
                            continue;
                        }
                        break;
                    default:
                        continue;
                    }
                    position_code = *(s16 *)(positions + (s32)fixed_slot_cursor - fixed_slots);
                    *(s8 *)((u32)frame.text + restricted_starter_count) = n;
                    frame.position_code_2[restricted_starter_count] = position_code;
                    if (fixed_slots != 0) {
                        fixed_slot = *fixed_slot_cursor;
                    } else {
                        fixed_slot = 0;
                    }
                    frame.values[restricted_starter_count] = fixed_slot;
                    if (fixed_flags != 0) {
                        fixed_flags_first = *fixed_flag_cursor;
                        fixed_flags_second = fixed_flag_cursor[1];
                    } else {
                        fixed_flags_first = 0;
                        fixed_flags_second = 0;
                    }
                    *(s32 *)((u32)&frame.fixed_slot_flag_pairs + restricted_starter_count * 8) = fixed_flags_first;
                    *(s32 *)((u32)frame.text_3 + restricted_starter_count * 8) = fixed_flags_second;
                    if (roles != 0) {
                        role = *role_cursor;
                    } else {
                        role = 0;
                    }
                    *(s8 *)((u32)frame.text_2 + restricted_starter_count) = role;
                    restricted_starter_count++;
                }
                candidate_count = 0;
                candidate_count = 0;
                if (extra_count > 0) {
                    extras_left = extra_count;
                    person_12 = (Person **)extras;
                    do {
                        extra_player = *person_12;
                        if (extra_player != 0) {
                            extra_rule_kind = rule->rule_kind;
                            switch (extra_rule_kind) {
                            case 3:
                                if (*(s8 *)&extra_player->age > rule->field_1) {
                                    goto next_round;
                                }
                                break;
                            case 2:
                                if (is_foreign_player(extra_player, club->nation, 1) != 0) {
                                    goto next_round;
                                }
                                break;
                            case 1:
                                if (is_foreign_player(extra_player, club->nation, 1) != 0 && is_eu_person(extra_player, club->nation) == 0) {
                                    goto next_round;
                                }
                                break;
                            }
                            frame.values_3[candidate_count++] = (s32)extra_player;
                        }
                    next_round:;
                        person_12++;
                        extras_left--;
                    } while (extras_left != 0);
                }
                reserve_index = 0;
                if (reserve_count > 0) {
                    do {
                        if (reserves == 0) {
                            break;
                        }
                        frame.values_3[candidate_count++] = ((s32 *)reserves)[reserve_index++];
                    } while (reserve_index < reserve_count);
                }
                if (candidate_count != 0) {
                    {
                        assign_players_to_positions((u32)frame.values_3, candidate_count, (u32)frame.position_code_2, restricted_starter_count, 0, (u32)frame.values_2, flags, club, manager, staff, 0, (char *)&frame.fixed_slot_flag_pairs, frame.text_2, tactic_flags, (char *)frame.values);
                        best_rating_loss = 0;
                        while (1) {
                            promoted_before_search = extra_was_promoted;
                            promoted_at_loop_start = extra_was_promoted;
                            promoted_result = extra_was_promoted;
                            if (restricted_starter_count != 0) {
                                best_swap_index = -1;
                                promoted_result = promoted_at_loop_start;
                                if (restricted_starter_count > 0) {
                                    starters_left = restricted_starter_count;
                                    starter_index = 0;
                                    flag_pair_cursor = &frame.fixed_slot_flag_pairs;
                                    person_9 = (Person **)frame.values_2;
                                    do {
                                        starter_slot = *(s8 *)((u32)frame.text + starter_index);
                                        if (starter_slot != -1) {
                                            current_player = (Person *)((s32 *)squad)[starter_slot];
                                            if (current_player != 0) {
                                                current_rating = rate_player_for_position(current_player, current_player->player, 0, frame.position_code_2[starter_index], flags, club, manager, staff, -1, *flag_pair_cursor, flag_pair_cursor[1], *(s8 *)((u32)frame.text_2 + starter_index), tactic_flags, frame.values[starter_index], 0);
                                                replacement_player = *person_9;
                                                if (replacement_player == 0) {
                                                    replacement_rating = -0xf4240;
                                                } else {
                                                    replacement_rating = rate_player_for_position(replacement_player, replacement_player->player, 0, frame.position_code_2[starter_index], flags, club, manager, staff, -1, *flag_pair_cursor, flag_pair_cursor[1], *(s8 *)((u32)frame.text_2 + starter_index), tactic_flags, frame.values[starter_index], 0);
                                                }
                                                if (best_swap_index == -1 || current_rating - replacement_rating < best_rating_loss) {
                                                    best_rating_loss = current_rating - replacement_rating;
                                                    best_swap_index = starter_index;
                                                }
                                            }
                                        }
                                        starter_index++;
                                        person_9++;
                                        flag_pair_cursor += 2;
                                        starters_left--;
                                    } while (starters_left != 0);
                                    promoted_result = promoted_before_search;
                                    if (best_swap_index > -1) {
                                        slot_byte_address = (u32)frame.text + best_swap_index;
                                        replacement_address = (s32)&frame.values_2[best_swap_index];
                                        ((s32 *)squad)[*(s8 *)slot_byte_address] = frame.values_2[best_swap_index];
                                        for (m = 0; m < reserve_count; m++) {
                                            if (((s32 *)reserves)[m] == *(s32 *)replacement_address) {
                                                if (m < reserve_count - 1) {
                                                    ((s32 *)reserves)[m] = ((s32 *)reserves)[reserve_count - 1];
                                                    ((s32 *)reserves)[reserve_count - 1] = 0;
                                                } else {
                                                    ((s32 *)reserves)[m] = 0;
                                                }
                                                reserve_count--;
                                                break;
                                            }
                                        }
                                        if (extra_count > 0) {
                                            promoted_player = (Person *)*(s32 *)replacement_address;
                                            extras_to_check = extra_count;
                                            person_6 = (Person **)extras;
                                            do {
                                                if (promoted_player != 0 && *person_6 == promoted_player) {
                                                    extra_was_promoted = 1;
                                                    *person_6 = 0;
                                                }
                                                person_6++;
                                                extras_to_check--;
                                            } while (extras_to_check != 0);
                                        }
                                        promoted_result = extra_was_promoted;
                                        *(s8 *)slot_byte_address = -1;
                                        starter_excess--;
                                        if (starter_excess == 0) {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                        if (promoted_result != 0) {
                            pool_count = 0;
                            pool_count = 0;
                            if (extra_count > 0) {
                                extras_to_copy = extra_count;
                                do {
                                    copied_extra = *(s32 *)extras;
                                    if (copied_extra != 0) {
                                        frame.values_2[pool_count++] = copied_extra;
                                    }
                                    extras += 4;
                                    extras_to_copy--;
                                } while (extras_to_copy != 0);
                            }
                            if (reserve_count > 0) {
                                reserves_to_copy = reserve_count;
                                reserve_cursor = (s32 *)reserves;
                                do {
                                    copied_reserve = *reserve_cursor;
                                    if (copied_reserve != 0) {
                                        frame.values_2[pool_count++] = copied_reserve;
                                    }
                                    reserve_cursor++;
                                    reserves_to_copy--;
                                } while (reserves_to_copy != 0);
                            }
                            if (pool_count != 0) {
                                assign_players_to_positions((u32)frame.values_2, pool_count, positions + slot_count * 2, extra_count, 0, squad + slot_count * 4, flags, club, manager, staff, 0, 0, 0, 0, (char *)(fixed_slots + slot_count * 2));
                            }
                        }
                    }
                }
            }
        }
        if (remaining_extra_excess != 0) {
            restricted_extra_count = 0;
            restricted_extra_count = 0;
            extra_slot_cursor = (s16 *)(fixed_slots + slot_count * 2);
            person_5 = (Person **)(squad + slot_count * 4);
            for (k = 0; k < extra_count; k = k + 1, person_5 = person_5 + 1, extra_slot_cursor = extra_slot_cursor + 1) {
                bench_player = *person_5;
                bench_rule_kind = rule->rule_kind;
                switch (bench_rule_kind) {
                case 3:
                    if (bench_player == 0 || *(s8 *)&bench_player->age <= rule->field_1) {
                        continue;
                    }
                    break;
                case 2:
                    if (bench_player == 0 || is_foreign_player(bench_player, club->nation, 1) == 0) {
                        continue;
                    }
                    break;
                case 1:
                    if (bench_player == 0 || is_foreign_player(bench_player, club->nation, 1) == 0 || is_eu_person(bench_player, club->nation) != 0) {
                        continue;
                    }
                    break;
                default:
                    continue;
                }
                next_restricted_extra_count = restricted_extra_count + 1;
                frame.position_code_2[restricted_extra_count] = *(s16 *)((s32)extra_slot_cursor + positions - fixed_slots);
                frame.values[restricted_extra_count] = *extra_slot_cursor;
                *(s8 *)((u32)frame.text + restricted_extra_count) = k;
                restricted_extra_count = next_restricted_extra_count;
            }
            pool_reserve_index = 0;
            free_reserve_count = 0;
            if (reserve_count > 0) {
                do {
                    if (reserves == 0) {
                        break;
                    }
                    for (j = 0; j < extra_count; j++) {
                        if (((s32 *)reserves)[pool_reserve_index] == *(s32 *)(squad + j * 4 + slot_count * 4)) {
                            goto next_round_2;
                        }
                    }
                    frame.values_3[free_reserve_count++] = ((s32 *)reserves)[pool_reserve_index];
                next_round_2:;
                    pool_reserve_index++;
                } while (pool_reserve_index < reserve_count);
                if (free_reserve_count != 0) {
                    {
                        char text_4[200];
                        assign_players_to_positions((u32)frame.values_3, free_reserve_count, (u32)frame.position_code_2, restricted_extra_count, 0, (u32)text_4, flags, club, manager, staff, 0, 0, 0, 0, (char *)frame.values);
                        best_bench_loss = 0;
                        while (1) {
                            if (restricted_extra_count != 0) {
                                best_bench_index = -1;
                                if (restricted_extra_count > 0) {
                                    bench_index = 0;
                                    bench_left = restricted_extra_count;
                                    person_2 = (Person **)text_4;
                                    do {
                                        bench_slot = *(s8 *)((u32)frame.text + bench_index);
                                        if (bench_slot != -1) {
                                            bench_current_player = (Person *)*(s32 *)(squad + bench_slot * 4 + slot_count * 4);
                                            if (bench_current_player != 0) {
                                                bench_current_rating = rate_player_for_position(bench_current_player, bench_current_player->player, 0, frame.position_code_2[bench_index], flags, club, manager, staff, -1, 0, 0, 0, 0, frame.values[bench_index], 0);
                                                bench_replacement = *person_2;
                                                if (bench_replacement == 0) {
                                                    bench_replacement_rating = -0xf4240;
                                                } else {
                                                    bench_replacement_rating = rate_player_for_position(bench_replacement, bench_replacement->player, 0, frame.position_code_2[bench_index], flags, club, manager, staff, -1, 0, 0, 0, 0, frame.values[bench_index], 0);
                                                }
                                                if (best_bench_index == -1 || bench_current_rating - bench_replacement_rating < best_bench_loss) {
                                                    best_bench_loss = bench_current_rating - bench_replacement_rating;
                                                    best_bench_index = bench_index;
                                                }
                                            }
                                        }
                                        bench_index++;
                                        person_2++;
                                        bench_left--;
                                    } while (bench_left != 0);
                                    if (best_bench_index > -1) {
                                        bench_replacement_address = (u32)text_4 + best_bench_index * 4;
                                        *(s32 *)(squad + *(s8 *)((u32)frame.text + best_bench_index) * 4 + slot_count * 4) = *(s32 *)bench_replacement_address;
                                        for (i = 0; i < reserve_count; i++) {
                                            if (((s32 *)reserves)[i] == *(s32 *)bench_replacement_address) {
                                                if (i < reserve_count - 1) {
                                                    ((s32 *)reserves)[i] = ((s32 *)reserves)[reserve_count - 1];
                                                    ((s32 *)reserves)[reserve_count - 1] = 0;
                                                } else {
                                                    ((s32 *)reserves)[i] = 0;
                                                }
                                                reserve_count--;
                                                break;
                                            }
                                        }
                                        *(s8 *)((u32)frame.text + best_bench_index) = -1;
                                        remaining_extra_excess--;
                                        if (remaining_extra_excess == 0) {
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_006e9460 exact
MatchOfficial *MatchOfficial::construct_match_official()
{
    u32 *self = (u32 *)this;
    *self = 0;
    self[1] = 0;
    return (MatchOfficial *)self;
}

// fn_006e9470 exact
MatchEng *MatchOfficial::set_up_match_official(MatchEng *engine, OfficialProfile *referee)
{
    MatchOfficial *self = this;
    MatchEng *result;
    MatchEng *result_2;
    MatchEng *result_3;
    MatchEng *result_4;
    MatchEng *result_5;
    self->match_engine = engine;
    self->official = referee;
    if (referee != 0) {
        result_5 = (MatchEng *)random_below(350);
        if (referee->current_ability > (s32)result_5) {
            self->rating_points = 0x1e46;
            return result_5;
        }
        result_4 = (MatchEng *)random_below(300);
        if (referee->current_ability > (s32)result_4) {
            self->rating_points = 0x1c52;
            return result_4;
        }
        result_3 = (MatchEng *)random_below(250);
        if (referee->current_ability > (s32)result_3) {
            self->rating_points = 0x1a5e;
            return result_3;
        }
        result_2 = (MatchEng *)random_below(200);
        if (referee->current_ability > (s32)result_2) {
            self->rating_points = 0x186a;
            return result_2;
        }
        result = (MatchEng *)random_below(150);
        if (referee->current_ability > (s32)result) {
            self->rating_points = 0x1676;
            return result;
        }
        self->rating_points = 0x1482;
        return result;
    }
    self->rating_points = 0x1388;
    return engine;
}

// fn_006e9540 exact
struct T {
    s8 is_in_goalmouth(u8);  // fn_006f5b20
};

u8 MatchOfficial::judge_offside(MatchPlayer *player, s16 action, s32 out_decision, s32 out_delay)
{
    s8 result = 0;
    OfficialProfile *official;
    if (this->match_engine->check_offside_outcome() != 0) {
        return 0;
    }
    if ((s8)(this->match_engine->get_outfield_slot_value(player) & 1) != 0 && ((T *)player)->is_in_goalmouth(player->team_side) != 0) {
        return 0;
    }
    official = this->official;
    if (official != 0 && random_below(official->field_28 + 15) == 0) {
        this->rating_points -= 250;
        return 0;
    }
    if (((T *)player)->is_in_goalmouth(player->team_side) != 0 && random_below(4) != 0) {
        return 0;
    }
    this->rating_points += 175;
    if (action != 37) {
        if (random_below(155) == 0 && this->match_engine->ball_height > 1) {
            result = 1;
            *(s8 *)out_delay = random_below(player->dirtiness) + 1;
            *(s8 *)out_decision = 4;
        }
    } else if (random_below(20) != 0) {
        result = 1;
        *(s8 *)out_delay = random_below(player->dirtiness) + 1;
        *(s8 *)out_decision = 4;
    }
    return result;
}

// fn_006e9630 exact
struct T {
    s8 is_in_goalmouth(u8);  // fn_006f5b20
};

void MatchOfficial::judge_tackle_foul(MatchPlayer *tackler, s32 decision, u32 reason, s8 severity, s8 is_penalised, s32 out_delay)
{
    MatchEng *match_eng;
    *(s32 *)out_delay = 0x3fc00000;
    *(s8 *)((s32)this->match_engine + tackler->team_side * 54 + 0xf5c9) += 1;
    tackler->dirtiness += 1;
    if (*(s8 *)decision == 1) {
        match_eng = this->match_engine;
        if (match_eng->match_period == 0) {
            if (is_penalised == 0 && (s8)(match_eng->get_outfield_slot_value(tackler) & 1) == 0) {
                if (severity > random_below(15) + 9) {
                    tackler->rating_points -= 1000;
                    *(s8 *)decision = 4;
                    *(s32 *)out_delay = 0x40a00000;
                    return;
                }
                if (severity > random_below(5) + 3) {
                    float number = 1.0f;
                    s32 minute = this->match_engine->match_clock / 11;
                    if ((s16)minute > 45) {
                        number = 45.0f / (float)(s16)minute;
                    }
                    tackler->rating_points += (s32)(number * -225.0f);
                    s8 yellow_cards = tackler->yellow_cards;
                    if (yellow_cards != 0) {
                        tackler->yellow_cards = yellow_cards + 1;
                        *(s8 *)decision = 3;
                        *(s32 *)out_delay = 0x40600000;
                        tackler->second_card_reason = reason;
                        return;
                    }
                    tackler->yellow_cards = 1;
                    *(s8 *)decision = 2;
                    *(s32 *)out_delay = 0x40000000;
                    tackler->first_card_reason = reason;
                    return;
                }
                tackler->rating_points -= 25;
                return;
            }
            s16 result = random_below(3000);
            if (result > 475) {
                tackler->rating_points -= 750;
                *(s8 *)decision = 6;
                *(s32 *)out_delay = 0x40a00000;
                if (tackler->yellow_cards != 0) {
                    tackler->second_card_reason = 9;
                    return;
                }
                tackler->first_card_reason = 9;
                return;
            }
            if (result > 50 || ((T *)tackler)->is_in_goalmouth(tackler->get_team_index()) != 0) {
                s8 yellow_cards_2 = tackler->yellow_cards;
                tackler->rating_points -= 375;
                if (yellow_cards_2 != 0) {
                    tackler->yellow_cards = yellow_cards_2 + 1;
                    *(s8 *)decision = 3;
                    *(s32 *)out_delay = 0x40600000;
                    tackler->second_card_reason = reason;
                    return;
                }
                tackler->yellow_cards = 1;
                *(s8 *)decision = 2;
                *(s32 *)out_delay = 0x40000000;
                tackler->first_card_reason = reason;
            }
        }
    }
}

// fn_006e9820 plays
struct T {
    s8 is_in_goalmouth(u8);  // fn_006f5b20
    s16 get_player_flags();  // fn_00717410
};
extern "C" double pow(double, double);
#pragma optimize("p", on)

u8 MatchOfficial::judge_foul_attempt(MatchPlayer *fouled, MatchPlayer *fouler, s8 action, s8 extra, s32 out_decision, s32 out_severity, s32 out_was_unnoticed)
{
    s8 result;
    s8 result_2;
    s8 minute;
    s16 match_clock_2;
    double leniency;
    double number;
    double factor;
    s8 official_skill;
    OfficialProfile *official;
    s8 *official_2;
    s8 severity_roll;
    s8 sportsmanship;
    s8 strictness;
    s8 strictness_attribute;
    s8 result_3;
    s32 dirtiness;
    double limit;
    double limit_2;
    u32 action_index;
    Friendly *friendly;
    Club *disliked_club;
    MatchFixture *fixture;
    MatchEng *match_eng;
    s32 result_4;
    MatchPlayer *match_pl;
    OfficialProfile *official_3;
    MatchEng *match_eng_2;
    *(s8 *)out_severity = 0;
    match_eng_2 = this->match_engine;
    leniency = 1.0;
    if (match_eng_2 == 0) {
        return 0;
    }
    if (match_eng_2->check_offside_outcome() != 0) {
        return 0;
    }
    official_3 = this->official;
    if (official_3 != 0 && random_below(official_3->field_28 + 15) == 0) {
        this->rating_points -= 250;
        return 0;
    }
    match_clock_2 = this->match_engine->match_clock;
    this->rating_points += 175;
    minute = match_clock_2 / 11;
    if (this->official != 0 && (action == 42 || action == 12 || action == 21) && ((T *)fouled)->is_in_goalmouth(0) == 0 && ((T *)fouled)->is_in_goalmouth(1) == 0 && random_below(-this->official->field_24 + 50) == 0) {
        this->rating_points += 25;
        return 0;
    }
    if ((((T *)fouled)->is_in_goalmouth(0) != 0 || ((T *)fouled)->is_in_goalmouth(1) != 0) && (action == 42 || action == 12 || action == 46 || action == 21) && random_below(3) != 0) {
        return 0;
    }
    match_pl = fouler->last_fouled_player;
    result_4 = random_below((s32)(((double)(((T *)fouled)->is_in_goalmouth(fouled->team_side) != 0 ? 5 : 20) * pow((double)fouler->person->sportsmanship, 1.5)) / (double)((s32)match_pl - (s32)fouled != 0 ? 1 : 3)));
    *(s8 *)out_was_unnoticed = result_4 == 0;
    if (result_4 == 0) {
        fouler->match_mood -= 4;
    }
    official = this->official;
    if (official != 0) {
        official_skill = official->field_25;
        if (official_skill > 10) {
            factor = (double)official_skill * 0.1;
        } else {
            factor = (double)(official_skill - 10) * 0.05 + 1.0;
        }
        number = factor;
        official_2 = (s8 *)this->official;
        leniency = (double)*(s8 *)(fouled->get_team_index() + (s32)this->match_engine + 429) / ((double)official_2[39] * 0.5 + 3.0) + number;
        if (fouled->yellow_cards != 0) {
            *(s8 *)out_severity += random_below(-official_2[37] + 21) / -5;
        }
        if (*(s8 *)out_was_unnoticed != 0) {
            leniency = (1.5 - (double)random_below(this->official->field_28) * 0.05) * leniency;
        }
        strictness_attribute = this->official->field_25;
        if (strictness_attribute == 20) {
            strictness = 2;
        } else if (strictness_attribute > 17) {
            strictness = 1;
        } else if (strictness_attribute <= 9) {
            if (strictness_attribute > 4) {
                strictness = -1;
            } else {
                strictness = strictness_attribute > 2 ? -2 : -3;
            }
        } else {
            strictness = 0;
        }
    } else {
        strictness = 0;
    }
    if (this->official != 0) {
        if (*(u8 *)((s32)this->match_engine + fouled->team_side * 54 + 0xf5c9) > this->official->field_27 + 5) {
            this->rating_points -= 150;
            strictness++;
            leniency = ((6.0 - (double)random_below(4)) * 0.1 + 1.0) * leniency;
        }
    }
    match_eng = this->match_engine;
    if (match_eng != 0) {
        fixture = match_eng->fixture;
        if (fixture != 0) {
            disliked_club = (Club *)fixture->competition;
            if (disliked_club != 0) {
                friendly = friendly_manager;
                if (friendly != 0 && friendly->is_any_friendly_competition((Competition *)disliked_club) != 0) {
                    strictness--;
                }
            }
        }
    }
    if (0.1 > leniency) {
        leniency = 0.1;
    } else if (10.0 < leniency) {
        leniency = 10.0;
    }
    action_index = action - 1;
    result = 0;
    if (action_index <= 96) {
        result = 0;
        switch ((s32)action_index) {
        case 41:
            fouled->match_mood -= 4;
            result = 0;
            if (random_below((s32)(leniency * 6.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 4;
                *(s8 *)out_decision = 4;
                if (minute < 10) {
                    result_2 = random_below(*(s8 *)out_severity);
                    *(s8 *)out_severity = result_2;
                } else {
                    result = 1;
                }
            }
            goto go_on_9;
        case 42:
            fouled->match_mood -= 3;
            result = 0;
            if (random_below((s32)(leniency * 14.0)) != 0) {
                result = 7;
                severity_roll = random_below(fouled->dirtiness) + 3;
                *(s8 *)out_severity += severity_roll;
                *(s8 *)out_decision = 4;
                if (!(minute >= 15)) {
                    result_2 = random_below(*(s8 *)out_severity);
                    *(s8 *)out_severity = result_2;
                }
            }
            goto go_on_9;
        case 43:
            limit_2 = leniency * 10.0;
            fouled->match_mood -= 12;
            if (limit_2 <= 50.0) {
                limit_2 = 50.0;
            }
            result = 0;
            if (random_below((s32)limit_2) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness + 20) + strictness + 9;
                *(s8 *)out_decision = 10;
                result = 1;
                if (*(s8 *)out_was_unnoticed != 0) {
                    result = 1;
                    if (fouler != 0) {
                        sportsmanship = fouler->person->sportsmanship;
                        if (sportsmanship != 1) {
                            if (sportsmanship < 6) {
                                result_2 = *(s8 *)out_severity + 2;
                                *(s8 *)out_severity = result_2;
                            } else if (sportsmanship < 10) {
                                result_2 = *(s8 *)out_severity + 1;
                                *(s8 *)out_severity = result_2;
                            }
                        } else {
                            result_2 = *(s8 *)out_severity + 3;
                            *(s8 *)out_severity = result_2;
                        }
                    }
                }
            }
            goto go_on_9;
        case 44:
            fouled->match_mood -= 4;
            result = 0;
            if (random_below((s32)(leniency * 20.0)) != 0) {
                if (((T *)fouled)->is_in_goalmouth(fouled->team_side) != 0) {
                    result = 0;
                    if (random_below(18) != 0) {
                        if (minute < 6) {
                            result_2 = random_below(*(s8 *)out_severity);
                            *(s8 *)out_severity = result_2;
                        }
                        goto go_on_9;
                    }
                }
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 4;
                *(s8 *)out_decision = 7;
                if (minute < 6) {
                    result_2 = random_below(*(s8 *)out_severity);
                    *(s8 *)out_severity = result_2;
                }
            }
            goto go_on_9;
        case 45:
            fouled->match_mood--;
            if (random_below((s32)(leniency * 6.0)) == 0) {
                result = 0;
                if (fouler != 0) {
                    result = 0;
                    if (((T *)fouler)->get_player_flags() == 1) {
                        result = 0;
                        if (random_below(100) == 0) {
                            goto go_on_9;
                        }
                    } else {
                        goto go_on_9;
                    }
                } else {
                    goto go_on_9;
                }
            }
            result = 1;
            *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 1;
            *(s8 *)out_decision = 4;
            result = 1;
            if (minute < 10) {
                result_2 = random_below(*(s8 *)out_severity);
                *(s8 *)out_severity = result_2;
            }
            goto go_on_9;
        case 46:
            limit = leniency * 10.0;
            fouled->match_mood -= 9;
            if (limit <= 100.0) {
                limit = 100.0;
            }
            result = 0;
            if (random_below((s32)limit) != 0) {
                result = 1;
                dirtiness = fouled->dirtiness;
            } else {
                goto go_on_9;
            }
            break;
        case 94:
            fouled->match_mood -= 12;
            result = 0;
            if (random_below((s32)(leniency * 10.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness + 7) + strictness + 3;
                *(s8 *)out_decision = 5;
            }
            goto go_on_9;
        case 95:
            fouled->match_mood -= 25;
            result = 0;
            if (random_below((s32)(leniency * 20.0)) != 0) {
                result = 1;
                dirtiness = fouled->dirtiness + 20;
            } else {
                goto go_on_9;
            }
            break;
        case 96:
            fouled->match_mood -= 25;
            result = 0;
            if (random_below((s32)(leniency + leniency)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 20;
                *(s8 *)out_decision = 5;
            }
            goto go_on_9;
        case 47:
            fouled->match_mood -= 100;
            result = 0;
            if (random_below((s32)(leniency * 500.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 20;
                *(s8 *)out_decision = 11;
            }
            goto go_on_9;
        case 48:
            fouled->match_mood -= 200;
            result = 0;
            if (random_below((s32)(leniency * 1000.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness + 10) + strictness + 20;
                *(s8 *)out_decision = 11;
            }
            goto go_on_9;
        case 49:
            fouled->match_mood -= 60;
            result = 0;
            if (random_below((s32)(leniency * 1000.0)) != 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + strictness + 18;
                *(s8 *)out_decision = 11;
            }
            goto go_on_9;
        case 18:
        case 32:
        case 33:
            if (random_below((s32)(75.0 / leniency)) != 0) {
                result = 0;
                if (extra == 108) {
                    result = 0;
                    if (random_below(*(s8 *)out_was_unnoticed != 0 ? 2 : 6) != 0) {
                        goto go_on_9;
                    }
                } else {
                    goto go_on_9;
                }
            }
            if (((T *)fouled)->is_in_goalmouth(fouled->team_side) != 0) {
                result = 0;
                if (random_below((s32)(18.0 / leniency)) != 0) {
                    goto go_on_9;
                }
            }
            result = 1;
            result_3 = random_below(fouled->dirtiness);
            *(s8 *)out_severity += result_3 + random_below(5) + strictness;
            *(s8 *)out_decision = 7;
            result = 1;
            if (*(s8 *)out_was_unnoticed != 0) {
                result = 1;
                if (fouler != 0) {
                    sportsmanship = fouler->person->sportsmanship;
                    if (sportsmanship == 1) {
                        result_2 = *(s8 *)out_severity + 5;
                        *(s8 *)out_severity = result_2;
                    } else {
                        goto go_on_3;
                    }
                }
            }
            goto go_on_9;
        case 34:
            result = 0;
            if (random_below((s32)(150.0 / leniency)) == 0) {
                result = 1;
                *(s8 *)out_severity += random_below((s8)fouled->dirtiness) + 1;
                *(s8 *)out_decision = 4;
            }
            goto go_on_9;
        case 11:
            result = 0;
            if (random_below((s32)(150.0 / leniency)) == 0) {
                result = 7;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 1;
                *(s8 *)out_decision = 4;
            }
            goto go_on_9;
        case 35:
            result = 0;
            if (random_below((s32)(150.0 / leniency)) == 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 1;
                *(s8 *)out_decision = 4;
                result = 1;
                if (*(s8 *)out_was_unnoticed != 0) {
                    result = 1;
                    if (fouler != 0) {
                        sportsmanship = fouler->person->sportsmanship;
                        if (sportsmanship != 1) {
                            if (sportsmanship < 6) {
                                result_2 = *(s8 *)out_severity + 2;
                                *(s8 *)out_severity = result_2;
                            } else if (sportsmanship < 10) {
                                result_2 = *(s8 *)out_severity + 1;
                                *(s8 *)out_severity = result_2;
                            }
                        } else {
                            result_2 = *(s8 *)out_severity + 3;
                            *(s8 *)out_severity = result_2;
                        }
                    }
                }
            }
            goto go_on_9;
        case 20:
        case 55:
            if (random_below((s32)(150.0 / leniency)) != 0) {
                result = 0;
                if (fouler != 0) {
                    result = 0;
                    if (((T *)fouler)->get_player_flags() == 1) {
                        result = 0;
                        if (random_below(5) != 0) {
                            goto go_on_9;
                        }
                    } else {
                        goto go_on_9;
                    }
                } else {
                    goto go_on_9;
                }
            }
            result = 1;
            severity_roll = random_below(fouled->dirtiness) + 1;
            *(s8 *)out_severity += severity_roll;
            *(s8 *)out_decision = 4;
            if (!(minute >= 15)) {
                result_2 = random_below(*(s8 *)out_severity);
                *(s8 *)out_severity = result_2;
            }
            goto go_on_9;
        case 40:
            result = 0;
            if (random_below((s32)(100.0 / leniency)) == 0) {
                result = 1;
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 2;
                *(s8 *)out_decision = 7;
                result = 1;
                if (minute < 10) {
                    result_2 = random_below(*(s8 *)out_severity);
                    *(s8 *)out_severity = result_2;
                }
            }
            goto go_on_9;
        case 0:
            result = 0;
            if (random_below((s32)(10000.0 / leniency)) == 0) {
                *(s8 *)out_severity += random_below(fouled->dirtiness) + 1;
                *(s8 *)out_decision = 4;
                if (minute < 10) {
                    result = 1;
                    result_2 = random_below(*(s8 *)out_severity);
                    *(s8 *)out_severity = result_2;
                } else {
                    result = 1;
                }
            }
            goto go_on_9;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 19:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 36:
        case 37:
        case 38:
        case 39:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 56:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
            goto go_on_9;
        }
        *(s8 *)out_severity += random_below(dirtiness) + strictness + 9;
        *(s8 *)out_decision = 5;
        if (*(s8 *)out_was_unnoticed != 0 && fouler != 0) {
            sportsmanship = fouler->person->sportsmanship;
            if (sportsmanship == 1) {
                result_2 = *(s8 *)out_severity + 5;
                *(s8 *)out_severity = result_2;
            } else {
                go_on_3:;
                if (sportsmanship >= 6) {
                    if (sportsmanship < 10) {
                        result_2 = *(s8 *)out_severity + 1;
                        *(s8 *)out_severity = result_2;
                    }
                } else {
                    result_2 = *(s8 *)out_severity + 3;
                    *(s8 *)out_severity = result_2;
                }
            }
        }
    }
    go_on_9:;
    if (this->match_engine->is_shot_action(action) != 0) {
        fouler->scale_composure((double)*(s8 *)out_severity * 0.2 + 1.0);
        if (fouler->roll_composure_check(1, 0) != 0) {
            fouler->foul_inclination++;
            if (fouler->roll_composure_check(1, 0) != 0) {
                fouler->last_fouled_player = fouled;
            }
        }
    }
    return result;
}

// fn_006ea4e0 plays
struct T {
    s8 is_in_goalmouth(u8);  // fn_006f5b20
};
#pragma optimize("p", on)

void MatchOfficial::judge_dirty_play(MatchPlayer *fouler, MatchPlayer *victim, s32 decision, s8 reason, s8 severity, s8 is_violent, s32 out_delay, s8 is_reported)
{
    MatchEng *match_eng;
    *(s32 *)out_delay = 0x3fc00000;
    if (fouler->position_slot < 0) {
        *(s32 *)out_delay = 0x41200000;
        return;
    }
    s8 decision_kind = *(s8 *)decision;
    if (decision_kind == 7) {
        *(s32 *)out_delay = 0x3fa00000;
        *(s8 *)((s32)this->match_engine + fouler->team_side * 54 + 0xf5c9) += 1;
    } else if (decision_kind == 1) {
        match_eng = this->match_engine;
        if (match_eng->match_period == 0) {
            *(s8 *)((s32)match_eng + fouler->team_side * 54 + 0xf5c9) += 1;
            if (is_violent != 0) {
                s16 result = random_below(3000);
                if (result > 375) {
                    fouler->rating_points -= 750;
                    *(s8 *)decision = 5;
                    *(s32 *)out_delay = 0x40a00000;
                    if (fouler->yellow_cards != 0) {
                        fouler->second_card_reason = 9;
                    } else {
                        fouler->first_card_reason = 9;
                    }
                } else if (result > 50 || ((T *)fouler)->is_in_goalmouth(fouler->get_team_index()) != 0) {
                    double number = 1.0;
                    s16 minute = this->match_engine->match_clock / 11;
                    if (minute > 45) {
                        number = 45.0 / (double)minute;
                    }
                    fouler->rating_points += (s32)(number * -225.0);
                    s8 yellow_cards = fouler->yellow_cards;
                    if (yellow_cards != 0) {
                        fouler->yellow_cards = yellow_cards + 1;
                        *(s8 *)decision = 3;
                        *(s32 *)out_delay = 0x40600000;
                        fouler->second_card_reason = reason;
                    } else {
                        fouler->yellow_cards = 1;
                        *(s8 *)decision = 2;
                        *(s32 *)out_delay = 0x40000000;
                        fouler->first_card_reason = reason;
                    }
                }
            } else if (severity > random_below(15) + 7) {
                fouler->rating_points -= 1000;
                *(s8 *)decision = 4;
                *(s32 *)out_delay = 0x40a00000;
                if (fouler->yellow_cards != 0) {
                    fouler->second_card_reason = reason;
                } else {
                    fouler->first_card_reason = reason;
                }
                if (is_reported != 0) {
                    fouler->has_committed_foul = 1;
                }
            } else if (severity > random_below(6)) {
                double minute_factor = 1.0;
                s16 clock_minute = this->match_engine->match_clock / 11;
                if (clock_minute > 45) {
                    minute_factor = 45.0 / (double)clock_minute;
                }
                fouler->rating_points += (s32)(minute_factor * -225.0);
                s8 yellow_cards_2 = fouler->yellow_cards;
                if (yellow_cards_2 != 0) {
                    fouler->yellow_cards = yellow_cards_2 + 1;
                    *(s8 *)decision = 3;
                    *(s32 *)out_delay = 0x40600000;
                    fouler->second_card_reason = reason;
                } else {
                    fouler->yellow_cards = 1;
                    *(s8 *)decision = 2;
                    *(s32 *)out_delay = 0x40000000;
                    fouler->first_card_reason = reason;
                }
            } else {
                fouler->rating_points -= 25;
            }
        } else {
            return;
        }
    } else {
        return;
    }
    fouler->dirtiness += 1;
    *(s8 *)((s32)victim + 21) += 1;
}

// fn_006ea760 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 find_offside_receiver_text_1[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" double pow(double, double);
struct T {
    s8 check_offside_outcome();  // fn_006bab90
    s8 count_players_beyond_row(s8, s8, s8);  // fn_006cb700
    u32 find_offside_receiver(s8, s8, s8, s32);  // fn_006ea760
    double get_distance_to_square(s8, s8);  // fn_006f09b0
    s8 is_in_goalmouth(u8);  // fn_006f5b20
};

#pragma optimize("p", on)
u32 T::find_offside_receiver(s8 team, s8 ball_row, s8 target_row, s32 passer)
{
    char unused[512];
    MatchOfficial *self = (MatchOfficial *)((s32)this);


    s32 player;
    s32 both_teams_players;
    s32 i;
    s8 second_team_beyond_attribute;
    s8 second_team_level_attribute;
    s8 first_team_beyond_attribute;
    s8 first_team_level_attribute;
    float distance;
    s32 result;
    OfficialProfile *official_profile;
    if (((T *)(s32)self->match_engine)->check_offside_outcome() == 0) {
        if (team == 0) {
            if (target_row <= ball_row || target_row < ((MatchEng *)(*(s32 *)(s32)self))->upper_offside_line) {
                return 0;
            }
        } else if (team == 1 && (target_row >= ball_row || target_row > ((MatchEng *)(*(s32 *)(s32)self))->lower_offside_line)) {
            return 0;
        }
        i = 0;
        if (passer == 0 || ((T *)(s32)self->match_engine)->count_players_beyond_row(ball_row, team, 0) != 0) {
            official_profile = (OfficialProfile *)((s32)self->official);
            if (official_profile != 0) {
                result = random_below(official_profile->field_29 + 25);
                if (result == 0) {
                    self->rating_points -= 75;
                    return result;
                }
            }
            both_teams_players = (s32)self->match_engine + 0x4796;
            if (both_teams_players == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)find_offside_receiver_text_1, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1032);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            player = both_teams_players + team * 0x22d8;
            for (; i < 20; i++, player += 446) {
                if (*(s8 *)(player + 25) >= 0 && player != passer) {
                    if (passer != 0) {
                        if (((T *)passer)->is_in_goalmouth((s8)(team == 0)) != 0) {
                            distance = ((T *)player)->get_distance_to_square(4, target_row);
                            if ((double)(random_below(4) + 1) < distance) {
                                continue;
                            }
                        } else {
                            continue;
                        }
                    }
                    if (team == 0) {
                        if (*(s8 *)(player + 259) == ((MatchEng *)(*(s32 *)(s32)self))->upper_offside_line - 2 && random_below(*(s8 *)(player + 263) * 6 + 500) == 0) {
                            self->rating_points -= 25;
                            return player;
                        }
                        if (*(s8 *)(player + 259) == ((MatchEng *)(*(s32 *)(s32)self))->upper_offside_line - 1 && random_below((s32)(pow((double)*(s8 *)(player + 263), 3.0) + 25.0)) == 0) {
                            self->rating_points -= 15;
                            return player;
                        }
                        if (*(s8 *)(player + 259) == ((MatchEng *)(*(s32 *)(s32)self))->upper_offside_line && random_below(3) != 0) {
                            first_team_level_attribute = *(s8 *)(player + 263);
                            if (first_team_level_attribute < random_below(18)) {
                                self->rating_points += 15;
                                return player;
                            }
                        }
                        if (*(s8 *)(player + 259) > ((MatchEng *)(*(s32 *)(s32)self))->upper_offside_line) {
                            first_team_beyond_attribute = *(s8 *)(player + 263);
                            if (first_team_beyond_attribute < random_below(100)) {
                                return player;
                            }
                        }
                    } else if (team == 1) {
                        if ((*(s8 *)(player + 259) != ((MatchEng *)(*(s32 *)(s32)self))->lower_offside_line + 2 || random_below(*(s8 *)(player + 263) * 6 + 500) != 0) && (*(s8 *)(player + 259) != ((MatchEng *)(*(s32 *)(s32)self))->lower_offside_line + 1 || random_below((s32)(pow((double)*(s8 *)(player + 263), 3.0) + 25.0)) != 0)) {
                            if (*(s8 *)(player + 259) == ((MatchEng *)(*(s32 *)(s32)self))->lower_offside_line && random_below(3) != 0) {
                                second_team_level_attribute = *(s8 *)(player + 263);
                                if (second_team_level_attribute < random_below(18)) {
                                    self->rating_points += 15;
                                    return player;
                                }
                            }
                            if (*(s8 *)(player + 259) < ((MatchEng *)(*(s32 *)(s32)self))->lower_offside_line) {
                                second_team_beyond_attribute = *(s8 *)(player + 263);
                                if (second_team_beyond_attribute < random_below(100)) {
                                    return player;
                                }
                            }
                        } else {
                            self->rating_points -= 15;
                            return player;
                        }
                    }
                }
            }
            return 0;
        }
    }
    return 0;
}

// fn_006eab60 plays
#pragma optimize("p", on)

u32 MatchOfficial::judge_booking(MatchPlayer *player, s32 decision, s8 offence, s8 is_delayed)
{
    s8 *official;
    s8 reason = (s32)player;
    s8 severity = random_below(player->dirtiness);
    official = (s8 *)this->official;
    if (official != 0) {
        s8 official_strictness = official[37];
        if (official_strictness > 18) {
            severity += 2;
        } else if (official_strictness > 12) {
            severity++;
        } else if (official_strictness <= 6) {
            if (official_strictness > 2) {
                severity--;
            } else {
                severity -= 2;
            }
        }
    }
    if (offence != 1 && offence != 6) {
        if (offence == 2) {
            severity += 10;
            reason = 8;
        } else if (offence == 3) {
            severity += 7;
            reason = 1;
        } else if (offence == 4) {
            severity += 100;
            reason = 12;
        } else if (offence == 5) {
            severity += 100;
            reason = 12;
        }
    } else {
        severity += 4;
        reason = 5;
    }
    if (player->yellow_cards != 0 && (offence == 1 || offence == 6)) {
        s32 result = random_below(official[36]);
        if (result != 0) {
            *(s8 *)decision = 9;
            return result;
        }
    }
    if (offence != 1 && severity > random_below(15) + 7) {
        s8 position_slot = player->position_slot;
        s32 result_2 = (u8)position_slot;
        if (position_slot >= 0) {
            result_2 = (u8)is_delayed;
            if (is_delayed == 0) {
                player->rating_points -= 1000;
                *(s8 *)decision = 4;
                s32 result_3 = player->red_cards + player->yellow_cards;
                if (result_3 == 0) {
                    player->first_card_reason = reason;
                    return result_3;
                }
                player->second_card_reason = reason;
                return (u8)reason;
            }
        }
        if (reason != 12 && reason != 8) {
            return result_2;
        }
        s32 result_4 = player->yellow_cards + player->red_cards;
        if (result_4 <= 1) {
            player->first_card_reason = reason;
            return result_4;
        }
        if (result_4 != 0) {
            player->second_card_reason = reason;
        }
        return result_4;
    }
    s32 result_5 = random_below(player->yellow_cards * 3 + 5);
    s8 position_slot_2 = player->position_slot;
    s32 position_slot_3 = (u8)position_slot_2;
    if (severity > result_5 + 2) {
        if (position_slot_2 >= 0) {
            if (is_delayed == 0) {
                double number = 1.0;
                s16 match_minute = this->match_engine->match_clock / 11;
                if (match_minute > 45) {
                    number = 45.0 / (double)match_minute;
                }
                player->rating_points += (s32)(number * -225.0);
                s8 yellow_cards = player->yellow_cards;
                if (yellow_cards != 0) {
                    player->yellow_cards = yellow_cards + 1;
                    *(s8 *)decision = 3;
                } else {
                    player->yellow_cards = 1;
                    *(s8 *)decision = 2;
                }
                s32 result_7 = player->yellow_cards + player->red_cards;
                if (result_7 == 1) {
                    player->first_card_reason = reason;
                    return result_7;
                }
                if (result_7 != 0) {
                    player->second_card_reason = reason;
                }
                return result_7;
            }
            return (u8)is_delayed;
        }
        return position_slot_3;
    }
    if (position_slot_2 >= 0) {
        if (is_delayed == 0) {
            *(s8 *)decision = 9;
            return decision;
        }
        return (u8)is_delayed;
    }
    return position_slot_3;
}

// fn_006eada0 exact
MatchOfficial2 *MatchOfficial2::reset_match_player()
{
    MatchOfficial2 *self = this;
    self->field_19e = 0;
    self->field_19 = -5;
    self->field_27 = 0;
    self->field_102 = 0;
    self->field_103 = 0;
    self->field_5d = -1;
    self->field_61 = -1;
    self->field_65 = -1;
    self->field_69 = 0;
    self->field_6d = 0;
    self->field_0 = -1;
    self->field_25 = 0;
    self->field_26 = 0;
    self->field_1c = 0;
    self->field_55 = 0;
    self->field_37 = 0;
    self->field_ff = 0;
    self->field_1a6 = 0;
    self->field_1a2 = 0;
    self->field_1a = 0;
    self->field_1aa = 0;
    for (s32 i = 0; i < 3; i++) {
        ((s32 *)((s32)self + 430))[i] = 0;
    }
    self->field_101 = 0;
    self->field_fe = 0;
    self->field_1 = 0;
    self->field_24 = 0;
    self->field_4d = 0;
    self->field_29 = 0;
    self->field_19c = 0;
    self->field_f9 = 0;
    self->field_1ba = 0;
    self->field_2b = -1;
    self->field_28 = -1;
    self->field_2 = 0;
    self->field_3 = 0;
    self->field_4 = 0;
    self->field_5 = 0;
    self->field_6 = 0;
    self->field_7 = 0;
    self->field_8 = 0;
    self->field_9 = 0;
    self->field_a = 0;
    self->field_b = 0;
    self->field_c = 0;
    self->field_10 = 0;
    self->field_d = 0;
    self->field_e = 0;
    self->field_f = 0;
    self->field_11 = 0;
    self->field_12 = 0;
    self->field_13 = 0;
    self->field_14 = 0;
    self->field_15 = 0;
    self->field_23 = 0;
    self->field_16 = 0;
    self->field_1b = 6;
    self->field_35 = 0x17d4;
    self->field_fd = 0;
    return self;
}

// fn_006eaea0 plays
struct T {
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
    s32 get_club_default_lookup(s32, s32);  // fn_00547770
}

void MatchOfficial::set_up_match_player(MatchEng *engine, Person *person, s8 team, u32 shirt, u32 position_slot)
{
    MatchPlayer *self = (MatchPlayer *)this;
    s8 colour_set;
    s8 *kit_engine;
    s32 contract;
    Club *club;
    Competition *division_2;
    s32 competition_object_table;
    MatchEng *match_engine;
    Person *person_2;
    s32 club_record;
    s32 value_5;
    CompStats *league_stats;
    s32 competition_object;
    Competition *own_division;
    Club *own_club_at_end;
    s8 random_bonus;
    s32 wide_random_bonus;
    s32 staff;
    s32 team_manager_person;
    Club *managed_check_club;
    MatchEng *match_engine_2;
    Club *opposing_club;
    MatchEng *match_engine_3;
    s32 pressure_roll;
    MatchEng *match_engine_4;
    s8 raised_level;
    double importance_multiplier;
    s8 match_importance;
    MatchFixture *match_details;
    MatchEng *match_engine_5;
    Club *other_club;
    s8 pressure_adjustment;
    double limit;
    s32 stadium_capacity;
    Stadium *match_stadium;
    MatchEng *match_engine_6;
    double contract_pressure_factor;
    double squad_status_factor;
    s32 attendance;
    s32 home_capacity;
    Stadium *home_stadium;
    MatchEng *match_engine_7;
    s32 home_attendance;
    s32 *contest_fixture;
    MatchEng *match_engine_8;
    Club *contest_club;
    s32 competition_id_checked;
    Club *other_club_third_rival_check;
    s32 own_club_third_rival_check;
    s32 *own_side_fixture_third;
    s8 team_side;
    s32 other_club_second_rival_check;
    s32 *other_side_fixture_second;
    s32 own_club_second_rival_check;
    s32 *own_side_fixture_second;
    s32 other_club_first_rival_check;
    s32 *other_side_fixture;
    s32 own_club_first_rival_check;
    s32 *own_side_fixture;
    s32 squad_status;
    Club *club_5;
    MatchEng *match_engine_9;
    s8 consistency_roll;
    s8 *player_record;
    Club *checked_club;
    MatchEng *match_engine_10;
    Club *reputation_club;
    s32 no_name_id;
    PersonName *common_name_record;
    PersonName *second_name_record;
    PersonName *first_name_record;
    s8 *foot_player;
    Club *player_club;
    Club *registered_club;
    s32 competition_id;
    Nation *club_nation;
    Club *league_club;
    Competition *league_division;
    s8 *fixture_9;
    MatchEng *match_engine_11;
    Club *opponent_club;
    Club *own_club;
    Person *person_record;
    s32 composure_start;
    MatchEng *match_engine_12;
    s8 squad_slot;
    double match_fitness;
    Club *contract_club;
    MatchEng *match_engine_13;
    Person *stored_person;
    s32 stand_in_player_index;
    Club *missing_player_club;
    MatchEng *match_engine_14;
    Player *player;
    s8 shirt_byte;
    squad_slot = *(s8 *)&position_slot;
    contract = 0;
    shirt_byte = *(s8 *)&shirt;
    *(s32 *)((s32)self + 414) = (s32)engine;
    *(s32 *)((s32)self + 105) = (s32)person;
    self->field_0 = shirt_byte;
    self->squad_index = squad_slot;
    player = person->player;
    if (player != 0) {
        *(s32 *)((s32)self + 109) = (s32)player;
    } else {
        match_engine_14 = self->match_engine;
        if (team != 0) {
            missing_player_club = match_engine_14->fixture->away_club;
        } else {
            missing_player_club = match_engine_14->fixture->home_club;
        }
        print_to_text((char *)&text_buffer, (char *)&set_up_match_player_text_1, person->id, person->first_name, person->second_name, (s32)missing_player_club->name);
        stand_in_player_index = random_below(player_count);
        *(s32 *)((s32)self + 109) = (s32)&players[stand_in_player_index];
    }
    stored_person = self->person;
    if (stored_person != 0 && stored_person->id >= person_count) {
        self->rating = 10;
    } else {
        self->rating = self->player->morale;
    }
    if (person == 0 || person->id < person_count) {
        match_engine_13 = self->match_engine;
        if (self->team_side != 0) {
            contract_club = match_engine_13->fixture->away_club;
        } else {
            contract_club = match_engine_13->fixture->home_club;
        }
        contract = (s32)contract_manager_2->find_contract_with_club(person, contract_club);
    }
    *(s16 *)((s32)self + 71) = self->player->current_reputation;
    *(s16 *)((s32)self + 73) = self->player->home_reputation;
    *(s16 *)((s32)self + 75) = self->player->world_reputation;
    if (team != 0) {
        *(s32 *)((s32)self + 249) = (s32)self->match_engine->fixture->away_club;
        opponent_club = self->match_engine->fixture->home_club;
    } else {
        *(s32 *)((s32)self + 249) = (s32)self->match_engine->fixture->home_club;
        opponent_club = self->match_engine->fixture->away_club;
    }
    match_fitness = (double)((T *)injury_manager)->get_match_fitness((s32)person, 0);
    self->condition = match_fitness;
    self->restored_condition = match_fitness;
    training_manager->update_player_training(person, 0);
    *(s32 *)((s32)self + 89) = 0;
    if (injury_manager->get_injury_state(person) == 2) {
        self->position_slot = -2;
    } else if (squad_slot >= 0 && squad_slot <= 10) {
        self->position_slot = squad_slot;
        match_engine_12 = self->match_engine;
        if (match_engine_12 != 0) {
            *(s16 *)((s32)self + 444) = match_engine_12->get_outfield_slot_value(self);
        } else {
            *(s16 *)((s32)self + 444) = 0;
        }
    } else {
        self->position_slot = -1;
        self->rating_points = 0x1900;
        *(s16 *)((s32)self + 444) = 0;
    }
    self->minute_came_on = -1;
    person_record = self->person;
    self->injury_minute = -1;
    self->minute_went_off = -1;
    self->removal_minute = -1;
    composure_start = -(person_record->temperament * 2) + 50;
    self->match_mood = 0;
    self->composure = (double)composure_start;
    if (does_club_favour_person(person_record, opponent_club) != 0) {
        self->match_mood += 10;
    } else if (does_club_dislike_person(self->person, opponent_club) != 0) {
        self->match_mood -= 20;
    }
    own_club = self->club;
    if (own_club == opponent_club->rivals[0] || own_club == opponent_club->rivals[1] || own_club == opponent_club->rivals[2]) {
        self->match_mood -= 10;
    }
    self->club_affinity = 10;
    if (does_club_favour_person(self->person, own_club) != 0) {
        self->club_affinity += 30;
    } else if (does_club_dislike_person(self->person, self->club) != 0) {
        self->club_affinity -= 10;
    }
    player_club = self->club;
    if (player_club == opponent_club->rivals[0] || player_club == opponent_club->rivals[1] || player_club == opponent_club->rivals[2]) {
        self->club_affinity += 5;
    }
    match_engine_11 = self->match_engine;
    self->has_pending_injury = 0;
    self->field_1e = 0;
    self->shot_power = 0;
    *(s8 *)((s32)self + 47) = 0;
    if (match_engine_11->update_period_statistics_enabled != 0) {
        fixture_9 = (s8 *)match_engine_11->fixture;
        if (team == 0) {
            if (fixture_9[64] == 0) {
                goto go_on;
            }
        } else if (fixture_9[65] == 0) {
            goto go_on;
        }
        if ((person == 0 || person->id < person_count) && fixture_9[58] != 1) {
            if (is_youth_national_team(player_club) == 0) {
                if (is_national_team(self->club) != 0) {
                    self->is_debut = person->international_caps == 0;
                    self->club_goals = -1000;
                    self->international_goals = *(u8 *)&person->international_goals;
                    self->career_goals = -1000;
                    *(s16 *)((s32)self + 69) = -1000;
                    self->league_goals = -1000;
                    goto go_on_3;
                }
                league_club = self->club;
                club_nation = league_club->nation;
                if (club_nation->league_selected != 0) {
                    league_division = league_club->division;
                    if (league_division != 0 && *(s32 *)((s32)competition_objects + league_division->id * 4) != 0 && (club_nation->id != JAPAN || (u16)game_year >= 2002)) {
                        self->international_goals = -1000;
                        competition_id = self->match_engine->fixture->fixture_type;
                        if (competition_id > -1 && has_club_league_table(competition_id) != 0) {
                            self->league_goals = (s32)((PlayerStats *)player_stats)->get_season_figure(self->player, 2);
                            self->career_goals = ((PlayerStats *)player_stats)->count_career_appearances(person);
                        } else {
                            self->league_goals = -1000;
                            self->career_goals = -1000;
                        }
                        self->is_debut = ((PlayerStats *)player_stats)->count_club_appearances(person, self->club) == 0;
                        self->club_goals = ((PlayerStats *)player_stats)->count_club_goals(person, self->club);
                        *(s16 *)((s32)self + 69) = -1000;
                        registered_club = person->club;
                        if (registered_club != 0 && here::get_club_default_lookup((s32)registered_club, (u32)&game_date) != 0 && player_stats->get_weighted_stat(self->player, 6, 1, 6.5) >= 3.0) {
                            *(s16 *)((s32)self + 69) = (s32)player_stats->get_weighted_stat(self->player, 6, 2, 6.5);
                        }
                        goto go_on_3;
                    }
                }
            }
            goto go_on_2;
        }
    }
    go_on:;
    if (is_national_team(player_club) != 0 && is_youth_national_team(self->club) == 0 && self->match_engine->fixture->home_is_first_team != 0) {
        self->is_debut = person->international_caps == 0;
        self->club_goals = -1000;
        self->international_goals = *(u8 *)&person->international_goals;
        self->career_goals = -1000;
        *(s16 *)((s32)self + 69) = -1000;
        self->league_goals = -1000;
    } else {
        go_on_2:;
        self->is_debut = 0;
        self->club_goals = -1000;
        self->international_goals = -1000;
        self->league_goals = -1000;
        self->career_goals = -1000;
        *(s16 *)((s32)self + 69) = -1000;
    }
    go_on_3:;
    foot_player = (s8 *)(s32)self->player;
    if (foot_player[48] > foot_player[59]) {
        self->preferred_foot = 0;
        self->weak_foot_penalty = 20 - foot_player[59];
    } else {
        self->preferred_foot = 1;
        self->weak_foot_penalty = 20 - foot_player[48];
    }
    first_name_record = person->first_name;
    if (first_name_record != 0) {
        no_name_id = -1;
        *(s32 *)((s32)self + 93) = first_name_record->id;
    } else {
        no_name_id = -1;
        *(s32 *)((s32)self + 93) = -1;
    }
    second_name_record = person->second_name;
    if (second_name_record != 0) {
        *(s32 *)((s32)self + 97) = second_name_record->id;
    } else {
        *(s32 *)((s32)self + 97) = no_name_id;
    }
    common_name_record = person->common_name;
    if (common_name_record != 0) {
        *(s32 *)((s32)self + 101) = common_name_record->id;
    } else {
        *(s32 *)((s32)self + 101) = no_name_id;
    }
    self->team_side = team;
    reputation_club = self->club;
    wide_random_bonus = 0;
    if (reputation_club != 0) {
        wide_random_bonus = 0;
        if (reputation_club->nation != 0) {
            wide_random_bonus = 0;
            if (reputation_club->reputation > 0x1676) {
                match_engine_10 = self->match_engine;
                wide_random_bonus = 0;
                switch (team * 208 + (s32)match_engine_10) {
                case -36914:
                    if (team != 0) {
                        checked_club = match_engine_10->fixture->away_club;
                    } else {
                        checked_club = match_engine_10->fixture->home_club;
                    }
                    wide_random_bonus = 0;
                    if (is_managed_by_human(checked_club, 0, 1, 0, 0) == 0) {
                        wide_random_bonus = 0;
                        if (self->club->nation->league_selected == 0) {
                            wide_random_bonus = 1;
                        }
                    }
                    break;
                }
            }
        }
    }
    self->field_118 = random_below(20);
    player_record = (s8 *)(s32)self->player;
    if (player_record[15] == 20) {
        consistency_roll = random_below(-player_record[33] + 35);
    } else {
        consistency_roll = random_below(-(player_record[33] * 2) + 60);
    }
    self->field_119 = consistency_roll;
    if (self->match_engine->is_friendly_match() == 0 && (person == 0 || person->id < person_count)) {
        match_engine_9 = self->match_engine;
        if (self->team_side != 0) {
            club_5 = match_engine_9->fixture->away_club;
        } else {
            club_5 = match_engine_9->fixture->home_club;
        }
        if (is_national_team(club_5) != 0) {
            contract_pressure_factor = 5.0;
        } else if (contract != 0) {
            squad_status = (s8)((Bits4_4 *)(contract + 79))->field;
            switch (squad_status) {
            default:
                squad_status_factor = 3.0;
                break;
            case 3:
                squad_status_factor = 0.75;
                break;
            case 2:
                squad_status_factor = 0.5;
                break;
            case 1:
                squad_status_factor = 0.3;
                break;
            }
            contract_pressure_factor = ((double)((PersonContract *)contract)->mood * 0.005 + 1.0) * squad_status_factor;
        } else {
            contract_pressure_factor = 1.0;
        }
        match_engine_5 = self->match_engine;
        match_details = match_engine_5->fixture;
        if (match_details->home_is_first_team != 0) {
            if (self->team_side == 0) {
                other_club = match_details->away_club;
            } else {
                other_club = match_engine_5->fixture->home_club;
            }
            match_importance = (other_club->reputation / 500 + match_details->competition->reputation) / 2;
        } else {
            match_importance = *(s8 *)((s32)match_details->competition + 105);
        }
        team_side = self->team_side;
        own_side_fixture = (s32 *)match_engine_5->fixture;
        if (team_side != 0) {
            own_club_first_rival_check = own_side_fixture[8];
        } else {
            own_club_first_rival_check = own_side_fixture[7];
        }
        other_side_fixture = (s32 *)match_engine_5->fixture;
        if (team_side == 0) {
            other_club_first_rival_check = other_side_fixture[8];
        } else {
            other_club_first_rival_check = other_side_fixture[7];
        }
        if (*(s32 *)(own_club_first_rival_check + 179) != other_club_first_rival_check) {
            own_side_fixture_second = (s32 *)match_engine_5->fixture;
            if (team_side != 0) {
                own_club_second_rival_check = own_side_fixture_second[8];
            } else {
                own_club_second_rival_check = own_side_fixture_second[7];
            }
            other_side_fixture_second = (s32 *)match_engine_5->fixture;
            if (team_side == 0) {
                other_club_second_rival_check = other_side_fixture_second[8];
            } else {
                other_club_second_rival_check = other_side_fixture_second[7];
            }
            if (*(s32 *)(own_club_second_rival_check + 183) != other_club_second_rival_check) {
                own_side_fixture_third = (s32 *)match_engine_5->fixture;
                if (team_side != 0) {
                    own_club_third_rival_check = own_side_fixture_third[8];
                } else {
                    own_club_third_rival_check = own_side_fixture_third[7];
                }
                if (team_side == 0) {
                    other_club_third_rival_check = match_engine_5->fixture->away_club;
                } else {
                    other_club_third_rival_check = match_engine_5->fixture->home_club;
                }
                if (*(s32 *)(own_club_third_rival_check + 187) == (s32)other_club_third_rival_check) {
                    match_importance += 10;
                }
            } else {
                match_importance += 10;
            }
        } else {
            match_importance += 10;
        }
        competition_id_checked = match_details->fixture_type;
        if (competition_id_checked > -1 && *(s32 *)((s32)competition_objects + competition_id_checked * 4) == 0) {
            match_details->fixture_type = FRIENDLY;
            self->match_engine->fixture->competition = &competitions[FRIENDLY];
        }
        match_engine_8 = self->match_engine;
        contest_fixture = (s32 *)match_engine_8->fixture;
        if (*contest_fixture > -1) {
            if (self->team_side != 0) {
                contest_club = (Club *)contest_fixture[8];
            } else {
                contest_club = match_engine_8->fixture->home_club;
            }
            if (((Comp2 *)*(s32 *)((s32)competition_objects + *contest_fixture * 4))->is_club_still_competing(contest_club) == 0) {
                match_importance -= 10;
            }
        }
        importance_multiplier = pow((double)(match_importance - 10) * 0.05 + 1.0, 6.0);
        if (self->team_side == 0) {
            match_engine_7 = self->match_engine;
            if (match_engine_7->field_1ad == 0) {
                home_attendance = match_engine_7->field_91d2;
                home_stadium = match_engine_7->fixture->stadium;
                home_capacity = home_stadium != 0 && home_stadium->capacity > 0 ? home_stadium->capacity : 1500;
                limit = (((((double)(home_attendance * 2000) * (double)person->professionalism) * (double)person->professionalism) * contract_pressure_factor) * importance_multiplier) / (double)home_capacity;
                goto go_on_7;
            }
        }
        match_engine_6 = self->match_engine;
        attendance = match_engine_6->field_91d2;
        match_stadium = match_engine_6->fixture->stadium;
        stadium_capacity = match_stadium != 0 && match_stadium->capacity > 0 ? match_stadium->capacity : 1500;
        limit = (((((double)((self->player->important_matches + 10) * attendance * 100) * (double)person->professionalism) * (double)person->professionalism) * contract_pressure_factor) * importance_multiplier) / (double)stadium_capacity;
        go_on_7:;
        pressure_roll = random_below((s32)limit);
        if (pressure_roll > random_below(0x1e8480)) {
            pressure_adjustment = random_below(10);
            self->motivation_boost = pressure_adjustment;
        } else if (pressure_roll > random_below(0xf4240)) {
            pressure_adjustment = random_below(5);
            self->motivation_boost = pressure_adjustment;
        } else {
            match_engine_4 = self->match_engine;
            if (match_engine_4 != 0 && match_engine_4->get_outfield_slot_value(self) == 1) {
                self->motivation_boost = 0;
            } else if (pressure_roll < random_below(0x186a0)) {
                pressure_adjustment = random_below(-5);
                self->motivation_boost = pressure_adjustment;
            } else if (pressure_roll > random_below(0x2710)) {
                pressure_adjustment = random_below(-10);
                self->motivation_boost = pressure_adjustment;
            }
        }
        if (importance_multiplier > 1.0) {
            importance_multiplier = importance_multiplier * 0.14285714285714285 + 0.858;
        }
    } else {
        importance_multiplier = 1.0;
        self->motivation_boost = 0;
    }
    raised_level = self->motivation_boost += random_below((s32)((double)(self->player->important_matches - 10) * importance_multiplier));
    self->motivation_boost = (s32)((1.0 - (double)self->player->current_ability * 0.0025) * (double)raised_level);
    match_engine_3 = self->match_engine;
    if (match_engine_3->fixture->home_is_first_team != 0) {
        if (self->team_side == 0) {
            opposing_club = match_engine_3->fixture->away_club;
        } else {
            opposing_club = match_engine_3->fixture->home_club;
        }
        if (is_disliked_person_of(opposing_club->manager, self->person) != 0) {
            self->motivation_boost += 10;
        }
    }
    match_engine_2 = self->match_engine;
    if (self->team_side != 0) {
        managed_check_club = match_engine_2->fixture->away_club;
    } else {
        managed_check_club = match_engine_2->fixture->home_club;
    }
    if (is_managed_by_human(managed_check_club, 0, 1, 0, 0) == 0) {
        team_manager_person = *(s32 *)(self->team_side * 208 + (s32)self->match_engine + 0x904d);
        if (team_manager_person != 0) {
            staff = *(s32 *)(team_manager_person + 105);
            if (staff != 0) {
                random_bonus = random_below(here::scale_staff_attribute(staff, *(s8 *)(staff + 27)) - 10);
                goto go_on_9;
            }
        }
    }
    if ((s8)wide_random_bonus != 0) {
        random_bonus = random_below(8);
    } else {
        random_bonus = random_below(6);
    }
    go_on_9:;
    own_club_at_end = self->club;
    self->motivation_boost += random_bonus;
    if (own_club_at_end != 0) {
        own_division = own_club_at_end->division;
        if (own_division != 0) {
            if (contract != 0 && self->match_engine->fixture->competition == own_division && ((PersonContract *)contract)->happiness > 25) {
                competition_object = *(s32 *)((s32)competition_objects + own_division->id * 4);
                if (competition_object != 0) {
                    league_stats = (CompStats *)*(s32 *)(competition_object + 8);
                    if (league_stats != 0) {
                        club_record = (s32)league_stats->find_club_record(own_club_at_end);
                        if (club_record != 0) {
                            value_5 = *(s32 *)(club_record + 25);
                            if ((value_5 > 5 || *(s32 *)(club_record + 65) > 9) && person->professionalism < (s8)(*(s8 *)(club_record + 25) + 10) || (value_5 > 3 || *(s32 *)(club_record + 65) > 7) && person->professionalism < (s8)(*(s8 *)(club_record + 25) + 6)) {
                                self->motivation_boost -= 1;
                            }
                            if ((*(s32 *)(club_record + 25) > 3 || *(s32 *)(club_record + 65) > 5) && (random_below(person->professionalism) == 0 || random_below(person->pressure) == 0)) {
                                self->motivation_boost -= 1;
                            }
                        }
                        person_2 = self->club->manager;
                        if (person_2 != 0 && player_regen->get_retirement_flags(person_2) != 0 && (random_below(person->professionalism) == 0 || random_below(person->loyalty) == 0)) {
                            self->motivation_boost -= 1;
                        }
                    }
                }
            }
        }
    }
    if (is_managed_by_human(self->club, 0, 1, 0, 0) != 0) {
        match_engine = self->match_engine;
        if (match_engine != 0 && match_engine->get_outfield_slot_value(self) == 1) {
            self->motivation_boost += 1;
        }
    }
    club = self->club;
    if (club != 0 && contract != 0) {
        competition_object_table = (s32)competition_objects;
        if (competition_object_table != 0) {
            division_2 = club->division;
            if (division_2 != 0 && ((s32 *)competition_object_table)[division_2->id] != 0 && (is_managed_by_human(club, 0, 1, 0, 0) != 0 || self->motivation_boost < 5) && *(s32 *)(contract + 69) == 0 && ((PersonContract *)contract)->mood > 25 && has_contract_status_flags(person, 0) == 0 && *(s8 *)((s32)club_season_states + self->club->id * 6 + 5) == 0 && person->professionalism > 14 && random_below(person->loyalty) != 0) {
                self->motivation_boost += 1;
            }
        }
    }
    self->foul_inclination = (self->player->dirtiness + self->motivation_boost / 2 + 10) / 4;
    kit_engine = (s8 *)(s32)self->match_engine;
    if (self->team_side == 0) {
        colour_set = kit_engine[36175];
    } else {
        colour_set = kit_engine[36176];
    }
    here::get_club_colours((s32)self->club, colour_set, (u32)&position_slot, (u32)&shirt);
    *(s16 *)((s32)self + 442) = *(s16 *)&shirt;
    if (team != 0) {
        self->facing_direction = 180;
    } else {
        self->facing_direction = 0;
    }
    self->busy_ticks = 0;
    self->pitch_column = 0;
    self->pitch_row = 0;
    self->current_action = 101;
}

// fn_006ebd60 exact
void MatchOfficial::clear_match_engine_pointer()
{
    this->field_19e = 0;
}

// fn_006ebd70 plays
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)

u32 MatchOfficial::get_leadership_score()
{
    Club *contract;
    Club *favourite_staff;
    MatchFixture *fixture;
    MatchEng *match_eng;
    double days_at_club;
    s32 favourite_staff_2;
    MatchEng *match_eng_2;
    Person *favourite_staff_3;
    s32 favourite_staff_4;
    MatchEng *match_eng_3;
    match_eng_3 = this->field_19e;
    double tenure_factor = 1.0;
    double number = 0.0;
    if (this->field_27 != 0) {
        favourite_staff_4 = (s32)match_eng_3->fixture->away_club;
    } else {
        favourite_staff_4 = (s32)match_eng_3->fixture->home_club;
    }
    s8 hidden_score = get_contract_status_code(this->person, (Club *)favourite_staff_4);
    match_eng = this->field_19e;
    s8 team_side_flag = this->field_27;
    fixture = match_eng->fixture;
    double hidden_score_2 = (double)hidden_score;
    if (team_side_flag != 0) {
        favourite_staff = (Club *)((s32)fixture->away_club);
    } else {
        favourite_staff = (Club *)((s32)fixture->home_club);
    }
    double reputation_bonus = (double)(this->field_6d->world_reputation - favourite_staff->reputation) * 0.002 + 1.5;
    if (-4.0 > reputation_bonus) {
        reputation_bonus = -4.0;
    } else if (4.0 < reputation_bonus) {
        reputation_bonus = 4.0;
    }
    if (team_side_flag != 0) {
        favourite_staff_3 = (Person *)match_eng->fixture->away_club;
    } else {
        favourite_staff_3 = (Person *)match_eng->fixture->home_club;
    }
    contract = (Club *)contract_manager_2->find_contract_with_club(this->person, (Club *)favourite_staff_3);
    if (contract != 0) {
        u32 squad_status_code = (s8)((Bits4_4 *)&contract->short_name[23])->field;
        number = (double)contract->short_name[12] * 0.013333333333333334 + 0.5;
        switch ((s32)squad_status_code) {
        case 0:
        case 5:
            number -= 10.0;
            break;
        case 1:
            number += 2.5;
            break;
        case 2:
            number += 2.0;
            break;
        case 4:
            number -= 3.0;
            break;
        case 6:
            number -= 15.0;
            break;
        case 7:
            number -= 20.0;
            break;
        case 8:
            number -= 50.0;
            break;
        }
    }
    match_eng_2 = this->field_19e;
    if (this->field_27 != 0) {
        favourite_staff_2 = (s32)match_eng_2->fixture->away_club;
    } else {
        favourite_staff_2 = (s32)match_eng_2->fixture->home_club;
    }
    if (is_national_team((Club *)favourite_staff_2) != 0) {
        days_at_club = (double)(u8)this->person->international_caps * 75.0;
    } else {
        days_at_club = (double)((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&this->person->joined_club, (Person *)this->person->joined_club.leap);
    }
    if (days_at_club > 1000.0) {
        tenure_factor = (days_at_club - 1000.0) * 0.000125 + 1.0;
    }
    return (s32)((double)this->field_6d->leadership * tenure_factor - (hidden_score_2 * hidden_score_2 + 5.0) * 0.1 + reputation_bonus + number + 0.5);
}

// fn_006ec010 plays
struct T {
    s8 get_leadership_score();  // fn_006ebd70
};
extern "C" s32 abs(s32);
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s8 get_contract_status_code(s32, s32);  // fn_0053ce90
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}

void MatchPlayer::apply_match_morale()
{
    double number;
    s32 second_ratio_divisor;
    Block187 *contract;
    s32 second_ratio_numerator;
    double number_2;
    s32 first_ratio_divisor;
    s32 first_ratio_numerator;
    double match_teamwork;
    Person *person;
    s8 team_side;
    s8 own_player_shirt;
    MatchEng *match_engine;
    s8 reserve;
    s32 favourite_fixture_address;
    Club *club;
    s8 team_side_2;
    s8 own_player_shirt_2;
    MatchEng *match_engine_2;
    s8 reserve_2;
    s32 disliked_fixture_address;
    Club *club_2;
    double match_teamwork_2;
    Person *person_2;
    double match_work_rate;
    s32 favourite_staff;
    MatchEng *match_engine_3;
    s32 favourite_staff_2;
    MatchEng *match_engine_4;
    double match_aggression;
    Person *person_3;
    double match_aggression_2;
    Person *person_4;
    s32 favourite_staff_3;
    MatchEng *match_engine_5;
    s32 favourite_staff_4;
    MatchEng *match_engine_6;
    double match_pace;
    Person *person_5;
    double match_pace_2;
    Person *person_6;
    double match_work_rate_2;
    s8 professionalism;
    Person *person_7;
    double match_work_rate_3;
    s8 professionalism_2;
    Person *person_8;
    Club *favourite_staff_5;
    MatchEng *match_engine_7;
    s16 current_reputation;
    Player *player;
    Person *person_9;
    s8 age;
    Person *person_10;
    float number_3;
    double number_4;
    s32 captain;
    s8 team_side_3;
    s8 captain_slot;
    MatchEng *match_engine_8;
    float number_5;
    double number_6;
    double match_ability;
    double number_7;
    double work_rate;
    s8 age_3;
    Player *player_2;
    MatchEng *match_engine_9;
    s32 nation_id;
    Nation *nation;
    Club *disliked_club;
    MatchFixture *fixture;
    MatchEng *match_engine_10;
    Player *player_3;
    s8 technique;
    s32 pitch_condition_5;
    double match_stamina;
    s16 reputation_2;
    Block150 *disliked_club_2;
    Club *favourite_staff_6;
    double match_stamina_2;
    s32 pitch_condition_2;
    double match_stamina_3;
    float match_pace_4;
    double match_pace_3;
    s8 pace;
    s8 soft_pitch_work_strength;
    s8 heavy_pitch_work_strength;
    s32 pitch_condition_3;
    double flair;
    double agility;
    float match_acceleration_3;
    double match_acceleration_2;
    s8 acceleration;
    s8 acceleration_work_strength;
    s32 pitch_condition_4;
    s16 match_ability_2;
    double match_vision;
    double number_11;
    float w99_2;
    double w99;
    double number_12;
    s8 vision;
    Player *player_4;
    double reflexes;
    s8 outfield_slot_value_2;
    MatchEng *match_engine_11;
    s8 outfield_slot_value;
    MatchEng *match_engine_12;
    s16 current_ability;
    double match_throw_ins_2;
    double match_ability_3;
    double match_tackling_2;
    double match_reflexes_2;
    s8 age_2;
    MatchEng *match_engine_13;
    double match_positioning;
    float number_16;
    NonPlayer *non_player;
    Person *positioning_manager;
    s32 favourite_staff_7;
    MatchEng *match_engine_14;
    float influence;
    double number_17;
    double number_18;
    s8 team_side_4;
    s8 own_player_shirt_3;
    MatchEng *match_engine_15;
    s8 leadership_score;
    double number_19;
    float number_20;
    double number_21;
    double number_22;
    double number_23;
    float number_24;
    double number_25;
    double movement;
    Player *player_5;
    Player *player_6;
    double positioning;
    Player *player_7;
    s8 second_position_line;
    s8 outfield_slot_value_2_2;
    s8 first_position_line;
    s8 outfield_slot_value_3;
    MatchEng *match_engine_16;
    MatchEng *match_engine_17;
    s16 outfield_slot_value_4;
    s16 outfield_slot_value_2_3;
    MatchEng *match_engine_18;
    MatchEng *match_engine_19;
    s8 outfield_slot_value_2_4;
    MatchEng *match_engine_20;
    s8 outfield_slot_value_5;
    MatchEng *match_engine_21;
    MatchEng *match_engine_22;
    s8 outfield_slot_value_2_5;
    MatchEng *match_engine_23;
    s8 outfield_slot_value_6;
    MatchEng *match_engine_24;
    s8 outfield_slot_value_7;
    MatchEng *match_engine_25;
    s8 outfield_slot_value_8;
    MatchEng *match_engine_26;
    s16 outfield_slot_value_2_6;
    MatchEng *match_engine_27;
    s16 outfield_slot_value_9;
    MatchEng *match_engine_28;
    double match_penalties_2;
    double number_27;
    s8 outfield_slot_value_2_7;
    MatchEng *match_engine_29;
    s8 outfield_slot_value_10;
    MatchEng *match_engine_30;
    s16 outfield_slot_value_2_8;
    MatchEng *match_engine_31;
    s16 outfield_slot_value_11;
    MatchEng *match_engine_32;
    double match_passing;
    double number_28;
    Player *player_8;
    double match_ability_4;
    double number_29;
    double match_movement;
    double match_movement_2;
    float number_30;
    NonPlayer *non_player_2;
    Person *movement_manager;
    s32 favourite_staff_8;
    MatchEng *match_engine_33;
    double number_31;
    s8 outfield_slot_value_2_9;
    MatchEng *match_engine_34;
    s8 outfield_slot_value_12;
    MatchEng *match_engine_35;
    s8 outfield_slot_value_2_10;
    MatchEng *match_engine_36;
    s8 outfield_slot_value_13;
    MatchEng *match_engine_37;
    s16 outfield_slot_value_2_11;
    MatchEng *match_engine_38;
    s16 outfield_slot_value_14;
    MatchEng *match_engine_39;
    s8 outfield_slot_value_2_12;
    MatchEng *match_engine_40;
    s8 outfield_slot_value_15;
    MatchEng *match_engine_41;
    s8 outfield_slot_value_16;
    MatchEng *match_engine_42;
    s16 outfield_slot_value_2_13;
    MatchEng *match_engine_43;
    s16 outfield_slot_value_17;
    MatchEng *match_engine_44;
    s8 outfield_slot_value_18;
    MatchEng *match_engine_45;
    s8 outfield_slot_value_19;
    MatchEng *match_engine_46;
    s8 outfield_slot_value_20;
    MatchEng *match_engine_47;
    float match_marking;
    double match_marking_2;
    double match_ability_5;
    double number_32;
    double match_heading;
    double match_handling_2;
    s8 outfield_slot_value_21;
    MatchEng *match_engine_48;
    s8 outfield_slot_value_22;
    MatchEng *match_engine_49;
    s16 outfield_slot_value_2_14;
    MatchEng *match_engine_50;
    s16 outfield_slot_value_23;
    MatchEng *match_engine_51;
    double match_finishing;
    s8 outfield_slot_value_24;
    MatchEng *match_engine_52;
    s8 outfield_slot_value_25;
    MatchEng *match_engine_53;
    double match_decisions;
    s8 outfield_slot_value_2_15;
    MatchEng *match_engine_54;
    s8 outfield_slot_value_26;
    MatchEng *match_engine_55;
    s16 outfield_slot_value_2_16;
    MatchEng *match_engine_56;
    s16 outfield_slot_value_27;
    MatchEng *match_engine_57;
    s8 outfield_slot_value_28;
    MatchEng *match_engine_58;
    s8 outfield_slot_value_29;
    MatchEng *match_engine_59;
    double match_anticipation;
    NonPlayer *non_player_3;
    Person *anticipation_manager;
    s32 favourite_staff_9;
    MatchEng *match_engine_60;
    double number_34;
    s32 anticipation;
    s16 match_ability_6;
    MatchEng *match_engine_61;
    Person *person_11;
    s16 match_ability_7;
    MatchEng *match_engine_62;
    s32 is_small_difference;
    s32 world_reputation_difference;
    s16 pressure_allowance;
    Person *person_12;
    s32 scaled_reputation_again;
    s16 scaled_reputation;
    s16 reputation;
    Competition *competition;
    MatchFixture *fixture_2;
    MatchEng *match_engine_63;
    s32 world_reputation;
    Player *player_9;
    s32 expected_world_reputation;
    s8 age_4;
    MatchEng *match_engine_64;
    s8 total_mood_adjustment;
    s32 match_mood_adjustment;
    s16 match_mood;
    s8 determination;
    s8 pressure;
    Person *person_13;
    s8 pressure_adjustment;
    s8 pressure_2;
    s8 determination_2;
    Person *person_14;
    s16 value_32;
    float number_35;
    double number_36;
    double number_37;
    double number_38;
    s16 reputation_3;
    MatchFixture *fixture_3;
    MatchEng *match_engine_65;
    float number_39;
    float leadership;
    s8 leadership_score_2;
    s8 professionalism_3;
    Person *person_15;
    MatchEng *match_engine_66;
    s32 team_side_byte_widened;
    s8 team_side_byte;
    float consistency;
    Player *player_10;
    s32 favourite_staff_10;
    MatchEng *match_engine_67;
    Person *person_16;
    s32 favourite_staff_11;
    MatchEng *match_engine_68;
    s8 fixture_type_code;
    Person *favourite_staff_12;
    MatchEng *match_engine_69;
    s32 favourite_staff_13;
    MatchEng *match_engine_70;
    s8 captain_age;
    MatchEng *match_eng;
    s8 reserve_3;
    MatchFixture *fixture_4;
    Club *club_3;
    s8 reserve_4;
    MatchFixture *fixture_5;
    Club *club_4;
    influence = 0.0;
    team_side_3 = this->team_side;
    match_engine_8 = this->match_engine;
    leadership = 0.0;
    age = *(s8 *)&this->person->age;
    number_3 = 0.0;
    fixture_5 = match_engine_8->fixture;
    number_35 = 0.0;
    number_5 = 0.0;
    if (team_side_3 != 0) {
        club_4 = fixture_5->away_club;
        reserve_4 = fixture_5->away_is_first_team == 0;
    } else {
        club_4 = fixture_5->home_club;
        reserve_4 = fixture_5->home_is_first_team == 0;
    }
    captain_slot = tactics_manager->find_captain_shirt(club_4, reserve_4, 0);
    captain = (s32)match_engine_8 + captain_slot * 446 + team_side_3 * 0x22d8 + 0x4796;
    if (captain != 0 && *(s32 *)(captain + 109) != 0) {
        leadership_score_2 = ((MatchOfficial *)captain)->get_leadership_score();
        match_engine_15 = this->match_engine;
        team_side_4 = this->team_side;
        fixture_4 = match_engine_15->fixture;
        leadership = ((double)leadership_score_2 - 15.0) * 0.6060606060606061;
        if (team_side_4 != 0) {
            club_3 = fixture_4->away_club;
            reserve_3 = fixture_4->away_is_first_team == 0;
        } else {
            club_3 = fixture_4->home_club;
            reserve_3 = fixture_4->home_is_first_team == 0;
        }
        own_player_shirt_3 = tactics_manager->find_captain_shirt(club_3, reserve_3, 0);
        number_18 = (((double)*(s8 *)(*(s32 *)(captain + 109) + 57) + (double)*(s8 *)(*(s32 *)(captain + 109) + 57)) + (double)*(s16 *)(*(s32 *)((s32)match_engine_15 + own_player_shirt_3 * 446 + team_side_4 * 0x22d8 + 0x4803) + 5)) * 0.1;
        number_17 = 0.0 > number_18 ? 0.0 : 20.0 < number_18 ? 20.0 : number_18;
        leadership_score = ((MatchOfficial *)captain)->get_leadership_score();
        match_eng = (MatchEng *)*(s32 *)(captain + 414);
        influence = ((double)leadership_score * number_17) * 0.005;
        if (match_eng != 0 && match_eng->get_outfield_slot_value((MatchPlayer *)captain) == 1) {
            number_4 = (double)(((T *)captain)->get_leadership_score() - 20) * 0.5;
        } else {
            number_4 = ((double)(((T *)captain)->get_leadership_score() * *(s8 *)(*(s32 *)(captain + 109) + 68)) * 0.05 - 15.0) * 0.5;
        }
        number_3 = number_4;
        captain_age = *(s8 *)(*(s32 *)(captain + 105) + 24);
        if (captain_age < 18) {
            leadership = leadership * 0.5;
            number_3 = number_3 * 0.75;
            influence = influence * 0.75;
        } else if (captain_age < 21) {
            leadership = leadership * 0.75;
            number_3 = number_3 * 0.8500000238418579;
            influence = influence * 0.8500000238418579;
        } else if (captain_age < 24) {
            leadership = leadership * 0.8999999761581421;
            number_3 = number_3 * 0.8999999761581421;
            influence = influence * 0.8999999761581421;
        } else if (captain_age > 30 && captain_age < 36) {
            leadership = leadership * 1.0499999523162842;
        }
        person_15 = (Person *)*(s32 *)(captain + 105);
        if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_15->joined_club, (Person *)person_15->joined_club.leap) < -(person_15->loyalty * 10) + 500) {
            leadership = leadership * 0.8999999761581421;
        }
        professionalism_3 = person_15->professionalism;
        if (professionalism_3 < 10) {
            leadership = ((double)professionalism_3 * 0.009999999776482582 + 0.8999999761581421) * leadership;
        }
    }
    match_engine_70 = this->match_engine;
    if (this->team_side != 0) {
        favourite_staff_13 = (s32)match_engine_70->fixture->away_club;
    } else {
        favourite_staff_13 = (s32)match_engine_70->fixture->home_club;
    }
    if (is_national_team((Club *)favourite_staff_13) == 0) {
        match_engine_69 = this->match_engine;
        if (this->team_side != 0) {
            favourite_staff_12 = (Person *)match_engine_69->fixture->away_club;
        } else {
            favourite_staff_12 = (Person *)match_engine_69->fixture->home_club;
        }
        contract = (Block187 *)contract_manager_2->find_contract_with_club(this->person, (Club *)favourite_staff_12);
    } else {
        contract = 0;
    }
    match_engine_66 = this->match_engine;
    value_32 = this->club_affinity;
    number_39 = ((double)(((s16 *)match_engine_66)[this->team_side + 231] - 100) * 0.008 + 1.0) * leadership;
    if (value_32 > 10) {
        pressure_adjustment = value_32 / 4;
    } else {
        person_14 = this->person;
        pressure_2 = person_14->pressure;
        determination_2 = person_14->determination;
        if (pressure_2 <= determination_2) {
            pressure_2 = determination_2;
        }
        pressure_adjustment = (-value_32 + 10) * (pressure_2 - 10) / 10;
    }
    match_mood = this->match_mood;
    if (match_mood < 0) {
        person_13 = this->person;
        pressure = person_13->pressure;
        determination = person_13->determination;
        if (pressure > determination) {
            determination = pressure;
        }
        match_mood_adjustment = (determination - 10) * match_mood / -10;
    } else {
        match_mood_adjustment = (this->person->professionalism - 10) * match_mood / 10;
        if (match_mood_adjustment > 10) {
            match_mood_adjustment = 10;
        }
    }
    total_mood_adjustment = pressure_adjustment + match_mood_adjustment;
    if (match_engine_66 != 0 && match_engine_66->get_outfield_slot_value(this) == 1) {
        if (total_mood_adjustment < -5) {
            total_mood_adjustment = -5;
        } else if (total_mood_adjustment > 15) {
            total_mood_adjustment = 15;
        }
    } else if (total_mood_adjustment < -10) {
        total_mood_adjustment = -10;
    } else if (total_mood_adjustment > 10) {
        total_mood_adjustment = 10;
    }
    match_engine_65 = this->match_engine;
    team_side_byte = *(s8 *)(this->team_side + (s32)match_engine_65 + 429);
    if (team_side_byte != 0) {
        fixture_3 = match_engine_65->fixture;
        if (fixture_3 != 0) {
            fixture_type_code = fixture_3->fixture_priority;
            if (fixture_type_code == 8 || fixture_type_code == 10) {
                team_side_byte_widened = team_side_byte;
                number_37 = (((((double)team_side_byte_widened + 10.0) * 1.2999999523162842 + 3.5) - (double)(this->person->professionalism - 10) * 0.16666666666666666) - (double)(this->player->important_matches - 10) * 0.25) - number_39 * 0.5;
                goto go_on;
            }
        }
        number_38 = 1.350000023841858;
        number_38 = 1.350000023841858;
        if (match_engine_65->match_mode == 0) {
            reputation_3 = fixture_3->competition->reputation;
            if (reputation_3 > 12) {
                number_38 = (double)(reputation_3 - 10) * 0.0416666679084301 + 1.350000023841858;
            }
        }
        team_side_byte_widened = team_side_byte;
        number_37 = ((((((double)team_side_byte_widened + 10.0) * 1.2999999523162842 + 2.5) - (double)(this->person->professionalism - 10) * 0.16666666666666666) - (double)(this->player->important_matches - 10) * 0.25) - number_39 * 0.5) / number_38;
        go_on:;
        number_36 = number_37 + ((double)(team_side_byte_widened / 2) + 2.5);
        number_35 = number_36 + number_36;
        if (match_engine_65 != 0 && match_engine_65->get_outfield_slot_value(this) == 1) {
            number_35 = number_35 * 0.5263158082962036;
        }
        if (number_35 < 1.0) {
            number_35 = 1.0;
        }
    }
    player_10 = this->player;
    person_16 = this->person;
    consistency = (double)player_10->consistency;
    if (person_16 != 0 && person_16->id >= person_count) {
        this->match_ability = (s32)(((double)player_10->current_ability + number_39 * 1.75) - number_35);
        match_engine_68 = this->match_engine;
        if (this->team_side != 0) {
            favourite_staff_11 = (s32)match_engine_68->fixture->away_club;
        } else {
            favourite_staff_11 = (s32)match_engine_68->fixture->home_club;
        }
        if ((double)(here::get_contract_status_code((s32)this->person, favourite_staff_11) / 2) + ((double)consistency - number_35) > (double)this->field_118) {
            match_ability = (double)this->match_ability;
            if (match_ability <= 30.0) {
                match_ability = 30.0;
            }
            number_7 = (double)this->field_119;
            number_5 = (number_7 * match_ability) * 0.0033333334140479565;
        }
    } else {
        this->match_ability = (s32)(((((double)player_10->current_ability + number_39 * 1.75) - number_35) - (double)((PersonContractIndex *)person_contract_index)[person_16->id].unsettled_level) + (double)(this->motivation_boost / 2));
        match_engine_67 = this->match_engine;
        if (this->team_side != 0) {
            favourite_staff_10 = (s32)match_engine_67->fixture->away_club;
        } else {
            favourite_staff_10 = (s32)match_engine_67->fixture->home_club;
        }
        if (((((double)(here::get_contract_status_code((s32)this->person, favourite_staff_10) / 2) + (double)(this->rating / 2 - 5)) + ((double)consistency - number_35)) + (double)total_mood_adjustment) + (double)this->motivation_boost < (double)this->field_118) {
            match_ability = (double)this->match_ability;
            if (match_ability <= 30.0) {
                match_ability = 30.0;
            }
            number_7 = (double)this->field_119;
            number_5 = (number_7 * match_ability) * 0.0033333334140479565;
        }
    }
    if (is_national_team(this->club) != 0) {
        match_engine_64 = this->match_engine;
        if (match_engine_64 == 0 || match_engine_64->get_outfield_slot_value(this) != 1) {
            number_5 += 5.0;
        }
    }
    this->match_ability = (s32)((double)((this->rating - 10) * this->field_118) * 0.03333333333333333 + (double)this->match_ability);
    match_engine_63 = this->match_engine;
    fixture_2 = match_engine_63->fixture;
    if (fixture_2 != 0) {
        competition = fixture_2->competition;
        if (competition != 0 && fixture_2->fixture_priority != 6) {
            reputation = competition->reputation;
            if (reputation != 0) {
                person_12 = this->person;
                if (person_12 == 0 || person_12->id < person_count) {
                    age_4 = *(s8 *)&person_12->age;
                    if (age_4 < 24) {
                        player_9 = this->player;
                        scaled_reputation = reputation * 500;
                        pressure_allowance = person_12->pressure * 150;
                        if (player_9->goalkeeper != 20) {
                            if (age_4 > 21) {
                                pressure_allowance += 750;
                            } else if (age_4 > 18) {
                                pressure_allowance += 250;
                            }
                        }
                        scaled_reputation_again = scaled_reputation;
                        expected_world_reputation = scaled_reputation_again - pressure_allowance;
                        if (expected_world_reputation > 0x1194) {
                            world_reputation = player_9->world_reputation;
                            if (world_reputation < expected_world_reputation) {
                                world_reputation_difference = world_reputation + pressure_allowance - scaled_reputation_again;
                                if (match_engine_63 != 0 && match_engine_63->get_outfield_slot_value(this) == 1) {
                                    is_small_difference = world_reputation_difference <= 2500;
                                } else {
                                    if (world_reputation_difference > 2500) {
                                        number_6 = number_5 + 7.5;
                                        goto go_on_3;
                                    }
                                    is_small_difference = world_reputation_difference <= 1250;
                                }
                                if (is_small_difference == 0) {
                                    number_6 = number_5 + 5.0;
                                } else {
                                    number_6 = number_5 + 2.5;
                                }
                                go_on_3:;
                                number_5 = number_6;
                            }
                        }
                    }
                }
            }
        }
    }
    match_engine_62 = this->match_engine;
    if (match_engine_62 != 0 && match_engine_62->get_outfield_slot_value(this) == 1) {
        match_ability_7 = (s32)((double)this->player->current_ability * 0.75);
        if (this->match_ability < match_ability_7) {
            this->match_ability = match_ability_7;
        }
        person_11 = this->person;
        if ((person_11 == 0 || person_11->id < person_count) && this->match_ability < 8) {
            this->match_ability = 8;
        }
    }
    match_engine_61 = this->match_engine;
    if (match_engine_61 != 0 && match_engine_61->get_outfield_slot_value(this) == 1) {
        match_ability_6 = this->player->potential_ability + 10;
        if (this->match_ability > match_ability_6) {
            this->match_ability = match_ability_6;
        }
    } else {
        match_ability_6 = this->player->potential_ability;
        if (!(this->match_ability <= match_ability_6)) {
            this->match_ability = match_ability_6;
        }
    }
    match_ability_2 = (s32)((double)this->match_ability * 0.5 + 80.0);
    this->match_ability = match_ability_2;
    anticipation = this->player->anticipation;
    if (age > 36) {
        number_34 = (double)anticipation * 0.75;
    } else {
        number_34 = (double)anticipation;
    }
    number_31 = number_5 * 0.8;
    this->match_anticipation = (((number_34 + number_34) + (double)match_ability_2) - number_31) * 0.1;
    match_engine_60 = this->match_engine;
    if (this->team_side != 0) {
        favourite_staff_9 = (s32)match_engine_60->fixture->away_club;
    } else {
        favourite_staff_9 = (s32)match_engine_60->fixture->home_club;
    }
    if (is_managed_by_human((Club *)favourite_staff_9, 0, 1, 0, 0) == 0) {
        anticipation_manager = (Person *)*(s32 *)(this->team_side * 208 + (s32)this->match_engine + 0x904d);
        if (anticipation_manager != 0) {
            non_player_3 = anticipation_manager->non_player;
            if (non_player_3 != 0) {
                match_anticipation = (double)(here::scale_staff_attribute((s32)non_player_3, non_player_3->tactics) - 13) * 0.1 + this->match_anticipation;
            } else {
                match_anticipation = this->match_anticipation + 0.225;
            }
        } else {
            match_anticipation = this->match_anticipation + 0.225;
        }
    } else {
        match_anticipation = this->match_anticipation + 0.225;
    }
    this->match_anticipation = match_anticipation;
    if (this->match_anticipation < 0.0) {
        *(s32 *)&this->match_anticipation = 0;
    }
    match_engine_59 = this->match_engine;
    if (match_engine_59 != 0) {
        outfield_slot_value_29 = match_engine_59->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_29 = 0;
    }
    if ((s8)(outfield_slot_value_29 & 32) != 0) {
        match_engine_58 = this->match_engine;
        if (match_engine_58 != 0) {
            outfield_slot_value_28 = match_engine_58->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_28 = 0;
        }
        if ((s8)(outfield_slot_value_28 & 12) != 0) {
            this->match_anticipation = this->match_anticipation * 0.95;
        }
    }
    this->match_anticipation = this->match_anticipation * 0.5 + 5.0;
    number_19 = number_5 * 0.6;
    this->match_crossing = ((((double)this->player->crossing + (double)this->player->crossing) + (double)this->match_ability) - number_19) * 0.1;
    if (this->match_engine->get_team_formation_flag_2((s8)(this->team_side == 0)) != 0) {
        match_engine_57 = this->match_engine;
        if (match_engine_57 != 0) {
            outfield_slot_value_27 = match_engine_57->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_27 = 0;
        }
        if ((s16)(outfield_slot_value_27 & 2176) != 0) {
            match_engine_56 = this->match_engine;
            if (match_engine_56 != 0) {
                outfield_slot_value_2_16 = match_engine_56->get_secondary_slot_value(this);
            } else {
                outfield_slot_value_2_16 = 0;
            }
            if ((s16)(outfield_slot_value_2_16 & 2176) != 0) {
                match_engine_55 = this->match_engine;
                if (match_engine_55 != 0) {
                    outfield_slot_value_26 = match_engine_55->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_26 = 0;
                }
                if ((s8)(outfield_slot_value_26 & 96) == 0) {
                    match_engine_54 = this->match_engine;
                    if (match_engine_54 != 0) {
                        outfield_slot_value_2_15 = match_engine_54->get_secondary_slot_value(this);
                    } else {
                        outfield_slot_value_2_15 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_15 & 96) != 0) {
                        this->match_crossing = this->match_crossing * 1.025;
                    }
                } else {
                    this->match_crossing = this->match_crossing * 1.025;
                }
            }
        }
    }
    if (this->match_crossing < 0.0) {
        *(s32 *)&this->match_crossing = 0;
    }
    if (this->match_crossing > 16.0 && match_ability_2 > 150) {
        this->match_crossing = pow(this->match_crossing - 16.0, 1.25) + 16.0;
    }
    match_decisions = ((((double)this->player->decisions + (double)this->player->decisions) + (double)this->match_ability) - number_5) * 0.1;
    this->match_decisions = match_decisions;
    if (match_decisions < 0.0) {
        *(s32 *)&this->match_decisions = 0;
    }
    number_28 = number_5 * 0.35;
    match_engine_53 = this->match_engine;
    this->match_dribbling = ((((double)this->player->dribbling + (double)this->player->dribbling) + (double)this->match_ability) - number_28) * 0.1;
    if (match_engine_53 != 0) {
        outfield_slot_value_25 = match_engine_53->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_25 = 0;
    }
    if ((s8)(outfield_slot_value_25 & 32) != 0) {
        match_engine_52 = this->match_engine;
        if (match_engine_52 != 0) {
            outfield_slot_value_24 = match_engine_52->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_24 = 0;
        }
        if ((s8)(outfield_slot_value_24 & 12) != 0) {
            this->match_dribbling = this->match_dribbling * 0.95;
        }
    }
    if (this->match_dribbling < 0.0) {
        *(s32 *)&this->match_dribbling = 0;
    }
    number_11 = number_5 * 0.67;
    match_finishing = ((((double)this->player->finishing + (double)this->player->finishing) + (double)this->match_ability) - number_11) * 0.1;
    this->match_finishing = match_finishing;
    if (match_finishing < 0.0) {
        *(s32 *)&this->match_finishing = 0;
    }
    match_engine_51 = this->match_engine;
    if (match_engine_51 != 0) {
        outfield_slot_value_23 = match_engine_51->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_23 = 0;
    }
    if ((s16)(outfield_slot_value_23 & 2176) != 0) {
        match_engine_50 = this->match_engine;
        if (match_engine_50 != 0) {
            outfield_slot_value_2_14 = match_engine_50->get_secondary_slot_value(this);
        } else {
            outfield_slot_value_2_14 = 0;
        }
        if ((s16)(outfield_slot_value_2_14 & 2176) != 0) {
            this->match_finishing = this->match_finishing * 0.92;
        }
    }
    match_engine_49 = this->match_engine;
    if (match_engine_49 != 0) {
        outfield_slot_value_22 = match_engine_49->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_22 = 0;
    }
    if ((s8)(outfield_slot_value_22 & 32) != 0) {
        match_engine_48 = this->match_engine;
        if (match_engine_48 != 0) {
            outfield_slot_value_21 = match_engine_48->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_21 = 0;
        }
        if ((s8)(outfield_slot_value_21 & 12) != 0) {
            this->match_finishing = this->match_finishing * 0.95;
        }
    }
    if (this->match_finishing > 16.0 && match_ability_2 > 150 && is_national_team(this->club) == 0) {
        this->match_finishing = pow(this->match_finishing - 16.0, 1.25) + 16.0;
    }
    player_6 = this->player;
    match_ability_5 = (double)this->match_ability;
    match_handling_2 = ((((double)player_6->handling + (double)player_6->handling) + match_ability_5) - number_5) * 0.1;
    this->match_handling = match_handling_2;
    if (match_handling_2 < 0.0) {
        *(s32 *)&this->match_handling = 0;
    }
    match_heading = ((((double)player_6->heading + (double)player_6->heading) + match_ability_5) - number_19) * 0.1;
    this->match_heading = match_heading;
    if (match_heading < 0.0) {
        *(s32 *)&this->match_heading = 0;
    }
    if (this->match_heading > 18.0 && match_ability_2 > 150) {
        this->match_heading = pow(this->match_heading - 18.0, 1.2) + 18.0;
    }
    number_32 = ((((double)player_6->long_shots + (double)player_6->long_shots) + match_ability_5) - number_5) * 0.1;
    this->match_long_shots = number_32;
    if (number_32 < 0.0) {
        *(s32 *)&this->match_long_shots = 0;
    }
    number_27 = number_5 * 0.5;
    match_marking_2 = ((((double)player_6->marking + (double)player_6->marking) + match_ability_5) - number_27) * 0.1;
    this->match_marking = match_marking_2;
    if (match_marking_2 < 0.0) {
        *(s32 *)&this->match_marking = 0;
    }
    match_marking = pow(this->match_marking, 2.200000047683716) * 0.05 + 1.0;
    this->match_marking = match_marking;
    if (match_marking > 16.0 && match_ability_2 > 150) {
        this->match_marking = pow(match_marking - 16.0, 1.2) + 16.0;
    }
    if (age > 36) {
        movement = (double)player_6->movement * 0.75;
    } else {
        match_engine_47 = this->match_engine;
        if (match_engine_47 != 0) {
            outfield_slot_value_20 = match_engine_47->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_20 = 0;
        }
        if ((s8)(outfield_slot_value_20 & 64) != 0) {
            movement = (double)this->player->movement;
        } else {
            match_engine_46 = this->match_engine;
            if (match_engine_46 != 0) {
                outfield_slot_value_19 = match_engine_46->get_outfield_slot_value(this);
            } else {
                outfield_slot_value_19 = 0;
            }
            if ((s8)(outfield_slot_value_19 & 32) != 0) {
                movement = (double)this->player->movement * 0.95;
            } else {
                match_engine_45 = this->match_engine;
                if (match_engine_45 != 0) {
                    outfield_slot_value_18 = match_engine_45->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_18 = 0;
                }
                if ((s8)(outfield_slot_value_18 & 24) != 0) {
                    player_5 = this->player;
                    if (player_5->defensive_midfielder == 20) {
                        movement = (double)player_5->movement * 0.85;
                    } else {
                        movement = (double)player_5->movement * 0.9;
                    }
                } else {
                    movement = (double)this->player->movement * 0.8;
                }
            }
        }
    }
    match_engine_44 = this->match_engine;
    number_24 = movement;
    if (match_engine_44 != 0) {
        outfield_slot_value_17 = match_engine_44->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_17 = 0;
    }
    if ((s16)(outfield_slot_value_17 & 2176) != 0) {
        match_engine_43 = this->match_engine;
        if (match_engine_43 != 0) {
            outfield_slot_value_2_13 = match_engine_43->get_secondary_slot_value(this);
        } else {
            outfield_slot_value_2_13 = 0;
        }
        if ((s16)(outfield_slot_value_2_13 & 2176) != 0) {
            match_engine_42 = this->match_engine;
            if (match_engine_42 != 0) {
                outfield_slot_value_16 = match_engine_42->get_outfield_slot_value(this);
            } else {
                outfield_slot_value_16 = 0;
            }
            if ((s8)(outfield_slot_value_16 & 48) != 0) {
                number_25 = number_24 * 1.04;
            } else {
                match_engine_41 = this->match_engine;
                if (match_engine_41 != 0) {
                    outfield_slot_value_15 = match_engine_41->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_15 = 0;
                }
                if ((s8)(outfield_slot_value_15 & 8) == 0) {
                    match_engine_40 = this->match_engine;
                    if (match_engine_40 != 0) {
                        outfield_slot_value_2_12 = match_engine_40->get_secondary_slot_value(this);
                    } else {
                        outfield_slot_value_2_12 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_12 & 8) == 0) {
                        goto go_on_7;
                    }
                }
                number_25 = number_24 * 1.025;
            }
            number_24 = number_25;
        }
    }
    go_on_7:;
    if (this->match_engine->get_team_formation_flag_2((s8)(this->team_side == 0)) != 0) {
        match_engine_39 = this->match_engine;
        if (match_engine_39 != 0) {
            outfield_slot_value_14 = match_engine_39->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_14 = 0;
        }
        if ((s16)(outfield_slot_value_14 & 2176) != 0) {
            match_engine_38 = this->match_engine;
            if (match_engine_38 != 0) {
                outfield_slot_value_2_11 = match_engine_38->get_secondary_slot_value(this);
            } else {
                outfield_slot_value_2_11 = 0;
            }
            if ((s16)(outfield_slot_value_2_11 & 2176) != 0) {
                match_engine_37 = this->match_engine;
                if (match_engine_37 != 0) {
                    outfield_slot_value_13 = match_engine_37->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_13 = 0;
                }
                if ((s8)(outfield_slot_value_13 & 96) == 0) {
                    match_engine_36 = this->match_engine;
                    if (match_engine_36 != 0) {
                        outfield_slot_value_2_10 = match_engine_36->get_secondary_slot_value(this);
                    } else {
                        outfield_slot_value_2_10 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_10 & 96) != 0) {
                        number_24 = number_24 * 1.025;
                    }
                } else {
                    number_24 = number_24 * 1.025;
                }
            }
        }
    }
    if (this->match_engine->get_team_formation_flag(this->team_side) != 0) {
        match_engine_35 = this->match_engine;
        if (match_engine_35 != 0) {
            outfield_slot_value_12 = match_engine_35->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_12 = 0;
        }
        if ((s8)(outfield_slot_value_12 & 120) == 0) {
            match_engine_34 = this->match_engine;
            if (match_engine_34 != 0) {
                outfield_slot_value_2_9 = match_engine_34->get_secondary_slot_value(this);
            } else {
                outfield_slot_value_2_9 = 0;
            }
            if ((s8)(outfield_slot_value_2_9 & 120) != 0) {
                number_24 = number_24 * 0.925;
            }
        } else {
            number_24 = number_24 * 0.925;
        }
    }
    match_engine_33 = this->match_engine;
    this->match_movement = ((((double)number_24 + number_24) + (double)this->match_ability) - number_31) * 0.1;
    if (this->team_side != 0) {
        favourite_staff_8 = (s32)match_engine_33->fixture->away_club;
    } else {
        favourite_staff_8 = (s32)match_engine_33->fixture->home_club;
    }
    if (is_managed_by_human((Club *)favourite_staff_8, 0, 1, 0, 0) == 0) {
        movement_manager = (Person *)*(s32 *)(this->team_side * 208 + (s32)this->match_engine + 0x904d);
        if (movement_manager != 0) {
            non_player_2 = movement_manager->non_player;
            if (non_player_2 != 0) {
                number_30 = (double)non_player_2->attacking * 0.019999999552965164 + 0.10000000149011612;
                match_movement_2 = (double)(here::scale_staff_attribute((s32)non_player_2, non_player_2->tactics) - 13) * number_30 + this->match_movement;
            } else {
                match_movement_2 = this->match_movement + 0.125;
            }
        } else {
            match_movement_2 = this->match_movement + 0.125;
        }
    } else {
        match_movement_2 = this->match_movement + 0.125;
    }
    this->match_movement = match_movement_2;
    match_movement = this->match_movement * 0.6499999761581421 + 7.0;
    this->match_movement = match_movement;
    if (match_movement < 0.0) {
        *(s32 *)&this->match_movement = 0;
    }
    player_8 = this->player;
    match_ability_4 = (double)this->match_ability;
    number_29 = ((((double)player_8->one_on_ones + (double)player_8->one_on_ones) + match_ability_4) - number_5) * 0.1;
    this->field_bd = number_29;
    if (number_29 < 0.0) {
        *(s32 *)&this->field_bd = 0;
    }
    match_passing = ((match_ability_4 + ((double)player_8->passing + (double)player_8->passing)) - number_28) * 0.1;
    this->match_passing = match_passing;
    if (match_passing < 0.0) {
        *(s32 *)&this->match_passing = 0;
    }
    if (this->match_engine->get_team_formation_flag_2((s8)(this->team_side == 0)) != 0) {
        match_engine_32 = this->match_engine;
        if (match_engine_32 != 0) {
            outfield_slot_value_11 = match_engine_32->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_11 = 0;
        }
        if ((s16)(outfield_slot_value_11 & 2176) != 0) {
            match_engine_31 = this->match_engine;
            if (match_engine_31 != 0) {
                outfield_slot_value_2_8 = match_engine_31->get_secondary_slot_value(this);
            } else {
                outfield_slot_value_2_8 = 0;
            }
            if ((s16)(outfield_slot_value_2_8 & 2176) != 0) {
                match_engine_30 = this->match_engine;
                if (match_engine_30 != 0) {
                    outfield_slot_value_10 = match_engine_30->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_10 = 0;
                }
                if ((s8)(outfield_slot_value_10 & 96) == 0) {
                    match_engine_29 = this->match_engine;
                    if (match_engine_29 != 0) {
                        outfield_slot_value_2_7 = match_engine_29->get_secondary_slot_value(this);
                    } else {
                        outfield_slot_value_2_7 = 0;
                    }
                    if ((s8)(outfield_slot_value_2_7 & 96) != 0) {
                        this->match_passing = this->match_passing * 1.0125;
                    }
                } else {
                    this->match_passing = this->match_passing * 1.0125;
                }
            }
        }
    }
    if (this->match_passing > 18.0 && match_ability_2 > 150) {
        this->match_passing = pow(this->match_passing - 18.0, 1.25) + 18.0;
    }
    player_7 = this->player;
    match_penalties_2 = ((((double)player_7->penalties + (double)player_7->penalties) + (double)this->match_ability) - number_27) * 0.1;
    this->match_penalties = match_penalties_2;
    if (match_penalties_2 < 0.0) {
        *(s32 *)&this->match_penalties = 0;
    }
    if (age > 36) {
        positioning = (double)player_7->positioning * 0.75;
    } else {
        positioning = (double)player_7->positioning;
    }
    match_engine_28 = this->match_engine;
    number_20 = positioning;
    if (match_engine_28 != 0) {
        outfield_slot_value_9 = match_engine_28->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_9 = 0;
    }
    if ((s16)(outfield_slot_value_9 & 2176) != 0) {
        match_engine_27 = this->match_engine;
        if (match_engine_27 != 0) {
            outfield_slot_value_2_6 = match_engine_27->get_secondary_slot_value(this);
        } else {
            outfield_slot_value_2_6 = 0;
        }
        if ((s16)(outfield_slot_value_2_6 & 2176) != 0) {
            match_engine_26 = this->match_engine;
            if (match_engine_26 != 0) {
                outfield_slot_value_8 = match_engine_26->get_outfield_slot_value(this);
            } else {
                outfield_slot_value_8 = 0;
            }
            if ((s8)(outfield_slot_value_8 & 4) != 0) {
                number_23 = number_20 * 1.04;
            } else {
                match_engine_25 = this->match_engine;
                if (match_engine_25 != 0) {
                    outfield_slot_value_7 = match_engine_25->get_outfield_slot_value(this);
                } else {
                    outfield_slot_value_7 = 0;
                }
                if ((s8)(outfield_slot_value_7 & 8) != 0) {
                    number_23 = number_20 * 1.0325;
                } else {
                    match_engine_24 = this->match_engine;
                    if (match_engine_24 != 0) {
                        outfield_slot_value_6 = match_engine_24->get_outfield_slot_value(this);
                    } else {
                        outfield_slot_value_6 = 0;
                    }
                    if ((s8)(outfield_slot_value_6 & 16) == 0) {
                        match_engine_23 = this->match_engine;
                        if (match_engine_23 != 0) {
                            outfield_slot_value_2_5 = match_engine_23->get_secondary_slot_value(this);
                        } else {
                            outfield_slot_value_2_5 = 0;
                        }
                        if ((s8)(outfield_slot_value_2_5 & 12) == 0) {
                            goto go_on_12;
                        }
                    }
                    number_23 = number_24 * 1.025;
                }
            }
            number_20 = number_23;
        }
    }
    go_on_12:;
    match_engine_22 = this->match_engine;
    if (match_engine_22 != 0 && match_engine_22->get_outfield_slot_value(this) == 1) {
        if (age >= 21 && this->player->world_reputation >= 3750) {
            if (age < 23) {
                number_22 = number_20 * 0.975;
                number_20 = number_22;
            }
        } else {
            number_22 = number_20 * 0.925;
            number_20 = number_22;
        }
    }
    match_engine_21 = this->match_engine;
    if (match_engine_21 != 0) {
        outfield_slot_value_5 = match_engine_21->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_5 = 0;
    }
    if ((s8)(outfield_slot_value_5 & 4) == 0) {
        match_engine_20 = this->match_engine;
        if (match_engine_20 != 0) {
            outfield_slot_value_2_4 = match_engine_20->get_secondary_slot_value(this);
        } else {
            outfield_slot_value_2_4 = 0;
        }
        age_2 = age;
        if ((s8)(outfield_slot_value_2_4 & 4) == 0) {
            goto go_on_14;
        }
    }
    match_engine_19 = this->match_engine;
    if (match_engine_19 != 0) {
        outfield_slot_value_2_3 = match_engine_19->get_secondary_slot_value(this);
    } else {
        outfield_slot_value_2_3 = 0;
    }
    match_engine_18 = this->match_engine;
    if (match_engine_18 != 0) {
        outfield_slot_value_4 = match_engine_18->get_outfield_slot_value(this);
    } else {
        outfield_slot_value_4 = 0;
    }
    age_2 = age;
    if (outfield_slot_value_2_3 != outfield_slot_value_4) {
        match_engine_17 = this->match_engine;
        if (match_engine_17 != 0) {
            outfield_slot_value_3 = match_engine_17->get_outfield_slot_value(this);
        } else {
            outfield_slot_value_3 = 0;
        }
        if ((s8)(outfield_slot_value_3 & 1) != 0) {
            first_position_line = 0;
        } else if ((s8)(outfield_slot_value_3 & 4) != 0) {
            first_position_line = 1;
        } else if ((s8)(outfield_slot_value_3 & 8) != 0) {
            first_position_line = 2;
        } else if ((s8)(outfield_slot_value_3 & 16) != 0) {
            first_position_line = 3;
        } else if ((s8)(outfield_slot_value_3 & 32) != 0) {
            first_position_line = 4;
        } else {
            first_position_line = (s8)(outfield_slot_value_3 & 64) != 0 ? 5 : 3;
        }
        match_engine_16 = this->match_engine;
        if (match_engine_16 != 0) {
            outfield_slot_value_2_2 = match_engine_16->get_secondary_slot_value(this);
        } else {
            outfield_slot_value_2_2 = 0;
        }
        if ((s8)(outfield_slot_value_2_2 & 1) != 0) {
            second_position_line = 0;
        } else if ((s8)(outfield_slot_value_2_2 & 4) != 0) {
            second_position_line = 1;
        } else if ((s8)(outfield_slot_value_2_2 & 8) != 0) {
            second_position_line = 2;
        } else if ((s8)(outfield_slot_value_2_2 & 16) != 0) {
            second_position_line = 3;
        } else if ((s8)(outfield_slot_value_2_2 & 32) != 0) {
            second_position_line = 4;
        } else {
            second_position_line = (s8)(outfield_slot_value_2_2 & 64) != 0 ? 5 : 3;
        }
        if ((s8)abs(first_position_line - second_position_line) > 1) {
            number_21 = number_20 * 0.875;
        } else {
            number_21 = number_20 * 0.95;
        }
        number_20 = number_21;
        age_2 = age;
    }
    go_on_14:;
    match_engine_14 = this->match_engine;
    this->match_positioning = (((((double)number_20 + number_20) + (double)this->match_ability) - number_19) + influence) * 0.1;
    if (this->team_side != 0) {
        favourite_staff_7 = (s32)match_engine_14->fixture->away_club;
    } else {
        favourite_staff_7 = (s32)match_engine_14->fixture->home_club;
    }
    if (is_managed_by_human((Club *)favourite_staff_7, 0, 1, 0, 0) == 0) {
        positioning_manager = (Person *)*(s32 *)(this->team_side * 208 + (s32)this->match_engine + 0x904d);
        if (positioning_manager != 0) {
            non_player = positioning_manager->non_player;
            if (non_player != 0) {
                number_16 = 0.5 - (double)non_player->attacking * 0.019999999552965164;
                this->match_positioning = (double)(here::scale_staff_attribute((s32)non_player, non_player->tactics) - 13) * number_16 + this->match_positioning;
            } else {
                this->match_positioning += 0.125;
            }
        } else {
            this->match_positioning += 0.125;
        }
    } else {
        this->match_positioning += 0.125;
    }
    match_positioning = pow(this->match_positioning, 2.200000047683716) * 0.05 + 1.0;
    this->match_positioning = match_positioning;
    if (match_positioning < 0.0) {
        *(s32 *)&this->match_positioning = 0;
    }
    if (this->match_positioning > 16.0 && match_ability_2 > 150) {
        match_engine_13 = this->match_engine;
        if (match_engine_13 == 0 || match_engine_13->get_outfield_slot_value(this) != 1) {
            this->match_positioning = pow(this->match_positioning - 16.0, 1.2) + 16.0;
        }
    }
    if (age_2 > 39) {
        player_4 = this->player;
        reflexes = (double)player_4->reflexes * 0.8;
    } else {
        player_4 = this->player;
        if (age_2 > 37) {
            reflexes = (double)player_4->reflexes * 0.9;
        } else {
            reflexes = (double)player_4->reflexes;
        }
    }
    w99_2 = reflexes;
    match_ability_3 = (double)this->match_ability;
    match_reflexes_2 = ((((double)w99_2 + w99_2) + match_ability_3) - number_5) * 0.1;
    this->match_reflexes = match_reflexes_2;
    if (match_reflexes_2 < 0.0) {
        *(s32 *)&this->match_reflexes = 0;
    }
    match_tackling_2 = ((((double)player_4->tackling + (double)player_4->tackling) + match_ability_3) - number_11) * 0.1;
    this->match_tackling = match_tackling_2;
    if (match_tackling_2 < 0.0) {
        *(s32 *)&this->match_tackling = 0;
    }
    match_throw_ins_2 = (match_ability_3 + ((double)player_4->throw_ins + (double)player_4->throw_ins)) * 0.1;
    this->match_throw_ins = match_throw_ins_2;
    if (match_throw_ins_2 < 0.0) {
        *(s32 *)&this->match_throw_ins = 0;
    }
    vision = player_4->vision;
    if (vision > 10) {
        current_ability = player_4->current_ability;
        if (current_ability < 80) {
            number_12 = (double)(vision - 10) * 0.75 + 10.0;
            w99_2 = number_12;
        } else if (current_ability < 125) {
            number_12 = (double)(vision - 10) * 0.85 + 10.0;
            w99_2 = number_12;
        }
    } else {
        number_12 = (double)vision;
        w99_2 = number_12;
    }
    w99 = w99_2;
    if (this->match_engine->get_team_formation_flag(this->team_side) != 0) {
        match_engine_12 = this->match_engine;
        if (match_engine_12 != 0) {
            outfield_slot_value = match_engine_12->get_outfield_slot_value(this);
        } else {
            outfield_slot_value = 0;
        }
        if ((s8)(outfield_slot_value & 120) == 0) {
            match_engine_11 = this->match_engine;
            if (match_engine_11 != 0) {
                outfield_slot_value_2 = match_engine_11->get_secondary_slot_value(this);
            } else {
                outfield_slot_value_2 = 0;
            }
            if ((s8)(outfield_slot_value_2 & 120) != 0) {
                w99 = w99 * 0.925;
            }
        } else {
            w99 = w99 * 0.925;
        }
    }
    match_vision = (((w99 + w99) + (double)this->match_ability) - number_11) * 0.1;
    this->match_vision = match_vision;
    if (match_vision < 0.0) {
        *(s32 *)&this->match_vision = 0;
    }
    if (this->match_vision > 17.0 && match_ability_2 > 150) {
        this->match_vision = pow(this->match_vision - 17.0, 1.2) + 17.0;
    }
    match_engine_10 = this->match_engine;
    player_3 = this->player;
    pitch_condition_4 = match_engine_10->pitch_condition;
    acceleration = player_3->acceleration;
    switch (pitch_condition_4) {
    case 1:
    case 8:
    case 32:
        acceleration_work_strength = player_3->work_rate + player_3->strength;
        if (acceleration_work_strength == 40) {
            if (acceleration == 20) {
                acceleration = 19;
            }
        } else if (acceleration_work_strength > 30) {
            if (acceleration > 18) {
                acceleration = 18;
            }
        } else if (acceleration_work_strength > 25) {
            if (acceleration > 17) {
                acceleration = 17;
            }
        } else if (acceleration_work_strength < 15) {
            if (acceleration > 16) {
                acceleration = 16;
            }
        } else if (acceleration > 15) {
            acceleration = 15;
        }
        break;
    }
    match_acceleration_2 = (double)acceleration * 0.6666666666666666 + 0.20000000298023224;
    this->match_acceleration = match_acceleration_2;
    match_acceleration_3 = match_acceleration_2;
    if (match_acceleration_3 > 12.0) {
        this->match_acceleration = pow(match_acceleration_3 - 12.0, 1.25) + 12.0;
    }
    if (age > 39) {
        agility = (double)player_3->agility * 0.8;
    } else if (age > 37) {
        agility = (double)player_3->agility * 0.9;
    } else {
        agility = (double)player_3->agility;
    }
    this->match_agility = agility * 0.5 + 0.20000000298023224;
    this->match_aggression = (double)player_3->aggression * 0.5;
    this->match_balance = (double)player_3->balance * 0.5 + 0.20000000298023224;
    this->match_bravery = (double)player_3->bravery * 0.5 + 0.20000000298023224;
    this->match_corners = (double)player_3->corners * 0.5 + 0.20000000298023224;
    if (age > 36) {
        flair = (double)player_3->flair * 0.5;
    } else if (age > 34) {
        flair = (double)player_3->flair * 0.75;
    } else {
        flair = (double)player_3->flair;
    }
    this->match_flair = flair - number_5 * 0.10000000149011612;
    this->match_free_kicks = (double)player_3->free_kicks * 0.5714285714285714 + 0.20000000298023224;
    this->match_jumping = (double)player_3->jumping - number_5 * 0.03333333507180214;
    pitch_condition_3 = match_engine_10->pitch_condition;
    pace = player_3->pace;
    switch (pitch_condition_3) {
    case 32:
        heavy_pitch_work_strength = player_3->work_rate + player_3->strength;
        if (heavy_pitch_work_strength == 40) {
            if (pace == 20) {
                pace = 19;
            }
            goto go_on_18;
        }
        if (heavy_pitch_work_strength > 35) {
            if (pace > 18) {
                pace = 18;
            }
            goto go_on_18;
        }
        if (heavy_pitch_work_strength > 30) {
            if (pace > 17) {
                pace = 17;
            }
            goto go_on_18;
        }
        if (heavy_pitch_work_strength < 20) {
            if (pace > 16) {
                pace = 16;
            }
            goto go_on_18;
        }
        if (heavy_pitch_work_strength < 15) {
            if (!(pace > 15)) {
                goto go_on_18;
            }
        } else {
            if (pace > 14) {
                pace = 14;
            }
            goto go_on_18;
        }
        break;
    case 1:
    case 8:
        soft_pitch_work_strength = player_3->work_rate + player_3->strength;
        if (soft_pitch_work_strength == 40) {
            if (pace == 20) {
                pace = 19;
            }
            goto go_on_18;
        }
        if (soft_pitch_work_strength > 30) {
            if (pace > 18) {
                pace = 18;
            }
            goto go_on_18;
        }
        if (soft_pitch_work_strength > 25) {
            if (pace > 17) {
                pace = 17;
            }
            goto go_on_18;
        }
        if (soft_pitch_work_strength < 15) {
            if (pace > 16) {
                pace = 16;
            }
            goto go_on_18;
        }
        if (pace <= 15) {
            goto go_on_18;
        }
        break;
    default:
        goto go_on_18;
    }
    pace = 15;
    go_on_18:;
    match_pace_3 = (double)pace * 0.6666666666666666 + 0.20000000298023224;
    this->match_pace = match_pace_3;
    match_pace_4 = match_pace_3;
    age_3 = age;
    if (match_pace_4 > 12.0) {
        this->match_pace = pow(match_pace_4 - 12.0, 1.25) + 12.0;
        age_3 = age;
    }
    this->match_strength = (double)player_3->strength * 0.5 + 0.20000000298023224;
    if (age_3 > 38) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 2.25;
    } else if (age_3 > 35) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 4.75;
    } else if (age_3 > 33) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 5.75;
    } else if (age_3 < 20) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 6.75;
    } else if (age_3 < 24) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 7.25;
    } else if (age_3 < 30) {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 7.5;
    } else {
        match_stamina_3 = (double)player_3->stamina * 0.65 + 7.0;
    }
    this->match_stamina = match_stamina_3;
    pitch_condition_2 = match_engine_10->pitch_condition;
    switch (pitch_condition_2) {
    case 32:
        match_stamina_2 = this->match_stamina - 0.25;
        break;
    case 8:
        match_stamina_2 = this->match_stamina - 0.75;
        break;
    case 1:
        match_stamina_2 = this->match_stamina - 0.5;
        break;
    default:
        goto go_on_19;
    }
    this->match_stamina = match_stamina_2;
    go_on_19:;
    fixture = match_engine_10->fixture;
    if (age_3 < 32 && fixture != 0) {
        favourite_staff_6 = (Club *)((s32)fixture->home_club);
        if (favourite_staff_6 != 0) {
            disliked_club_2 = (Block150 *)(s32)favourite_staff_6->division;
            if (disliked_club_2 != 0 && (s32)fixture->competition == (s32)disliked_club_2) {
                reputation_2 = disliked_club_2->reputation;
                if (reputation_2 < 5) {
                    match_stamina = this->match_stamina + 1.25;
                    this->match_stamina = match_stamina;
                } else if (reputation_2 < 9) {
                    match_stamina = this->match_stamina + 1.0;
                    this->match_stamina = match_stamina;
                }
            }
        }
    }
    this->match_teamwork = (double)player_3->teamwork;
    pitch_condition_5 = match_engine_10->pitch_condition;
    technique = player_3->technique;
    switch (pitch_condition_5) {
    case 32:
        if (technique > 15) {
            technique = 15;
        }
        break;
    case 8:
        if (technique > 17) {
            technique = 17;
        }
        break;
    case 1:
        if (technique == 20) {
            technique = 19;
        } else if (technique > 18) {
            technique = 18;
        }
        break;
    }
    this->match_technique = (double)technique;
    this->field_ed = (double)player_3->versatility;
    if (match_engine_10 != 0) {
        if (match_engine_10->get_outfield_slot_value(this) == 1) {
            age_3 = age;
            goto go_on_21;
        }
        age_3 = age;
    }
    if (fixture != 0) {
        disliked_club = (Club *)fixture->competition;
        if (disliked_club != 0 && disliked_club->id == AMERICAN_MAJOR_LEAGUE) {
            nation = this->person->nation;
            if (nation != 0) {
                nation_id = nation->id;
                if (nation_id != UNITED_STATES || nation_id != CANADA || nation_id != MEXICO) {
                    this->match_work_rate = this->match_work_rate * 0.8999999761581421;
                }
            }
            this->match_flair = this->match_flair * 0.925000011920929;
            this->match_vision = this->match_vision * 0.925000011920929;
            this->match_movement = this->match_movement * 0.8999999761581421;
        }
    }
    go_on_21:;
    match_engine_9 = this->match_engine;
    if (match_engine_9 != 0) {
        if (match_engine_9->get_outfield_slot_value(this) == 1) {
            age_3 = age;
            goto go_on_22;
        }
        age_3 = age;
    }
    player_2 = this->player;
    if (player_2->goalkeeper == 20 && player_2->defender < 10 && player_2->defensive_midfielder < 10 && player_2->midfielder < 15 && player_2->attacking_midfielder < 10 && player_2->attacker < 10) {
        this->match_flair = this->match_flair * 0.05000000074505806;
        this->match_vision = this->match_vision * 0.25;
        this->match_dribbling = this->match_dribbling * 0.25;
        this->match_decisions = this->match_decisions * 0.25;
        this->match_anticipation = this->match_anticipation * 0.25;
        this->match_jumping = this->match_jumping * 0.8500000238418579;
        this->match_heading = this->match_heading * 0.75;
        this->match_positioning = this->match_positioning * 0.5;
        this->match_passing = this->match_passing * 0.5;
        this->match_tackling = this->match_tackling * 0.75;
        this->match_movement = this->match_movement * 0.75;
    }
    go_on_22:;
    if (age_3 < 36) {
        work_rate = (double)this->player->work_rate;
    } else {
        work_rate = (double)this->player->work_rate * 0.75;
    }
    person_10 = this->person;
    this->match_work_rate = (((double)this->motivation_boost + work_rate) - number_5 / (double)(person_10->professionalism / 2 + 10)) + number_3 * 0.5;
    if (person_10 == 0 || person_10->id < person_count) {
        if (((PersonContractIndex *)person_contract_index)[person_10->id].unsettled_level > 8 && person_10->professionalism < 15) {
            this->match_anticipation = this->match_anticipation * 0.949999988079071;
            this->match_work_rate = this->match_work_rate * 0.949999988079071;
            this->match_vision = this->match_vision * 0.8999999761581421;
            this->match_flair = this->match_flair * 0.8999999761581421;
            this->match_dribbling = this->match_dribbling * 0.8999999761581421;
            this->match_pace = this->match_pace * 0.949999988079071;
        }
        if (contract != 0) {
            if ((contract->flags & 0x40000) != 0 && this->person->pressure + age < random_below(50)) {
                this->match_work_rate = this->match_work_rate * 0.949999988079071;
                this->match_flair = this->match_flair * 0.8999999761581421;
                this->match_vision = this->match_vision * 0.8999999761581421;
                this->match_dribbling = this->match_dribbling * 0.949999988079071;
                this->match_decisions = this->match_decisions * 0.949999988079071;
                this->match_pace = this->match_pace * 0.949999988079071;
            }
            person_9 = this->person;
            player = person_9->player;
            if (player != 0 && contract->field_44 < -25 && player->work_rate < 15 && person_9->professionalism < 10) {
                current_reputation = player->current_reputation;
                if (current_reputation > 3750) {
                    match_engine_7 = this->match_engine;
                    if (this->team_side != 0) {
                        favourite_staff_5 = (Club *)((s32)match_engine_7->fixture->away_club);
                    } else {
                        favourite_staff_5 = (Club *)((s32)match_engine_7->fixture->home_club);
                    }
                    if (current_reputation > favourite_staff_5->reputation + 250) {
                        this->match_work_rate = this->match_work_rate * 0.949999988079071;
                        this->match_anticipation = this->match_anticipation * 0.8999999761581421;
                        if (contract->field_44 < -75) {
                            this->match_vision = this->match_vision * 0.8999999761581421;
                            this->match_flair = this->match_flair * 0.8999999761581421;
                            this->match_dribbling = this->match_dribbling * 0.949999988079071;
                            this->match_finishing = this->match_finishing * 0.8999999761581421;
                            this->match_pace = this->match_pace * 0.949999988079071;
                        }
                    }
                }
            }
            if ((s8)(*(s8 *)((s32)contract + 69) & 23) != 0) {
                person_8 = this->person;
                professionalism_2 = person_8->professionalism;
                if (professionalism_2 > 15 && person_8->ambition > 15) {
                    match_work_rate_3 = this->match_work_rate * 1.100000023841858;
                    this->match_work_rate = match_work_rate_3;
                } else if (professionalism_2 < 5) {
                    match_work_rate_3 = this->match_work_rate * 0.8999999761581421;
                    this->match_work_rate = match_work_rate_3;
                }
            }
            if ((contract->flags & 0x2088) != 0) {
                person_7 = this->person;
                if (person_7->player->current_reputation > 0x109a && person_7->professionalism < 10 || person_7->professionalism < 5) {
                    this->match_work_rate = this->match_work_rate * 0.8999999761581421;
                }
            }
            if ((contract->flags & 0x38da00) != 0) {
                professionalism = this->person->professionalism;
                if (professionalism == 1) {
                    match_work_rate_2 = this->match_work_rate * 0.800000011920929;
                    this->match_work_rate = match_work_rate_2;
                } else if (professionalism < 6) {
                    match_work_rate_2 = this->match_work_rate * 0.949999988079071;
                    this->match_work_rate = match_work_rate_2;
                }
            }
            if ((contract->flags & 0x20000) != 0) {
                person_6 = this->person;
                if (person_6->pressure < 5 && person_6->professionalism < 6 && person_6->temperament < 10 && person_6->player->world_reputation > 0x1482) {
                    this->match_work_rate = this->match_work_rate * 0.800000011920929;
                    this->match_flair = this->match_flair * 0.8999999761581421;
                    this->match_vision = this->match_vision * 0.8999999761581421;
                    this->match_dribbling = this->match_dribbling * 0.8999999761581421;
                    this->match_decisions = this->match_decisions * 0.800000011920929;
                    match_pace_2 = this->match_pace * 0.8999999761581421;
                    this->match_pace = match_pace_2;
                } else if (this->person->pressure < random_below(20)) {
                    this->match_work_rate = this->match_work_rate * 0.949999988079071;
                    this->match_decisions = this->match_decisions * 0.949999988079071;
                    this->match_flair = this->match_flair * 0.8999999761581421;
                    this->match_vision = this->match_vision * 0.8999999761581421;
                    this->match_dribbling = this->match_dribbling * 0.8999999761581421;
                    match_pace_2 = this->match_pace * 0.949999988079071;
                    this->match_pace = match_pace_2;
                }
            }
            if ((s8)(*(s8 *)((s32)contract + 69) & 64) != 0) {
                person_5 = this->person;
                if (person_5->pressure < 5 && person_5->professionalism < 6 && person_5->temperament < 10 && person_5->player->world_reputation > 0x1482) {
                    this->match_work_rate = this->match_work_rate * 0.800000011920929;
                    this->match_flair = this->match_flair * 0.8999999761581421;
                    this->match_vision = this->match_vision * 0.8999999761581421;
                    this->match_dribbling = this->match_dribbling * 0.8999999761581421;
                    this->match_decisions = this->match_decisions * 0.800000011920929;
                    match_pace = this->match_pace * 0.8999999761581421;
                    this->match_pace = match_pace;
                } else if (this->person->pressure < random_below(25)) {
                    this->match_work_rate = this->match_work_rate * 0.949999988079071;
                    this->match_decisions = this->match_decisions * 0.949999988079071;
                    this->match_flair = this->match_flair * 0.8999999761581421;
                    this->match_vision = this->match_vision * 0.8999999761581421;
                    this->match_dribbling = this->match_dribbling * 0.8999999761581421;
                    match_pace = this->match_pace * 0.949999988079071;
                    this->match_pace = match_pace;
                }
            }
        }
        match_engine_6 = this->match_engine;
        if (match_engine_6->fixture->home_is_first_team != 0) {
            if (this->team_side == 0) {
                favourite_staff_4 = (s32)match_engine_6->fixture->away_club;
            } else {
                favourite_staff_4 = (s32)match_engine_6->fixture->home_club;
            }
            if (is_disliked_club(this->person, (Club *)favourite_staff_4) != 0) {
                this->match_work_rate += 5.0;
                match_aggression_2 = (double)(-this->person->professionalism + 25) * 0.20000000298023224 + this->match_aggression;
                this->match_aggression = match_aggression_2;
            } else {
                match_engine_5 = this->match_engine;
                if (this->team_side == 0) {
                    favourite_staff_3 = (s32)match_engine_5->fixture->away_club;
                } else {
                    favourite_staff_3 = (s32)match_engine_5->fixture->home_club;
                }
                if (is_favourite_club(this->person, (Club *)favourite_staff_3) != 0) {
                    person_4 = this->person;
                    this->match_work_rate -= (double)(-person_4->professionalism - person_4->loyalty + 50) * 0.10000000149011612;
                    match_aggression_2 = this->match_aggression - (double)(-person_4->professionalism - person_4->loyalty + 50) * 0.10000000149011612;
                    this->match_aggression = match_aggression_2;
                }
            }
            if (is_disliked_person_of((Person *)*(s32 *)((this->team_side == 0) * 208 + (s32)this->match_engine + 0x904d), this->person) != 0) {
                this->match_work_rate += 5.0;
                match_aggression = (double)(-this->person->professionalism + 25) * 0.20000000298023224 + this->match_aggression;
                this->match_aggression = match_aggression;
            } else if (is_favourite_person_of((Person *)*(s32 *)((this->team_side == 0) * 208 + (s32)this->match_engine + 0x904d), this->person) != 0) {
                person_3 = this->person;
                this->match_work_rate -= (double)(-person_3->professionalism - person_3->loyalty + 50) * 0.10000000149011612;
                match_aggression = this->match_aggression - (double)(-person_3->professionalism - person_3->loyalty + 50) * 0.10000000149011612;
                this->match_aggression = match_aggression;
            }
            match_engine_4 = this->match_engine;
            if (this->team_side != 0) {
                favourite_staff_2 = (s32)match_engine_4->fixture->away_club;
            } else {
                favourite_staff_2 = (s32)match_engine_4->fixture->home_club;
            }
            if (is_favourite_club(this->person, (Club *)favourite_staff_2) != 0) {
                match_work_rate = this->match_work_rate + 5.0;
                this->match_work_rate = match_work_rate;
            } else {
                match_engine_3 = this->match_engine;
                if (this->team_side != 0) {
                    favourite_staff = (s32)match_engine_3->fixture->away_club;
                } else {
                    favourite_staff = (s32)match_engine_3->fixture->home_club;
                }
                if (is_disliked_club(this->person, (Club *)favourite_staff) != 0) {
                    match_work_rate = this->match_work_rate - (double)(-this->person->professionalism + 25) * 0.20000000298023224;
                    this->match_work_rate = match_work_rate;
                }
            }
            if (is_disliked_person_of((Person *)*(s32 *)(this->team_side * 208 + (s32)this->match_engine + 0x904d), this->person) != 0) {
                person_2 = this->person;
                this->match_work_rate -= (double)(-person_2->professionalism + 25) * 0.20000000298023224;
                match_teamwork_2 = this->match_teamwork - (double)(-person_2->professionalism + 25) * 0.20000000298023224;
                this->match_teamwork = match_teamwork_2;
            } else if (is_favourite_person_of((Person *)*(s32 *)(this->team_side * 208 + (s32)this->match_engine + 0x904d), this->person) != 0) {
                this->match_work_rate += 5.0;
                match_teamwork_2 = this->match_teamwork + 5.0;
                this->match_teamwork = match_teamwork_2;
            }
            match_engine_2 = this->match_engine;
            team_side_2 = this->team_side;
            disliked_fixture_address = (s32)&match_engine_2->fixture;
            if (team_side_2 != 0) {
                club_2 = ((MatchFixture *)*(s32 *)disliked_fixture_address)->away_club;
                reserve_2 = ((MatchFixture *)*(s32 *)disliked_fixture_address)->away_is_first_team == 0;
            } else {
                club_2 = ((MatchFixture *)*(s32 *)disliked_fixture_address)->home_club;
                reserve_2 = ((MatchFixture *)*(s32 *)disliked_fixture_address)->home_is_first_team == 0;
            }
            own_player_shirt_2 = tactics_manager->find_captain_shirt(club_2, reserve_2, 0);
            if (is_disliked_person_of((Person *)*(s32 *)((s32)match_engine_2 + own_player_shirt_2 * 446 + team_side_2 * 0x22d8 + 0x47ff), this->person) != 0) {
                person = this->person;
                this->match_work_rate -= (double)(-person->professionalism + 25) * 0.20000000298023224;
                match_teamwork = this->match_teamwork - (double)(-person->professionalism + 25) * 0.20000000298023224;
                this->match_teamwork = match_teamwork;
            } else {
                match_engine = this->match_engine;
                team_side = this->team_side;
                favourite_fixture_address = (s32)&match_engine->fixture;
                if (team_side != 0) {
                    club = ((MatchFixture *)*(s32 *)favourite_fixture_address)->away_club;
                    reserve = ((MatchFixture *)*(s32 *)favourite_fixture_address)->away_is_first_team == 0;
                } else {
                    club = ((MatchFixture *)*(s32 *)favourite_fixture_address)->home_club;
                    reserve = ((MatchFixture *)*(s32 *)favourite_fixture_address)->home_is_first_team == 0;
                }
                own_player_shirt = tactics_manager->find_captain_shirt(club, reserve, 0);
                if (is_favourite_person_of((Person *)*(s32 *)((s32)match_engine + own_player_shirt * 446 + team_side * 0x22d8 + 0x47ff), this->person) != 0) {
                    this->match_work_rate += 5.0;
                    match_teamwork = this->match_teamwork + 5.0;
                    this->match_teamwork = match_teamwork;
                }
            }
            if (contract != 0) {
                first_ratio_numerator = contract->field_10;
                if (first_ratio_numerator > -1) {
                    first_ratio_divisor = contract->field_c;
                    if (first_ratio_divisor > 0) {
                        number_2 = ((double)first_ratio_numerator * 40.0) / (double)first_ratio_divisor;
                        if (number_2 > 1.01) {
                            this->match_teamwork -= ((double)(-this->person->professionalism + 25) * number_2) * 0.13333334028720856;
                        }
                    }
                }
                second_ratio_numerator = contract->field_14;
                if (second_ratio_numerator > -1) {
                    second_ratio_divisor = contract->field_c;
                    if (second_ratio_divisor > 0) {
                        number = ((double)second_ratio_numerator * 40.0) / (double)second_ratio_divisor;
                        if (number > 1.01) {
                            this->match_teamwork = ((double)(-this->person->professionalism + 25) * number) * 0.13333334028720856 + this->match_teamwork;
                        }
                    }
                }
            }
        }
    }
}
