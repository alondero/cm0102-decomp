#include "game.h"
struct T {
    void put_ball_out_of_play(s32);  // fn_006cd490
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

void MatchPl::cross_or_clear_ball(s8 ball_height, s8 unused_flag)
{
    MatchPl *self = this;
    u8 local_d[9];
    MatchPl *offside_player;
    MatchEng *match_eng;
    s8 ball_row;
    s8 ball_column;
    double number;
    s32 value;
    s32 pitch_row;
    s32 value_2;
    s32 pitch_column;
    s32 value_3;
    s8 team_side;
    s32 local_d_2;
    s16 action;
    s16 value_4;
    s32 action_2;
    MatchEng *match_eng_2;
    s16 value_5;
    s16 value_6;
    s32 local_d_3;
    s8 from_row;
    s8 from_column;
    s8 count;
    s8 local_d_4;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s32 value_22;
    s8 value_23;
    s8 aim_right;
    s8 value_24;
    s32 value_25;
    s8 value_26;
    s8 value_27;
    s32 aim_left;
    s32 value_28;
    s8 value_29;
    s8 value_30;
    s8 local_d_5;
    s8 value_31;
    s8 value_32;
    s32 value_33;
    s8 value_34;
    s8 value_35;
    s8 aim_down;
    s8 value_36;
    s32 value_37;
    s8 value_38;
    s8 value_39;
    s8 local_d_6;
    s8 value_40;
    s8 ball_row_2;
    s8 ball_row_3;
    s8 aim_up;
    s8 local_d_7;
    s8 value_41;
    s8 value_42;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    s8 local_d_8;
    s8 value_46;
    s8 value_47;
    s8 value_48;
    s8 value_49;
    s8 local_d_9;
    s8 value_50;
    s8 value_51;
    s8 value_52;
    s8 value_53;
    s8 value_54;
    s8 value_55;
    double goal_distance;
    s16 value_56;
    aim_up = 0;
    value_56 = self->facing_direction;
    aim_left = 0;
    value_32 = 0;
    value_36 = 0;
    if (value_56 >= 50) {
        value_37 = 0;
        if (value_56 <= 310) {
            aim_left = 0;
            goto L6_l;
        }
    }
    if (self->team_side == 1) {
        if (value_56 > 310) {
            aim_left = 1;
            value_37 = 0;
        } else {
            goto L8_l;
        }
    } else {
        value_37 = 1;
        aim_left = 0;
    }
L6_l:;
    ;
    value_36 = value_37;
    value_38 = value_37;
    aim_down = value_37;
    value_25 = 0;
    if (value_56 > 40) {
        value_25 = 0;
        aim_down = value_38;
        if (value_56 >= 140) {
            goto L9_l;
        }
    } else {
        goto L9_l;
    }
L8_l:;
    ;
    value_25 = 1;
    aim_down = value_36;
L9_l:;
    ;
    value_24 = value_25;
    value_33 = 0;
    if (value_56 > 130) {
        value_33 = 0;
        if (value_56 < 230) {
            if (self->team_side == 0) {
                if (value_56 <= 180) {
                    value_25 = 1;
                    value_33 = 0;
                    aim_up = 0;
                } else {
                    goto L18_l;
                }
            } else {
                aim_up = 1;
                value_33 = 1;
            }
        } else {
            aim_up = 0;
        }
    } else {
        aim_up = 0;
    }
    value_24 = value_25;
    value_26 = value_25;
    value_27 = value_25;
    aim_right = value_25;
    value_32 = value_33;
    value_34 = value_33;
    value_35 = value_33;
    value_31 = value_33;
    if ((s8)aim_left == 0) {
        aim_right = value_27;
        value_31 = value_35;
        if (value_56 > 220) {
            aim_right = value_26;
            value_31 = value_34;
            if (value_56 >= 320) {
                goto L19_l;
            }
        } else {
            goto L19_l;
        }
    } else {
        goto L19_l;
    }
L18_l:;
    ;
    aim_left = 1;
    aim_right = value_24;
    value_31 = value_32;
L19_l:;
    ;
    if (self->team_side == 0) {
        goal_distance = *(float *)((u32)distance_table + ((s8)abs(self->pitch_row - 11) * 36 + (s8)abs(self->pitch_column - 4) * 4));
    } else {
        goal_distance = self->get_distance_to_square(4, 0);
    }
    if (goal_distance < 5.0) {
        value_55 = self->pitch_column;
        if ((value_55 < 2 || value_55 > 6) && ball_height != 4) {
            action_2 = 94;
            if (self->team_side == 0) {
                *(s8 *)&local_d[1] = 11 - random_below(2);
            } else {
                *(s8 *)&local_d[1] = random_below(2);
            }
            local_d_4 = random_below(3) + 3;
            *(s8 *)&local_d[5] = local_d_4;
            goto L92_l;
        }
    }
    value_54 = self->team_side;
    if ((value_54 != 1 || self->pitch_row < 6) && (value_54 != 0 || self->pitch_row >= 6)) {
        if (ball_height == 4) {
            if (aim_up != 0) {
                value_52 = ((MatchEng *)self->match_engine)->ball_row;
                local_d_9 = value_52 - random_below(2) - 1;
            } else {
                if (aim_down != 0) {
                    value_53 = ((MatchEng *)self->match_engine)->ball_row;
                    *(s8 *)&local_d[1] = random_below(2) + value_53 + 1;
                    goto L43_l;
                }
                value_51 = ((MatchEng *)self->match_engine)->ball_row;
                value_50 = value_51 - random_below(2);
                local_d_9 = value_50 + random_below(2);
            }
            *(s8 *)&local_d[1] = local_d_9;
        L43_l:;
            ;
            if ((s8)aim_left != 0) {
                value_20 = ((MatchEng *)self->match_engine)->ball_column;
                local_d_4 = value_20 - random_below(2) - 1;
                *(s8 *)&local_d[5] = local_d_4;
                action_2 = 92;
                goto L93_l;
            }
            if (aim_right != 0) {
                value_19 = ((MatchEng *)self->match_engine)->ball_column;
                local_d_4 = random_below(2) + value_19 + 1;
                *(s8 *)&local_d[5] = local_d_4;
                action_2 = 92;
                goto L93_l;
            }
            value_16 = ((MatchEng *)self->match_engine)->ball_column;
            action_2 = 92;
        } else {
            action_2 = 93;
            if (aim_up != 0) {
                value_48 = ((MatchEng *)self->match_engine)->ball_row;
                local_d_8 = value_48 - random_below(4) - 2;
            } else {
                if (aim_down != 0) {
                    value_49 = ((MatchEng *)self->match_engine)->ball_row;
                    *(s8 *)&local_d[1] = random_below(4) + value_49 + 2;
                    goto L54_l;
                }
                value_47 = ((MatchEng *)self->match_engine)->ball_row;
                value_46 = value_47 - random_below(3);
                local_d_8 = value_46 + random_below(3);
            }
            *(s8 *)&local_d[1] = local_d_8;
        L54_l:;
            ;
            if ((s8)aim_left != 0) {
                value_14 = ((MatchEng *)self->match_engine)->ball_column;
                local_d_4 = value_14 - random_below(4) - 2;
            } else if (aim_right != 0) {
                value_13 = ((MatchEng *)self->match_engine)->ball_column;
                local_d_4 = random_below(4) + value_13 + 2;
            } else {
                value_12 = ((MatchEng *)self->match_engine)->ball_column;
                value_11 = value_12 - random_below(3);
                local_d_4 = value_11 + random_below(3);
            }
            value_45 = self->team_side;
            *(s8 *)&local_d[5] = local_d_4;
            if (value_45 != 0) {
                action_2 = 93;
                if (value_31 == 0) {
                    goto L90_l;
                }
                goto L92_l;
            }
            goto L87_l;
        }
    } else if (ball_height == 4) {
        if (aim_up != 0) {
            value_43 = ((MatchEng *)self->match_engine)->ball_row;
            local_d_7 = value_43 - random_below(2) - 2;
        } else {
            if (aim_down != 0) {
                value_44 = ((MatchEng *)self->match_engine)->ball_row;
                *(s8 *)&local_d[1] = random_below(2) + value_44 + 2;
                goto L69_l;
            }
            value_42 = ((MatchEng *)self->match_engine)->ball_row;
            value_41 = value_42 - random_below(2);
            local_d_7 = value_41 + random_below(2);
        }
        *(s8 *)&local_d[1] = local_d_7;
    L69_l:;
        ;
        if ((s8)aim_left != 0) {
            value_18 = ((MatchEng *)self->match_engine)->ball_column;
            local_d_4 = value_18 - random_below(2) - 2;
            *(s8 *)&local_d[5] = local_d_4;
            action_2 = 91;
            goto L93_l;
        }
        if (aim_right != 0) {
            value_17 = ((MatchEng *)self->match_engine)->ball_column;
            local_d_4 = random_below(2) + value_17 + 2;
            *(s8 *)&local_d[5] = local_d_4;
            action_2 = 91;
            goto L93_l;
        }
        value_16 = ((MatchEng *)self->match_engine)->ball_column;
        action_2 = 91;
    } else {
        match_eng_2 = (MatchEng *)self->match_engine;
        action_2 = (s8)(match_eng_2->field_8ea9 + 1) != 0 ? 9 : 62;
        if (aim_up != 0) {
            ball_row_3 = match_eng_2->ball_row;
            local_d_6 = ball_row_3 - random_below(5) - 4;
        } else {
            ball_row_2 = match_eng_2->ball_row;
            if (aim_down != 0) {
                *(s8 *)&local_d[1] = random_below(5) + ball_row_2 + 4;
                goto L81_l;
            }
            value_40 = ball_row_2 - random_below(3);
            local_d_6 = value_40 + random_below(3);
        }
        *(s8 *)&local_d[1] = local_d_6;
    L81_l:;
        ;
        if ((s8)aim_left != 0) {
            value_10 = ((MatchEng *)self->match_engine)->ball_column;
            local_d_4 = value_10 - random_below(5) - 3;
        } else if (aim_right != 0) {
            value_9 = ((MatchEng *)self->match_engine)->ball_column;
            local_d_4 = random_below(5) + value_9 + 3;
        } else {
            value_8 = ((MatchEng *)self->match_engine)->ball_column;
            value_7 = value_8 - random_below(3);
            local_d_4 = value_7 + random_below(3);
        }
        value_39 = self->team_side;
        *(s8 *)&local_d[5] = local_d_4;
        if (value_39 == 0) {
            goto L87_l;
        }
        if (value_31 == 0) {
            goto L90_l;
        }
        goto L92_l;
    }
    value_15 = value_16 - random_below(2);
    local_d_4 = value_15 + random_below(2);
    *(s8 *)&local_d[5] = local_d_4;
    goto L93_l;
L87_l:;
    ;
    if (aim_down == 0) {
        local_d_5 = *(s8 *)&local_d[1] + 2;
        goto L91_l;
    }
    goto L92_l;
L90_l:;
    ;
    local_d_5 = *(s8 *)&local_d[1] - 2;
L91_l:;
    ;
    *(s8 *)&local_d[1] = local_d_5;
L92_l:;
    ;
    action = action_2;
    if (ball_height == -1) {
        goto L122_l;
    }
L93_l:;
    ;
    value_4 = action_2;
    value_5 = action_2;
    value_6 = action_2;
    action = action_2;
    if (unused_flag == 0) {
        if (self->field_10b == 0 && random_below(3) == 0) {
            goto L122_l;
        }
        value_30 = self->team_side;
        if (value_30 == 0) {
            action = value_6;
            if (self->pitch_row < 2) {
                goto L122_l;
            }
        }
        if (value_30 == 1) {
            action = value_5;
            if (self->pitch_row > 9) {
                goto L122_l;
            }
        }
    }
    if (self->team_side == 0) {
        if ((s8)aim_left != 0) {
            value_21 = 1;
        } else {
            if (aim_right == 0) {
                value_21 = 1;
                if (random_below(2) != 0) {
                    goto L106_l;
                }
            }
            value_21 = 7;
        }
    L106_l:;
        ;
        value_29 = self->pitch_row;
        count = 10;
        while (1) {
            value_28 = count - value_29;
            if (value_28 <= 5 && (ball_height != 4 || value_28 <= 3)) {
                break;
            }
            count--;
        }
    } else {
        if ((s8)aim_left != 0) {
            value_21 = 1;
        } else {
            if (aim_right == 0) {
                value_21 = 1;
                if (random_below(2) != 0) {
                    goto L116_l;
                }
            }
            value_21 = 7;
        }
    L116_l:;
        ;
        value_23 = self->pitch_row;
        count = 1;
        while (1) {
            value_22 = value_23 - count;
            if (value_22 <= 5 && (ball_height != 4 || value_22 <= 3)) {
                break;
            }
            count++;
        }
    }
    *(s8 *)&local_d[5] = (value_21 + local_d_4) / 2;
    *(s8 *)&local_d[1] = (count + *(s8 *)&local_d[1]) / 2;
    action = value_4;
L122_l:;
    ;
    local_d_2 = *(s32 *)&local_d[1];
    local_d_3 = *(s32 *)&local_d[5];
    from_column = self->pitch_column;
    self->busy_ticks += 1;
    from_row = self->pitch_row;
    *(s8 *)local_d = 1;
    if (self->pass_ball_to_square(from_column, from_row, action, (u32)local_d, 0, local_d_3, local_d_2) != 0) {
        if (action != 54) {
            offside_player = ((MatchEng *)self->match_engine)->find_offside_player(self->team_side, self->pitch_row, local_d_2, 0);
            if (offside_player != 0) {
                team_side = offside_player->team_side;
                pitch_row = offside_player->pitch_row;
                pitch_column = offside_player->pitch_column;
                if (team_side == 0) {
                    value_2 = (s8)abs(pitch_column - 4);
                    value = pitch_row - 11;
                } else {
                    value_2 = (s8)abs(pitch_column - 4);
                    value = pitch_row;
                }
                if (team_side == 0) {
                    value_3 = (s8)abs(pitch_row - 11) * 9 + value_2;
                } else {
                    value_3 = (s8)abs(pitch_row) * 9 + value_2;
                }
                number = (double)((float *)distance_table)[value_3] * *(float *)((u32)distance_table + ((s8)abs(value) * 36 + value_2 * 4));
                if (random_below((s32)(number + number)) == 0) {
                    ((MatchEng2 *)self->match_engine)->record_pending_foul(-1, offside_player, 0, 0, 8, offside_player->pitch_column, offside_player->pitch_row, -1, -1);
                } else {
                    ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1f78, self->match_engine, offside_player->squad_index, self->team_side, -1, -1, 0);
                    *(s8 *)(self->match_engine + self->team_side * 54 + 0xf5ca) += 1;
                    offside_player->field_13++;
                    self->field_1 -= 1;
                    ((MatchEng *)self->match_engine)->ball_column = offside_player->pitch_column;
                    ((MatchEng *)self->match_engine)->ball_row = offside_player->pitch_row;
                    ((MatchEng *)self->match_engine)->restart_type = 7;
                    ((MatchEng *)self->match_engine)->restart_team = self->team_side == 0;
                    ((MatchEng *)self->match_engine)->ball_carrier = 0;
                    return;
                }
            }
        }
        match_eng = (MatchEng *)self->match_engine;
        if (match_eng->restart_type == 0) {
            ball_column = match_eng->ball_column;
            if (ball_column >= 0) {
                ball_row = match_eng->ball_row;
                if (ball_row >= 0 && ball_column < 9 && ball_row < 12) {
                    return;
                }
            }
            ((T *)match_eng)->put_ball_out_of_play(self->team_side);
        }
    }
}
