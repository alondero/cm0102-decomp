#include "game.h"
struct T {
    s32 fn_0054c8e0(s32, s32);
    s16 get_jadedness(s32);  // fn_0062c3d0
};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 g_00b63d28;
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
namespace here {
    s32 fn_005407e0(s32, s32, s32);
    s32 fn_005b7d20(s32);
}
// number 0x00800000

u32 rate_player_for_selection(s32 person, s16 position, s32 flags, s32 club, s32 slot, s32 staff)
{
    u8 whole_frame[56];
    s32 value;
    double number;
    Competition *division;
    Club *club_2;
    s32 value_2;
    double number_2;
    StaffContracts *staff_contracts;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    u16 *work_permit;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    u16 *work_permit_2;
    s32 value_10;
    s32 value_11;
    NonPlayer *manager_stats;
    Person *manager;
    Player *player;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 discipline;
    s32 value_15;
    s32 value_16;
    s32 work_rate;
    s32 value_17;
    s32 pace;
    s8 pace_2;
    s32 value_18;
    s32 value_19;
    double s32_2;
    double s32_3;
    s32 value_20;
    s16 value_21;
    s32 current_injury;
    s32 value_22;
    double number_3;
    double number_4;
    s16 value_23;
    s16 value_24;
    s32 value_25;
    s32 value_26;
    Club *club_3;
    double number_5;
    double number_6;
    s32 value_27;
    s32 current_injury_2;
    double number_7;
    s8 count;
    s32 value_28;
    s32 value_29;
    s8 value_30;
    float weighted_stat;
    PlayerStats2 *player_stats_2;
    s16 result;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    float number_8;
    float default_value;
    double weighted_stat_2;
    s8 value_35;
    s32 value_36;
    s8 value_37;
    s8 value_38;
    double number_9;
    s8 value_39;
    double number_10;
    s32 value_40;
    s32 result_2;
    s32 value_41;
    s32 value_42;
    double number_11;
    s32 attacking_midfielder;
    s8 attacking_midfielder_2;
    s8 midfielder;
    s32 value_43;
    s32 value_44;
    s8 midfielder_2;
    s8 attacking_midfielder_3;
    s8 midfielder_3;
    s8 defensive_midfielder;
    s8 wing_back;
    s8 midfielder_4;
    s8 defensive_midfielder_2;
    s8 defender;
    s32 value_45;
    s32 central;
    s32 value_46;
    s32 central_2;
    Club *club_4;
    s32 unused;
    u32 value_47;
    Club *contract;
    Club *club_5;
    Person *contract_2;
    Person *contract_3;
    u32 value_48;
    s32 value_49;
    Nation *nation;
    s32 value_50;
    u8 value_51;
    u8 value_52;
    u8 value_53;
    s16 whole_frame_2;
    s8 language_level;
    double number_12;
    double s32_4;
    u8 value_54;
    s32 value_55;
    s8 first_language;
    Nation *nation_2;
    Player *player_2;
    Club *club_6;
    double number_13;
    s32 value_56;
    s32 *pointer;
    s32 value_57;
    float default_value_2;
    double number_14;
    s16 value_58;
    s32 known_percent;
    s32 value_59;
    s16 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 *pointer_2;
    s32 value_64;
    s32 value_65;
    Club *club_7;
    s32 unused_2;
    s32 whole_frame_3;
    s32 value_66;
    s32 value_67;
    s32 *pointer_3;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s8 value_71;
    s32 value_72;
    ContractManager *contract_manager_2_2;
    s32 match_fitness;
    s32 value_73;
    value_29 = 0;
    value_28 = 0;
    *(s32 *)*(u8 (*)[36])(s32)&whole_frame[4] = -1;
    value_65 = 0;
    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 16) = 0x2710;
    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 12) = 100;
    if (person != 0) {
        player = (Player *)*(s32 *)(person + 97);
        if (player != 0) {
            value_73 = flags & 2048;
            *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 24) = value_73;
            if (value_73 == 0 || (flags & 0x210000) != 0) {
                match_fitness = ((Injury *)(T *)g_00b63d28)->get_match_fitness((Person *)person, 0);
                *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 16) = match_fitness;
                *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 12) = (s16)match_fitness / 100;
            }
            value_38 = *(s8 *)(person + 24);
            contract_manager_2_2 = (ContractManager *)*(s32 *)(u8 *)&contract_manager_2;
            if (contract_manager_2_2 != 0) {
                *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 8) = contract_manager_2_2->find_contract_with_club((Person *)person, (Club *)club);
            } else {
                *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 8) = 0;
            }
            if (slot > -1) {
                value_65 = 1;
            }
            if (staff != 0) {
                manager_stats = (NonPlayer *)*(s32 *)(staff + 105);
                manager = (Person *)staff;
            } else {
                if (club != 0) {
                    manager = (Person *)*(s32 *)(club + 207);
                    if (manager != 0) {
                        manager_stats = manager->non_player;
                        goto L16_l;
                    }
                }
                manager_stats = 0;
                manager = 0;
            }
        L16_l:;
            ;
            value_61 = here::fn_005407e0(person, (s32)manager, 0);
            value_60 = value_61;
            value_58 = value_61;
            value_72 = here::fn_005b7d20((s32)player);
            *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 20) = value_72;
            value_42 = 0;
            if ((s16)value_72 == 0) {
                value_42 = -100;
            }
            if ((flags & 1024) == 0) {
                if ((s8)(position & 1) != 0) {
                    value_41 = value_42 + player->goalkeeper * player->goalkeeper - 300;
                    goto L71_l;
                }
                if ((s8)(value_72 & 1) != 0) {
                    value_41 = value_42 - 200;
                    goto L71_l;
                }
                if ((s8)(position & 2) != 0) {
                    value_41 = value_42 + ((s32 *)position_selection_scores)[player->sweeper];
                    goto L71_l;
                }
                if ((s8)(position & 4) != 0) {
                    value_41 = value_42 + ((s32 *)position_selection_scores)[player->defender];
                    goto L71_l;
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
                    value_41 = value_42 + ((s32 *)position_selection_scores)[wing_back];
                    goto L71_l;
                }
                if ((s8)(position & 8) != 0) {
                    if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                        value_41 = value_42 + ((s32 *)position_selection_scores)[player->defensive_midfielder];
                        goto L71_l;
                    }
                    value_41 = value_42 + ((s32 *)position_selection_scores)[player->wing_back];
                    goto L71_l;
                }
                if ((s8)(position & 16) != 0) {
                    if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                        if (position == 16) {
                            attacking_midfielder_3 = player->attacking_midfielder;
                            defensive_midfielder = player->defensive_midfielder;
                            value_71 = attacking_midfielder_3;
                            if (attacking_midfielder_3 <= defensive_midfielder) {
                                value_71 = defensive_midfielder;
                            }
                            midfielder_3 = player->midfielder;
                            if (value_71 > midfielder_3) {
                                if (attacking_midfielder_3 <= defensive_midfielder) {
                                    attacking_midfielder_3 = defensive_midfielder;
                                }
                            } else {
                                attacking_midfielder_3 = midfielder_3;
                            }
                            value_41 = value_42 + ((s32 *)position_selection_scores)[attacking_midfielder_3];
                            goto L71_l;
                        }
                        midfielder_2 = player->midfielder;
                        value_69 = midfielder_2;
                        value_43 = player->attacking_midfielder - 5;
                        value_70 = value_43;
                        if (value_43 <= value_69) {
                            value_70 = value_69;
                        }
                        value_44 = player->defensive_midfielder - 5;
                        if (value_70 > value_44) {
                            if (value_43 <= value_69) {
                                value_43 = (u8)midfielder_2;
                            }
                        } else {
                            value_43 = (u8)value_44;
                        }
                        value_41 = value_42 + ((s32 *)position_selection_scores)[(s8)value_43];
                        goto L71_l;
                    }
                    attacking_midfielder_2 = player->attacking_midfielder;
                    midfielder = player->midfielder;
                    if (attacking_midfielder_2 <= midfielder) {
                        attacking_midfielder_2 = midfielder;
                    }
                    value_41 = value_42 + ((s32 *)position_selection_scores)[attacking_midfielder_2];
                    goto L71_l;
                }
                if ((s8)(position & 32) != 0) {
                    if ((s16)(position & 2048) == 0 && (s8)(position & 128) == 0) {
                        attacking_midfielder = player->attacking_midfielder;
                        number_11 = (double)attacking_midfielder;
                        *(double *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8) = (double)(player->free_role + attacking_midfielder) * 0.5;
                        if (number_11 <= *(double *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8)) {
                            number_11 = *(double *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8);
                        }
                        value_41 = value_42 + ((s32 *)position_selection_scores)[(s32)number_11];
                        goto L71_l;
                    }
                    value_41 = value_42 + ((s32 *)position_selection_scores)[player->attacking_midfielder];
                    goto L71_l;
                }
                if ((s8)(position & 64) != 0) {
                    value_41 = value_42 + ((s32 *)position_selection_scores)[player->attacker];
                    goto L71_l;
                }
            }
            value_41 = value_42 + 100;
        L71_l:;
            ;
            if ((flags & 512) == 0) {
                if ((s16)(position & 0x1000) != 0) {
                    result_2 = value_41 + player->free_role * 10 - 100;
                    goto L89_l;
                }
                if ((s8)(position & 128) != 0) {
                    result_2 = value_41 + player->left_side * 10 - 100;
                    goto L89_l;
                }
                if ((s16)(position & 256) != 0) {
                    central_2 = player->central;
                    value_46 = player->left_side / 2;
                    if (value_46 <= central_2) {
                        value_46 = central_2;
                    }
                    result_2 = player->left_foot + value_41 + value_46 * 10 - 120;
                    goto L89_l;
                }
                if ((s16)(position & 512) != 0) {
                    result_2 = value_41 + player->central * 10 - 100;
                    goto L89_l;
                }
                if ((s16)(position & 1024) != 0) {
                    central = player->central;
                    value_45 = player->right_side / 2;
                    if (value_45 <= central) {
                        value_45 = central;
                    }
                    result_2 = player->right_foot + value_41 + value_45 * 10 - 120;
                    goto L89_l;
                }
                if ((s16)(position & 2048) != 0) {
                    result_2 = value_41 + player->right_side * 10 - 100;
                    goto L89_l;
                }
            }
            result_2 = value_41 + 100;
        L89_l:;
            ;
            if ((s8)(flags & 64) != 0) {
                value_29 = player->current_reputation / 50;
                if (club == *(s32 *)(person + 57) && staff != 0) {
                    value_68 = *(s32 *)(staff + 66);
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8) = *(s32 *)(staff + 62);
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[40] + 12) = value_68;
                    if (date_earlier((u32)(*(u8 (*)[16])(s32)&whole_frame[40] + 8), person + 62) != 0) {
                        pointer_3 = (s32 *)((T *)(u8 *)&game_date)->fn_0054c8e0((u32)*(u8 (*)[16])(s32)&whole_frame[40], 365);
                        value_67 = pointer_3[1];
                        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8) = *pointer_3;
                        *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[40] + 12) = value_67;
                        if (date_earlier((u32)(*(u8 (*)[16])(s32)&whole_frame[40] + 8), person + 62) != 0) {
                            *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = *(u16 *)&game_year * 365 + *(s16 *)(u8 *)&game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                            value_29 = (s32)((1.375 - (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) * 0.001) * (double)value_29);
                        }
                    }
                }
                value_28 = 1;
                if ((s8)value_65 != 0) {
                    value_28 = 1;
                    if (value_29 * 200 < slot) {
                        goto L101_l;
                    }
                }
            }
            count = value_28;
            if ((s8)(flags & 16) != 0) {
                count = value_28 + 1;
                *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = player->home_reputation;
                value_34 = *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28);
                *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = *(s16 *)(*(s32 *)(person + 26) + 142);
                value_29 += (s32)((double)value_34 / ((1.8 - (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) * 0.0001) * 50.0));
                if ((s8)value_65 != 0 && value_29 * 200 / count < slot) {
                    goto L101_l;
                }
            }
            if ((s8)(flags & 32) != 0) {
                count++;
                value_29 += player->world_reputation / 50;
                if ((s8)value_65 != 0 && value_29 * 200 / count < slot) {
                    goto L101_l;
                }
            }
            value_66 = flags & 4;
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8) = value_66;
            if (value_66 != 0 && *(s32 *)person < *(s32 *)(u8 *)&person_count) {
                value_33 = (s32)(((PlayerStats2 *)player_stats)->get_weighted_stat(player, 5, 18, 6.5) * 20.0);
                if (value_33 != 0) {
                    count++;
                    value_29 += value_33;
                }
            }
            if ((s8)(flags & 128) != 0) {
                if (count != 0) {
                    known_percent = value_29 * 50 / count;
                    value_58 = known_percent;
                } else {
                    known_percent = value_61;
                }
                count++;
                *(s32 *)*(u8 (*)[36])(s32)&whole_frame[4] = estimate_player_ability(manager, (Person *)person, (Club *)club, 2, known_percent);
                value_29 = value_29 + (s16)*(s32 *)*(u8 (*)[36])(s32)&whole_frame[4];
                if ((s8)value_65 != 0 && value_29 * 200 / count < slot) {
                    return -0x2710;
                }
            } else {
                known_percent = value_61;
                value_58 = value_60;
            }
            whole_frame_3 = flags & 256;
            *(s32 *)*(u8 (*)[16])(s32)&whole_frame[40] = whole_frame_3;
            if (whole_frame_3 != 0) {
                if (count != 0) {
                    club_7 = club_of((Person *)person);
                    value_59 = value_29 * 25;
                    if ((s32)club_7 == club) {
                        known_percent = value_59 / count + (u16)(*(s16 *)(*(s32 *)(person + 97) + 7) * 25);
                    } else {
                        known_percent = value_59 * 2 / count;
                    }
                    value_58 = known_percent;
                }
                result = estimate_player_ability(manager, (Person *)person, (Club *)club, 1, known_percent);
                if (*(s16 *)*(u8 (*)[36])(s32)&whole_frame[4] > -1) {
                    value_32 = *(s32 *)*(u8 (*)[36])(s32)&whole_frame[4];
                    value_31 = value_32;
                    if (result < (s16)value_32) {
                        result = value_31;
                    }
                }
                count++;
                value_29 += result;
                if ((s8)value_65 != 0 && value_29 * 200 / count < slot) {
                    goto L101_l;
                }
            }
            if ((flags & 0x40000) != 0 && *(s32 *)person < *(s32 *)(u8 *)&person_count) {
                number_8 = (double)((PlayerStats *)player_stats)->get_recent_form_rating(player) * 0.2;
                if (club == *(s32 *)(person + 57) && staff != 0) {
                    value_64 = *(s32 *)(staff + 66);
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = *(s32 *)(staff + 62);
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 32) = value_64;
                    if (date_earlier((u32)(*(u8 (*)[36])(s32)&whole_frame[4] + 28), person + 62) != 0) {
                        pointer_2 = (s32 *)((T *)(u8 *)&game_date)->fn_0054c8e0((u32)*(u8 (*)[36])(s32)&whole_frame[4], 365);
                        value_63 = pointer_2[1];
                        *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = *pointer_2;
                        *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 32) = value_63;
                        if (date_earlier((u32)(*(u8 (*)[36])(s32)&whole_frame[4] + 28), person + 62) != 0) {
                            *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = *(u16 *)&game_year * 365 + *(s16 *)(u8 *)&game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                            number_8 = ((365.0 - (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28)) * 7.5 + (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) * number_8) * 0.0027397260273972603;
                        }
                    }
                }
                if (number_8 > 6.8) {
                    value_29 += (s8)(s32)((number_8 * 3.125 - 21.0) * (double)count);
                    value_30 = count;
                    goto L153_l;
                }
                if (number_8 > 0.0) {
                    value_29 += (s8)(s32)((number_8 * 6.25 - 42.0) * (double)count);
                    value_30 = count;
                    goto L153_l;
                }
            }
            value_30 = count;
        L153_l:;
            ;
            if ((s8)(flags & 2) != 0 && *(s32 *)person < *(s32 *)(u8 *)&person_count) {
                default_value_2 = 6.800000190734863;
                if (value_30 != 0) {
                    value_62 = value_29 / value_30;
                    if (value_62 > 150) {
                        number_14 = (double)(value_62 - 150) * 0.05000000074505806 + 6.800000190734863;
                        if (7.3 < number_14) {
                            goto L161_l;
                        }
                        goto L162_l;
                    }
                }
                if (value_58 > 150) {
                    number_14 = (double)(value_58 - 150) * 0.05000000074505806 + 6.800000190734863;
                    if (7.3 >= number_14) {
                        goto L162_l;
                    }
                } else {
                    goto L163_l;
                }
            L161_l:;
                ;
                number_14 = 7.3;
            L162_l:;
                ;
                default_value_2 = number_14;
            L163_l:;
                ;
                weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(player, 6, 18, default_value_2);
                if (club == *(s32 *)(person + 57) && staff != 0) {
                    value_57 = *(s32 *)(staff + 66);
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = *(s32 *)(staff + 62);
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 32) = value_57;
                    if (date_earlier((u32)(*(u8 (*)[36])(s32)&whole_frame[4] + 28), person + 62) != 0) {
                        pointer = (s32 *)((T *)(u8 *)&game_date)->fn_0054c8e0((u32)*(u8 (*)[36])(s32)&whole_frame[4], 365);
                        value_56 = pointer[1];
                        *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = *pointer;
                        *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 32) = value_56;
                        if (date_earlier((u32)(*(u8 (*)[36])(s32)&whole_frame[4] + 28), person + 62) != 0) {
                            *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = *(u16 *)&game_year * 365 + *(s16 *)(u8 *)&game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                            weighted_stat = ((365.0 - (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28)) * 7.5 + (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) * weighted_stat) * 0.0027397260273972603;
                            if (value_38 > *(s8 *)(*(s32 *)(person + 97) + 15) / 10 + 34) {
                                player_stats_2 = (PlayerStats2 *)player_stats;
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
                                goto L180_l;
                            }
                        }
                    }
                }
                player_stats_2 = (PlayerStats2 *)player_stats;
            L180_l:;
                ;
                if (weighted_stat > 8.0) {
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = value_30;
                    value_29 += (s8)(s32)((weighted_stat * 25.0 - 170.0) * (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28));
                } else if (weighted_stat > 6.8) {
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = value_30;
                    value_29 += (s8)(s32)((weighted_stat * 12.5 - 85.0) * (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28));
                } else if (weighted_stat > 0.0) {
                    *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = value_30;
                    value_29 += (s8)(s32)((weighted_stat * 25.0 - 170.0) * (double)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28));
                }
                if (club != 0) {
                    club_6 = (Club *)*(s32 *)(person + 57);
                    if (club == (s32)club_6 || club_6 != 0 && *(s32 *)(club + 83) == (s32)club_6->nation) {
                        default_value = weighted_stat * 0.9;
                        weighted_stat_2 = player_stats_2->get_weighted_stat(player, 1, 18, default_value);
                        if (weighted_stat_2 > 6.8) {
                            value_29 += (s8)(s32)((weighted_stat_2 * 6.25 - 43.0) * (double)value_30);
                        } else if (weighted_stat_2 < default_value) {
                            value_29 += (s8)(s32)(((weighted_stat_2 * 85.0) / default_value - 85.0) * (double)value_30);
                        }
                        value_29 += (s32)((((PlayerStats2 *)player_stats)->get_weighted_stat(player, 6, 20, 1.4249999523162842) * 40.0 - 60.0) * (double)value_30);
                    }
                }
            }
            if (value_30 != 0) {
                value = value_29 / count;
                if (value > 150) {
                    value = (s32)((double)(value - 150) * 1.5 + 150.0);
                }
            } else {
                value = 0;
            }
            if ((s8)(flags & 8) != 0 && *(s32 *)person < *(s32 *)(u8 *)&person_count) {
                value += (s32)((double)player->morale * 1.5 - 15.0);
            }
            if ((flags & 0x4000) != 0) {
                value_36 = (-*(s16 *)(club + 128) + 0x1b58) / 100;
                value_35 = value_36;
                if (value_36 < 10) {
                    value_35 = 10;
                }
                player_2 = (Player *)*(s32 *)(person + 97);
                if (player_2->goalkeeper == 20) {
                    value_37 = 36;
                } else {
                    if (player_2->attacker != 20) {
                        value_37 = 35;
                        if (player_2->attacking_midfielder != 20) {
                            goto L211_l;
                        }
                    }
                    value_37 = 34;
                }
            L211_l:;
                ;
                if (value_38 > value_37) {
                    number_7 = (1.0 - (double)(value_38 - value_37) / (double)value_35) * (double)value;
                    *(double *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28) = (double)(value - 5);
                    if (number_7 >= *(double *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28)) {
                        number_7 = *(double *)(*(u8 (*)[36])(s32)&whole_frame[4] + 28);
                    }
                    value = (s32)number_7;
                }
                current_injury_2 = ((Injury *)(T *)g_00b63d28)->get_current_injury((Person *)person);
                if (current_injury_2 != 0) {
                    value -= *(s16 *)(current_injury_2 + 44);
                }
                value_55 = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[40];
                if (value_55 != 0) {
                    value_39 = 25;
                    if (((Bits0_1 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 20))->field != 0) {
                        value_39 = 29;
                    }
                    number_9 = 3.5 - (double)count * 0.67;
                    if (value_38 > value_39 && number_9 > 0.0) {
                        value -= (s32)((double)(value_38 - value_39) * number_9);
                    }
                }
                if ((s8)(position & 1) == 0) {
                    value_27 = player->central / 2 + player->left_side / 2 + player->right_side / 2 + player->wing_back / 2 + player->attacker / 2 + player->attacking_midfielder / 2 + player->midfielder / 2 + player->defensive_midfielder / 2 + player->defender / 2 + player->sweeper / 2;
                    if (value_27 > 35) {
                        value += (value_27 - 20) * (value_27 - 20) / 250;
                    }
                }
                value += (s32)((double)(player->leadership - 10) * 0.6666666666666666);
                nation_2 = (Nation *)*(s32 *)(club + 83);
                if (nation_2 != 0) {
                    first_language = nation_2->first_language;
                    if (first_language != *(s8 *)(*(s32 *)(person + 26) + 119)) {
                        language_level = ((PlayerStats *)player_stats)->get_language_level((Person *)person, (Club *)club, first_language, 1);
                        if (value_55 != 0) {
                            s32_4 = (double)language_level;
                            *(double *)*(u8 (*)[16])(s32)&whole_frame[40] = 26.0 - (double)(s8)(value_38 - *(s8 *)(person + 86) / 2 + 5) * 0.83;
                            if (s32_4 <= *(double *)*(u8 (*)[16])(s32)&whole_frame[40]) {
                                s32_4 = *(double *)*(u8 (*)[16])(s32)&whole_frame[40];
                            }
                            language_level = (s32)s32_4;
                        } else {
                            number_12 = (double)value * 0.06 - 5.0;
                            if (number_12 > (double)language_level) {
                                language_level = (s32)number_12;
                            }
                        }
                        value_54 = *(u8 *)(person + 34);
                        if (value_54 != 0 && value_54 * value_54 + *(s16 *)(*(s32 *)(person + 26) + 142) > 0x1388 && language_level <= 5) {
                            language_level = 5;
                        }
                        switch (language_level) {
                        case 9:
                            number_10 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) != 14) {
                                number_5 = number_10 * 0.99;
                                goto L264_l;
                            }
                            break;
                        case 8:
                            number_10 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                                goto L246_l;
                            }
                            break;
                        case 7:
                            number_10 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                                goto L248_l;
                            }
                            goto L246_l;
                        case 6:
                            number_10 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                                goto L250_l;
                            }
                            goto L248_l;
                        case 5:
                            number_10 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                                goto L252_l;
                            }
                            goto L250_l;
                        case 4:
                            number_10 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                                goto L254_l;
                            }
                            goto L252_l;
                        case 3:
                            number_10 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                                goto L256_l;
                            }
                            goto L254_l;
                        case 2:
                            number_10 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                                number_5 = number_10 * 0.63;
                                goto L264_l;
                            }
                            goto L256_l;
                        case 1:
                            number_6 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) != 14) {
                                number_5 = number_6 * 0.63;
                                goto L264_l;
                            }
                            goto L263_l;
                        case 0:
                            number_6 = (double)value;
                            if (*(s8 *)(*(s32 *)(person + 26) + 118) == 14) {
                                number_5 = number_6 * 0.45;
                                goto L264_l;
                            }
                            goto L263_l;
                        default:
                            goto L265_l;
                        }
                        number_5 = number_10 * 0.98;
                        goto L264_l;
                    L246_l:;
                        ;
                        number_5 = number_10 * 0.96;
                        goto L264_l;
                    L248_l:;
                        ;
                        number_5 = number_10 * 0.93;
                        goto L264_l;
                    L250_l:;
                        ;
                        number_5 = number_10 * 0.89;
                        goto L264_l;
                    L252_l:;
                        ;
                        number_5 = number_10 * 0.84;
                        goto L264_l;
                    L254_l:;
                        ;
                        number_5 = number_10 * 0.78;
                        goto L264_l;
                    L256_l:;
                        ;
                        number_5 = number_10 * 0.71;
                        goto L264_l;
                    L263_l:;
                        ;
                        number_5 = number_6 * 0.54;
                    L264_l:;
                        ;
                        value = (s32)number_5;
                    }
                }
            }
        L265_l:;
            ;
            value_25 = *(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 8);
            if (value_25 != 0 && club != 0 && (flags & 0x2000000) != 0 && *(s32 *)person < *(s32 *)(u8 *)&person_count) {
                club_3 = (Club *)*(s32 *)(person + 57);
                if (club_3 == 0) {
                    if (((DbFiles *)(u8 *)&game_date)->get_days_since((Club *)*(s32 *)(person + 62), (Person *)*(s32 *)(person + 66)) > 60) {
                        number_3 = (double)value * 0.75;
                    } else {
                        goto L315_l;
                    }
                } else {
                    whole_frame_2 = *(s16 *)(club + 128);
                    value_26 = club_3->reputation - 1250;
                    value_24 = *(s8 *)(value_25 + 61);
                    *(s32 *)*(u8 (*)[16])(s32)&whole_frame[40] = whole_frame_2;
                    if (whole_frame_2 > value_26) {
                        value_23 = value_24 + 100;
                        if (value_23 < 125) {
                            number_4 = 0.75;
                            if (whole_frame_2 != 0) {
                                number_4 = (((double)value_26 / (double)*(s32 *)*(u8 (*)[16])(s32)&whole_frame[40]) * (double)value_23) * 0.00800000037997961;
                                if (number_4 > 1.0) {
                                    number_4 = 1.0;
                                } else if (number_4 < 0.75) {
                                    number_4 = 0.75;
                                }
                            }
                            if (value_38 > 34) {
                                number_4 = number_4 * 0.75;
                            } else if (value_38 > 30) {
                                number_4 = number_4 * 0.85;
                            } else if (value_38 > 27) {
                                number_4 = number_4 * 0.95;
                            }
                            if (player->goalkeeper == 20) {
                                if (value_38 < 18) {
                                    number_4 = number_4 * 0.75;
                                    goto L311_l;
                                }
                                if (value_38 < 20) {
                                    number_4 = number_4 * 0.85;
                                    goto L311_l;
                                }
                            } else {
                                goto L311_l;
                            }
                        } else {
                            goto L312_l;
                        }
                    } else if (value_24 < 25 && value_38 > 30) {
                        if (value_38 > 37) {
                            number_4 = 0.5;
                        } else if (value_38 > 34) {
                            number_4 = 0.75;
                        } else {
                            number_4 = 0.8500000238418579;
                        }
                        if (whole_frame_2 > 0x1482 && value_38 < 20) {
                            if (value_24 < -75) {
                                number_4 = 0.5;
                            } else if (value_24 < -25) {
                                number_4 = 0.6499999761581421;
                            } else if (value_24 < 0) {
                                number_4 = 0.8500000238418579;
                            }
                        }
                        if (player->goalkeeper == 20) {
                            if (value_38 < 18) {
                                number_4 = number_4 * 0.75;
                                goto L311_l;
                            }
                            if (value_38 < 21) {
                                number_4 = number_4 * 0.85;
                                goto L311_l;
                            }
                        } else {
                            goto L311_l;
                        }
                    } else {
                        goto L312_l;
                    }
                    number_4 = number_4 * 0.95;
                L311_l:;
                    ;
                    value = (s32)((double)value * number_4);
                L312_l:;
                    ;
                    if (has_first_contract_flag((Person *)person, 0) != 0) {
                        number_3 = (double)value * 0.95;
                    } else {
                        goto L315_l;
                    }
                }
                value = (s32)number_3;
            L315_l:;
                ;
                if (value_38 > 34) {
                    value_53 = *(u8 *)(person + 34);
                    if (value_53 == 0) {
                        value = (s32)((double)value * 0.25);
                        goto L352_l;
                    }
                    if (value_53 < 8) {
                        value = (s32)((double)value * 0.5);
                        goto L352_l;
                    }
                    if (value_38 > 35 && value_53 < 25) {
                        value = (s32)((double)value * 0.65);
                        goto L352_l;
                    }
                    if (value_53 < 15) {
                        value = (s32)((double)value * 0.75);
                        goto L352_l;
                    }
                    if (value_53 < 35) {
                    } else {
                        goto L353_l;
                    }
                } else {
                    if (value_38 > 27) {
                        value_52 = *(u8 *)(person + 34);
                        if (value_52 == 0) {
                            value = (s32)((double)value * 0.5);
                            goto L352_l;
                        }
                        if (value_52 < 8) {
                            value = (s32)((double)value * 0.65);
                            goto L352_l;
                        }
                        if (value_52 < 15) {
                            value = (s32)((double)value * 0.8);
                            goto L352_l;
                        }
                        goto L353_l;
                    }
                    if (value_38 > 24) {
                        value_51 = *(s8 *)(person + 34);
                        if (value_51 == 0) {
                            value = (s32)((double)value * 0.65);
                            goto L352_l;
                        }
                        if (value_51 < 8) {
                            value = (s32)((double)value * 0.75);
                            goto L352_l;
                        }
                        if (value_51 < 15) {
                            goto L343_l;
                        }
                    } else {
                        value_51 = *(s8 *)(person + 34);
                        if (value_38 > 21) {
                            if (value_51 == 0) {
                                goto L343_l;
                            }
                            if (value_51 < 6) {
                                value = (s32)((double)value * 0.9);
                                goto L352_l;
                            }
                            if (value_51 < 10) {
                                value = (s32)((double)value * 0.95);
                                goto L352_l;
                            }
                        } else {
                            if (value_51 > 10) {
                                goto L351_l;
                            }
                            goto L353_l;
                        }
                    }
                    if (value_51 <= 20) {
                        goto L353_l;
                    }
                L351_l:;
                    ;
                    value = 5;
                    goto L352_l;
                }
            L343_l:;
                ;
                value = (s32)((double)value * 0.85);
            L352_l:;
                ;
            }
        L353_l:;
            ;
            if (*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 24) == 0) {
                value_22 = *(s16 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 16);
                if ((flags & 0x200000) == 0 && ((T *)g_00b63d28)->get_jadedness(*(s32 *)person) > 1000) {
                    value_22 = value_22 - ((T *)g_00b63d28)->get_jadedness(*(s32 *)person) + 500;
                }
                if (value_22 < 0x1388) {
                    return value_22 + result_2 * 100 - 0x30d40;
                }
                if (value_22 < 0x2328) {
                    value = value + value_22 * 3 / 100 - 280;
                } else {
                    value += (-value_22 + 0x2710) / -100;
                }
                current_injury = ((Injury *)(T *)g_00b63d28)->get_current_injury((Person *)person);
                if (current_injury != 0) {
                    value_21 = *(s16 *)(current_injury + 40);
                    if (value_21 <= 10) {
                        value -= value_21 * 2;
                    } else {
                        value = value - value_21 - 20;
                    }
                }
            }
            if ((flags & 0x200000) != 0) {
                value_20 = *(s16 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 12);
                if (value_20 >= 99 && player->stamina > 14 && player->injury_proneness < 8 && ((T *)g_00b63d28)->get_jadedness(*(s32 *)person) < 500) {
                    value -= 200;
                } else {
                    value = value - value_20 + 100;
                }
            }
            if ((flags & 0x1000) != 0 && manager_stats != 0 && club != 0 && result_2 >= 100) {
                if (value_38 <= 23) {
                    value += (s32)((double)(manager_stats->youngsters - 10) * 0.6666666666666666);
                }
                if (is_disliked_club((Person *)person, (Club *)club) != 0) {
                    s32_3 = (double)(value - 10);
                    *(double *)*(u8 (*)[16])(s32)&whole_frame[40] = (double)value * 0.75;
                    if (s32_3 >= *(double *)*(u8 (*)[16])(s32)&whole_frame[40]) {
                        s32_3 = *(double *)*(u8 (*)[16])(s32)&whole_frame[40];
                    }
                } else if (is_favourite_club((Person *)person, (Club *)club) != 0) {
                    s32_3 = (double)(value + 10);
                    *(double *)*(u8 (*)[16])(s32)&whole_frame[40] = (double)value * 1.1;
                    if (s32_3 <= *(double *)*(u8 (*)[16])(s32)&whole_frame[40]) {
                        s32_3 = *(double *)*(u8 (*)[16])(s32)&whole_frame[40];
                    }
                } else {
                    goto L389_l;
                }
                value = (s32)s32_3;
            L389_l:;
                ;
                if (is_disliked_person_of((Person *)person, (Person *)staff) != 0) {
                    value -= 50;
                } else if (is_favourite_person_of((Person *)person, (Person *)staff) != 0) {
                    s32_2 = (double)value * 1.25;
                    *(double *)*(u8 (*)[16])(s32)&whole_frame[40] = (double)(value + 20);
                    if (s32_2 <= *(double *)*(u8 (*)[16])(s32)&whole_frame[40]) {
                        s32_2 = *(double *)*(u8 (*)[16])(s32)&whole_frame[40];
                    }
                    value = (s32)s32_2;
                }
                work_rate = player->work_rate;
                discipline = manager_stats->discipline;
                *(s32 *)*(u8 (*)[36])(s32)&whole_frame[4] = work_rate;
                value_16 = work_rate - 10;
                value_15 = discipline * value_16 / 3;
                if (value_15 >= 10) {
                    value_15 = 10;
                }
                value_14 = (*(s8 *)(person + 91) - 10) * discipline / 3;
                if (value_14 >= 10) {
                    value_14 = 10;
                }
                value_13 = (*(s8 *)(person + 89) - 10) * manager->loyalty / 3;
                if (value_13 >= 10) {
                    value_13 = 10;
                }
                value_12 = value_15 + value_14 + value_13;
                value_11 = value_12;
                if ((s8)(position & 1) == 0) {
                    if ((s8)(position & 128) == 0 && (s16)(position & 2048) == 0) {
                        value_50 = 1;
                    } else {
                        value_50 = 0;
                    }
                    if ((s8)(position & 6) == 0) {
                        if ((s8)(position & 8) != 0) {
                            value_12 = player->finishing / 15 + value_12 + manager_stats->pressing * value_16 / 6 + player->vision * manager_stats->attacking / 150 + player->dribbling * manager_stats->attacking / 325 + manager_stats->marking * player->marking / 40 + (player->flair - 10) * manager_stats->attacking / 8 - 10;
                            value_11 = value_12;
                            if (value_50 != 0) {
                                value_12 = value_12 + player->tackling / 15 + *(s32 *)*(u8 (*)[36])(s32)&whole_frame[4] - 15;
                            } else {
                                goto L430_l;
                            }
                        } else if ((s8)(position & 16) != 0) {
                            value_19 = player->finishing / 10 + value_12 + manager_stats->pressing * (*(s32 *)*(u8 (*)[36])(s32)&whole_frame[4] - 10) / 6 + player->vision * manager_stats->attacking / 100 + player->dribbling * manager_stats->attacking / 150 + (player->flair - 10) * manager_stats->attacking / 5 + manager_stats->marking * player->marking / 60 - 10;
                            if (value_50 == 0) {
                                value_12 = value_19 + player->crossing / 15;
                            } else {
                                value_12 = value_19 + player->passing / 15 + *(s32 *)*(u8 (*)[36])(s32)&whole_frame[4] + player->tackling / 15 - 15;
                            }
                        } else {
                            if ((s8)(position & 32) != 0) {
                                value_18 = player->finishing / 8 + value_12 + player->dribbling * manager_stats->attacking / 150 + player->vision * manager_stats->attacking / 75 + manager_stats->marking * player->marking / 150 + (player->flair - 10) * manager_stats->attacking / 4 + manager_stats->pressing * value_16 / 8 - 10;
                                if (value_50 == 0) {
                                    value_12 = value_18 + player->crossing / 15;
                                } else {
                                    value_12 = player->vision / 15 + value_18 + player->free_role - 15;
                                }
                                value_11 = value_12;
                                if (player->dribbling > 30) {
                                    pace_2 = player->pace;
                                    value_11 = value_12;
                                    if (pace_2 > 15) {
                                        value_17 = player->acceleration * (player->dribbling / 3) * pace_2;
                                    } else {
                                        goto L430_l;
                                    }
                                } else {
                                    goto L430_l;
                                }
                            } else {
                                value_11 = value_12;
                                if ((s8)(position & 64) != 0) {
                                    value_12 = player->finishing / 5 + value_12 + player->dribbling * manager_stats->attacking / 175 + manager_stats->pressing * value_16 / 10 + player->vision * manager_stats->attacking / 200 + (player->flair - 10) * manager_stats->attacking / 3 + manager_stats->marking * player->marking / 400 - 10;
                                    value_11 = value_12;
                                    if (value_50 != 0) {
                                        pace = player->pace;
                                        value_12 = value_12 + player->finishing / 15 + player->technique + pace + player->movement / 15 - 20;
                                        value_11 = value_12;
                                        if (player->dribbling > 30) {
                                            value_11 = value_12;
                                            if (player->pace > 15) {
                                                value_17 = player->acceleration * (player->dribbling / 3) * pace;
                                            } else {
                                                goto L430_l;
                                            }
                                        } else {
                                            goto L430_l;
                                        }
                                    } else {
                                        goto L430_l;
                                    }
                                } else {
                                    goto L430_l;
                                }
                            }
                            value_12 += value_17 / 1500;
                        }
                    } else {
                        value_12 = manager_stats->pressing * value_16 / 8 + value_12 + player->vision * manager_stats->attacking / 250 + player->finishing * manager_stats->attacking / 350 + player->dribbling * manager_stats->attacking / 500 + (player->flair - 10) * manager_stats->attacking / 10 + manager_stats->marking * player->marking / 40 - 10;
                        value_11 = value_12;
                        if (value_50 != 0) {
                            value_12 = value_12 + player->jumping - 15;
                        } else {
                            goto L430_l;
                        }
                    }
                    value_11 = value_12;
                }
            L430_l:;
                ;
                if ((s8)(*(s8 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 20) & 64) != 0 && (s8)(position & 64) != 0) {
                    value_11 = value_12 + (player->pace * player->jumping - 200) * manager_stats->directness / 500;
                    value_12 = value_11;
                }
                if (value_12 != 0) {
                    value_10 = (s32)((1.0 - (double)value * 0.00375) * (double)value_11);
                    if (value_10 < -80) {
                        value_10 = -80;
                    } else if (value_10 > 80) {
                        value_10 = 80;
                    }
                    value += value_10;
                }
            }
            if ((flags & 0x1000000) != 0 && club != 0) {
                nation = (Nation *)*(s32 *)(club + 83);
                if (*(s32 *)(person + 26) != (s32)nation && *(s32 *)(person + 30) != (s32)nation) {
                    value -= 50;
                }
            }
            if ((flags & 0x10000) != 0) {
                staff_contracts = (StaffContracts *)*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 8);
                value_3 = 0;
                value_2 = 0;
                if (staff_contracts != 0) {
                    value_49 = staff_contracts->field_45;
                    if ((value_49 & 0x2808) != 0) {
                        number_2 = (double)staff_contracts->mood * 0.6666666666666666;
                        if (number_2 > -25.0) {
                            number_2 = -25.0;
                        }
                    } else if (value_49 != 0) {
                        number_2 = (double)staff_contracts->mood * 0.4;
                        if (number_2 > -5.0) {
                            number_2 = -5.0;
                        }
                    } else {
                        goto L454_l;
                    }
                    value_2 = (s32)number_2;
                L454_l:;
                    ;
                    value_48 = (s8)((Bits4_4 *)(s32)&staff_contracts->squad_status)->field - 1;
                    switch ((s32)value_48) {
                    case 0:
                        value_2 += 25;
                        if ((flags & 0x800000) != 0) {
                            goto L473_l;
                        }
                        break;
                    case 1:
                        value_2 += 15;
                        if ((flags & 0x800000) == 0) {
                            work_permit = (u16 *)((TransferManager *)(T *)g_00de1f54)->find_work_permit((Person *)person);
                            if (work_permit != 0) {
                                contract_2 = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract((Person *)person);
                                *(s32 *)(u8 *)&found_contract = (s32)contract_2;
                                if (contract_2 != 0) {
                                    club_5 = (Club *)(*(s32 *)(u8 *)&clubs + (s32)contract_2->first_name * 581);
                                    goto L468_l;
                                }
                                goto L467_l;
                            }
                        }
                        goto L473_l;
                    case 2:
                        if ((flags & 0x800000) != 0) {
                            value_2 += 10;
                            goto L495_l;
                        }
                        value_2 += (s32)((double)(staff_contracts->field_3e * 5 - staff_contracts->field_3f * 5) + ((double)*(s16 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 12) * 2.5 - 225.0));
                        break;
                    case 6:
                        value_2 -= 20;
                        goto L473_l;
                    default:
                        goto L473_l;
                    }
                    work_permit = (u16 *)((TransferManager *)(T *)g_00de1f54)->find_work_permit((Person *)person);
                    if (work_permit != 0) {
                        contract_3 = ((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract((Person *)person);
                        *(s32 *)(u8 *)&found_contract = (s32)contract_3;
                        if (contract_3 != 0) {
                            club_5 = (Club *)(*(s32 *)(u8 *)&clubs + (s32)contract_3->first_name * 581);
                            goto L468_l;
                        }
                    } else {
                        goto L473_l;
                    }
                L467_l:;
                    ;
                    club_5 = 0;
                L468_l:;
                    ;
                    if (((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed((Person *)person, club_5, 1) != 0) {
                        value_5 = work_permit[2];
                        value_4 = work_permit[3] + value_5;
                        if (value_4 != 0) {
                            value_3 = value_5 * 100 / value_4;
                            if (value_3 >= 70) {
                                goto L473_l;
                            }
                        }
                        value_2 = value_2 - value_3 / 2 + 50;
                    }
                L473_l:;
                    ;
                } else {
                    goto L497_l;
                }
            } else if ((flags & 0x20000) != 0) {
                contract = (Club *)((ContractManager *)*(s32 *)(u8 *)&contract_manager_2)->find_contract_with_club((Person *)person, (Club *)club);
                value_7 = 0;
                if (contract != 0) {
                    value_47 = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field - 1;
                    switch ((s32)value_47) {
                    case 0:
                    case 1:
                    case 2:
                        value_6 = -25;
                        if ((flags & 0x800000) == 0) {
                            work_permit_2 = (u16 *)((TransferManager *)(T *)g_00de1f54)->find_work_permit((Person *)person);
                            value_6 = -25;
                            if (work_permit_2 != 0) {
                                club_4 = club_of((Person *)person);
                                value_6 = -25;
                                if (((TransferManager *)(T *)g_00de1f54)->is_work_permit_needed((Person *)person, club_4, 1) != 0) {
                                    value_9 = work_permit_2[2];
                                    value_8 = work_permit_2[3] + value_9;
                                    if (value_8 != 0) {
                                        value_7 = value_9 * 100 / value_8;
                                        value_6 = -25;
                                        if (value_7 >= 70) {
                                            break;
                                        }
                                    }
                                    value_6 = value_7 / 2 - 75;
                                }
                            }
                        }
                        break;
                    case 3:
                    case 4:
                    case 7:
                        value_6 = 25;
                        break;
                    default:
                        value_6 = 0;
                        break;
                    }
                    value += value_6;
                }
                if (*(s32 *)(*(u8 (*)[36])(s32)&whole_frame[4] + 24) == 0) {
                    if (((T *)g_00b63d28)->get_jadedness(*(s32 *)person) < -1000) {
                        value -= (s32)((double)((T *)g_00b63d28)->get_jadedness(*(s32 *)person) * 0.0125 + 12.5);
                        goto L496_l;
                    }
                    if (((T *)g_00b63d28)->get_jadedness(*(s32 *)person) > 500) {
                        value_2 = (s32)(25.0 - (double)((T *)g_00b63d28)->get_jadedness(*(s32 *)person) * 0.05);
                    } else {
                        goto L497_l;
                    }
                } else {
                    goto L497_l;
                }
            } else {
                goto L497_l;
            }
        L495_l:;
            ;
            value += value_2;
        L496_l:;
            ;
        L497_l:;
            ;
            if ((flags & 0x100000) != 0) {
                value_40 = *(u8 *)(person + 34) * 5;
                if (value_40 >= 50) {
                    value_40 = 50;
                }
                value -= value_40;
            } else if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8) != 0 && *(s32 *)person < *(s32 *)(u8 *)&person_count) {
                club_2 = (Club *)*(s32 *)(person + 57);
                if (club_2 == 0 && player->home_reputation < 0x1388) {
                    value -= 30;
                } else if (club_2 != 0) {
                    division = club_2->division;
                    if (division != 0) {
                        value += (s32)((double)(division->reputation - 16) * 5.0);
                    }
                }
            }
            if (*(s32 *)person >= *(s32 *)(u8 *)&person_count) {
                value -= 30;
            }
            if (*(s32 *)(person + 57) == club) {
                number = (double)(value + 5);
                *(double *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8) = (double)value * 1.05;
                if (number <= *(double *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8)) {
                    number = *(double *)(*(u8 (*)[16])(s32)&whole_frame[40] + 8);
                }
                value = (s32)number;
            }
            if (flags != 2048) {
                if (result_2 < 0) {
                    return (-value + 500) * result_2;
                }
                if (value < 1) {
                    return value + result_2;
                }
                return result_2 * value;
            }
            return result_2;
        }
    }
L101_l:;
    ;
    return -0x2710;
}
