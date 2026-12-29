#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)
struct T {
    s32 fn_0076d940(s32);
};

Player *update_player_reputation(s32 record, Person *person, Club *club, Person *opponent, Preferences *fixture, float rating, s8 extra_a, s8 extra_b)
{
    Player *player;
    s16 world_reputation;
    s16 value;
    s32 value_2;
    double number;
    float adjusted_rating;
    s16 value_3;
    double number_2;
    double number_3;
    s16 value_4;
    double number_4;
    s16 value_5;
    double number_5;
    s32 value_6;
    double number_6;
    float number_7;
    s16 value_7;
    s16 value_8;
    s32 value_9;
    s32 value_10;
    s16 world_reputation_2;
    Player *player_2;
    s16 home_reputation;
    s32 value_11;
    s32 value_12;
    s8 importance;
    s16 stadium;
    s32 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s16 value_17;
    double number_8;
    double number_9;
    double number_10;
    double *player_stats_2;
    s32 world_reputation_3;
    Player *player_3;
    s16 value_18;
    double number_11;
    double *player_stats_3;
    double number_12;
    double *player_stats_4;
    s32 value_19;
    s32 current_ability;
    s32 value_20;
    float number_13;
    float number_14;
    s16 home_reputation_2;
    s16 value_21;
    s32 value_22;
    s32 value_23;
    double number_15;
    double number_16;
    s32 value_24;
    double number_17;
    float number_18;
    s16 value_25;
    s16 value_26;
    s16 value_27;
    s32 value_28;
    s32 value_29;
    s8 value_30;
    s8 value_31;
    s32 value_32;
    s16 value_33;
    s32 home_reputation_3;
    s32 value_34;
    s32 value_35;
    float number_19;
    float number_20;
    s16 current_reputation;
    s16 value_36;
    double number_21;
    double number_22;
    s32 value_37;
    double number_23;
    float number_24;
    s16 value_38;
    s16 value_39;
    s32 value_40;
    s32 value_41;
    s16 current_reputation_2;
    s32 value_42;
    s8 value_43;
    s16 value_44;
    s32 value_45;
    s16 current_reputation_3;
    s32 value_46;
    float number_25;
    float number_26;
    s16 value_47;
    float number_27;
    float year_of_birth;
    u32 value_48;
    Club *contract;
    s32 value_49;
    s32 value_50;
    s16 value_51;
    s32 value_52;
    s16 value_53;
    s16 value_54;
    s32 result;
    s32 limit;
    s16 value_55;
    double number_28;
    s32 value_56;
    double number_29;
    s32 value_57;
    s16 value_58;
    float number_30;
    s32 value_59;
    s16 disliked_staff;
    s16 value_60;
    s16 disliked_staff_2;
    s16 value_61;
    NationalTeams *competition_manager_2;
    s32 disliked_club;
    Nation *nation;
    NationalTeams *competition_manager_3;
    if (*(s32 *)fixture == -2) {
        importance = 5;
    } else {
        if (*(s8 *)((s32)fixture + 64) != 0) {
            importance = (*(s16 *)((s32)opponent + 128) / 500 + *(s16 *)&fixture->disliked_clubs[1]->stadium) / 2;
        } else {
            competition_manager_3 = competition_manager;
            if (competition_manager_3 != 0 && ((T *)competition_manager_3)->fn_0076d940((s32)fixture->disliked_clubs[1]) != 0) {
                stadium = *(s16 *)&fixture->disliked_clubs[1]->stadium;
                importance = stadium;
                if (stadium <= 15) {
                    importance = 15;
                    goto L12_l;
                }
            } else {
                importance = *(s8 *)&fixture->disliked_clubs[1]->stadium;
            }
        }
        if (importance > 20) {
            importance = 20;
        }
    }
L12_l:;
    ;
    adjusted_rating = rating;
    if (record != 0) {
        adjusted_rating = rating;
        if (rating >= 8.0) {
            adjusted_rating = rating;
            if (*(s8 *)(record + 12) == 0) {
                adjusted_rating = rating * 0.9090908765792847;
            }
            if (*(s8 *)(record + 16) == 0) {
                adjusted_rating = adjusted_rating * 0.9523810148239136;
            }
            if (*(u8 *)(record + 13) - *(u8 *)(record + 14) != 0) {
                adjusted_rating = adjusted_rating * 0.9523810148239136;
            }
            if (*(s8 *)(record + 35) != 0) {
                adjusted_rating = adjusted_rating * 0.9090908765792847;
            }
        }
    }
    value_43 = person->player->current_reputation / 1000 + 16;
    if (value_43 < 22) {
        value_43 = 22;
    }
    value_12 = (u16)importance;
    value_42 = (u16)value_43 - importance;
    if (is_human_club(club) == 0) {
        if (*(s32 *)fixture == -2) {
            nation = club->nation;
            if (nation != 0 && nation == person->nation) {
                goto L35_l;
            }
        }
        disliked_club = (s32)fixture->disliked_clubs[1];
        if ((disliked_club == 0 || *(s32 *)(disliked_club + 93) != (s32)person->nation) && club->nation != person->nation) {
            value_31 = person->player->home_reputation / 1000 + 16;
            if (value_31 < 22) {
                value_31 = 22;
            }
            value_29 = ((s16)(-(importance * 10) + 202) + (s16)(value_31 - importance)) / 2;
            value_59 = 0;
            if ((s16)value_29 < 4) {
                value_29 = 4;
                value_59 = 0;
            }
            goto L38_l;
        }
    }
L35_l:;
    ;
    value_59 = 1;
    value_30 = person->player->home_reputation / 1000 + 16;
    if (value_30 < 22) {
        value_30 = 22;
    }
    value_29 = (u16)value_30 - importance;
L38_l:;
    ;
    if (is_human_club(club) != 0) {
        value_16 = person->player->world_reputation / 1000 + 16;
        if (value_16 < 21) {
            value_16 = 21;
        }
        value_13 = (u16)value_16 - importance;
        value_2 = 1;
        value_22 = 1;
        value_23 = 1;
        if (*(s8 *)((s32)fixture + 58) == 10) {
            competition_manager_2 = competition_manager;
            value_2 = 1;
            value_22 = 1;
            value_23 = 1;
            if (competition_manager_2 != 0) {
                value_2 = 1;
                value_22 = 1;
                value_23 = 1;
                if (((T *)competition_manager_2)->fn_0076d940((s32)fixture->disliked_clubs[1]) != 0) {
                    value_2 = 1;
                    value_22 = 1;
                    value_23 = 1;
                    if (*(s16 *)&fixture->disliked_clubs[1]->stadium >= 17) {
                        value_2 = 1;
                        value_22 = 1;
                        value_23 = 1;
                        if (adjusted_rating >= 7.0) {
                            value_5 = *(s16 *)((s32)opponent + 128);
                            value_2 = 1;
                            value_22 = 1;
                            value_23 = 1;
                            if (value_5 > 0x157c) {
                                value_61 = *(s16 *)((s32)fixture + 50);
                                if (value_61 != 1055 && value_61 != 1056 && value_61 != 1057 && value_61 != 1058 && value_61 != 1059 && value_61 != 1060 && value_61 != 1061 && value_61 != 1062) {
                                    disliked_staff_2 = *(s16 *)&fixture->disliked_staff[2];
                                    if (disliked_staff_2 != 140) {
                                        if (disliked_staff_2 == 20) {
                                            number_5 = (double)(value_5 - 0x1194) * (adjusted_rating - 6.5);
                                            if (number_5 >= 7500.0) {
                                                number_5 = 7500.0;
                                            }
                                        } else if (disliked_staff_2 == 120) {
                                            number_5 = (double)(value_5 - 4000) * (adjusted_rating - 6.5);
                                            if (number_5 >= 7750.0) {
                                                number_5 = 7750.0;
                                            }
                                        } else if (disliked_staff_2 == 130) {
                                            number_5 = (double)(value_5 - 4000) * (adjusted_rating - 6.5);
                                            if (number_5 >= 8000.0) {
                                                number_5 = 8000.0;
                                            }
                                        } else {
                                            value_2 = 1;
                                            value_22 = 1;
                                            value_23 = 1;
                                            if (disliked_staff_2 == 150) {
                                                number_5 = (double)(value_5 - 4000) * (adjusted_rating - 6.0);
                                                if (number_5 >= 8500.0) {
                                                    number_5 = 8500.0;
                                                }
                                            } else {
                                                goto L136_l;
                                            }
                                        }
                                        value_2 = (s32)number_5;
                                        value_22 = value_2;
                                        value_23 = value_2;
                                        goto L136_l;
                                    }
                                }
                                number_4 = (double)(value_5 - 0x1194) * (adjusted_rating - 7.0);
                                if (number_4 < 7000.0) {
                                    number_22 = number_4;
                                } else {
                                    number_22 = 7000.0;
                                }
                                value_23 = (s32)number_22;
                                if (value_59 != 0) {
                                    if (number_4 < 7000.0) {
                                        number_16 = number_4;
                                    } else {
                                        number_16 = 7000.0;
                                    }
                                } else {
                                    number_16 = number_4 * 0.6666666666666666;
                                    if (number_16 >= 5500.0) {
                                        number_16 = 5500.0;
                                    }
                                }
                                value_22 = (s32)number_16;
                                number_2 = number_4 * 0.6666666666666666;
                                if (number_2 >= 5500.0) {
                                } else {
                                    goto L126_l;
                                }
                            } else {
                                goto L136_l;
                            }
                        } else {
                            goto L136_l;
                        }
                    } else {
                        goto L136_l;
                    }
                } else {
                    goto L136_l;
                }
            } else {
                goto L136_l;
            }
        } else {
            goto L136_l;
        }
    } else {
        if (*(s8 *)((s32)fixture + 58) == 8) {
            value_60 = *(s16 *)((s32)fixture + 50);
            if (value_60 != 1085 && value_60 != 1086 && value_60 != 1087 && value_60 != 1088 && value_60 != 1089 && value_60 != 1090 && value_60 != 1091 && value_60 != 1092 && value_60 != 1093 && value_60 != 1094 && value_60 != 1095 && value_60 != 1096) {
                disliked_staff = *(s16 *)&fixture->disliked_staff[2];
                if (disliked_staff == 120 || disliked_staff == 121 || disliked_staff == 122 || disliked_staff == 123 || disliked_staff == 124 || disliked_staff == 130 || disliked_staff == 131 || disliked_staff == 132 || disliked_staff == 133 || disliked_staff == 134 || disliked_staff == 135 || disliked_staff == 150 || disliked_staff == 151 || disliked_staff == 152 || disliked_staff == 153 || disliked_staff == 154 || disliked_staff == 155) {
                    value_15 = person->player->world_reputation / 1000 + 16;
                    if (value_15 < 21) {
                        value_15 = 21;
                    }
                    importance = *(s8 *)&fixture->disliked_clubs[1]->stadium;
                    value_13 = (u16)value_15 - (u16)importance;
                    value_12 = (u16)importance;
                    value_2 = 1;
                    value_22 = 1;
                    value_23 = 1;
                    if (adjusted_rating >= 7.5) {
                        value_4 = *(s16 *)((s32)opponent + 128);
                        value_2 = 1;
                        value_22 = 1;
                        value_23 = 1;
                        if (value_4 > 0x157c) {
                            number_3 = (double)(value_4 - 0x1194) * (adjusted_rating - 7.0);
                            if (number_3 < 7000.0) {
                                number_21 = number_3;
                            } else {
                                number_21 = 7000.0;
                            }
                            value_23 = (s32)number_21;
                            if (value_59 != 0) {
                                if (number_3 < 7000.0) {
                                    number_15 = number_3;
                                } else {
                                    number_15 = 7000.0;
                                }
                            } else {
                                number_15 = number_3 * 0.6666666666666666;
                                if (number_15 >= 5500.0) {
                                    number_15 = 5500.0;
                                }
                            }
                            value_22 = (s32)number_15;
                            number_2 = number_3 * 0.6666666666666666;
                            if (number_2 >= 5500.0) {
                                goto L125_l;
                            }
                            goto L126_l;
                        }
                    }
                    goto L136_l;
                }
            } else {
                value_14 = person->player->world_reputation / 1000 + 16;
                if (value_14 < 21) {
                    value_14 = 21;
                }
                value_13 = (u16)value_14 - importance + 1;
                value_2 = 1;
                value_22 = 1;
                value_23 = 1;
                if (adjusted_rating >= 8.0) {
                    value_3 = *(s16 *)((s32)opponent + 128);
                    value_2 = 1;
                    value_22 = 1;
                    value_23 = 1;
                    if (value_3 > 0x157c) {
                        number = (double)(value_3 - 0x157c) * (adjusted_rating - 8.0);
                        value_23 = (s32)(number * 0.5555555555555556);
                        value_22 = value_23;
                        if (value_59 == 0) {
                            value_22 = (s32)(number * 0.3333333333333333);
                        }
                        value_2 = (s32)(number * 0.3333333333333333);
                    }
                }
                goto L136_l;
            }
        }
        value_13 = -(importance * 2) - importance * 8 + 202;
        value_2 = 1;
        value_22 = 1;
        value_23 = 1;
        goto L136_l;
    }
L125_l:;
    ;
    number_2 = 5500.0;
L126_l:;
    ;
    value_2 = (s32)number_2;
L136_l:;
    ;
    value = value_2;
    value_21 = value_22;
    value_36 = value_23;
    player_stats_2 = (double *)player_stats;
    if (extra_a != 0) {
        if (player_stats_2[5] != 0.0) {
            number_10 = player_stats_2[4] / player_stats_2[5];
            goto L142_l;
        }
    } else if (player_stats_2[3] != 0.0) {
        number_10 = player_stats_2[2] / player_stats_2[3];
        goto L142_l;
    }
    number_10 = 6.8;
L142_l:;
    ;
    number_9 = rating - number_10;
    if (number_9 < 0.0) {
        number_9 = number_9 * fabs(number_9);
    }
    player_3 = person->player;
    home_reputation_3 = player_3->home_reputation;
    number_8 = ((double)importance * 0.5 + 5.0) * number_9 * 50.0;
    value_33 = (s32)((double)home_reputation_3 + number_8);
    current_reputation_3 = player_3->current_reputation;
    value_45 = current_reputation_3;
    value_44 = (s32)((double)value_45 + number_8);
    world_reputation_3 = player_3->world_reputation;
    value_17 = (s32)((double)world_reputation_3 + number_8);
    if (extra_b != 0) {
        player_stats_4 = (double *)player_stats;
        if (extra_a != 0) {
            if (player_stats_4[5] != 0.0) {
                number_12 = player_stats_4[4] / player_stats_4[5];
                goto L151_l;
            }
        } else if (player_stats_4[3] != 0.0) {
            number_12 = player_stats_4[2] / player_stats_4[3];
            goto L151_l;
        }
        number_12 = 6.8;
    L151_l:;
        ;
        value_18 = (s32)((double)(importance * 250) * rating / number_12);
        if (number_9 < 0.0) {
            player_stats_3 = (double *)player_stats;
            if (extra_a != 0) {
                if (player_stats_3[5] != 0.0) {
                    number_11 = player_stats_3[4] / player_stats_3[5];
                    goto L158_l;
                }
            } else if (player_stats_3[3] != 0.0) {
                number_11 = player_stats_3[2] / player_stats_3[3];
                goto L158_l;
            }
            number_11 = 6.8;
        L158_l:;
            ;
            value_18 = (s32)((double)value_18 * rating / number_11);
        }
        if (value_18 > value_44) {
            value_44 = value_18;
        }
        if (value_18 > value_33) {
            value_33 = value_18;
        }
        if (value_18 > value_17) {
            value_17 = value_18;
        }
    }
    value_40 = (((s16)value_42 - 1) * value_45 + value_44) / (s16)value_42;
    value_28 = (s16)value_29;
    value_32 = (value_28 - 1) * home_reputation_3 + value_33;
    value_9 = (((s16)value_13 - 1) * world_reputation_3 + value_17) / (s16)value_13;
    if (current_reputation_3 > 1) {
        value_57 = value_45;
    } else {
        value_57 = 1;
    }
    value_54 = value_40;
    value_56 = value_54 - value_45;
    value_58 = value_56;
    value_55 = (s32)((double)value_56 * 300.0 / (double)value_57 + (rating + 1.0) * 0.5);
    if (value_55 > 0) {
        if (value_55 < value_56) {
            value_58 = value_55;
        }
        value_55 = random_below(3) + value_58;
    } else if (value_55 < 0) {
        number_29 = (double)value_55 * 1.5;
        number_28 = (double)value_56;
        if (number_29 > number_28) {
            number_28 = number_29;
        }
        value_55 = (s32)(number_28 - (double)random_below(3));
    } else {
        goto L180_l;
    }
    if (value_55 < 0) {
        number_30 = (double)value_55;
        value_55 = (s32)(number_30 / ((double)(random_below(person->determination) + 1) * 0.25));
    }
L180_l:;
    ;
    if (value_55 < -20) {
        limit = -20;
    } else if (value_55 > 20) {
        limit = 20;
    } else {
        limit = value_55;
    }
    result = random_below(limit);
    if (record != 0) {
        ((MatchPl *)record)->adjust_rating(result);
    } else {
        adjust_player_morale(person, result, 1);
    }
    player_2 = person->player;
    current_reputation_2 = player_2->current_reputation;
    value_41 = (u16)current_reputation_2;
    home_reputation = player_2->home_reputation;
    world_reputation_2 = player_2->world_reputation;
    value_10 = (u16)world_reputation_2;
    number_26 = 2.0 - (double)current_reputation_2 * 0.0001;
    number_20 = 2.0 - (double)home_reputation * 0.0001;
    number_14 = 2.0 - (double)world_reputation_2 * 0.0001;
    value_11 = value_12 * 300 + 4000;
    value_27 = value_11;
    value_51 = value_11;
    value_53 = value_11;
    if ((s16)value_11 <= current_reputation_2) {
        value_53 = current_reputation_2;
    }
    if (value_54 >= value_53) {
        value_40 = value_11;
        if ((s16)value_11 <= current_reputation_2) {
            value_40 = value_41;
        }
    }
    current_ability = player_2->current_ability;
    value_39 = value_40;
    value_52 = value_39;
    value_35 = current_ability * 50 - 3750;
    value_25 = value_35;
    value_38 = value_35;
    if (value_35 <= value_52) {
        value_46 = current_ability * 50 + 2500;
        value_38 = value_46;
        if (value_46 >= value_52) {
            value_38 = value_39;
        }
    }
    number_25 = (double)current_reputation_2;
    number_23 = number_25 - number_26 * 250.0;
    number_24 = (double)value_38;
    if (number_23 <= number_24) {
        number_23 = number_26 * 300.0 + number_25;
        if (number_23 >= number_24) {
            number_23 = number_24;
        }
    }
    value_37 = (s32)number_23;
    if ((s16)value_11 <= home_reputation) {
        value_51 = home_reputation;
    }
    value_26 = value_32 / value_28;
    if (value_26 >= value_51) {
        value_26 = value_27;
        if ((s16)value_11 <= home_reputation) {
            value_26 = home_reputation;
        }
    }
    if (value_35 <= value_26) {
        value_34 = current_ability * 50 + 2500;
        value_25 = value_34;
        if (value_34 >= value_26) {
            value_25 = value_26;
        }
    }
    number_19 = (double)home_reputation;
    number_17 = number_19 - number_20 * 250.0;
    number_18 = (double)value_25;
    if (number_17 <= number_18) {
        number_17 = number_20 * 375.0 + number_19;
        if (number_17 >= number_18) {
            number_17 = number_18;
        }
    }
    value_24 = (s32)number_17;
    value_50 = value_11;
    if ((s16)value_11 <= world_reputation_2) {
        value_50 = value_10;
    }
    if ((s16)value_9 >= (s16)value_50) {
        value_9 = value_11;
        if ((s16)value_11 <= world_reputation_2) {
            value_9 = value_10;
        }
    }
    value_8 = value_9;
    value_49 = value_8;
    value_20 = current_ability * 50 - 0x2710;
    value_7 = value_20;
    if (value_20 <= value_49) {
        value_19 = current_ability * 50 + 1250;
        value_7 = value_19;
        if (value_19 >= value_49) {
            value_7 = value_8;
        }
    }
    number_13 = (double)world_reputation_2;
    number_6 = number_13 - number_14 * 500.0;
    number_7 = (double)value_7;
    if (number_6 <= number_7) {
        number_6 = (double)(importance * 100) * number_14 + number_13;
        if (number_6 >= number_7) {
            number_6 = number_7;
        }
    }
    value_6 = (s32)number_6;
    if (is_human_club(club) == 0 && importance > 10) {
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            year_of_birth = (double)*(s8 *)&person->year_of_birth;
            if (19.0 < year_of_birth) {
                year_of_birth = 19.0;
            }
            number_27 = pow(year_of_birth * 0.05263157894736842, 3.0) * 0.5;
            value_48 = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field - 1;
            switch ((s32)value_48) {
            case 0:
                value_47 = (s32)((double)club->reputation * number_27 * 1.2);
                break;
            case 1:
                value_47 = (s32)((double)club->reputation * number_27 * 1.1);
                break;
            case 2:
                value_47 = (s32)((double)club->reputation * number_27);
                break;
            case 3:
                value_47 = (s32)((double)club->reputation * number_27 * 0.8);
                break;
            case 4:
                value_47 = (s32)((double)club->reputation * number_27);
                break;
            default:
                value_47 = 0;
                break;
            }
            if ((s16)value_37 < value_47) {
                value_37 = (s32)((double)value_47 * 0.1 + (double)(s16)value_37 * 0.9);
            }
        }
    }
    if ((s16)value_24 > 0x2710) {
        value_24 = 0x2710;
    }
    home_reputation_2 = value_24;
    if ((s16)value_24 < (s16)value_22) {
        home_reputation_2 = value_21;
    }
    if ((s16)value_37 > 0x2710) {
        value_37 = 0x2710;
    }
    current_reputation = value_37;
    if ((s16)value_37 < (s16)value_23) {
        current_reputation = value_36;
    }
    if ((s16)value_6 > 0x2710) {
        value_6 = 0x2710;
    }
    world_reputation = value_6;
    if ((s16)value_6 < (s16)value_2) {
        world_reputation = value;
    }
    if (record != 0) {
        *(s16 *)(record + 75) = world_reputation;
        *(s16 *)(record + 71) = current_reputation;
        *(s16 *)(record + 73) = home_reputation_2;
        return (Player *)record;
    }
    player = person->player;
    player->current_reputation = current_reputation;
    person->player->home_reputation = home_reputation_2;
    person->player->world_reputation = world_reputation;
    return player;
}
