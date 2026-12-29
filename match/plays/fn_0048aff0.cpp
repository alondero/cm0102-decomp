#include "game.h"
struct T {
    s32 get_club_spending_reputation(s32);  // fn_0083bf40
};
struct Held1bt28 { u8 gap[0x1b]; Date date; u8 rest[0x5]; Held1bt28() {} ~Held1bt28() {} };
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
void before() {}

void Coach::assess_player_for_report(Person *coach, Person *player, s32 strengths, s32 weaknesses)
{
    s32 club_spending_reputation;
    s16 value;
    s16 value_2;
    Club *club;
    s32 unused;
    s8 determination;
    double weighted_stat;
    Club *contract;
    float weighted_stat_2;
    s16 value_3;
    s16 value_4;
    s16 value_5;
    s16 value_6;
    double number;
    double *player_stats_2;
    s16 value_7;
    s16 value_8;
    double number_2;
    s16 value_9;
    s16 value_10;
    s16 value_11;
    s16 value_12;
    s16 value_13;
    s16 value_14;
    s8 value_15;
    s8 age;
    s32 morale;
    double number_3;
    s32 target_rating;
    double ambition_weight;
    s32 boosted_reputation;
    s32 reputation;
    double number_4;
    s32 potential_score;
    double number_5;
    double number_6;
    s32 value_16;
    s32 result;
    s8 pace_total;
    Player *attributes;
    s8 physical_total;
    double number_7;
    double number_8;
    double number_9;
    s32 ability_score;
    double number_10;
    s32 value_17;
    s32 result_2;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    NonPlayer *non_player;
    s16 current_ability;
    Player *player_data;
    NonPlayer *non_player_2;
    double number_15;
    double number_16;
    s8 value_18;
    u32 value_19;
    Club *current_club;
    s32 unused_2;
    s32 error_margin;
    Held1bt28 unused_3;
    *(s16 *)strengths = 0;
    *(s16 *)weaknesses = 0;
    error_margin = get_report_error_margin(coach, player);
    morale = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&player->joined_club, (Person *)player->joined_club.leap);
    if (morale < error_margin) {
        *(s8 *)strengths = *(s8 *)strengths | 16;
        *(s8 *)weaknesses = *(s8 *)weaknesses | 32;
    }
    club = coach->club;
    if (club == 0) {
        REPORT_ERROR(coach_source, 2237);
    } else {
        current_club = club_of(player);
        player_data = player->player;
        contract = (Club *)contract_manager_2->find_contract_with_club(player, current_club);
        if (contract != 0) {
            age = *(s8 *)&player->year_of_birth;
            attributes = player->player;
            physical_total = attributes->work_rate + attributes->teamwork + attributes->strength + attributes->stamina + attributes->jumping;
            pace_total = attributes->pace + attributes->acceleration;
            reputation = calculate_scouting_value(club, 0, 0);
            if (reputation < 1750) {
                reputation = 1750;
            }
            club_spending_reputation = ((T *)*(s32 *)(g_00de1f54 + 2134))->get_club_spending_reputation((s32)club);
            boosted_reputation = calculate_scouting_value(club, 0, (u32)&club_spending_reputation);
            ambition_weight = (double)coach->ambition * 0.025 + 0.25;
            target_rating = (s32)((1.0 - ambition_weight) * (double)reputation + (double)boosted_reputation * ambition_weight);
            result_2 = random_below(500);
            value_17 = result_2 - random_below(500);
            ability_score = value_17 + rate_player_for_position(player, player_data, 0, 0, 0x1e82, 0, 0, coach, -1, 0, 0, 0, 0, 0, 0);
            if (age < 24) {
                result = random_below(500);
                value_16 = result - random_below(500);
                potential_score = value_16 + rate_player_for_position(player, player_data, 0, 0, 0x1f02, 0, 0, coach, -1, 0, 0, 0, 0, 0, 0);
                if (ability_score < 3250) {
                    number_6 = (double)potential_score * 0.9;
                } else if (ability_score < 0x1388 && *(s8 *)&player->year_of_birth > 19) {
                    number_6 = (double)potential_score * 0.95;
                } else {
                    goto L17_l;
                }
                potential_score = (s32)number_6;
            L17_l:;
                ;
                value_18 = pace_total;
                if (pace_total < 24) {
                    potential_score = (s32)(((double)pace_total * 0.020833333333333332 + 0.5) * (double)potential_score);
                    value_18 = pace_total;
                }
                if (physical_total < 50) {
                    potential_score = (s32)(((double)physical_total * 0.01 + 0.5) * (double)potential_score);
                    value_18 = pace_total;
                }
                if (physical_total > 75 && value_18 > 30) {
                    number_7 = (double)potential_score * 1.2;
                } else if (physical_total > 65 && value_18 > 24) {
                    number_7 = (double)potential_score * 1.1;
                } else {
                    if (physical_total <= 50 || value_18 <= 24) {
                        goto L25_l;
                    }
                    number_7 = (double)potential_score * 1.05;
                }
                potential_score = (s32)number_7;
            L25_l:;
                ;
            } else {
                potential_score = 0;
            }
            value_19 = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field - 1;
            switch ((s32)value_19) {
            case 0:
                number_11 = (double)ability_score;
                number_16 = (double)target_rating * 1.2;
                break;
            case 1:
            case 2:
                number_11 = (double)ability_score;
                number_16 = (double)target_rating;
                break;
            case 3:
                number_11 = (double)ability_score;
                number_16 = (double)target_rating;
                if (number_16 * 0.8 > number_11) {
                    goto L40_l;
                }
                goto L41_l;
            case 4:
                number_10 = (double)ability_score;
                number_15 = (double)target_rating;
                if (number_15 * 0.8 > number_10) {
                    ability_score = (s32)(number_10 * 1.1);
                }
                number_5 = (double)potential_score;
                if (number_15 > number_5) {
                    goto L46_l;
                }
                goto L47_l;
            default:
                goto L47_l;
            }
            if (number_11 >= number_16) {
                goto L41_l;
            }
        L40_l:;
            ;
            ability_score = (s32)(number_11 * 1.1);
        L41_l:;
            ;
            number_5 = (double)potential_score;
            if (number_16 <= number_5) {
                goto L47_l;
            }
        L46_l:;
            ;
            potential_score = (s32)(number_5 * 1.1);
        L47_l:;
            ;
            if (player_data != 0) {
                if (player_data->current_reputation > 0x186a) {
                    number_12 = (double)ability_score;
                    if (number_12 < (double)target_rating * 1.2) {
                        ability_score = (s32)(number_12 * 1.05);
                    }
                }
                if (coach != 0) {
                    current_ability = player_data->current_ability;
                    if (current_ability > 145) {
                        non_player_2 = coach->non_player;
                        if (non_player_2 != 0 && non_player_2->current_ability > (s16)(*(s32 *)player % 40 + 80)) {
                            number_14 = (double)ability_score;
                            if (number_14 < (double)target_rating * 0.9) {
                                ability_score = (s32)(number_14 * 1.15);
                                goto L65_l;
                            }
                        }
                    }
                    if (current_ability > 125) {
                        non_player = coach->non_player;
                        if (non_player != 0 && non_player->current_ability > (s16)(*(s32 *)player % 40 + 80)) {
                            number_13 = (double)ability_score;
                            if (number_13 < (double)target_rating * 0.8) {
                                ability_score = (s32)(number_13 * 1.1);
                            }
                        }
                    }
                }
            }
        L65_l:;
            ;
            number_9 = (double)ability_score;
            number_3 = (double)target_rating;
            number_8 = number_3 * 1.2;
            if (number_9 > number_8) {
                *(s8 *)strengths = *(s8 *)strengths | 8;
            } else if (number_9 > number_3) {
                *(s8 *)strengths = *(s8 *)strengths | 4;
            } else if (number_9 > number_3 * 0.9) {
                *(s8 *)(strengths + 1) = *(s8 *)(strengths + 1) | 2;
            } else if (number_9 > number_3 * 0.8) {
                *(s8 *)strengths = *(s8 *)strengths | 2;
            } else {
                *(s8 *)strengths = *(s8 *)strengths | 1;
            }
            if (age > 24) {
                *(s16 *)weaknesses = 16;
            } else {
                number_4 = (double)potential_score;
                if (number_4 > number_8) {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 8;
                } else if (number_4 > number_3) {
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 4;
                } else if (number_4 > number_3 * 0.9) {
                    *(s8 *)(weaknesses + 1) = *(s8 *)(weaknesses + 1) | 1;
                } else {
                    if (number_4 > number_3 * 0.8) {
                        if (morale < 710 && age < 20) {
                            *(s8 *)(weaknesses + 1) = *(s8 *)(weaknesses + 1) | 1;
                            goto L93_l;
                        }
                    } else if (morale >= 1050 || age >= 20) {
                        if (morale < 710 && age < 23) {
                            *(s8 *)weaknesses = *(s8 *)weaknesses | 2;
                            goto L93_l;
                        }
                        *(s8 *)weaknesses = *(s8 *)weaknesses | 1;
                        goto L93_l;
                    }
                    *(s8 *)weaknesses = *(s8 *)weaknesses | 2;
                }
            }
        L93_l:;
            ;
            value_15 = *(u8 *)&contract->short_name[23] >> 4;
            if (value_15 > 0) {
                if (value_15 > 2) {
                    if (value_15 == 3 && (coach->pressure < 10 || coach->determination < 10)) {
                        value_14 = *(s16 *)strengths;
                        if ((s8)(value_14 & 1) != 0) {
                            *(s16 *)strengths = value_14 ^ 1 | 2;
                        }
                        value_11 = *(s16 *)weaknesses;
                        if ((s8)(value_11 & 1) != 0) {
                        } else {
                            goto L108_l;
                        }
                    } else {
                        goto L108_l;
                    }
                } else {
                    value_13 = *(s16 *)strengths;
                    if ((s8)(value_13 & 1) != 0) {
                        value_12 = value_13 ^ 1 | 2;
                        *(s16 *)strengths = value_12;
                        if (coach->determination > 10 && coach->pressure > 10) {
                            *(s16 *)strengths = value_12 | 256;
                        }
                    }
                    value_11 = *(s16 *)weaknesses;
                    if ((s8)(value_11 & 1) == 0) {
                        goto L108_l;
                    }
                }
                *(s16 *)weaknesses = value_11 ^ 1 | 2;
            }
        L108_l:;
            ;
            if (contract->short_name[7] > 1) {
                value_10 = *(s16 *)strengths;
                if ((s8)(value_10 & 1) != 0) {
                    *(s16 *)strengths = value_10 ^ 1 | 2;
                }
                value_9 = *(s16 *)weaknesses;
                if ((s8)(value_9 & 1) != 0) {
                    *(s16 *)weaknesses = value_9 ^ 1 | 2;
                }
            }
            weighted_stat_2 = ((PlayerStats2 *)player_stats)->get_weighted_stat(player->player, 6, 1, 6.5);
            weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(player->player, 6, 17, 6.5);
            if (weighted_stat_2 > 2.0) {
                player_stats_2 = (double *)player_stats;
                if (player_stats_2[3] != 0.0) {
                    number_2 = player_stats_2[2] / player_stats_2[3];
                } else {
                    number_2 = 6.8;
                }
                if (weighted_stat > number_2 + 0.5) {
                    value_8 = *(s16 *)strengths;
                    if ((s8)(value_8 & 1) != 0) {
                        value_7 = value_8 ^ 1 | 512;
                    } else if ((s8)(value_8 & 2) != 0) {
                        value_7 = value_8 ^ 2 | 4;
                    } else {
                        goto L123_l;
                    }
                    *(s16 *)strengths = value_7;
                L123_l:;
                    ;
                    value_5 = *(s16 *)weaknesses;
                    if ((s8)(value_5 & 1) != 0) {
                        value_3 = value_5 ^ 1 | 256;
                    } else if ((s8)(value_5 & 2) != 0) {
                        value_3 = value_5 ^ 2 | 4;
                    } else {
                        goto L136_l;
                    }
                } else {
                    if (player_stats_2[3] != 0.0) {
                        number = player_stats_2[2] / player_stats_2[3];
                    } else {
                        number = 6.8;
                    }
                    if (weighted_stat > number + 0.25) {
                        value_6 = *(s16 *)strengths;
                        if ((s8)(value_6 & 1) != 0) {
                            *(s16 *)strengths = value_6 ^ 1 | 2;
                        }
                        value_4 = *(s16 *)weaknesses;
                        if ((s8)(value_4 & 1) != 0) {
                            value_3 = value_4 ^ 1 | 2;
                        } else {
                            goto L136_l;
                        }
                    } else {
                        goto L136_l;
                    }
                }
                *(s16 *)weaknesses = value_3;
            }
        L136_l:;
            ;
            if (weighted_stat_2 > 5.0 && contract->short_name[6] < 3 || contract->short_name[7] > 2) {
                if (weighted_stat > 7.0) {
                if ((s8)(*(s16 *)strengths & 1) != 0) {
                    *(s16 *)strengths = *(s16 *)strengths ^ 1 | 32;
                } else if ((s8)(*(s16 *)strengths & 2) != 0) {
                    *(s16 *)strengths = *(s16 *)strengths ^ 2 | 32;
                }
            } else if ((s8)(*(s16 *)strengths & 1) != 0) {
                determination = coach->determination;
                if (determination > 10) {
                    if (coach->pressure > 15) {
                        *(s16 *)strengths = *(s16 *)strengths ^ 1 | 258;
                        goto L155_l;
                    }
                    if (determination >= 10) {
                        goto L153_l;
                    }
                } else if (determination >= 10) {
                    goto L153_l;
                }
                if (coach->pressure < 6) {
                    *(s16 *)strengths = *(s16 *)strengths ^ 1 | 32;
                    goto L155_l;
                }
            L153_l:;
                ;
                *(s16 *)strengths = *(s16 *)strengths ^ 1 | 2;
            }
            }
        L155_l:;
            ;
            if (has_first_contract_flag(player, 0) != 0) {
                *(s8 *)strengths = *(s8 *)strengths | 64;
            }
            if (player->club_job != 11) {
                *(s8 *)strengths = *(s8 *)strengths | 128;
            }
            if (contract_manager_2->find_second_contract(player) == 0) {
                if (club_is_5(player) == 0) {
                    goto L163_l;
                }
            }
            *(s8 *)weaknesses = *(s8 *)weaknesses | 64;
        L163_l:;
            ;
            if (player->player->free_role + player->player->central + player->player->left_side + player->player->right_side + player->player->attacker + player->player->attacking_midfielder + player->player->midfielder + player->player->defensive_midfielder + player->player->defender + player->player->sweeper + player->player->goalkeeper > 95) {
                *(s8 *)weaknesses = *(s8 *)weaknesses | 128;
            }
            if (count_club_squad(club, 0, 0) < 15) {
                value_2 = *(s16 *)strengths;
                if ((s8)(value_2 & 1) != 0) {
                    *(s16 *)strengths = value_2 ^ 1 | 2;
                }
                value = *(s16 *)weaknesses;
                if ((s8)(value & 1) != 0) {
                    *(s16 *)weaknesses = value ^ 1 | 2;
                }
            }
        }
    }
}
