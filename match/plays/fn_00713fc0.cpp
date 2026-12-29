#include "game.h"
struct T {
    s64 fn_005b5270(s32);
    s8 fn_006bce80(s32, s32, s32, s32);
    s8 get_offside_margin_of_row(s32, s32);  // fn_006c4180
    s8 count_players_beyond_row(s32, s32, s32);  // fn_006cb700
    s8 fn_006cb930(s32, s32);
    void move_player_towards(s32, s32, s32, s32, s32);  // fn_006f09f0
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)
// number 0x00800000

void MatchPl::decide_off_ball_run(s32 unused_flag)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        s32 value_2;
        s32 part_c;
        char out_x[16];
        u8 unused_2[512];
    } frame;
    MatchPl *self = this;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s16 outfield_slot_value;
    s32 value_9;
    s32 value_10;
    s8 result;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    s8 value_16;
    s32 result_2;
    s8 value_17;
    s8 offside_margin;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 pitch_row;
    MatchPl *match_pl;
    s8 value_21;
    MatchPl *match_pl_2;
    s8 value_22;
    s8 position_slot;
    s8 value_23;
    s8 offside_margin_2;
    s32 value_24;
    s32 value_25;
    MatchEng *match_eng;
    s32 value_26;
    s8 players_beyond_row_count;
    MatchEng *match_eng_2;
    s8 team;
    s8 ball_row;
    s8 result_3;
    s32 limit;
    s32 value_27;
    MatchEng *match_eng_3;
    s32 value_28;
    s8 outfield_slot_value_2;
    MatchEng *match_eng_4;
    s16 outfield_slot_value_3;
    MatchEng *match_eng_5;
    s32 value_29;
    MatchEng *match_eng_6;
    s32 value_30;
    s8 outfield_slot_value_4;
    MatchEng *match_eng_7;
    s8 outfield_slot_value_5;
    MatchEng *match_eng_8;
    s32 value_31;
    MatchEng *match_eng_9;
    s32 value_32;
    s8 outfield_slot_value_6;
    MatchEng *match_eng_10;
    s16 outfield_slot_value_7;
    MatchEng *match_eng_11;
    s32 value_33;
    MatchEng *match_eng_12;
    s32 value_34;
    s8 outfield_slot_value_8;
    MatchEng *match_eng_13;
    s8 outfield_slot_value_9;
    s32 value_35;
    s32 value_36;
    s8 outfield_slot_value_10;
    s8 value_37;
    MatchEng *match_eng_14;
    s32 value_38;
    s32 value_39;
    s32 result_4;
    s8 value_40;
    s32 value_41;
    s32 value_42;
    s8 outfield_slot_value_11;
    s8 value_43;
    MatchEng *match_eng_15;
    s8 value_44;
    s8 value_45;
    MatchEng *match_eng_16;
    MatchEng *match_eng_17;
    s8 value_46;
    MatchEng *engine;
    s32 value_47;
    s32 row;
    s32 column;
    frame.out_x[7] = 0;
    if ((s8)(((Formation *)(self->team_side * 0x18e3 + self->match_engine + 0x91e2))->get_man_status(self->position_slot) & 4) != 0) {
        frame.out_x[7] = 1;
    }
    engine = (MatchEng *)self->match_engine;
    self->current_action = -1;
    value_47 = (s32)&engine->restart_team;
    if (engine->field_8ea9 == -1) {
        if (*(s8 *)value_47 != -1) {
            engine->get_set_piece_position(self, (u32)&frame.value, (u32)&frame.value_2);
            row = frame.value_2;
            column = frame.value;
            self->current_action = 104;
            self->move_player_to_square(column, row);
            return;
        }
    } else if (*(s8 *)value_47 != -1) {
        goto L16_l;
    }
    if (engine->delivery_target == self) {
        value_46 = self->field_107;
        if (random_below(20) + value_46 != 0) {
            ((T *)self)->move_player_towards(((MatchEng *)self->match_engine)->ball_column, ((MatchEng *)self->match_engine)->ball_row, 256, 0, 0);
            goto L15_l;
        }
    }
    match_eng_17 = (MatchEng *)self->match_engine;
    if (match_eng_17->delivery_target == 0 && match_eng_17->is_set_piece_keeper((u8 *)self) != 0) {
        match_eng_16 = (MatchEng *)self->match_engine;
        if (match_eng_16->field_1c5 == 0) {
            ((T *)self)->move_player_towards(match_eng_16->ball_column, match_eng_16->ball_row, 256, 0, 0);
        } else {
            goto L16_l;
        }
    } else {
        goto L16_l;
    }
L15_l:;
    ;
    self->current_action = 256;
    return;
L16_l:;
    ;
    value_40 = self->team_side;
    if (value_40 == 1) {
        value_44 = self->pitch_row;
        if (value_44 < 3) {
            goto L20_l;
        }
    }
    if (value_40 == 0) {
        value_44 = self->pitch_row;
        if (value_44 <= 8) {
            goto L29_l;
        }
    } else {
        goto L29_l;
    }
L20_l:;
    ;
    value_45 = self->pitch_column;
    if (value_45 >= 2 && value_45 <= 6 || *(float *)((u32)distance_table + ((s8)abs(value_44 - ((MatchEng *)self->match_engine)->ball_row) * 36 + (s8)abs(self->pitch_column - ((MatchEng *)self->match_engine)->ball_column) * 4)) > 2.0) {
        match_eng_15 = (MatchEng *)self->match_engine;
        value_43 = self->field_107;
        if (match_eng_15 != 0) {
            outfield_slot_value_11 = match_eng_15->get_outfield_slot_value(self);
        } else {
            outfield_slot_value_11 = 0;
        }
        *(float *)&frame.out_x[8] = (2.5 - (double)self->rating_points * 0.0002) * (double)(self->field_101 * value_43);
        if ((double)random_below((s8)(outfield_slot_value_11 & 64) != 0 ? 20 : 50) < *(float *)&frame.out_x[8] && ((T *)self->match_engine)->fn_006bce80((s32)self, (u32)&frame.value, (u32)&frame.value_2, 4) != 0) {
            value_41 = frame.value_2;
            value_42 = frame.value;
            self->rating_points += 7;
            self->current_action = 106;
            ((T *)self)->move_player_towards(value_42, value_41, -1, 0, 0);
            return;
        }
        goto L39_l;
    }
L29_l:;
    ;
    if ((((T *)(value_40 * 0x18e3 + self->match_engine + 0x91e2))->fn_005b5270(self->position_slot) & 0x200000) != 0) {
        result_4 = random_below(self->player->free_role);
        if (result_4 >= random_below(5) && ((T *)self->match_engine)->fn_006bce80((s32)self, (u32)&frame.value, (u32)&frame.value_2, 12) != 0) {
            value_38 = frame.value_2;
            value_39 = frame.value;
            self->current_action = 106;
            ((T *)self)->move_player_towards(value_39, value_38, -1, 0, 0);
            return;
        }
    }
    match_eng_14 = (MatchEng *)self->match_engine;
    value_37 = self->field_107;
    if (match_eng_14 != 0) {
        outfield_slot_value_10 = match_eng_14->get_outfield_slot_value(self);
    } else {
        outfield_slot_value_10 = 0;
    }
    *(float *)&frame.out_x[8] = (2.5 - (double)self->rating_points * 0.0002) * (double)(self->field_101 * value_37);
    if ((double)random_below((s8)(outfield_slot_value_10 & 64) != 0 ? 20 : 50) < *(float *)&frame.out_x[8] && ((T *)self->match_engine)->fn_006bce80((s32)self, (u32)&frame.value, (u32)&frame.value_2, 4) != 0) {
        value_35 = frame.value_2;
        value_36 = frame.value;
        self->rating_points += 7;
        self->current_action = 106;
        ((T *)self)->move_player_towards(value_36, value_35, -1, 0, 0);
        return;
    }
L39_l:;
    ;
    ((MatchEng *)self->match_engine)->get_formation_position(self, (u32)frame.out_x, (u32)&frame.part_c, 1);
    frame.out_x[0] = self->get_preferred_column(*(s32 *)frame.out_x);
    if ((((T *)(self->team_side * 0x18e3 + self->match_engine + 0x91e2))->fn_005b5270(self->position_slot) & 0x400000000i64) != 0) {
        match_eng_8 = (MatchEng *)self->match_engine;
        if (self->team_side == 0) {
            if (match_eng_8 != 0) {
                outfield_slot_value_9 = match_eng_8->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_9 = 0;
            }
            if ((s8)(outfield_slot_value_9 & 128) != 0) {
                match_eng_13 = (MatchEng *)self->match_engine;
                if (match_eng_13 != 0) {
                    outfield_slot_value_8 = match_eng_13->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_8 = 0;
                }
                if ((s8)(outfield_slot_value_8 & 120) != 0) {
                    match_eng_12 = (MatchEng *)self->match_engine;
                    value_34 = (s32)&match_eng_12->ball_row;
                    value_33 = (s32)&match_eng_12->ball_column;
                    if (self->team_side == 0) {
                        if (*(s8 *)value_33 >= 2) {
                            if (*(s8 *)value_33 <= 6) {
                                if (*(s8 *)value_34 >= 10) {
                                    if (*(s8 *)value_34 <= 11) {
                                        goto L122_l;
                                    }
                                }
                            } else {
                                goto L122_l;
                            }
                        }
                    } else if (*(s8 *)value_33 >= 2 && (*(s8 *)value_33 > 6 || *(s8 *)value_34 >= 0 && *(s8 *)value_34 <= 1)) {
                        goto L122_l;
                    }
                    if (*(s8 *)value_33 < 6) {
                        frame.out_x[0] = 0;
                        *(s8 *)&frame.part_c = 11;
                    }
                    goto L122_l;
                }
            }
            match_eng_11 = (MatchEng *)self->match_engine;
            if (match_eng_11 != 0) {
                outfield_slot_value_7 = match_eng_11->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_7 = 0;
            }
            if ((s16)(outfield_slot_value_7 & 2048) != 0) {
                match_eng_10 = (MatchEng *)self->match_engine;
                if (match_eng_10 != 0) {
                    outfield_slot_value_6 = match_eng_10->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_6 = 0;
                }
                if ((s8)(outfield_slot_value_6 & 120) != 0) {
                    match_eng_9 = (MatchEng *)self->match_engine;
                    value_32 = (s32)&match_eng_9->ball_row;
                    value_31 = (s32)&match_eng_9->ball_column;
                    if (self->team_side == 0) {
                        if (*(s8 *)value_31 >= 2) {
                            if (*(s8 *)value_31 <= 6 && *(s8 *)value_32 >= 10) {
                                if (*(s8 *)value_32 <= 11) {
                                    goto L122_l;
                                }
                            }
                        } else {
                            goto L80_l;
                        }
                    } else if (*(s8 *)value_31 >= 2) {
                        if (*(s8 *)value_31 <= 6 && *(s8 *)value_32 >= 0 && *(s8 *)value_32 <= 1) {
                            goto L122_l;
                        }
                    } else {
                        goto L80_l;
                    }
                    if (*(s8 *)value_31 >= 2) {
                        goto L122_l;
                    }
                L80_l:;
                    ;
                    frame.out_x[0] = 8;
                    *(s8 *)&frame.part_c = 11;
                }
            }
        } else {
            if (match_eng_8 != 0) {
                outfield_slot_value_5 = match_eng_8->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_5 = 0;
            }
            if ((s8)(outfield_slot_value_5 & 128) != 0) {
                match_eng_7 = (MatchEng *)self->match_engine;
                if (match_eng_7 != 0) {
                    outfield_slot_value_4 = match_eng_7->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_4 = 0;
                }
                if ((s8)(outfield_slot_value_4 & 120) != 0) {
                    match_eng_6 = (MatchEng *)self->match_engine;
                    value_30 = (s32)&match_eng_6->ball_row;
                    value_29 = (s32)&match_eng_6->ball_column;
                    if (self->team_side == 0) {
                        if (*(s8 *)value_29 >= 2) {
                            if (*(s8 *)value_29 <= 6 && *(s8 *)value_30 >= 10) {
                                if (*(s8 *)value_30 <= 11) {
                                    goto L122_l;
                                }
                            }
                        } else {
                            goto L100_l;
                        }
                    } else if (*(s8 *)value_29 >= 2) {
                        if (*(s8 *)value_29 <= 6 && *(s8 *)value_30 >= 0 && *(s8 *)value_30 <= 1) {
                            goto L122_l;
                        }
                    } else {
                        goto L100_l;
                    }
                    if (*(s8 *)value_29 >= 2) {
                        goto L122_l;
                    }
                L100_l:;
                    ;
                    frame.out_x[0] = 8;
                    goto L121_l;
                }
            }
            match_eng_5 = (MatchEng *)self->match_engine;
            if (match_eng_5 != 0) {
                outfield_slot_value_3 = match_eng_5->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_3 = 0;
            }
            if ((s16)(outfield_slot_value_3 & 2048) != 0) {
                match_eng_4 = (MatchEng *)self->match_engine;
                if (match_eng_4 != 0) {
                    outfield_slot_value_2 = match_eng_4->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_2 = 0;
                }
                if ((s8)(outfield_slot_value_2 & 120) != 0) {
                    match_eng_3 = (MatchEng *)self->match_engine;
                    value_28 = (s32)&match_eng_3->ball_row;
                    value_27 = (s32)&match_eng_3->ball_column;
                    if (self->team_side == 0) {
                        if (*(s8 *)value_27 >= 2) {
                            if (*(s8 *)value_27 <= 6) {
                                if (*(s8 *)value_28 >= 10) {
                                    if (*(s8 *)value_28 <= 11) {
                                        goto L122_l;
                                    }
                                }
                            } else {
                                goto L122_l;
                            }
                        }
                    } else if (*(s8 *)value_27 >= 2 && (*(s8 *)value_27 > 6 || *(s8 *)value_28 >= 0 && *(s8 *)value_28 <= 1)) {
                        goto L122_l;
                    }
                    if (*(s8 *)value_27 < 6) {
                        frame.out_x[0] = 0;
                    } else {
                        goto L122_l;
                    }
                } else {
                    goto L122_l;
                }
            } else {
                goto L122_l;
            }
        L121_l:;
            ;
            *(s8 *)&frame.part_c = 0;
        }
    }
L122_l:;
    ;
    limit = 0;
    if ((s16)(((MatchEng *)self->match_engine)->get_outfield_slot_value(self) & 512) != 0) {
        if ((s8)(((MatchEng *)self->match_engine)->get_outfield_slot_value(self) & 8) != 0) {
            limit = 18;
        } else if ((s8)(((MatchEng *)self->match_engine)->get_outfield_slot_value(self) & 4) != 0) {
            limit = 20;
        }
    } else {
        limit = 16;
    }
    value_25 = self->team_side;
    match_eng = (MatchEng *)self->match_engine;
    value_24 = (s32)match_eng + value_25 * 0x18e3;
    if ((*(s32 *)(value_24 + 0x9766) & 0x1000) != 0) {
        if (*(s8 *)((s32)match_eng + value_25 + 6) == 0) {
            goto L131_l;
        }
    } else if ((((T *)(value_24 + 0x91e2))->fn_005b5270(self->position_slot) & 0x800000i64) == 0) {
        goto L131_l;
    }
    result_3 = self->field_107;
    if (result_3 > random_below((s8)limit)) {
        goto L139_l;
    }
L131_l:;
    ;
    team = self->team_side;
    if (team == 0) {
        match_eng_2 = (MatchEng *)self->match_engine;
        ball_row = self->pitch_row;
        if (match_eng_2->ball_row > ball_row && ball_row > 7) {
            goto L137_l;
        }
    }
    if (team == 1) {
        match_eng_2 = (MatchEng *)self->match_engine;
        ball_row = self->pitch_row;
        if (match_eng_2->ball_row >= ball_row || ball_row >= 4) {
            goto L140_l;
        }
    } else {
        goto L140_l;
    }
L137_l:;
    ;
    if (self->field_109 != 0) {
        players_beyond_row_count = ((T *)match_eng_2)->count_players_beyond_row(ball_row, team, 1);
        if (players_beyond_row_count >= random_below(3) + 1) {
            goto L140_l;
        }
    } else {
        goto L140_l;
    }
L139_l:;
    ;
    value_26 = frame.out_x[0] + 4;
    *(s8 *)&frame.part_c = self->team_side == 0 ? 11 : 0;
    frame.out_x[0] = value_26 / 2;
L140_l:;
    ;
    if (self->field_107 != 0) {
        offside_margin_2 = ((T *)self->match_engine)->get_offside_margin_of_row(self->team_side, frame.part_c);
        if (offside_margin_2 >= 0) {
            if (self->team_side == 0) {
                value_23 = *(s8 *)&frame.part_c - offside_margin_2;
            } else {
                value_23 = *(s8 *)&frame.part_c + offside_margin_2;
            }
            *(s8 *)&frame.part_c = value_23;
        }
    }
    outfield_slot_value = ((MatchEng *)self->match_engine)->get_outfield_slot_value(self);
    match_pl = self->field_1aa;
    if (match_pl != 0) {
        position_slot = match_pl->position_slot;
        if (position_slot == -5 || position_slot == -1) {
            REPORT_ERROR(match_pl_source, 0x5226);
        } else {
            self->current_action = 261;
            pitch_row = match_pl->pitch_row;
            value_22 = self->field_10a;
            frame.out_x[8] = match_pl->pitch_column;
            frame.out_x[12] = pitch_row;
            if (value_22 != 0) {
                if (((T *)self->match_engine)->fn_006cb930((s8)(self->team_side == 0), *(s32 *)&frame.out_x[12]) == 0 && frame.out_x[7] == 0) {
                    match_pl_2 = self->field_1aa;
                    if ((double)random_below(21) > match_pl_2->match_jumping) {
                        value_21 = self->team_side;
                        if (value_21 == 0 && pitch_row > 0) {
                            value_20 = pitch_row - 1;
                        } else if (value_21 == 1 && pitch_row < 11) {
                            value_20 = pitch_row + 1;
                        } else {
                            goto L162_l;
                        }
                        frame.out_x[12] = value_20;
                    L162_l:;
                        ;
                        value_19 = frame.out_x[8];
                        if (value_19 <= 2 && value_19 < 8) {
                            value_18 = value_19 + 1;
                        } else if (value_19 >= 6 && value_19 > 0) {
                            value_18 = value_19 - 1;
                        } else {
                            goto L169_l;
                        }
                        frame.out_x[8] = value_18;
                    }
                }
            L169_l:;
                ;
                ((T *)self)->move_player_towards(*(s32 *)&frame.out_x[8], *(s32 *)&frame.out_x[12], -1, 0, 0);
                return;
            }
        }
    }
    offside_margin = ((MatchEng *)self->match_engine)->get_offside_margin(self);
    if (offside_margin >= 0) {
        value_17 = self->field_107;
        result_2 = random_below(offside_margin * 5) + value_17;
        if (result_2 > random_below(3)) {
            self->current_action = 107;
            self->move_up_one_row(0);
            return;
        }
    }
    value_16 = self->pitch_column;
    if (value_16 == frame.out_x[0]) {
        value_15 = self->pitch_row;
        if (value_15 == *(s8 *)&frame.part_c) {
            if (outfield_slot_value == 1 && self->field_10a != 0) {
                self->current_action = 118;
                ((T *)self)->move_player_towards(value_16, value_15, -1, 0, 0);
                return;
            }
            if (self->field_10a == 0 && ((MatchEng *)self->match_engine)->is_player_in_offside_position(self) == 0) {
                if (self->field_107 != 0 && ((T *)self->match_engine)->fn_006bce80((s32)self, (u32)&frame.value, (u32)&frame.value_2, 4) != 0) {
                    value_13 = frame.value_2;
                    value_14 = frame.value;
                    self->rating_points += 7;
                    self->current_action = 106;
                    ((T *)self)->move_player_towards(value_14, value_13, -1, 0, 0);
                    return;
                }
                if (self->field_101 != 0 && (s8)(outfield_slot_value & 6) == 0 && self->field_107 != 0 && ((T *)self->match_engine)->fn_006bce80((s32)self, (u32)&frame.value, (u32)&frame.value_2, 4) != 0) {
                    value_11 = frame.value_2;
                    value_12 = frame.value;
                    self->rating_points += 7;
                    self->current_action = 105;
                    ((T *)self)->move_player_towards(value_12, value_11, -1, 0, 0);
                    return;
                }
                self->current_action = 118;
                ((T *)self)->move_player_towards(self->pitch_column, self->pitch_row, -1, 0, 0);
                return;
            }
            self->current_action = 118;
            ((T *)self)->move_player_towards(self->pitch_column, self->pitch_row, -1, 0, 0);
            return;
        }
    }
    result = self->field_109;
    if (result > random_below((s32)(self->match_teamwork + 10.0))) {
        if (self->field_107 != 0 && ((T *)self->match_engine)->fn_006bce80((s32)self, (u32)&frame.value, (u32)&frame.value_2, 4) != 0) {
            value_9 = frame.value_2;
            value_10 = frame.value;
            self->rating_points += 7;
            self->current_action = 106;
            ((T *)self)->move_player_towards(value_10, value_9, -1, 0, 0);
            return;
        }
        if (self->field_101 != 0 && (s8)(outfield_slot_value & 6) == 0 && self->field_107 != 0 && ((T *)self->match_engine)->fn_006bce80((s32)self, (u32)&frame.value, (u32)&frame.value_2, 4) != 0) {
            value_7 = frame.value_2;
            value_8 = frame.value;
            self->rating_points += 7;
            self->current_action = 105;
            ((T *)self)->move_player_towards(value_8, value_7, -1, 0, 0);
            return;
        }
        value_5 = frame.part_c;
        value_6 = *(s32 *)frame.out_x;
        self->current_action = 104;
        ((T *)self)->move_player_towards(value_6, value_5, -1, 0, 0);
        return;
    }
    value_3 = frame.part_c;
    value_4 = *(s32 *)frame.out_x;
    self->current_action = 104;
    ((T *)self)->move_player_towards(value_4, value_3, -1, 0, 0);
}
