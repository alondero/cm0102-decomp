#include "game.h"
struct T {
    s64 get_clear_run_on_goal(s32);  // fn_006cb780
    s8 fn_00715f30();
    s16 get_player_flags();  // fn_00717410
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)

MatchPl *MatchEng::find_pass_receiver(MatchPl *passer)
{
    struct Frame {
        u8 unused[6];
        s8 value;
        char out_x[69];
        u8 unused_2[12];
    } frame;
    s32 self = (s32)this;
    MatchPl *player;
    s32 value_2;
    s32 value_3;
    MatchPl *preferred;
    s8 value_4;
    s8 row;
    s8 target_row;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    s16 home_reputation;
    s32 value_10;
    s32 value_11;
    s32 result;
    MatchPl *match_pl;
    s64 has_ball_2;
    s64 result_2;
    s32 value_12;
    s64 clear_run;
    s32 value_13;
    s32 value_14;
    s8 position_slot;
    s8 value_15;
    s16 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    double number;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s8 value_28;
    double distance;
    s8 *pointer;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s8 value_35;
    s8 value_36;
    s32 value_37;
    s16 home_reputation_2;
    s32 value_38;
    s32 value_39;
    s32 result_3;
    MatchPl *match_pl_2;
    MatchPl *clear_run_2;
    s16 rating_points;
    s32 value_40;
    s8 value_41;
    MatchPl *match_pl_3;
    s32 value_42;
    s32 value_43;
    s8 value_44;
    double number_2;
    s32 value_45;
    s32 pitch_column;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s8 pressure;
    s32 left;
    double distance_2;
    s8 *opponent;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s8 pitch_column_2;
    MatchPl *match_pl_4;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s8 pitch_row;
    MatchPl *ball_holder;
    s8 pitch_column_3;
    Person *favourite_staff;
    Preferences *preferences_2;
    s8 value_55;
    s32 value_56;
    s8 value_57;
    s8 passer_team;
    s32 value_58;
    s32 team;
    frame.out_x[45] = passer->position_slot;
    *(s32 *)&frame.out_x[49] = self;
    team = passer->team_side;
    *(s32 *)&frame.out_x[25] = 0;
    value_58 = team * 159;
    *(s32 *)&frame.out_x[21] = 0;
    if ((s8)(((Formation *)(team * 11 + self + value_58 * 40 + 0x91e2))->get_man_status(*(s32 *)&frame.out_x[45]) & 1) != 0) {
        return 0;
    }
    preferred = passer->get_marking_target();
    if (preferred != 0 && preferred->position_slot >= 0) {
        return preferred;
    }
    passer_team = passer->team_side;
    frame.out_x[2] = passer_team == 0;
    preferences_2 = (Preferences *)*(s32 *)(self + 0x4792);
    if (passer_team != 0) {
        *(s32 *)&frame.out_x[33] = (s32)preferences_2->favourite_staff[1];
        *(s32 *)&frame.out_x[37] = (s32)preferences_2->favourite_staff[0];
    } else {
        favourite_staff = preferences_2->favourite_staff[1];
        *(s32 *)&frame.out_x[33] = (s32)preferences_2->favourite_staff[0];
        *(s32 *)&frame.out_x[37] = (s32)favourite_staff;
    }
    ((MatchEng *)self)->get_formation_position(passer, (u32)frame.out_x, (u32)&frame.value, 1);
    target_row = frame.value;
    row = target_row - 2;
    value_57 = target_row + 1;
    frame.out_x[45] = row;
    if (row <= value_57) {
        do {
            value_56 = frame.value - 2;
            *(s32 *)&frame.out_x[17] = row;
            if (row == value_56 || row >= 0 && row <= 11) {
                value_36 = frame.out_x[0];
                value_35 = value_36 - 1;
                value_55 = value_36 + 1;
                frame.out_x[13] = value_35;
                if (value_35 <= value_55) {
                    while (1) {
                        value_33 = frame.value;
                        if (*(s32 *)&frame.out_x[17] == value_33 - 2) {
                            if (value_35 == frame.out_x[0] - 1) {
                                ball_holder = (MatchPl *)*(s32 *)(self + 0xf582);
                                if (ball_holder != 0) {
                                    pitch_column_3 = passer->pitch_column;
                                    frame.out_x[53] = passer->pitch_row;
                                    frame.out_x[57] = pitch_column_3;
                                    if (ball_holder->get_distance_to_square(*(s32 *)&frame.out_x[57], *(s32 *)&frame.out_x[53]) <= 2.0) {
                                        match_pl_4 = (MatchPl *)*(s32 *)(self + 0xf582);
                                        pitch_column_2 = match_pl_4->pitch_column;
                                        value_53 = pitch_column_2 - frame.out_x[0];
                                        pitch_row = match_pl_4->pitch_row;
                                        frame.out_x[4] = pitch_row;
                                        value_52 = abs(value_53);
                                        value_54 = abs(pitch_row - frame.value);
                                        if ((s8)value_52 >= 0 && (s8)value_52 <= 8 && (s8)value_54 >= 0 && (s8)value_54 <= 11) {
                                            *(float *)&frame.out_x[9] = *(float *)((u32)distance_table + ((s8)value_54 * 36 + (s8)value_52 * 4));
                                        } else {
                                            *(s32 *)&frame.out_x[9] = 0x447a0000;
                                        }
                                        value_50 = frame.out_x[2];
                                        frame.out_x[65] = pitch_column_2;
                                        value_51 = value_50 * 7;
                                        pressure = 0;
                                        frame.out_x[61] = frame.out_x[4];
                                        value_49 = value_51 * 32 - value_50;
                                        frame.out_x[4] = 0;
                                        opponent = (s8 *)(self + value_49 * 40 + 0x4796);
                                        for (left = 20; left != 0; left--) {
                                            if (opponent[25] >= 0 && ((T *)opponent)->get_player_flags() != 1) {
                                                distance_2 = ((MatchPl *)opponent)->get_distance_to_square(*(s32 *)&frame.out_x[65], *(s32 *)&frame.out_x[61]);
                                                if (distance_2 == 0.0) {
                                                    pressure += 3;
                                                } else if (distance_2 <= 1.5) {
                                                    pressure++;
                                                }
                                            }
                                            opponent += 446;
                                        }
                                        player = (MatchPl *)*(s32 *)(self + 0xf582);
                                        frame.out_x[4] = pressure;
                                        pitch_column = player->pitch_column;
                                        if (passer->team_side == 0) {
                                            value_47 = abs(pitch_column - 4);
                                            value_48 = abs(player->pitch_row);
                                            if ((s8)value_47 >= 0 && (s8)value_47 <= 8 && (s8)value_48 >= 0 && (s8)value_48 <= 11) {
                                                number_2 = *(float *)((u32)distance_table + ((s8)value_48 * 36 + (s8)value_47 * 4));
                                                goto L44_l;
                                            }
                                        } else {
                                            value_45 = abs(pitch_column - 4);
                                            value_46 = abs(player->pitch_row - 11);
                                            if ((s8)value_45 >= 0 && (s8)value_45 <= 8 && (s8)value_46 >= 0 && (s8)value_46 <= 11) {
                                                number_2 = *(float *)((u32)distance_table + ((s8)value_46 * 36 + (s8)value_45 * 4));
                                                goto L44_l;
                                            }
                                        }
                                        number_2 = 1000.0;
                                    L44_l:;
                                        ;
                                        value_41 = player->field_101;
                                        frame.out_x[3] = value_41;
                                        *(float *)&frame.out_x[5] = number_2 + 5.0;
                                        if (value_41 != 3) {
                                            if (passer->field_10a != 0 && player->is_in_own_half() != 0) {
                                                value_44 = frame.out_x[2];
                                                if (value_44 == 0) {
                                                    if (frame.value < 6) {
                                                    } else {
                                                        goto L183_l;
                                                    }
                                                } else if (value_44 == 1 && frame.value < 6) {
                                                    goto L183_l;
                                                }
                                            }
                                            result_3 = random_below(-(passer->field_10a * 5) + 105);
                                            if (*(float *)&frame.out_x[5] < 5.0 && player->field_109 != 0) {
                                                result_3 += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                            }
                                            *(s32 *)&frame.out_x[41] = random_below(30);
                                            if ((double)*(s32 *)&frame.out_x[41] < player->field_b1) {
                                                *(s32 *)&frame.out_x[41] = random_below(30);
                                                match_pl_3 = passer;
                                                if ((double)*(s32 *)&frame.out_x[41] < passer->field_b1) {
                                                    result_3 += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                                    match_pl_3 = passer;
                                                }
                                            }
                                            value_40 = result_3 - (u16)value_41 * 100;
                                            clear_run_2 = (MatchPl *)((T *)self)->get_clear_run_on_goal((s32)player);
                                            if ((s8)(s32)clear_run_2 != 0) {
                                                if (player != passer->field_1aa) {
                                                    value_40 += 175;
                                                    clear_run_2 = passer;
                                                } else {
                                                    goto L189_l;
                                                }
                                            } else {
                                                match_pl_2 = passer;
                                                if (player == passer->field_1aa) {
                                                    clear_run_2 = (MatchPl *)random_below(frame.out_x[3] + 1);
                                                    if (clear_run_2 == 0) {
                                                        goto L189_l;
                                                    }
                                                }
                                            }
                                            rating_points = player->rating_points;
                                            value_39 = player->field_b * 10 + player->field_a * 10 - (s32)((double)*(float *)&frame.out_x[5] * *(float *)&frame.out_x[5] - 100.0) - (u16)frame.out_x[4] * (u16)frame.out_x[4] * (u16)frame.out_x[4] + 200;
                                            *(s32 *)&frame.out_x[41] = *(u8 *)&player->field_10;
                                            value_38 = value_40 + rating_points / 200 + value_39 - (s32)((double)*(s32 *)&frame.out_x[41] * -7.5) - (s32)(((double)*(float *)&frame.out_x[9] * *(float *)&frame.out_x[9]) * 50.0);
                                            if (passer->person->nation == player->person->nation) {
                                                home_reputation_2 = player->player->home_reputation;
                                            } else {
                                                value_43 = *(s32 *)&frame.out_x[33];
                                                if (value_43 != 0) {
                                                    value_42 = *(s32 *)&frame.out_x[37];
                                                    if (value_42 != 0 && *(s32 *)(value_43 + 83) == *(s32 *)(value_42 + 83)) {
                                                        home_reputation_2 = player->player->current_reputation;
                                                        goto L70_l;
                                                    }
                                                }
                                                home_reputation_2 = player->player->world_reputation;
                                            }
                                        L70_l:;
                                            ;
                                            value_37 = value_38 + home_reputation_2 / 100 - 50;
                                            if (*(s32 *)&frame.out_x[21] == 0 || (s16)value_37 > *(s16 *)&frame.out_x[25]) {
                                                *(s32 *)&frame.out_x[21] = (s32)player;
                                                *(s32 *)&frame.out_x[25] = value_37;
                                            }
                                            self = *(s32 *)&frame.out_x[49];
                                        } else {
                                            goto L183_l;
                                        }
                                    }
                                }
                            }
                            frame.out_x[13] = frame.out_x[0] + 1;
                        } else if (value_35 >= 0) {
                            value_23 = frame.out_x[13];
                            if (value_23 <= 8) {
                                value_3 = frame.out_x[2];
                                value_34 = self + *(s32 *)&frame.out_x[17] * 90 + value_23 * 1080 + 0x215e;
                                *(s32 *)&frame.out_x[41] = value_34;
                                if (*(s8 *)(value_3 + value_34 + 88) != 0) {
                                    value_31 = abs(value_23 - frame.out_x[0]);
                                    value_32 = abs(*(s32 *)&frame.out_x[17] - value_33);
                                    if ((s8)value_31 >= 0 && (s8)value_31 <= 8 && (s8)value_32 >= 0 && (s8)value_32 <= 11) {
                                        *(float *)&frame.out_x[9] = *(float *)((u32)distance_table + ((s8)value_32 * 36 + (s8)value_31 * 4));
                                    } else {
                                        *(s32 *)&frame.out_x[9] = 0x447a0000;
                                    }
                                    value_30 = value_3 * 8;
                                    frame.out_x[1] = 0;
                                    value_29 = value_30 - value_3;
                                    *(s32 *)&frame.out_x[29] = 20;
                                    pointer = (s8 *)(self + value_29 * 1280 - value_3 * 40 + 0x4796);
                                    do {
                                        if (pointer[25] >= 0 && ((T *)pointer)->get_player_flags() != 1) {
                                            distance = ((MatchPl *)pointer)->get_distance_to_square(*(s32 *)&frame.out_x[13], *(s32 *)&frame.out_x[45]);
                                            if (distance == 0.0) {
                                                value_28 = frame.out_x[1] + 3;
                                            } else if (distance <= 1.5) {
                                                value_28 = frame.out_x[1] + 1;
                                            } else {
                                                goto L92_l;
                                            }
                                            frame.out_x[1] = value_28;
                                        }
                                    L92_l:;
                                        ;
                                        pointer += 446;
                                        value_27 = *(s32 *)&frame.out_x[29] -= 1;
                                    } while (value_27 != 0);
                                    value_22 = value_23 - 4;
                                    if (passer->team_side == 0) {
                                        value_25 = abs(value_22);
                                        value_26 = abs(*(s32 *)&frame.out_x[17]);
                                        if ((s8)value_25 >= 0 && (s8)value_25 <= 8 && (s8)value_26 >= 0 && (s8)value_26 <= 11) {
                                            number = *(float *)((u32)distance_table + ((s8)value_26 * 36 + (s8)value_25 * 4));
                                            goto L105_l;
                                        }
                                    } else {
                                        value_21 = abs(value_22);
                                        value_24 = abs(*(s32 *)&frame.out_x[17] - 11);
                                        if ((s8)value_21 >= 0 && (s8)value_21 <= 8 && (s8)value_24 >= 0 && (s8)value_24 <= 11) {
                                            number = *(float *)((u32)distance_table + ((s8)value_24 * 36 + (s8)value_21 * 4));
                                            goto L105_l;
                                        }
                                    }
                                    number = 1000.0;
                                L105_l:;
                                    ;
                                    frame.out_x[4] = 0;
                                    value_20 = *(s8 *)(value_3 + *(s32 *)&frame.out_x[41] + 88);
                                    *(float *)&frame.out_x[5] = number + 5.0;
                                    if (value_20 > 0) {
                                        value_2 = value_3 * 11;
                                        do {
                                            player = (MatchPl *)*(s32 *)(*(s32 *)&frame.out_x[41] + frame.out_x[4] * 4 + value_2 * 4);
                                            if ((s32)player != *(s32 *)(self + 0xf582)) {
                                                value_19 = player->field_101;
                                                frame.out_x[3] = value_19;
                                                if (value_19 != 3) {
                                                    if (passer->field_10a != 0 && player->is_in_own_half() != 0) {
                                                        value_18 = frame.out_x[2];
                                                        if (value_18 == 0) {
                                                            if (frame.value < 6) {
                                                            } else {
                                                                goto L182_l;
                                                            }
                                                        } else if (value_18 == 1 && frame.value < 6) {
                                                            goto L182_l;
                                                        }
                                                    }
                                                    if ((s32)player != *(s32 *)(self + 0xf582) && (s32)player != *(s32 *)(self + 0xf57a)) {
                                                        if ((*(s32 *)(passer->team_side * 0x18e3 + self + 0x9766) & 1024) != 0 && passer->field_10a != 0) {
                                                            if (((T *)player)->fn_00715f30() < 0) {
                                                            } else {
                                                                goto L182_l;
                                                            }
                                                        } else if (((T *)player)->fn_00715f30() > 0) {
                                                            goto L182_l;
                                                        }
                                                    }
                                                    result = random_below(-(passer->field_10a * 5) + 105);
                                                    *(s32 *)&frame.out_x[29] = random_below(30);
                                                    if ((double)*(s32 *)&frame.out_x[29] < player->match_jumping) {
                                                        *(s32 *)&frame.out_x[29] = random_below(30);
                                                        if ((double)*(s32 *)&frame.out_x[29] < passer->match_jumping) {
                                                            result += (s32)(225.0 - *(float *)&frame.out_x[5] * 10.0);
                                                        }
                                                    }
                                                    value_11 = result - (u16)frame.out_x[3] * 100;
                                                    *(s32 *)&frame.out_x[29] = value_11;
                                                    clear_run = ((T *)self)->get_clear_run_on_goal((s32)player);
                                                    value_12 = (s32)(clear_run >> 32);
                                                    match_pl = passer->field_1aa;
                                                    if ((s8)clear_run != 0) {
                                                        if (player != match_pl) {
                                                            value_11 += 175;
                                                        } else {
                                                            goto L189_l;
                                                        }
                                                    } else if (player == match_pl) {
                                                        result_2 = random_below(frame.out_x[3] + 1);
                                                        match_pl = (MatchPl *)(s32)result_2;
                                                        value_12 = (s32)(result_2 >> 32);
                                                        if (match_pl == 0) {
                                                            has_ball_2 = player->has_ball();
                                                            match_pl = (MatchPl *)(s32)has_ball_2;
                                                            value_12 = (s32)(has_ball_2 >> 32);
                                                            if ((s8)(s32)match_pl == 0 && (s32)player != *(s32 *)(self + 0xf57a)) {
                                                                value_11 += 20;
                                                            } else {
                                                                goto L189_l;
                                                            }
                                                        } else {
                                                            goto L135_l;
                                                        }
                                                    } else {
                                                        goto L135_l;
                                                    }
                                                    *(s32 *)&frame.out_x[29] = value_11;
                                                L135_l:;
                                                    ;
                                                    position_slot = player->position_slot;
                                                    value_10 = *(s32 *)&frame.out_x[29] + player->field_b * 10 + player->field_a * 10 - (s32)(180.0 - (double)player->rating_points * 0.03) - (s32)((double)*(float *)&frame.out_x[5] * *(float *)&frame.out_x[5] - 100.0) - (s32)((double)*(u8 *)&player->field_10 * -7.5) - (u16)frame.out_x[1] * (u16)frame.out_x[1] - (s32)(((double)*(float *)&frame.out_x[9] * *(float *)&frame.out_x[9]) * 50.0) + 100;
                                                    if (position_slot >= 0 && position_slot <= 10) {
                                                        value_17 = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                    } else {
                                                        value_17 = 0;
                                                    }
                                                    if ((s8)(value_17 & 32) != 0) {
                                                        if (position_slot >= 0 && position_slot <= 10) {
                                                            value_16 = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                        } else {
                                                            value_16 = 0;
                                                        }
                                                        if ((s16)(value_16 & 2048) == 0) {
                                                            if (position_slot >= 0 && position_slot <= 10) {
                                                                value_15 = ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot];
                                                            } else {
                                                                value_15 = 0;
                                                            }
                                                            if ((s8)(value_15 & 128) == 0) {
                                                                value_10 += (u16)player->player->free_role * 10;
                                                                goto L172_l;
                                                            }
                                                        }
                                                    }
                                                    if (position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 320) && position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 576) && position_slot >= 0 && (position_slot > 10 || ((s16 *)((s32 *)self)[player->team_side + 9135])[position_slot] != 1088) && position_slot >= 0 && (position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 320 || position_slot >= 0 && (position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 576 || position_slot >= 0 && position_slot <= 10 && ((s16 *)((s32 *)self)[player->team_side + 9137])[position_slot] == 1088))) {
                                                        value_10 += 125;
                                                    } else if (player->get_tackling_instruction() != 0) {
                                                        value_10 += 40;
                                                    }
                                                L172_l:;
                                                    ;
                                                    if (passer->person->nation == player->person->nation) {
                                                        home_reputation = player->player->home_reputation;
                                                    } else {
                                                        value_14 = *(s32 *)&frame.out_x[33];
                                                        if (value_14 != 0) {
                                                            value_13 = *(s32 *)&frame.out_x[37];
                                                            if (value_13 != 0 && *(s32 *)(value_14 + 83) == *(s32 *)(value_13 + 83)) {
                                                                home_reputation = player->player->current_reputation;
                                                                goto L179_l;
                                                            }
                                                        }
                                                        home_reputation = player->player->world_reputation;
                                                    }
                                                L179_l:;
                                                    ;
                                                    value_9 = value_10 + home_reputation / 100 - 50;
                                                    if (*(s32 *)&frame.out_x[21] == 0 || (s16)value_9 > *(s16 *)&frame.out_x[25]) {
                                                        *(s32 *)&frame.out_x[21] = (s32)player;
                                                        *(s32 *)&frame.out_x[25] = value_9;
                                                    }
                                                }
                                            }
                                        L182_l:;
                                            ;
                                            value_7 = *(s8 *)(value_3 + *(s32 *)&frame.out_x[41] + 88);
                                            value_8 = frame.out_x[4] += 1;
                                        } while (value_8 < value_7);
                                    }
                                }
                            }
                        }
                    L183_l:;
                        ;
                        value_6 = frame.out_x[13] + 1;
                        value_5 = frame.out_x[0] + 1;
                        frame.out_x[13] = value_6;
                        if (value_6 > value_5) {
                            break;
                        }
                        value_35 = frame.out_x[13];
                    }
                    row = frame.out_x[45];
                    goto L185_l;
                L189_l:;
                    ;
                    return player;
                }
            }
        L185_l:;
            ;
            row++;
            value_4 = frame.value + 1;
            frame.out_x[45] = row;
        } while (row <= value_4);
    }
    return (MatchPl *)*(s32 *)&frame.out_x[21];
}
