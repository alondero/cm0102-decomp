#include "game.h"
struct T {
    s8 fn_006bce80(s32, s32, s32, s32);
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    s8 is_in_goalmouth(s32);  // fn_006f5b20
    s8 check_turn_to_square(s32, s32, s32, s32, s32, float, s32);  // fn_00713e90
    s64 get_player_instructions();  // fn_007163c0
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 abs(s32);
extern "C" double pow(double, double);
#pragma optimize("p", on)
#pragma pack(1)

MatchPl *MatchEng::choose_cross_or_pass_option(s8 value, s8 value_2, s32 out_action, s32 out_target_x, s32 out_target_y, s32 out_extra, s32 out_score, s8 flag)
{
    struct Frame {
        s8 value_3;
        s8 value_4;
        u8 unused[2];
        s8 result;
        u8 unused_2[1];
        char out_penalty[114];
    } frame;
    s32 self = (s32)this;
    s8 count;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 is_crossing_position_2;
    s8 value_18;
    s8 value_19;
    u32 value_20;
    s32 value_21;
    s8 value_22;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    s8 value_26;
    s8 value_27;
    s32 value_28;
    s32 value_29;
    MatchPl *player;
    MatchPl *player_2;
    s8 value_30;
    s8 value_31;
    s8 value_32;
    MatchPl *match_pl;
    s8 value_33;
    double number;
    double number_2;
    double number_3;
    s32 value_34;
    s8 value_35;
    s8 value_36;
    s8 pitch_row;
    MatchPl *match_pl_2;
    s8 value_37;
    double number_4;
    MatchPl *match_pl_3;
    s8 value_38;
    s8 count_2;
    s32 count_3;
    s8 *pointer;
    s8 value_39;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    s32 value_40;
    s32 value_41;
    MatchPl *match_pl_4;
    s8 value_42;
    s32 value_43;
    s8 value_44;
    s8 value_45;
    s32 value_46;
    s8 value_47;
    s8 value_48;
    s32 value_49;
    s8 value_50;
    s8 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    MatchPl *match_pl_5;
    double number_12;
    double number_13;
    double number_14;
    s32 aim_column;
    s8 *pointer_2;
    s32 value_56;
    u8 value_57;
    s32 value_58;
    u8 value_59;
    s8 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    double number_15;
    double number_16;
    s32 value_64;
    s32 value_65;
    double number_17;
    MatchPl *match_pl_6;
    s32 value_66;
    s32 value_67;
    s8 value_68;
    s8 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    s8 value_73;
    s8 pitch_column;
    s8 value_74;
    s8 value_75;
    MatchPl *match_pl_7;
    s32 value_76;
    s32 value_77;
    s32 left;
    double distance;
    s8 *pointer_3;
    s32 value_78;
    s32 value_79;
    s8 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s8 team_side;
    s8 pitch_row_2;
    double distance_2;
    s8 *pointer_4;
    s8 value_85;
    s8 value_86;
    s8 value_87;
    s8 pitch_row_3;
    s32 limit;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    MatchPl *squad_player;
    s8 reserve;
    s32 value_93;
    Club *club;
    s8 team_side_2;
    s8 reserve_2;
    s32 value_94;
    Club *club_2;
    s8 team_side_3;
    s8 reserve_3;
    Club *club_3;
    s8 team_side_4;
    s32 value_95;
    s32 value_96;
    MatchPl *match_pl_8;
    s32 value_97;
    s8 clear_run;
    s32 value_98;
    MatchPl *match_pl_9;
    s32 value_99;
    s8 pitch_row_4;
    s8 value_100;
    double condition;
    s16 value_101;
    s8 position_slot;
    s32 value_102;
    s8 value_103;
    s8 value_104;
    double nearness;
    s8 pitch_column_2;
    double distance_3;
    s8 *pointer_5;
    s8 value_105;
    s8 pitch_column_3;
    s8 value_106;
    s8 position_slot_2;
    MatchPl *match_pl_10;
    double distance_4;
    s8 *pointer_6;
    s32 value_107;
    s32 value_108;
    s32 column;
    s8 pitch_column_4;
    MatchPl *match_pl_11;
    s32 value_109;
    s32 value_110;
    Nation *nation;
    MatchPl *match_pl_12;
    *(s32 *)&frame.out_penalty[82] = 0;
    match_pl_12 = (MatchPl *)*(s32 *)(self + 0xf582);
    *(s8 *)(self + 0x8eb2) = 0;
    *(s32 *)&frame.out_penalty[46] = 0x3e4ccccd;
    nation = match_pl_12->person->nation;
    if (nation != 0) {
        value_110 = *(s32 *)nation;
        if (value_110 != g_009cf2e4 && value_110 != g_009cf45c && value_110 != g_009cf510 && value_110 != g_009cf3e4 && value_110 != g_009cf2dc && value_110 != g_009cf408) {
            if (value_110 == g_009cf4a8 || value_110 == g_009cf2c0 || value_110 == g_009cf314) {
                *(s32 *)&frame.out_penalty[46] = 0x3f19999a;
            }
        } else {
            *(s32 *)&frame.out_penalty[46] = 0x3f800000;
        }
    }
    value_109 = *(s16 *)(*(s32 *)(self + 0xf582) + 41) * 3 - random_below(500) - 3000;
    *(s32 *)out_score = value_109 + random_below(500);
    if (((MatchPl *)*(s32 *)(self + 0xf582))->is_in_own_half() == 0 && ((MatchEng *)self)->get_clear_run_on_goal((MatchPl *)*(s32 *)(self + 0xf582)) == 1 && ((MatchPl *)*(s32 *)(self + 0xf582))->is_facing_goal() != 0) {
        return 0;
    }
    value_59 = *(u8 *)(self + 0x8eae);
    if (value_59 == 0) {
        if (value >= 2 && value <= 6 && value_2 >= 10 && value_2 <= 11) {
            value_46 = 1;
            goto L27_l;
        }
    } else if (value >= 2 && value <= 6 && value_2 >= 0) {
        value_46 = 1;
        if (value_2 <= 1) {
            goto L27_l;
        }
    }
    value_46 = 0;
L27_l:;
    ;
    if (value_59 == 1) {
        if (value >= 2 && value <= 6 && value_2 >= 10 && value_2 <= 11) {
            value_58 = value_59;
            goto L38_l;
        }
    } else if (value >= 2 && value <= 6 && value_2 >= 0) {
        value_58 = 1;
        if (value_2 <= 1) {
            goto L38_l;
        }
    }
    value_58 = 0;
L38_l:;
    ;
    match_pl_11 = (MatchPl *)*(s32 *)(self + 0xf582);
    pitch_column_4 = match_pl_11->pitch_column;
    frame.out_penalty[74] = match_pl_11->pitch_row;
    frame.out_penalty[78] = pitch_column_4;
    value_107 = value_59 == 0;
    column = *(s32 *)&frame.out_penalty[78];
    value_108 = value_107 * 8;
    *(s32 *)&frame.out_penalty[58] = 0x459c4000;
    pointer_6 = (s8 *)(self + value_108 * 1280 - value_107 * 1320 + 0x4796);
    value_9 = 0;
    do {
        if (pointer_6[25] >= 0 && (s8)(((T *)pointer_6)->get_player_flags() & 1) == 0) {
            distance_4 = ((T *)pointer_6)->get_distance_to_square(column, *(s32 *)&frame.out_penalty[74]);
            if (distance_4 != 0.0) {
                if (distance_4 < *(float *)&frame.out_penalty[58]) {
                    *(float *)&frame.out_penalty[58] = distance_4;
                }
            } else {
                *(s32 *)&frame.out_penalty[78] = 0;
                goto L47_l;
            }
        }
        value_104 = value_9 + 1;
        value_9 = (u8)value_104;
        pointer_6 += 446;
    } while (value_104 < 20);
    *(s32 *)&frame.out_penalty[78] = *(s32 *)&frame.out_penalty[58];
L47_l:;
    ;
    count = 0;
    *(s32 *)&frame.out_penalty[14] = self + *(s8 *)(self + 0x8eae) * 0x22d8 + 0x4796;
    while (count < 20) {
        if (*(s8 *)(*(s32 *)&frame.out_penalty[14] + 25) >= 0) {
            match_pl_10 = (MatchPl *)*(s32 *)(self + 0xf582);
            if (*(s32 *)&frame.out_penalty[14] != (s32)match_pl_10) {
                position_slot_2 = match_pl_10->position_slot;
                if (position_slot_2 >= 0 && position_slot_2 <= 10 && ((s16 *)((s32 *)self)[match_pl_10->team_side + 9135])[position_slot_2] == 1) {
                    value_106 = *(s8 *)(self + 0x8eae);
                    if (value_106 == 0 && value_2 > *(s8 *)(*(s32 *)&frame.out_penalty[14] + 259) || value_106 == 1 && value_2 < *(s8 *)(*(s32 *)&frame.out_penalty[14] + 259)) {
                        goto L471_l;
                    }
                }
                match_pl_2 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                value_105 = *(s8 *)(self + 0x8eae);
                pitch_column_3 = match_pl_2->pitch_column;
                frame.out_penalty[86] = match_pl_2->pitch_row;
                frame.out_penalty[90] = pitch_column_3;
                *(s32 *)&frame.out_penalty[62] = 0x459c4000;
                value_9 = 0;
                pointer_5 = (s8 *)(self + (value_105 == 0) * 0x22d8 + 0x4796);
                do {
                    if (pointer_5[25] >= 0 && (s8)(((T *)pointer_5)->get_player_flags() & 1) == 0) {
                        distance_3 = ((T *)pointer_5)->get_distance_to_square(*(s32 *)&frame.out_penalty[90], *(s32 *)&frame.out_penalty[86]);
                        if (distance_3 != 0.0) {
                            if (distance_3 < *(float *)&frame.out_penalty[62]) {
                                *(float *)&frame.out_penalty[62] = distance_3;
                            }
                        } else {
                            *(s32 *)&frame.out_penalty[6] = 0;
                            goto L67_l;
                        }
                    }
                    value_103 = value_9 + 1;
                    value_9 = (u8)value_103;
                    pointer_5 += 446;
                } while (value_103 < 20);
                *(s32 *)&frame.out_penalty[6] = *(s32 *)&frame.out_penalty[62];
            L67_l:;
                ;
                frame.result = 0;
                if (flag != 54 && flag != 55) {
                    pitch_column_2 = match_pl_2->pitch_column;
                    frame.out_penalty[94] = match_pl_2->pitch_row;
                    nearness = *(float *)&frame.out_penalty[6];
                    frame.out_penalty[98] = pitch_column_2;
                    if (((MatchPl *)*(s32 *)(self + 0xf582))->is_square_in_view(*(s32 *)&frame.out_penalty[98], *(s32 *)&frame.out_penalty[94], 1, *(float *)&frame.out_penalty[78], nearness, (u32)&frame.result) != 0) {
                        match_pl_2 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                    } else {
                        goto L471_l;
                    }
                }
                position_slot = match_pl_2->position_slot;
                if (position_slot >= 0 && position_slot <= 10) {
                    value_70 = 0;
                    value_101 = ((s16 *)((s32 *)self)[match_pl_2->team_side + 9135])[position_slot];
                    *(s32 *)&frame.out_penalty[58] = (u16)value_101;
                } else {
                    value_70 = 0;
                    value_101 = 0;
                    *(s32 *)&frame.out_penalty[58] = 0;
                }
                *(s32 *)&frame.out_penalty[26] = (s32)(5000.0 - ((double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6]) * -50.0);
                if (match_pl_2->is_in_attacking_end() != 0) {
                    value_102 = *(s32 *)&frame.out_penalty[26] - 1500;
                } else if (match_pl_2->is_in_own_half() != 0) {
                    value_100 = *(s8 *)(self + 0x8eae);
                    pitch_row_4 = match_pl_2->pitch_row;
                    if ((s8)(value_100 == 0) == 1) {
                        if (pitch_row_4 < 3) {
                            goto L87_l;
                        }
                    } else if (value_100 != 0 && pitch_row_4 > 8) {
                        goto L87_l;
                    }
                    value_102 = *(s32 *)&frame.out_penalty[26] + 3000;
                    goto L82_l;
                L87_l:;
                    ;
                    value_102 = *(s32 *)&frame.out_penalty[26] + 0x2710;
                } else {
                    goto L83_l;
                }
            L82_l:;
                ;
                *(s32 *)&frame.out_penalty[26] = value_102;
            L83_l:;
                ;
                if (value_101 != 1) {
                    condition = match_pl_2->condition;
                    *(s32 *)&frame.out_penalty[74] = match_pl_2->rating_points;
                    *(s32 *)&frame.out_penalty[2] = (s32)(((condition + (double)*(s32 *)&frame.out_penalty[74]) - 15000.0) * 0.25);
                } else {
                    *(s32 *)&frame.out_penalty[2] = value_70;
                }
                if (match_pl_2->is_in_own_half() == 0) {
                    clear_run = ((MatchEng *)self)->get_clear_run_on_goal(match_pl_2);
                    if (clear_run == 1) {
                        value_99 = *(s32 *)&frame.out_penalty[2] + 2000;
                        *(s32 *)&frame.out_penalty[26] -= 2000;
                        match_pl_9 = (MatchPl *)*(s32 *)(self + 0xf582);
                        *(s32 *)&frame.out_penalty[2] = value_99;
                        if ((((T *)match_pl_9)->get_player_instructions() & 0x100000000i64) != 0) {
                            value_98 = *(s32 *)&frame.out_penalty[26] - 2000;
                            *(s32 *)&frame.out_penalty[2] += 2000;
                            *(s32 *)&frame.out_penalty[26] = value_98;
                        }
                    } else if (clear_run == 2) {
                        value_97 = *(s32 *)&frame.out_penalty[2] + 4000;
                        *(s32 *)&frame.out_penalty[26] -= 4000;
                        match_pl_8 = (MatchPl *)*(s32 *)(self + 0xf582);
                        *(s32 *)&frame.out_penalty[2] = value_97;
                        if ((((T *)match_pl_8)->get_player_instructions() & 0x100000000i64) != 0) {
                            value_96 = *(s32 *)&frame.out_penalty[26] - 4000;
                            *(s32 *)&frame.out_penalty[2] += 4000;
                            *(s32 *)&frame.out_penalty[26] = value_96;
                        }
                    } else if ((((T *)*(s32 *)(self + 0xf582))->get_player_instructions() & 0x100000000i64) != 0) {
                        value_95 = *(s32 *)&frame.out_penalty[26] - 500;
                        *(s32 *)&frame.out_penalty[2] += 500;
                        *(s32 *)&frame.out_penalty[26] = value_95;
                    }
                }
                value_72 = *(s32 *)(self + 0x4792);
                *(s32 *)&frame.out_penalty[42] = value_70;
                *(s32 *)&frame.out_penalty[50] = value_70;
                *(s32 *)&frame.out_penalty[54] = value_70;
                value_71 = *(s32 *)(value_72 + 20);
                if (value_71 != value_70) {
                    value_70 = *(s16 *)(value_71 + 105) * 25 - 300;
                }
                team_side_4 = match_pl_2->team_side;
                value_67 = -(value_70 * 4);
                *(s32 *)&frame.out_penalty[34] = value_70;
                *(s32 *)&frame.out_penalty[22] = value_67;
                *(s32 *)&frame.out_penalty[30] = 0;
                if (team_side_4 != 0) {
                    reserve_3 = *(s8 *)(value_72 + 65) == 0;
                    if (team_side_4 == 0) {
                        goto L106_l;
                    }
                } else {
                    reserve_3 = *(s8 *)(value_72 + 64) == 0;
                    if (team_side_4 == 0) {
                        goto L106_l;
                    }
                }
                club_3 = (Club *)*(s32 *)(value_72 + 32);
                goto L107_l;
            L106_l:;
                ;
                club_3 = (Club *)*(s32 *)(value_72 + 28);
            L107_l:;
                ;
                if (match_pl_2->person == tactics_manager->get_penalty_order_taker(club_3, 0, reserve_3)) {
                    *(s32 *)&frame.out_penalty[2] += 1000;
                } else {
                    team_side_3 = match_pl_2->team_side;
                    value_94 = *(s32 *)(self + 0x4792);
                    if (team_side_3 != 0) {
                        reserve_2 = *(s8 *)(value_94 + 65) == 0;
                        if (team_side_3 == 0) {
                            goto L115_l;
                        }
                    } else {
                        reserve_2 = *(s8 *)(value_94 + 64) == 0;
                        if (team_side_3 == 0) {
                            goto L115_l;
                        }
                    }
                    club_2 = (Club *)*(s32 *)(value_94 + 32);
                    goto L116_l;
                L115_l:;
                    ;
                    club_2 = (Club *)*(s32 *)(value_94 + 28);
                L116_l:;
                    ;
                    if (match_pl_2->person == tactics_manager->get_penalty_order_taker(club_2, 1, reserve_2)) {
                        team_side_2 = match_pl_2->team_side;
                        value_93 = *(s32 *)(self + 0x4792);
                        if (team_side_2 != 0) {
                            reserve = *(s8 *)(value_93 + 65) == 0;
                            if (team_side_2 == 0) {
                                goto L123_l;
                            }
                        } else {
                            reserve = *(s8 *)(value_93 + 64) == 0;
                            if (team_side_2 == 0) {
                                goto L123_l;
                            }
                        }
                        club = (Club *)*(s32 *)(value_93 + 32);
                        goto L124_l;
                    L123_l:;
                        ;
                        club = (Club *)*(s32 *)(value_93 + 28);
                    L124_l:;
                        ;
                        squad_player = ((MatchMan *)(*(s8 *)(*(s32 *)(self + 0xf582) + 39) * 208 + self + 0x9032))->find_squad_player(tactics_manager->get_penalty_order_taker(club, 0, reserve));
                        if (squad_player == 0 || squad_player->position_slot < 0) {
                            *(s32 *)&frame.out_penalty[2] += 1000;
                        }
                    } else {
                        value_89 = (s32)(((double)match_pl_2->match_vision * match_pl_2->match_vision) * -5.0);
                        value_70 -= value_89;
                        value_92 = -value_89;
                        *(s32 *)&frame.out_penalty[34] = value_70;
                        *(s32 *)&frame.out_penalty[30] = value_92;
                    }
                }
                if (((T *)match_pl_2)->is_in_goalmouth((s8)(match_pl_2->team_side == 0)) != 0) {
                    value_88 = (s32)(((double)match_pl_2->match_finishing * match_pl_2->match_finishing) * 5.0) - (s32)(((double)match_pl_2->field_e5 * match_pl_2->match_pace) * -5.0);
                    value_67 = *(s32 *)&frame.out_penalty[22];
                    value_70 += value_88;
                    value_91 = *(s32 *)&frame.out_penalty[30] + value_88;
                    *(s32 *)&frame.out_penalty[34] = value_70;
                    *(s32 *)&frame.out_penalty[30] = value_91;
                }
                if (((MatchPl *)*(s32 *)(self + 0xf582))->is_in_attacking_end() == 0) {
                    if ((u8)(((T *)*(s32 *)(self + 0xf582))->get_player_instructions() & 1) != 0) {
                        value_90 = *(s32 *)(*(s8 *)(self + 0x8eae) * 0x18e3 + self + 0x9766);
                        if ((s8)(value_90 & 8) == 0) {
                            if ((s8)(value_90 & 4) == 0) {
                                if ((s8)(value_90 & 2) != 0) {
                                    goto L141_l;
                                }
                                goto L143_l;
                            }
                            goto L139_l;
                        }
                    } else if ((u8)(((T *)*(s32 *)(self + 0xf582))->get_player_instructions() & 16) == 0) {
                        if ((u8)(((T *)*(s32 *)(self + 0xf582))->get_player_instructions() & 8) != 0) {
                            goto L139_l;
                        }
                        if ((u8)(((T *)*(s32 *)(self + 0xf582))->get_player_instructions() & 4) != 0) {
                            goto L141_l;
                        }
                        goto L143_l;
                    }
                    value_67 += 1000;
                    *(s32 *)&frame.out_penalty[34] = value_70 - 1000;
                    goto L142_l;
                L139_l:;
                    ;
                    value_67 += 500;
                    *(s32 *)&frame.out_penalty[34] = value_70 - 750;
                    goto L142_l;
                L141_l:;
                    ;
                    value_67 -= 250;
                    *(s32 *)&frame.out_penalty[34] = value_70 + 250;
                L142_l:;
                    ;
                    *(s32 *)&frame.out_penalty[22] = value_67;
                }
            L143_l:;
                ;
                if (*(s16 *)&frame.out_penalty[58] != 1) {
                    *(s32 *)&frame.out_penalty[74] = match_pl_2->field_105 * match_pl_2->field_104 * *(s8 *)(*(s32 *)(self + 0xf582) + 267) * 38;
                    limit = *(s32 *)&frame.out_penalty[26] * 6;
                    *(double *)&frame.out_penalty[106] = (double)*(s32 *)&frame.out_penalty[74] * 0.1;
                    *(s32 *)&frame.out_penalty[74] = random_below(limit);
                    if ((double)*(s32 *)&frame.out_penalty[74] <= *(double *)&frame.out_penalty[106] && ((T *)self)->fn_006bce80((s32)match_pl_2, (u32)&frame.value_3, (u32)&frame.value_4, 0) != 0) {
                        value_86 = frame.value_3;
                        if (value_86 < 0) {
                            value_86 = 0;
                        } else if (value_86 > 8) {
                            value_86 = 8;
                        } else {
                            goto L151_l;
                        }
                        frame.value_3 = value_86;
                    L151_l:;
                        ;
                        value_87 = frame.value_4;
                        if (value_87 < 0) {
                            value_87 = 0;
                        } else if (value_87 > 11) {
                            value_87 = 11;
                        } else {
                            goto L156_l;
                        }
                        frame.value_4 = value_87;
                    L156_l:;
                        ;
                        pitch_column = match_pl_2->pitch_column;
                        value_67 = (u8)pitch_column;
                        if (value_86 == pitch_column) {
                            pitch_row_3 = match_pl_2->pitch_row;
                            if (value_87 == pitch_row_3) {
                                value_5 = 0;
                                frame.out_penalty[38] = pitch_column;
                                frame.out_penalty[18] = pitch_row_3;
                                goto L172_l;
                            }
                        }
                        frame.out_penalty[18] = value_87;
                        value_85 = *(s8 *)(self + 0x8eae);
                        frame.out_penalty[38] = value_86;
                        *(s32 *)&frame.out_penalty[66] = 0x459c4000;
                        value_67 = 0;
                        pointer_4 = (s8 *)(self + (value_85 == 0) * 0x22d8 + 0x4796);
                        do {
                            if (pointer_4[25] >= 0 && (s8)(((T *)pointer_4)->get_player_flags() & 1) == 0) {
                                distance_2 = ((T *)pointer_4)->get_distance_to_square(*(s32 *)&frame.out_penalty[38], *(s32 *)&frame.out_penalty[18]);
                                if (distance_2 != 0.0) {
                                    if (distance_2 < *(float *)&frame.out_penalty[66]) {
                                        *(float *)&frame.out_penalty[66] = distance_2;
                                    }
                                } else {
                                    *(s32 *)&frame.out_penalty[6] = 0;
                                    goto L168_l;
                                }
                            }
                            value_73 = value_67 + 1;
                            value_67 = (u8)value_73;
                            pointer_4 += 446;
                        } while (value_73 < 20);
                        *(s32 *)&frame.out_penalty[6] = *(s32 *)&frame.out_penalty[66];
                    L168_l:;
                        ;
                        value_5 = 1;
                        if ((s8)(((T *)match_pl_2)->get_player_flags() & 64) != 0) {
                            *(s32 *)&frame.out_penalty[2] += match_pl_2->field_104 * match_pl_2->field_105 * 50;
                            value_5 = 1;
                        }
                        goto L172_l;
                    }
                }
                pitch_row_2 = match_pl_2->pitch_row;
                value_5 = 0;
                frame.out_penalty[38] = match_pl_2->pitch_column;
                frame.out_penalty[18] = pitch_row_2;
            L172_l:;
                ;
                team_side = match_pl_2->team_side;
                pitch_row = match_pl_2->pitch_row;
                if (team_side == 1) {
                    value_36 = *(s8 *)(self + 0x8eb0) - pitch_row;
                } else {
                    value_36 = pitch_row - *(s8 *)(self + 0x8eaf);
                }
                value_37 = value_36 + 1;
                value_34 = (u8)value_37;
                if (value_37 > -2 && (*(s32 *)(self + (team_side == 0) * 0x18e3 + 0x9766) & 1024) != 0 && *(s8 *)(*(s32 *)(self + 0xf582) + 262) != 0) {
                    value_69 = match_pl_2->field_107;
                    value_67 = (u8)value_69;
                    if (value_69 < random_below(50)) {
                        value_34 = (u8)(value_36 + 2);
                    }
                }
                if (flag == 54) {
                    value_34 = 252;
                } else if ((s8)value_34 >= 0) {
                    value_35 = value_34 * value_34 + 1;
                    value_68 = match_pl_2->field_107;
                    value_67 = (u8)value_68;
                    value_84 = value_35;
                    value_34 = (u8)value_35;
                    if (value_68 < random_below(value_84 * 10 + 10)) {
                        *(s32 *)&frame.out_penalty[2] -= (*(s8 *)(*(s32 *)(self + 0xf582) + 267) * 400 + 500) * value_84 * value_84;
                    }
                }
                value_57 = *(u8 *)(self + 0x8eae);
                value_80 = frame.out_penalty[38];
                if (value_57 == 0) {
                    if (value_80 >= 2 && value_80 <= 6) {
                        value_75 = frame.out_penalty[18];
                        value_66 = (u8)value_75;
                        if (value_75 >= 10 && value_75 <= 11) {
                            value_49 = 1;
                            goto L198_l;
                        }
                        goto L197_l;
                    }
                } else if (value_80 >= 2 && value_80 <= 6) {
                    value_74 = frame.out_penalty[18];
                    value_66 = (u8)value_74;
                    if (value_74 >= 0 && value_74 <= 1) {
                        value_49 = 1;
                        goto L198_l;
                    }
                    goto L197_l;
                }
                value_66 = (u8)frame.out_penalty[18];
            L197_l:;
                ;
                value_49 = 0;
            L198_l:;
                ;
                if (value_57 == 1) {
                    if (value_80 >= 2 && value_80 <= 6 && (s8)value_66 >= 10 && (s8)value_66 <= 11) {
                        value_56 = value_57;
                        goto L209_l;
                    }
                } else if (value_80 >= 2 && value_80 <= 6 && (s8)value_66 >= 0) {
                    value_56 = 1;
                    if ((s8)value_66 <= 1) {
                        goto L209_l;
                    }
                }
                value_56 = 0;
            L209_l:;
                ;
                value_79 = value - value_80;
                *(s32 *)&frame.out_penalty[74] = value_2;
                value_78 = abs(value_79);
                value_83 = (s8)value_66;
                value_82 = value_2 - value_83;
                *(s32 *)&frame.out_penalty[26] = value_83;
                *(s32 *)&frame.out_penalty[70] = value_82;
                value_81 = abs(value_82);
                if ((s8)value_78 >= 0 && (s8)value_78 <= 8 && (s8)value_81 >= 0 && (s8)value_81 <= 11) {
                    *(float *)&frame.out_penalty[10] = *(float *)((u32)distance_table + ((s8)value_81 * 36 + (s8)value_78 * 4));
                } else {
                    *(s32 *)&frame.out_penalty[10] = 0x447a0000;
                }
                value_9 = 0;
                pointer_3 = (s8 *)(self + (*(s8 *)(self + 0x8eae) == 0) * 0x22d8 + 0x4796);
                for (left = 20; left != 0; left--) {
                    if (pointer_3[25] >= 0 && ((T *)pointer_3)->get_player_flags() != 1) {
                        distance = ((T *)pointer_3)->get_distance_to_square(*(s32 *)&frame.out_penalty[38], *(s32 *)&frame.out_penalty[18]);
                        if (distance == 0.0) {
                            value_9 = (u8)(value_9 + 3);
                        } else if (distance <= 1.5) {
                            value_9 = (u8)(value_9 + 1);
                        }
                    }
                    pointer_3 += 446;
                }
                value_77 = (s8)value_9;
                *(s32 *)&frame.out_penalty[106] = value_77;
                value_76 = *(s32 *)&frame.out_penalty[2] += -(value_77 * 400) + 2000;
                if ((s8)value_49 != 0 && (s8)value_9 < 3 && (s8)value_34 < 1) {
                    *(s32 *)&frame.out_penalty[102] = -value_77 + 3;
                    *(s32 *)&frame.out_penalty[2] = value_76 + (s32)(pow((double)*(s32 *)&frame.out_penalty[102], 3.0) * 100.0);
                }
                aim_column = *(s32 *)&frame.out_penalty[38];
                match_pl_7 = (MatchPl *)*(s32 *)(self + 0xf582);
                if (match_pl_7->field_2c != ((T *)match_pl_7)->check_turn_to_square(93, value, value_2, aim_column, *(s32 *)&frame.out_penalty[18], *(float *)&frame.out_penalty[10], (u32)frame.out_penalty)) {
                    *(s32 *)&frame.out_penalty[2] -= random_below(match_pl_7->field_2d * 400);
                }
                if (flag == 52 || flag == 55) {
                    if ((s8)value_49 != 0) {
                        match_pl_6 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                        number_17 = (4000.0 - match_pl_6->get_distance_to_opposing_goal() * 1000.0) + match_pl_6->match_jumping * 100.0;
                    } else if (*(float *)&frame.out_penalty[10] < 3.0) {
                        if ((s8)value_9 == 0) {
                            number_17 = ((*(float *)(*(s32 *)&frame.out_penalty[14] + 157) * 100.0 + *(float *)(*(s32 *)&frame.out_penalty[14] + 153) * 50.0) + *(float *)(*(s32 *)&frame.out_penalty[14] + 141) * 50.0) + 3000.0;
                        } else if ((double)*(s32 *)&frame.out_penalty[106] < 3.0) {
                            number_17 = ((*(float *)(*(s32 *)&frame.out_penalty[14] + 157) * 100.0 + *(float *)(*(s32 *)&frame.out_penalty[14] + 153) * 50.0) + *(float *)(*(s32 *)&frame.out_penalty[14] + 141) * 50.0) + 2000.0;
                        } else {
                            goto L239_l;
                        }
                    } else {
                        goto L239_l;
                    }
                    *(s32 *)&frame.out_penalty[2] += (s32)number_17;
                }
            L239_l:;
                ;
                if (*(float *)&frame.out_penalty[6] > 1.5 && (s8)value_49 == 0) {
                    value_65 = *(s8 *)(*(s32 *)(self + 0xf582) + 262) + 5;
                    *(s32 *)&frame.out_penalty[106] = -(value_65 * 700);
                    value_64 = -(value_65 * 5);
                    *(s32 *)&frame.out_penalty[22] += (s32)((double)*(s32 *)&frame.out_penalty[106] / *(float *)&frame.out_penalty[46]);
                    *(s32 *)&frame.out_penalty[106] = value_64 * 100;
                    number_15 = (double)*(s32 *)&frame.out_penalty[106] / *(float *)&frame.out_penalty[46];
                } else if ((s8)value_5 == 0) {
                    *(s32 *)&frame.out_penalty[106] = -*(s8 *)(*(s32 *)(self + 0xf582) + 267) + 30;
                    number_16 = ((double)*(s32 *)&frame.out_penalty[106] * (10.0 - *(float *)(*(s32 *)&frame.out_penalty[14] + 173))) * *(float *)&frame.out_penalty[46];
                    number_15 = number_16 * -20.0;
                    *(s32 *)&frame.out_penalty[22] += (s32)(number_16 * -40.0);
                } else {
                    goto L245_l;
                }
                *(s32 *)&frame.out_penalty[42] = (s32)number_15;
            L245_l:;
                ;
                if (*(s16 *)&frame.out_penalty[58] == 1) {
                    if (((MatchPl *)*(s32 *)(self + 0xf582))->is_in_own_half() == 0 && random_below(0x186a0) != 0) {
                        goto L471_l;
                    }
                    if (((MatchPl *)*(s32 *)(self + 0xf582))->is_in_own_defensive_end() == 0) {
                        *(s32 *)&frame.out_penalty[106] = -(*(s8 *)(*(s32 *)(self + 0xf582) + 262) * 1000);
                        *(s32 *)&frame.out_penalty[2] += (s32)((double)*(s32 *)&frame.out_penalty[106] * (*(float *)&frame.out_penalty[6] + 0.1));
                    }
                    value_62 = *(s8 *)(*(s32 *)(self + 0xf582) + 262);
                    value_63 = value_62 * 5;
                    *(s32 *)&frame.out_penalty[42] += -(value_62 * 2200) - 1000;
                    value_61 = value_62 * 15;
                    *(s32 *)&frame.out_penalty[22] += -(value_63 * 1000) - 2000;
                    *(s32 *)&frame.out_penalty[30] += -(value_61 * 100);
                }
                pointer_2 = (s8 *)*(s32 *)(self + 0xf582);
                value_60 = pointer_2[25];
                if (value_60 >= 0 && value_60 <= 10 && ((s16 *)((s32 *)self)[pointer_2[39] + 9135])[value_60] == 1) {
                    *(s32 *)&frame.out_penalty[2] -= 1000;
                }
                if ((s8)value_58 != 0) {
                    if (*(float *)&frame.out_penalty[6] < 2.0 && ((T *)pointer_2)->get_player_flags() == 1 && ((MatchPl *)*(s32 *)&frame.out_penalty[14])->is_in_own_half() != 0) {
                        *(s32 *)&frame.out_penalty[2] -= 2000;
                    }
                    if ((s8)value_56 != 0) {
                        pointer_2 = (s8 *)*(s32 *)(self + 0xf582);
                        *(s32 *)&frame.out_penalty[106] = pointer_2[262];
                        *(s32 *)&frame.out_penalty[2] += (s32)((((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]) * *(float *)&frame.out_penalty[6]) * -20000.0);
                    } else {
                        goto L264_l;
                    }
                }
                if ((s8)value_56 != 0) {
                    *(s32 *)&frame.out_penalty[106] = pointer_2[262] * 32 + 200;
                    *(s32 *)&frame.out_penalty[2] -= (s32)((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]);
                }
            L264_l:;
                ;
                is_crossing_position_2 = ((MatchEng *)self)->is_crossing_position((MatchPl *)*(s32 *)(self + 0xf582), aim_column, *(s32 *)&frame.out_penalty[18]);
                if (is_crossing_position_2 != 0) {
                    match_pl_5 = (MatchPl *)*(s32 *)(self + 0xf582);
                    *(s32 *)&frame.out_penalty[106] = match_pl_5->field_106;
                    number_13 = (double)*(s32 *)&frame.out_penalty[106];
                    number_14 = *(float *)(*(s32 *)&frame.out_penalty[14] + 173) * 100.0;
                    number_12 = match_pl_5->match_crossing * 100.0;
                    *(s32 *)&frame.out_penalty[50] = (s32)(((number_14 + 500.0) * number_13) * 0.10000000149011612 + number_12);
                    *(s32 *)&frame.out_penalty[54] = (s32)(((3000.0 - number_14) * number_13) * 0.10000000149011612 + number_12);
                    if ((((T *)match_pl_5)->get_player_instructions() & 0x400000000i64) != 0) {
                        value_55 = (s32)(*(float *)(*(s32 *)(self + 0xf582) + 225) * 100.0 + 500.0);
                        value_54 = *(s32 *)&frame.out_penalty[54] + value_55;
                        *(s32 *)&frame.out_penalty[50] += value_55;
                        *(s32 *)&frame.out_penalty[54] = value_54;
                    }
                    value_53 = *(s32 *)&frame.out_penalty[30] - 2000;
                    value_52 = *(s32 *)&frame.out_penalty[34] - 2000;
                    *(s32 *)&frame.out_penalty[22] -= 2000;
                    *(s32 *)&frame.out_penalty[30] = value_53;
                    *(s32 *)&frame.out_penalty[34] = value_52;
                }
                if ((u8)(((T *)*(s32 *)(self + 0xf582))->get_player_instructions() & 64) != 0) {
                    value_51 = *(s8 *)(self + 0x8eae);
                    match_pl_4 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                    if (value_51 == 0 && match_pl_4->pitch_column <= 2 || value_51 == 1 && match_pl_4->pitch_column >= 6) {
                        *(s32 *)&frame.out_penalty[2] += 1000;
                    }
                } else {
                    match_pl_4 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                }
                if ((((T *)*(s32 *)(self + 0xf582))->get_player_instructions() & 256) != 0) {
                    value_50 = *(s8 *)(self + 0x8eae);
                    if (value_50 == 0 && match_pl_4->pitch_column >= 6 || value_50 == 1 && match_pl_4->pitch_column <= 2) {
                        *(s32 *)&frame.out_penalty[2] += 1000;
                    }
                }
                if ((u8)(((T *)*(s32 *)(self + 0xf582))->get_player_instructions() & 128) != 0 && match_pl_4->is_in_wide_column() == 0 && is_crossing_position_2 == 0) {
                    *(s32 *)&frame.out_penalty[2] += 1000;
                }
                if ((s8)value_46 != 0) {
                    if ((s8)value_49 == 0) {
                        *(s32 *)&frame.out_penalty[6] = 0;
                        value_43 = *(s32 *)&frame.out_penalty[2] - 4000;
                        goto L319_l;
                    }
                } else if ((s8)value_49 != 0) {
                    *(float *)&frame.out_penalty[6] = (double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6] + 1.0;
                    goto L320_l;
                }
                if (value > 2) {
                    if ((s8)value_46 == 0) {
                        value_48 = *(s8 *)(self + 0x8eae);
                        if (value_48 == 1) {
                            if (value_2 >= 3) {
                                goto L304_l;
                            }
                        } else if (value_48 != 0 || value_2 <= 8) {
                            goto L304_l;
                        }
                        if (value < 6) {
                            goto L306_l;
                        }
                    }
                    value_47 = *(s8 *)(self + 0x8eae);
                    if (value_47 == 1) {
                        if (frame.out_penalty[18] >= 3) {
                            goto L304_l;
                        }
                    } else if (value_47 != 0 || frame.out_penalty[18] <= 8) {
                        goto L304_l;
                    }
                    if (frame.out_penalty[38] < 2) {
                        goto L318_l;
                    }
                }
            L304_l:;
                ;
                if (value < 6) {
                    if ((s8)value_46 != 0) {
                        goto L312_l;
                    }
                } else {
                    goto L320_l;
                }
            L306_l:;
                ;
                value_45 = *(s8 *)(self + 0x8eae);
                if (value_45 == 1) {
                    if (value_2 >= 3) {
                        goto L320_l;
                    }
                } else if (value_45 != 0 || value_2 <= 8) {
                    goto L320_l;
                }
                if (value > 2) {
                    goto L320_l;
                }
            L312_l:;
                ;
                value_44 = *(s8 *)(self + 0x8eae);
                if (value_44 == 1) {
                    if (frame.out_penalty[18] >= 3) {
                        goto L320_l;
                    }
                } else if (value_44 != 0 || frame.out_penalty[18] <= 8) {
                    goto L320_l;
                }
                if (frame.out_penalty[38] <= 6) {
                    goto L320_l;
                }
            L318_l:;
                ;
                *(s32 *)&frame.out_penalty[6] = 0;
                value_43 = *(s32 *)&frame.out_penalty[2] - 2000;
            L319_l:;
                ;
                *(s32 *)&frame.out_penalty[2] = value_43;
            L320_l:;
                ;
                value_42 = *(s8 *)(self + 0x8eae);
                if ((value_42 == 0 && value_2 >= frame.out_penalty[18] || value_42 == 1 && value_2 <= frame.out_penalty[18]) && match_pl_4->is_in_own_half() != 0) {
                    value_41 = *(s32 *)&frame.out_penalty[30] - 3000;
                    value_40 = *(s32 *)&frame.out_penalty[42] - 3000;
                    *(s32 *)&frame.out_penalty[22] -= 0x1388;
                    *(s32 *)&frame.out_penalty[30] = value_41;
                    *(s32 *)&frame.out_penalty[42] = value_40;
                }
                value_39 = *(s8 *)(self + 0x8eae);
                if (value_39 == 0 && value_2 > frame.out_penalty[18]) {
                    number_11 = *(float *)&frame.out_penalty[6] - ((double)*(s32 *)&frame.out_penalty[70] - 0.5);
                    *(float *)&frame.out_penalty[6] = number_11;
                    if (number_11 < 0.0) {
                        number_10 = *(float *)&frame.out_penalty[6];
                        number_9 = *(float *)&frame.out_penalty[6];
                        *(s32 *)&frame.out_penalty[6] = 0;
                        *(s32 *)&frame.out_penalty[2] += (s32)((number_10 * number_9) * -500.0);
                    }
                } else {
                    if (value_39 == 1 && value_2 < frame.out_penalty[18]) {
                        value_25 = *(s32 *)&frame.out_penalty[26];
                        number_8 = *(float *)&frame.out_penalty[6];
                        *(s32 *)&frame.out_penalty[106] = value_25 - *(s32 *)&frame.out_penalty[74];
                        number_7 = number_8 - ((double)*(s32 *)&frame.out_penalty[106] - 0.5);
                        *(float *)&frame.out_penalty[6] = number_7;
                        if (number_7 < 0.0) {
                            number_6 = *(float *)&frame.out_penalty[6];
                            number_5 = *(float *)&frame.out_penalty[6];
                            *(s32 *)&frame.out_penalty[6] = 0;
                            *(s32 *)&frame.out_penalty[2] += (s32)((number_6 * number_5) * -500.0);
                        }
                        goto L352_l;
                    }
                    pointer = (s8 *)(self + value_39 * 0x22d8 + 0x4899);
                    count_2 = 0;
                    count_3 = 20;
                    while (count_3 != 0) {
                        if (pointer[-234] >= 0) {
                            if (value_39 == 1) {
                                if (*pointer >= frame.out_penalty[18]) {
                                    goto L342_l;
                                }
                            } else if (value_39 != 0 || *pointer <= frame.out_penalty[18]) {
                                goto L342_l;
                            }
                            count_2++;
                        }
                    L342_l:;
                        ;
                        pointer += 446;
                        count_3--;
                    }
                    if (count_2 == 0) {
                        number_4 = (double)*(float *)&frame.out_penalty[6] + *(float *)&frame.out_penalty[6];
                    } else {
                        value_38 = frame.out_penalty[38];
                        if (value_38 >= 2 && value_38 <= 6) {
                            goto L351_l;
                        }
                        match_pl_3 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                        if (match_pl_3->is_in_own_half() == 0 && (((T *)match_pl_3)->get_player_instructions() & 0x400000000i64) != 0) {
                            number_4 = *(float *)&frame.out_penalty[6] * 1.5;
                        } else {
                            goto L351_l;
                        }
                    }
                    *(float *)&frame.out_penalty[6] = number_4 + 1.0;
                }
            L351_l:;
                ;
                value_25 = *(s32 *)&frame.out_penalty[26];
            L352_l:;
                ;
                if ((s8)value_34 >= 0) {
                    *(s32 *)&frame.out_penalty[106] = (s8)value_34;
                    number_3 = *(float *)&frame.out_penalty[6] - (double)*(s32 *)&frame.out_penalty[106];
                    *(float *)&frame.out_penalty[6] = number_3;
                    if (number_3 < 0.0) {
                        number_2 = *(float *)&frame.out_penalty[6];
                        number = *(float *)&frame.out_penalty[6];
                        *(s32 *)&frame.out_penalty[6] = 0;
                        *(s32 *)&frame.out_penalty[2] += (s32)((number_2 * number) * -200.0);
                    }
                }
                value_33 = *(s8 *)(self + 0x8eae);
                value_26 = frame.out_penalty[18];
                value_23 = *(s32 *)&frame.out_penalty[2] += (s32)(((double)*(float *)&frame.out_penalty[6] * *(float *)&frame.out_penalty[6]) * 100.0);
                if ((value_33 == 0 && value_2 >= value_26 || value_33 == 1 && value_2 <= value_26) && *(float *)&frame.out_penalty[6] < 3.1) {
                    if (value_33 == 1) {
                        if (value_26 >= 3) {
                        } else {
                            goto L375_l;
                        }
                    } else if (value_33 == 0 && value_26 > 8) {
                        goto L375_l;
                    }
                    match_pl = (MatchPl *)*(s32 *)(self + 0xf582);
                    if (match_pl->field_106 != 0 || match_pl->field_10b != 0) {
                        if (((MatchPl *)*(s32 *)&frame.out_penalty[14])->is_in_own_defensive_end() != 0) {
                            value_24 = (s32)(1500.0 - *(float *)&frame.out_penalty[6] * 375.0);
                            value_32 = *(s8 *)(self + 0x8eae);
                            if (value_32 != 0) {
                                if (value_32 == 1) {
                                    value_23 -= (value_25 - *(s32 *)&frame.out_penalty[74] + 1) * value_24;
                                    *(s32 *)&frame.out_penalty[2] = value_23;
                                }
                                goto L398_l;
                            }
                        } else {
                            value_24 = (s32)(1000.0 - *(float *)&frame.out_penalty[6] * 250.0);
                            value_31 = *(s8 *)(self + 0x8eae);
                            if (value_31 != 0) {
                                if (value_31 == 1) {
                                    value_23 -= (value_25 - *(s32 *)&frame.out_penalty[74] + 1) * value_24;
                                    *(s32 *)&frame.out_penalty[2] = value_23;
                                }
                                goto L398_l;
                            }
                        }
                        value_23 -= (*(s32 *)&frame.out_penalty[70] + 1) * value_24;
                        *(s32 *)&frame.out_penalty[2] = value_23;
                        goto L398_l;
                    }
                }
            L375_l:;
                ;
                if (*(float *)&frame.out_penalty[6] < 2.0 && ((MatchPl *)*(s32 *)&frame.out_penalty[14])->is_in_own_half() != 0) {
                    value_23 -= 1500;
                    *(s32 *)&frame.out_penalty[2] = value_23;
                } else if (*(s16 *)&frame.out_penalty[58] != 1) {
                    *(s32 *)&frame.out_penalty[106] = *(s8 *)(*(s32 *)(self + 0xf582) + 267) + 10;
                    value_29 = value_23 + (s32)(((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]) * *(float *)&frame.out_penalty[6]);
                    value_30 = *(s8 *)(self + 0x8eae);
                    *(s32 *)&frame.out_penalty[2] = value_29;
                    if (value_30 == 1) {
                        if (value_26 < 3) {
                            goto L386_l;
                        }
                    } else if (value_30 == 0 && value_26 > 8) {
                        goto L386_l;
                    }
                    player = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                    if (player->is_in_own_half() == 0) {
                        if (((MatchEng *)self)->is_space_ahead_of_player(player) != 0) {
                            value_28 = value_29 + *(s8 *)(*(s32 *)(self + 0xf582) + 267) * 8 + 80;
                            goto L391_l;
                        }
                        if (((MatchEng *)self)->is_path_ahead_clear(player, 0) != 0) {
                            goto L390_l;
                        }
                    }
                    goto L392_l;
                L386_l:;
                    ;
                    player_2 = (MatchPl *)*(s32 *)&frame.out_penalty[14];
                    if (((MatchEng *)self)->is_space_ahead_of_player(player_2) == 0) {
                        if (((MatchEng *)self)->is_path_ahead_clear(player_2, 0) != 0) {
                            value_28 = value_29 + *(s8 *)(*(s32 *)(self + 0xf582) + 267) * 50 + 500;
                            goto L391_l;
                        }
                        goto L392_l;
                    }
                L390_l:;
                    ;
                    value_28 = value_29 + *(s8 *)(*(s32 *)(self + 0xf582) + 267) * 20 + 200;
                L391_l:;
                    ;
                    *(s32 *)&frame.out_penalty[2] = value_28;
                L392_l:;
                    ;
                    value_27 = *(s8 *)(self + 0x8eae);
                    if ((value_27 != 0 || value_26 <= value_2) && (value_27 != 1 || value_26 >= value_2)) {
                        value_23 = *(s32 *)&frame.out_penalty[2];
                    } else {
                        *(s32 *)&frame.out_penalty[106] = *(s8 *)(*(s32 *)(self + 0xf582) + 267) + 10;
                        value_23 = *(s32 *)&frame.out_penalty[2] += (s32)(((double)*(s32 *)&frame.out_penalty[106] * *(float *)&frame.out_penalty[6]) * *(float *)&frame.out_penalty[6]);
                    }
                }
            L398_l:;
                ;
                value_22 = *(s8 *)(*(s32 *)&frame.out_penalty[14] + 43);
                if (value_22 > 1) {
                    *(s32 *)&frame.out_penalty[2] = value_23 - (*(s8 *)(*(s32 *)(self + 0xf582) + 267) + 4) * value_22 * value_22 * 50;
                }
                frame.result = random_below(frame.result);
                value_14 = frame.result * frame.result;
                value_21 = value_14 * 155;
                *(s32 *)&frame.out_penalty[42] -= value_21;
                value_13 = *(s32 *)&frame.out_penalty[34] - value_14 * 500;
                *(s32 *)&frame.out_penalty[30] -= value_21;
                value_10 = *(s32 *)&frame.out_penalty[22] - value_14 * 25;
                if (random_below(*(s8 *)(*(s32 *)(*(s32 *)(self + 0xf582) + 105) + 91) + 1) == 0) {
                    value_9 = *(s32 *)&frame.out_penalty[14];
                    if (is_disliked_person_of((Person *)*(s32 *)(value_9 + 105), (Person *)*(s32 *)(*(s32 *)(self + 0xf582) + 105)) == 0) {
                        if (is_favourite_person_of((Person *)*(s32 *)(value_9 + 105), (Person *)*(s32 *)(*(s32 *)(self + 0xf582) + 105)) != 0) {
                            value_9 = *(s32 *)&frame.out_penalty[2] + 1000;
                            goto L405_l;
                        }
                    } else {
                        goto L471_l;
                    }
                }
                value_9 = *(s32 *)&frame.out_penalty[2];
            L405_l:;
                ;
                value_8 = -0x186a0;
                if (flag > -1) {
                    value_20 = flag - 6;
                    switch ((s32)value_20) {
                    case 48:
                        if (*(float *)(*(s32 *)(self + 0xf582) + 233) * 0.1 + 1.0 >= *(float *)&frame.out_penalty[10]) {
                            value_7 = flag;
                            value_8 = value_9;
                            goto L468_l;
                        }
                        goto L439_l;
                    case 24:
                    case 84:
                        if (5.0 - (21.0 - *(float *)(*(s32 *)(self + 0xf582) + 217)) * 0.16666666666666666 >= *(float *)&frame.out_penalty[10] && *(float *)&frame.out_penalty[10] >= 4.0) {
                            value_8 = value_10 + value_9;
                            value_7 = flag;
                            goto L468_l;
                        }
                        goto L439_l;
                    case 49:
                        if (5.0 - (21.0 - *(float *)(*(s32 *)(self + 0xf582) + 217)) * 0.16666666666666666 >= *(float *)&frame.out_penalty[10] && *(float *)&frame.out_penalty[10] >= 4.0) {
                            value_8 = value_10 + value_9;
                            value_7 = flag;
                            goto L468_l;
                        }
                        break;
                    case 25:
                        if (*(float *)&frame.out_penalty[10] <= 3.0 && *(float *)&frame.out_penalty[10] >= 1.5) {
                            value_8 = *(s32 *)&frame.out_penalty[42] + value_9;
                            value_7 = flag;
                            goto L468_l;
                        }
                        goto L439_l;
                    case 54:
                        if (*(float *)&frame.out_penalty[10] <= 4.0 && *(float *)&frame.out_penalty[10] >= 3.0) {
                            value_8 = *(s32 *)&frame.out_penalty[30] + value_9;
                            value_7 = flag;
                            goto L468_l;
                        }
                        goto L439_l;
                    case 46:
                        if (*(float *)&frame.out_penalty[10] <= 5.5 && *(float *)&frame.out_penalty[10] >= 3.0) {
                            value_19 = frame.out_penalty[38];
                            if (value_19 > 1 && value_19 < 7) {
                                value_18 = frame.out_penalty[18];
                                if (value_18 < 3 || value_18 > 8) {
                                    value_8 = *(s32 *)&frame.out_penalty[30] + value_9;
                                    value_7 = flag;
                                    goto L468_l;
                                }
                            }
                        }
                        break;
                    case 5:
                        if (*(float *)&frame.out_penalty[10] > 2.0) {
                            goto L439_l;
                        }
                        break;
                    case 0:
                    case 2:
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            value_8 = *(s32 *)&frame.out_penalty[50] + value_9;
                            value_7 = flag;
                            goto L468_l;
                        }
                        goto L439_l;
                    case 1:
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            value_8 = *(s32 *)&frame.out_penalty[54] + value_9;
                            value_7 = flag;
                            goto L468_l;
                        }
                        goto L439_l;
                    case 55:
                        if (*(float *)&frame.out_penalty[10] <= 2.0) {
                            goto L438_l;
                        }
                        goto L439_l;
                    default:
                        goto L438_l;
                    }
                    value_8 = value_9 + value_13;
                    value_7 = flag;
                    goto L468_l;
                L438_l:;
                    ;
                    value_8 = value_9;
                L439_l:;
                    ;
                    value_7 = flag;
                } else {
                    value_17 = *(s8 *)(self + 0x8ea9);
                    if (value_17 == 4) {
                        if (*(float *)&frame.out_penalty[10] <= 2.0) {
                            value_7 = 61;
                            value_8 = value_9;
                            goto L469_l;
                        }
                        goto L471_l;
                    }
                    value_7 = -1;
                    if (5.0 - (21.0 - *(float *)(*(s32 *)(self + 0xf582) + 217)) * 0.16666666666666666 >= *(float *)&frame.out_penalty[10]) {
                        value_7 = -1;
                        if (*(float *)&frame.out_penalty[10] >= 4.0) {
                            value_7 = 30;
                        } else {
                            value_10 = -0x186a0;
                        }
                    } else {
                        value_10 = -0x186a0;
                    }
                    if (is_crossing_position_2 != 0) {
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            value_16 = *(s32 *)&frame.out_penalty[50];
                            if (value_16 > value_10) {
                                value_7 = 8;
                                value_10 = value_16;
                            }
                        }
                        if (*(float *)&frame.out_penalty[10] <= 5.0 && *(float *)&frame.out_penalty[10] >= 1.0) {
                            value_15 = *(s32 *)&frame.out_penalty[54];
                            if (value_15 > value_10) {
                                value_7 = 7;
                                value_10 = value_15;
                            }
                        }
                    }
                    if (*(float *)&frame.out_penalty[10] <= 2.0 && value_13 > value_10 && value_17 < 3) {
                        value_7 = 11;
                        value_10 = value_13;
                    }
                    if (*(float *)&frame.out_penalty[10] <= 4.0 && *(float *)&frame.out_penalty[10] >= 3.0) {
                        value_12 = *(s32 *)&frame.out_penalty[30];
                        if (value_12 > value_10) {
                            value_7 = 60;
                            value_10 = value_12;
                        }
                    }
                    if (*(float *)&frame.out_penalty[10] <= 3.0 && *(float *)&frame.out_penalty[10] >= 1.5) {
                        value_11 = *(s32 *)&frame.out_penalty[42];
                        if (value_11 > value_10) {
                            value_7 = 31;
                            value_10 = value_11;
                        }
                    }
                    value_8 = value_10 + value_9;
                }
            L468_l:;
                ;
                if (value_7 <= -1) {
                    goto L471_l;
                }
            L469_l:;
                ;
                if (value_8 > *(s32 *)out_score) {
                    *(s32 *)out_score = value_8;
                    value_6 = *(s32 *)&frame.out_penalty[14];
                    *(s8 *)out_action = value_7;
                    *(s32 *)&frame.out_penalty[82] = value_6;
                    *(s8 *)out_target_x = value_5;
                    *(s8 *)out_target_y = frame.out_penalty[38];
                    *(s8 *)out_extra = frame.out_penalty[18];
                }
            }
        }
    L471_l:;
        ;
        count++;
        *(s32 *)&frame.out_penalty[14] += 446;
    }
    return (MatchPl *)*(s32 *)&frame.out_penalty[82];
}
