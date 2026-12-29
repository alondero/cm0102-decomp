#include "game.h"
struct T {
    void boost_attacking_player_stat(s32, s32);  // fn_006c06b0
    void boost_attacking_player_stat_2(s32, s32);  // fn_006c0890
    void boost_attacking_player_stat_3(s32, s32);  // fn_006c0980
    void boost_mixed_player_stat(s32, s32);  // fn_006c0a70
    void boost_defensive_player_stat(s32, s32);  // fn_006c0b70
    void calculate_team_strengths(s32);  // fn_006c0c60
    s8 pick_weighted_shooter(s32, s32);  // fn_006c2050
    s8 pick_weighted_header(s32, s32);  // fn_006c2310
    s8 pick_weighted_creator(s32, s32);  // fn_006c23f0
    s8 pick_weighted_random_player(s32);  // fn_006c2750
    s8 pick_weighted_defender(s32);  // fn_006c2880
    void fn_006d0980(s32, s32, s32, s32);
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)

void MatchEng::simulate_match_quickly()
{
    s32 self = (s32)this;
    s16 value;
    s16 value_2;
    s8 value_3;
    s8 value_4;
    s32 value_5;
    s8 value_6;
    s32 value_7;
    s16 value_8;
    s32 favourite_staff;
    Preferences *preferences_2;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 team;
    s8 turn;
    s8 result;
    u32 result_2;
    Friendly *friendly;
    Club *club;
    s32 result_3;
    s8 limit;
    s8 value_12;
    s32 value_13;
    s8 weighted_shooter;
    s8 weighted_shooter_2;
    s32 value_14;
    s8 *pointer;
    s32 value_15;
    s32 value_16;
    s8 from_set_piece;
    s16 value_17;
    Preferences *preferences_3;
    s16 value_18;
    s32 value_19;
    s8 *pointer_2;
    s32 value_20;
    s32 value_21;
    s8 value_22;
    s32 value_23;
    s8 value_24;
    s32 value_25;
    s8 value_26;
    s8 value_27;
    s8 *pointer_3;
    s8 value_28;
    s32 value_29;
    s32 value_30;
    s16 value_31;
    s16 value_32;
    s16 value_33;
    s32 value_34;
    s8 value_35;
    s8 value_36;
    s16 value_37;
    s8 *pointer_4;
    s8 value_38;
    s8 value_39;
    s32 value_40;
    s8 value_41;
    s8 *pointer_5;
    s8 value_42;
    s16 value_43;
    s16 value_44;
    s32 value_45;
    s16 value_46;
    s8 value_47;
    s32 value_48;
    s8 value_49;
    s8 *pointer_6;
    s8 value_50;
    s32 value_51;
    u8 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s8 team_2;
    s8 weighted_shooter_3;
    s8 team_3;
    s8 *pointer_7;
    s32 value_57;
    s32 result_4;
    s8 mode;
    s8 weighted_shooter_4;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s8 weighted_creator;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s8 *pointer_8;
    s32 value_68;
    s32 value_69;
    s32 result_5;
    s16 value_70;
    s16 result_6;
    s16 result_7;
    double number;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 result_8;
    s32 value_77;
    s8 weighted_header;
    s32 player;
    s32 value_78;
    s32 value_79;
    s32 result_9;
    s8 weighted_header_2;
    MatchPl *match_pl;
    s32 value_80;
    s32 value_81;
    s32 result_10;
    s32 result_11;
    s32 value_82;
    s32 value_83;
    s8 weighted_random_player;
    s32 result_12;
    s32 value_84;
    s32 value_85;
    s8 result_13;
    s16 *pointer_9;
    float number_2;
    s8 value_86;
    s32 result_14;
    s32 value_87;
    s8 weighted_defender;
    s16 *pointer_10;
    float number_3;
    s32 result_15;
    s8 attempt;
    s32 value_88;
    s32 value_89;
    s8 player_index;
    MatchEng *match_eng;
    float number_4;
    s8 value_90;
    s32 result_16;
    s8 first_team;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    double number_13;
    double number_14;
    double number_15;
    double number_16;
    from_set_piece = 0;
    value_48 = 0;
    value_58 = 0;
    *(s16 *)(self + 0x8ed0) = 0;
    *(s16 *)(self + 0x8ed4) = 495;
    while (1) {
        ((T *)self)->calculate_team_strengths(0);
        ((T *)self)->calculate_team_strengths(1);
        number_16 = (double)*(s16 *)(self + 474);
        number_15 = (double)*(s16 *)(self + 476);
        number_14 = number_15 * 0.5;
        if (number_16 >= number_14) {
            number_14 = number_15 + number_15;
            if (number_16 <= number_14) {
                goto L6_l;
            }
        }
        *(s16 *)(self + 474) = (s32)number_14;
    L6_l:;
        ;
        number_13 = (double)*(s16 *)(self + 478);
        number_12 = (double)*(s16 *)(self + 480);
        number_11 = number_12 * 0.5;
        if (number_13 >= number_11) {
            number_11 = number_12 + number_12;
            if (number_13 <= number_11) {
                goto L11_l;
            }
        }
        *(s16 *)(self + 478) = (s32)number_11;
    L11_l:;
        ;
        number_10 = (double)*(s16 *)(self + 482);
        number_9 = (double)*(s16 *)(self + 484);
        number_8 = number_9 * 0.5;
        if (number_10 >= number_8) {
            number_8 = number_9 + number_9;
            if (number_10 <= number_8) {
                goto L16_l;
            }
        }
        *(s16 *)(self + 482) = (s32)number_8;
    L16_l:;
        ;
        number_7 = (double)*(s16 *)(self + 486);
        number_6 = (double)*(s16 *)(self + 488);
        number_5 = number_6 * 0.5;
        if (number_7 >= number_5) {
            number_5 = number_6 + number_6;
            if (number_7 <= number_5) {
                goto L21_l;
            }
        }
        *(s16 *)(self + 486) = (s32)number_5;
    L21_l:;
        ;
        first_team = random_below(2);
        turn = 0;
        while (1) {
            if (*(s8 *)(self + 424) == 0) {
                if (first_team != 0) {
                    team = turn;
                } else {
                    team = turn == 0;
                }
                attempt = 0;
                team_2 = team;
                while (1) {
                    if (attempt >= 2) {
                        result_16 = random_below(*(s16 *)(self + team_2 * 2 + 478) + *(s16 *)(self + team_2 * 2 + 474));
                        if (result_16 <= random_below(*(s16 *)(self + (team_2 == 0) * 2 + 478) + *(s16 *)(self + (team_2 == 0) * 2 + 474))) {
                            goto L38_l;
                        }
                    }
                    match_eng = (MatchEng *)(team_2 * 54 + self);
                    match_eng->field_f5e2 += 1;
                    value_89 = team_2 * 20;
                    value_90 = 0;
                    while (1) {
                        player_index = random_below(20);
                        value_90 = value_90 + 1;
                        if (*(s8 *)(self + player_index * 446 + value_89 * 446 + 0x47af) < 0) {
                            if (value_90 >= 120) {
                                goto L40_l;
                            }
                        } else {
                            break;
                        }
                    }
                    if (value_90 < 120) {
                        value_88 = self + player_index * 446 + value_89 * 446;
                        number_4 = *(float *)(value_88 + 0x485b) + 20.0;
                        if ((double)random_below((*(s16 *)(self + (team == 0) * 2 + 474) + 200) / 19) < number_4) {
                            match_eng->field_f5e4 += 1;
                            *(s16 *)(value_88 + 0x47cb) += 40;
                        } else {
                            *(s16 *)(value_88 + 0x47cb) -= 30;
                        }
                        team_2 = team;
                        goto L38_l;
                    }
                L40_l:;
                    ;
                    value_48 = 1;
                    team_2 = team;
                    goto L41_l;
                L38_l:;
                    ;
                    attempt = attempt + 1;
                    if (attempt >= 3) {
                        goto L41_l;
                    }
                }
                goto L40_l;
            L41_l:;
                ;
                result_15 = random_below(*(s16 *)(self + team_2 * 2 + 478) + *(s16 *)(self + team_2 * 2 + 474));
                if (result_15 > random_below(*(s16 *)(self + (team_2 == 0) * 2 + 474) + *(s16 *)(self + (team_2 == 0) * 2 + 478))) {
                    pointer_10 = (s16 *)(team_2 * 54 + self);
                    pointer_10[31475] += 1;
                    weighted_defender = ((T *)self)->pick_weighted_defender(team);
                    if (weighted_defender != -1) {
                        value_87 = self + weighted_defender * 446 + team_2 * 0x22d8;
                        number_3 = *(float *)(value_87 + 0x4873) + 15.0;
                        if ((double)random_below(*(s16 *)(self + (team_2 == 0) * 2 + 478) / 5) < number_3) {
                            *(s16 *)(value_87 + 0x47cb) += 40;
                            pointer_10[31476] += 1;
                        } else {
                            *(s16 *)(value_87 + 0x47cb) -= 10;
                        }
                    } else {
                        goto L142_l;
                    }
                }
                result_14 = random_below(*(s16 *)(self + team_2 * 2 + 478) + *(s16 *)(self + team_2 * 2 + 474));
                if (result_14 > random_below(*(s16 *)(self + (team_2 == 0) * 2 + 474) + *(s16 *)(self + (team_2 == 0) * 2 + 478))) {
                    pointer_9 = (s16 *)(team_2 * 54 + self);
                    pointer_9[31477] += 1;
                    value_85 = team_2 * 20;
                    value_86 = 0;
                    while (1) {
                        result_13 = random_below(20);
                        value_86 = value_86 + 1;
                        if (*(s8 *)(self + result_13 * 446 + value_85 * 446 + 0x47af) < 0) {
                            if (value_86 >= 120) {
                                goto L142_l;
                            }
                        } else {
                            break;
                        }
                    }
                    if (value_86 < 120) {
                        value_84 = self + result_13 * 446 + value_85 * 446;
                        number_2 = *(float *)(value_84 + 0x4843) + 15.0;
                        if ((double)random_below((*(s16 *)(self + (team_2 == 0) * 2 + 498) + 100) / 7) < number_2) {
                            pointer_9[31478] += 1;
                            *(s16 *)(value_84 + 0x47cb) += 20;
                        } else {
                            *(s16 *)(value_84 + 0x47cb) -= 8;
                        }
                    } else {
                        goto L142_l;
                    }
                }
                if (random_below(10) == 0) {
                    *(s8 *)(self + team_2 * 54 + 0xf5c8) += 1;
                }
                weighted_random_player = ((T *)self)->pick_weighted_random_player(team);
                value_56 = team_2 * 20;
                value_83 = (weighted_random_player + value_56) * 446 + self;
                value_82 = value_83;
                result_12 = random_below((s32)(*(float *)(value_83 + 0x484f) + 20.0));
                if (result_12 < random_below(2)) {
                    *(s16 *)(value_82 + 0x47cb) -= 15;
                    *(s8 *)(self + team_2 * 54 + 0xf5ca) += 1;
                }
                result_11 = random_below(*(s16 *)(self + (team_2 == 0) * 2 + 490));
                if (result_11 > random_below(1600)) {
                    value_77 = self + (team_2 == 0) * 54;
                    *(s8 *)(value_77 + 0xf5c9) += 1;
                    result_10 = random_below(*(s16 *)(self + (team_2 == 0) * 2 + 490));
                    if (result_10 > random_below(0x61a8)) {
                        weighted_header_2 = ((T *)self)->pick_weighted_header((s8)(team == 0), 4);
                        value_81 = (weighted_header_2 + (team_2 == 0) * 20) * 446 + self;
                        *(s16 *)(value_81 + 0x47cb) -= 250;
                        value_80 = value_81;
                        *(s8 *)(value_80 + 0x47b9) += 1;
                        match_pl = (MatchPl *)(value_80 + 0x4796);
                        *(s8 *)(value_77 + 0xf5cb) += 1;
                        ((MatchEng *)self)->remove_player_from_pitch(match_pl, 1);
                        ((T *)self)->calculate_team_strengths((s8)(team == 0));
                        ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x1ff8, self, weighted_header_2, (s8)(team == 0), -1, -1, 0);
                    } else {
                        result_9 = random_below(*(s16 *)(self + (team_2 == 0) * 2 + 490));
                        if (result_9 > random_below(1700)) {
                            weighted_header = ((T *)self)->pick_weighted_header((s8)(team == 0), 2);
                            value_79 = (weighted_header + (team_2 == 0) * 20) * 446 + self;
                            *(s16 *)(value_79 + 0x47cb) -= 50;
                            value_78 = value_79;
                            *(s8 *)(value_78 + 0x47ba) += 1;
                            *(s8 *)(value_77 + 0xf5cc) += 1;
                            if (*(s8 *)(value_78 + 0x47ba) == 2) {
                                player = value_78 + 0x4796;
                                *(s8 *)(player + 35) += 1;
                                *(s8 *)(value_77 + 0xf5cb) += 1;
                                ((MatchEng *)self)->remove_player_from_pitch((MatchPl *)player, 1);
                                ((T *)self)->calculate_team_strengths((s8)(team == 0));
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x1ff8, self, weighted_header, (s8)(team == 0), -1, -1, 0);
                            }
                            if (*(u8 *)(value_77 + 0xf5cb) > 4) {
                                value_48 = 1;
                                *(s8 *)(self + (team == 0) * 54 + 0xf5bd) = 0;
                                value_53 = team * 54 + self;
                                value_52 = *(u8 *)(value_53 + 0xf5bd);
                                if (value_52 > 3) {
                                    value_51 = value_52;
                                } else {
                                    value_51 = 3;
                                }
                                *(s8 *)(value_53 + 0xf5bd) = value_51;
                                if (team != 0) {
                                    *(s8 *)(*(s32 *)(self + 0x4792) + 67) = 3;
                                    *(s8 *)(*(s32 *)(self + 0x4792) + 68) = 0;
                                } else {
                                    *(s8 *)(*(s32 *)(self + 0x4792) + 67) = 0;
                                    *(s8 *)(*(s32 *)(self + 0x4792) + 68) = 3;
                                }
                                pointer_6 = (s8 *)*(s32 *)(self + 0x4792);
                                value_50 = pointer_6[75];
                                from_set_piece = 0;
                                if (value_50 != -1) {
                                    value_49 = pointer_6[67];
                                    from_set_piece = 0;
                                    if (value_49 + value_50 == pointer_6[76] + pointer_6[68]) {
                                        pointer_6[67] = value_49 + 1;
                                        *(s8 *)(self + 0xf5bd) += 1;
                                        from_set_piece = 0;
                                        break;
                                    }
                                    break;
                                }
                                break;
                            }
                        }
                    }
                    if (random_below(30) != 0) {
                        mode = 1;
                        *(s8 *)(value_77 + 0xf5c6) += 1;
                        from_set_piece = 0;
                    } else {
                        from_set_piece = 1;
                        mode = 0;
                    }
                } else {
                    result_8 = random_below(*(s16 *)(self + team_2 * 2 + 478));
                    from_set_piece = 0;
                    mode = 0;
                    if (result_8 > random_below(3000)) {
                        mode = 1;
                        *(s8 *)(self + team_2 * 54 + 0xf5c7) += 1;
                        from_set_piece = 0;
                    }
                }
                if (team == 0) {
                    value_76 = *(u8 *)(self + 0xf5bd);
                    value_75 = *(u8 *)(self + 0xf5f3);
                    value_74 = value_76 - value_75;
                    if (*(s8 *)(*(s32 *)(self + 0x4792) + 75) + value_74 - *(s8 *)(*(s32 *)(self + 0x4792) + 76) > 3) {
                        number = (double)value_74;
                        goto L86_l;
                    }
                    if (value_76 + value_75 == 0) {
                        if (*(s16 *)(self + 0x8ed0) > 60) {
                            number = 0.6499999761581421;
                            goto L86_l;
                        }
                    } else {
                        goto L85_l;
                    }
                } else {
                    value_72 = *(u8 *)(self + (team_2 == 0) * 54 + 0xf5bd);
                    value_73 = *(u8 *)(self + team_2 * 54 + 0xf5bd);
                    value_71 = value_73 - value_72;
                    if (*(s8 *)(*(s32 *)(self + 0x4792) + 76) + value_71 - *(s8 *)(*(s32 *)(self + 0x4792) + 75) > 3) {
                        number = (double)value_71;
                        goto L86_l;
                    }
                    if (value_73 + value_72 == 0) {
                        if (*(s16 *)(self + 0x8ed0) > 60) {
                            number = 0.6499999761581421;
                            goto L86_l;
                        }
                    } else {
                        goto L85_l;
                    }
                }
                number = 0.75;
                goto L86_l;
            L85_l:;
                ;
                number = 1.0;
            L86_l:;
                ;
                if (mode == 0) {
                    result_7 = random_below((s32)(((double)*(s16 *)(self + (team_2 == 0) * 2 + 474) * number) * 4.8));
                    value_70 = random_below(*(s16 *)(self + team_2 * 2 + 478)) - result_7;
                    if (value_70 > 0) {
                        ((T *)self)->boost_attacking_player_stat(team, 28);
                        team_3 = team == 0;
                        ((MatchEng *)self)->boost_midfield_player_stat(team_3, -20);
                    } else {
                        ((T *)self)->boost_attacking_player_stat(team, -6);
                        team_3 = team == 0;
                        ((MatchEng *)self)->boost_midfield_player_stat(team_3, 40);
                    }
                } else {
                    result_6 = random_below((s32)(((double)*(s16 *)(self + (team_2 == 0) * 2 + 498) * number) * 6.1));
                    value_70 = random_below(*(s16 *)(self + team_2 * 2 + 478)) - result_6;
                    if (value_70 > 0) {
                        ((T *)self)->boost_attacking_player_stat(team, 28);
                        team_3 = team == 0;
                        ((T *)self)->boost_mixed_player_stat(team_3, -20);
                    } else {
                        ((T *)self)->boost_attacking_player_stat(team, -6);
                        team_3 = team == 0;
                        ((T *)self)->boost_mixed_player_stat(team_3, 40);
                    }
                }
                if (value_70 > 0 && random_below(*(u8 *)(self + 0xf5f3) + *(u8 *)(self + 0xf5bd)) <= 3) {
                    if (from_set_piece != 0) {
                        *(s8 *)(self + team_2 * 54 + 0xf5c0) += 1;
                    }
                    *(s8 *)(self + team_2 * 54 + 0xf5be) += 1;
                    weighted_creator = ((T *)self)->pick_weighted_creator(team, mode);
                    if (mode != 0) {
                        result_5 = random_below(*(s16 *)(self + team_2 * 2 + 494));
                    } else {
                        result_5 = random_below(*(s16 *)(self + team_2 * 2 + 482) * (from_set_piece + 1));
                    }
                    value_69 = (s16)result_5;
                    if (value_69 + 165 > random_below(370) - value_70 + 360) {
                        value_57 = team_2 * 27;
                        pointer_7 = (s8 *)(self + value_57 * 2);
                        pointer_7[62911] += 1;
                        if (mode != 0) {
                            ((T *)self)->boost_attacking_player_stat_2(team, result_5);
                        } else {
                            ((T *)self)->boost_attacking_player_stat_3(team, result_5);
                        }
                        if (value_69 + 45 > random_below((-(from_set_piece * 3) + 7) * *(s16 *)(self + (team_2 == 0) * 2 + 486))) {
                            weighted_shooter_4 = ((T *)self)->pick_weighted_shooter(team, from_set_piece);
                            value_66 = weighted_shooter_4 * 223 + value_56 * 223;
                            value_67 = 20;
                            value_65 = self + value_66 * 2;
                            *(s8 *)(value_65 + 0x47a2) += 1;
                            *(s16 *)(value_65 + 0x47cb) += 475;
                            pointer_8 = (s8 *)(self + (team_2 == 0) * 0x22d8 + 0x47a5);
                            do {
                                value_68 = (s32)(pointer_8 - 15);
                                if (*(s8 *)(value_68 + 25) >= 0 && ((T *)value_68)->get_player_flags() == 1) {
                                    *pointer_8 += 1;
                                }
                                pointer_8 = pointer_8 + 446;
                                value_67 = value_67 - 1;
                            } while (value_67 != 0);
                            if (from_set_piece != 0) {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x1fcf, self, weighted_shooter_4, team, -1, -1, 0);
                                pointer_7[62913] += 1;
                                *(s8 *)(value_65 + 0x47a3) += 1;
                                *(s8 *)(value_65 + 0x47a4) += 1;
                            } else {
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x1fcc, self, weighted_shooter_4, team, -1, -1, 0);
                                if (mode != 0) {
                                    result_4 = random_below(4);
                                    if (result_4 >= 0) {
                                        if (result_4 > 1) {
                                            if (result_4 == 2) {
                                                pointer_7[62917] += 1;
                                                goto L118_l;
                                            }
                                        } else {
                                            pointer_7[62915] += 1;
                                            goto L118_l;
                                        }
                                    }
                                    pointer_7[62916] += 1;
                                }
                            }
                        L118_l:;
                            ;
                            if (weighted_creator > -1) {
                                value_64 = weighted_creator * 223 + value_56 * 223;
                                value_63 = self + value_64 * 2;
                                *(s8 *)(value_63 + 0x47a6) += 1;
                                *(s16 *)(value_63 + 0x47cb) += 350;
                            }
                            *(s8 *)(self + (team_2 == 0) * 54 + 0xf5c2) += 1;
                            pointer_7[62909] += 1;
                            value_62 = self + team_2 * 0x22d8 + 0x47cb;
                            value_61 = 20;
                            do {
                                if (*(s8 *)(value_62 - 28) >= 0) {
                                    *(s16 *)value_62 += 75;
                                }
                                value_62 = value_62 + 446;
                                value_61 = value_61 - 1;
                            } while (value_61 != 0);
                            value_60 = self + team_3 * 0x22d8 + 0x47cb;
                            value_59 = 20;
                            do {
                                if (*(s8 *)(value_60 - 28) >= 0) {
                                    *(s16 *)value_60 -= 67;
                                }
                                value_60 = value_60 + 446;
                                value_59 = value_59 - 1;
                            } while (value_59 != 0);
                            if ((s8)value_58 != 0) {
                                *(s8 *)(self + 424) = 1;
                                break;
                            }
                        } else {
                            ((T *)self)->boost_defensive_player_stat(team_3, 225);
                            if (from_set_piece != 0) {
                                weighted_shooter_3 = ((T *)self)->pick_weighted_shooter(team, from_set_piece);
                                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x1fce, self, weighted_shooter_3, team, -1, -1, 0);
                                value_55 = weighted_shooter_3 * 223 + value_56 * 223;
                                value_54 = self + value_55 * 2;
                                *(s8 *)(value_54 + 0x47a3) += 1;
                                *(s16 *)(value_54 + 0x47cb) -= 500;
                            }
                        }
                    }
                }
                turn = turn + 1;
                if (turn >= 2) {
                    break;
                }
            } else {
                break;
            }
        }
    L153_l:;
        ;
        *(s16 *)(self + 0x8ed0) += 1;
        value_43 = *(s16 *)(self + 0x8ed0);
        if ((s8)value_48 == 0) {
            if (*(s8 *)(self + 424) == 0) {
                if (value_43 == 45) {
                    *(s16 *)(self + 0x8ed4) = 990;
                    *(s8 *)(*(s32 *)(self + 0x4792) + 69) = *(s8 *)(self + 0xf5bd);
                    *(s8 *)(*(s32 *)(self + 0x4792) + 70) = *(s8 *)(self + 0xf5f3);
                    continue;
                }
                if (value_43 == 90) {
                    *(s8 *)(*(s32 *)(self + 0x4792) + 67) = *(s8 *)(self + 0xf5bd);
                    *(s8 *)(*(s32 *)(self + 0x4792) + 68) = *(s8 *)(self + 0xf5f3);
                    value_45 = *(s32 *)(self + 0x4792);
                    *(s16 *)(self + 0x8ed4) = 1155;
                    value_47 = *(s8 *)(value_45 + 75);
                    if (value_47 != -1) {
                        if (*(s8 *)(value_45 + 67) + value_47 == *(s8 *)(value_45 + 76) + *(s8 *)(value_45 + 68)) {
                            value_46 = *(s16 *)(value_45 + 56);
                            if ((s8)(value_46 & 128) != 0) {
                                value_58 = 1;
                                continue;
                            }
                            if ((s8)(value_46 & 2) != 0) {
                                continue;
                            }
                            value_34 = *(s32 *)(self + 0x4792);
                            value_33 = *(s16 *)(value_34 + 56);
                            value_37 = value_33 & 4;
                            if (value_37 == 0 && *(s8 *)(value_34 + 68) != *(s8 *)(value_34 + 75) && value_37 == 0 && (s16)(value_33 & 0x4000) == 0) {
                                break;
                            }
                            if ((s8)(value_33 & 1) == 0) {
                                if ((s8)(value_33 & 32) != 0) {
                                    goto L207_l;
                                }
                                break;
                            }
                            goto L210_l;
                        }
                        break;
                    }
                    if (*(s8 *)(value_45 + 67) == *(s8 *)(value_45 + 68)) {
                        value_44 = *(s16 *)(value_45 + 56);
                        if ((s8)(value_44 & 128) != 0) {
                            value_58 = 1;
                            continue;
                        }
                        if ((s8)(value_44 & 2) != 0) {
                            continue;
                        }
                        value_32 = *(s16 *)(*(s32 *)(self + 0x4792) + 56);
                        if ((s8)(value_32 & 1) == 0) {
                            if ((s8)(value_32 & 32) != 0) {
                                goto L207_l;
                            }
                            break;
                        }
                        goto L210_l;
                    }
                    break;
                }
                if (value_43 == 105) {
                    *(s16 *)(self + 0x8ed4) = 1320;
                    continue;
                }
                if (value_43 != 120) {
                    continue;
                }
                *(s8 *)(*(s32 *)(self + 0x4792) + 71) = *(s8 *)(self + 0xf5bd);
                *(s8 *)(*(s32 *)(self + 0x4792) + 72) = *(s8 *)(self + 0xf5f3);
                value_30 = *(s32 *)(self + 0x4792);
                value_35 = *(s8 *)(value_30 + 75);
                if (value_35 != -1) {
                    value_31 = *(s16 *)(value_30 + 56);
                    if ((s16)(value_31 & 0x4000) != 0) {
                        value_36 = *(s8 *)(value_30 + 72);
                        if (*(s8 *)(value_30 + 71) + value_35 == *(s8 *)(value_30 + 76) + value_36) {
                            if (value_36 != value_35) {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else if (*(s8 *)(value_30 + 71) + value_35 != *(s8 *)(value_30 + 76) + *(s8 *)(value_30 + 72)) {
                        break;
                    }
                    if ((s8)(value_31 & 1) == 0) {
                        if ((s8)(value_31 & 32) != 0) {
                            goto L207_l;
                        }
                        break;
                    }
                    goto L210_l;
                }
                if (*(s8 *)(value_30 + 71) == *(s8 *)(value_30 + 72) && (s8)(*(s8 *)(value_30 + 56) & 33) != 0) {
                    goto L210_l;
                }
                break;
            }
            *(s8 *)(*(s32 *)(self + 0x4792) + 71) = *(s8 *)(self + 0xf5bd);
            *(s8 *)(*(s32 *)(self + 0x4792) + 72) = *(s8 *)(self + 0xf5f3);
            break;
        }
        value_39 = *(s8 *)(self + 0xf5bd);
        value_40 = self + 0x4792;
        if (value_43 <= 90) {
            *(s8 *)(*(s32 *)value_40 + 67) = value_39;
            *(s8 *)(*(s32 *)(self + 0x4792) + 68) = *(s8 *)(self + 0xf5f3);
            pointer_5 = (s8 *)*(s32 *)(self + 0x4792);
            value_42 = pointer_5[75];
            value_41 = pointer_5[67];
            if (value_42 != -1) {
                if (value_41 + value_42 == pointer_5[76] + pointer_5[68]) {
                    pointer_5[67] = value_41 + 1;
                    break;
                }
                break;
            }
            if (value_41 == pointer_5[68] && (s8)(pointer_5[56] & 163) != 0) {
                pointer_5[67] = value_41 + 1;
                break;
            }
            break;
        }
        *(s8 *)(*(s32 *)value_40 + 71) = value_39;
        *(s8 *)(*(s32 *)(self + 0x4792) + 72) = *(s8 *)(self + 0xf5f3);
        pointer_4 = (s8 *)*(s32 *)(self + 0x4792);
        value_38 = pointer_4[75];
        if (value_38 != -1) {
            if (pointer_4[67] + value_38 == pointer_4[76] + pointer_4[68]) {
                pointer_4[71] += 1;
                break;
            }
            break;
        }
        if (pointer_4[67] == pointer_4[68] && (s8)(pointer_4[56] & 163) != 0) {
            pointer_4[71] += 1;
            break;
        }
        break;
    L142_l:;
        ;
        value_48 = 1;
        goto L153_l;
    }
L214_l:;
    ;
    pointer_3 = (s8 *)*(s32 *)(self + 0x4792);
    value_27 = pointer_3[75];
    if (value_27 != -1) {
        value_28 = pointer_3[71];
        if (value_28 != -1) {
            pointer_3[75] = value_28 + value_27;
            value_26 = *(s8 *)(*(s32 *)(self + 0x4792) + 72);
        } else {
            pointer_3[75] = pointer_3[67] + value_27;
            value_26 = *(s8 *)(*(s32 *)(self + 0x4792) + 68);
        }
        *(s8 *)(*(s32 *)(self + 0x4792) + 76) += value_26;
    }
    value_23 = *(s32 *)(self + 0x4792);
    value_25 = *(s32 *)(value_23 + 28);
    if (value_25 != 0 && *(s32 *)(value_23 + 20) == *(s32 *)(value_25 + 87)) {
        value_22 = *(s8 *)(value_23 + 68);
        value_24 = *(s8 *)(value_23 + 67);
        if (value_24 + value_22 < 5 && value_24 == value_22 && random_below(4) == 0) {
            preferences_3 = (Preferences *)*(s32 *)(self + 0x4792);
            value_18 = *(s16 *)((s32)preferences_3->favourite_staff[0] + 128);
            value_17 = *(s16 *)((s32)preferences_3->favourite_staff[1] + 128);
            if (value_18 > value_17) {
                *(s8 *)(self + 0xf5be) += 1;
                weighted_shooter_2 = ((T *)self)->pick_weighted_shooter(0, from_set_piece);
                pointer_2 = (s8 *)(self + 0x6a7d);
                value_21 = weighted_shooter_2 * 223;
                value_19 = 20;
                value_20 = self + value_21 * 2;
                *(s8 *)(value_20 + 0x47a2) += 1;
                *(s16 *)(value_20 + 0x47cb) += 475;
                do {
                    if (pointer_2[10] >= 0 && ((T *)(pointer_2 - 15))->get_player_flags() == 1) {
                        *pointer_2 += 1;
                    }
                    pointer_2 = pointer_2 + 446;
                    value_19 = value_19 - 1;
                } while (value_19 != 0);
                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x1fcc, self, weighted_shooter_2, 0, -1, -1, 0);
            } else if (value_18 + 250 < value_17) {
                *(s8 *)(self + 0xf5f4) += 1;
                weighted_shooter = ((T *)self)->pick_weighted_shooter(1, from_set_piece);
                pointer = (s8 *)(self + 0x47a5);
                value_16 = weighted_shooter * 223;
                value_14 = 20;
                value_15 = self + value_16 * 2;
                *(s8 *)(value_15 + 0x6a7a) += 1;
                *(s16 *)(value_15 + 0x6aa3) += 475;
                do {
                    if (pointer[10] >= 0 && ((T *)(pointer - 15))->get_player_flags() == 1) {
                        *pointer += 1;
                    }
                    pointer = pointer + 446;
                    value_14 = value_14 - 1;
                } while (value_14 != 0);
                ((T *)*(s32 *)(self + 0x8f7a))->add_match_event(0x1fcc, self, weighted_shooter, 1, -1, -1, 0);
            }
        }
    }
    if (*(s32 *)*(s32 *)(self + 0x4792) != -2) {
        value_9 = 2;
        do {
            value_11 = self + team * 0x22d8 + 0x4803;
            value_10 = 20;
            while (value_10 != 0) {
                if (*(s8 *)(value_11 - 84) >= 0) {
                    value_13 = *(s32 *)value_11;
                    if (value_13 != 0) {
                        value_12 = *(s8 *)(value_13 + 45) * 2;
                        limit = value_12 + 5;
                        if (*(float *)(value_11 - 32) < 6750.0) {
                            limit = value_12 + 20;
                        } else if (*(float *)(value_11 - 32) < 8000.0) {
                            limit = value_12 + 10;
                        }
                        result_3 = random_below(limit);
                        if (result_3 >= random_below(400)) {
                            club = (Club *)*(s32 *)(*(s32 *)(self + 0x4792) + 20);
                            if (club != 0) {
                                friendly = (Friendly *)(g_00ae2c74);
                                if (friendly == 0 || friendly->is_friendly_club_valid((s32)club) == 0) {
                                    result = random_below(102);
                                    goto L257_l;
                                }
                            }
                            result = random_below(91);
                        L257_l:;
                            ;
                            result_2 = random_below(10);
                            switch ((s32)result_2) {
                            case 0:
                                ((T *)self)->fn_006d0980(1, result, value_11 - 109, 0);
                                break;
                            case 1:
                            case 2:
                            case 3:
                                ((T *)self)->fn_006d0980(3, result, value_11 - 109, 0);
                                break;
                            case 4:
                            case 5:
                            case 6:
                                ((T *)self)->fn_006d0980(4, result, value_11 - 109, 0);
                                break;
                            case 7:
                            case 8:
                            case 9:
                                ((T *)self)->fn_006d0980(5, result, value_11 - 109, 0);
                                break;
                            }
                        }
                    }
                }
                value_11 = value_11 + 446;
                value_10 = value_10 - 1;
            }
            value_9 = value_9 - 1;
        } while (value_9 != 0);
    }
    value_3 = 0;
    do {
        value_5 = self + value_3 * 0x22d8 + 0x47cb;
        value_4 = 0;
        do {
            preferences_2 = (Preferences *)*(s32 *)(self + 0x4792);
            if (*(s32 *)preferences_2 == -2 && value_4 < 11) {
                if (value_3 != 0) {
                    favourite_staff = (s32)preferences_2->favourite_staff[1];
                } else {
                    favourite_staff = (s32)preferences_2->favourite_staff[0];
                }
                value_8 = (s32)(((((double)*(s16 *)(value_5 + 6) - 40.0) * 50.0 - ((double)*(s16 *)(favourite_staff + 128) * 1.6 - 6000.0)) * 2e-05 + 1.0) * (double)*(s16 *)value_5);
                *(s16 *)value_5 = value_8;
                if (value_8 < 3500) {
                    value_7 = 3500;
                } else if (value_8 > 0x2ee0) {
                    value_7 = 0x2ee0;
                } else {
                    value_7 = value_8;
                }
                *(s16 *)value_5 = value_7;
            }
            value_6 = (s32)((double)(*(s16 *)value_5 + 0x1770) * 0.0004 + 1.83);
            *(s8 *)(value_5 - 26) = value_6;
            if (value_6 > 10) {
                *(s8 *)(value_5 - 26) = 10;
            }
            if (*(s8 *)(value_5 - 26) < 1) {
                *(s8 *)(value_5 - 26) = 1;
            }
            value_4 = value_4 + 1;
            *(s32 *)(value_5 + 28) = *(s32 *)(value_5 + 24);
            value_5 = value_5 + 446;
        } while (value_4 < 20);
        value_3 = value_3 + 1;
    } while (value_3 < 2);
    value_2 = *(s16 *)(self + 0xf5e2);
    if (value_2 < 10) {
        *(s16 *)(self + 0xf5e2) = 20;
        *(s16 *)(self + 0xf5e4) = random_below(6) + 12;
    } else if (value_2 == *(s16 *)(self + 0xf5e4)) {
        *(s16 *)(self + 0xf5e4) += -1 - random_below(3);
    }
    value = *(s16 *)(self + 0xf618);
    if (value < 10) {
        *(s16 *)(self + 0xf618) = 20;
        *(s16 *)(self + 0xf61a) = random_below(6) + 12;
        return;
    }
    if (value == *(s16 *)(self + 0xf61a)) {
        *(s16 *)(self + 0xf61a) += -1 - random_below(3);
    }
    return;
L207_l:;
    ;
L210_l:;
    ;
    random_below(5);
    random_below(5);
    *(s8 *)(*(s32 *)(self + 0x4792) + 73) = random_below(5);
    random_below(5);
    random_below(5);
    *(s8 *)(*(s32 *)(self + 0x4792) + 74) = random_below(5);
    if (*(s8 *)(*(s32 *)(self + 0x4792) + 73) == *(s8 *)(*(s32 *)(self + 0x4792) + 74)) {
        value_29 = self + 0x4792;
        if (random_below(2) != 0) {
            *(s8 *)(*(s32 *)value_29 + 73) += 1;
        } else {
            *(s8 *)(*(s32 *)value_29 + 74) += 1;
        }
    }
    goto L214_l;
}
