#include "game.h"
struct T {
    s8 fn_006cb930(s32, s32);
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
};
#pragma optimize("p", on)
#pragma pack(1)

u8 MatchPl::attempt_first_touch_action(s16 difficulty, s32 ball_height, float pressure, s8 is_header)
{
    struct Frame {
        s32 value;
        s32 value_2;
        s32 value_3;
        s32 part_c;
        u8 unused[512];
    } frame;
    s32 current_action;
    s8 team_side;
    s8 limit;
    s8 team_side_2;
    s8 team_side_3;
    s32 value_4;
    s8 team_side_4;
    s8 squad_index;
    s32 result;
    s8 team_side_5;
    s8 pitch_row;
    s32 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 pitch_row_2;
    s16 outfield_slot_value;
    MatchEng *match_engine;
    s8 value_11;
    MatchEng *match_engine_2;
    s8 team_side_6;
    MatchEng *match_engine_3;
    s8 team_side_7;
    float number;
    u8 value_12;
    s8 home_goals;
    s8 value_13;
    float number_2;
    u8 value_14;
    s8 home_goals_2;
    MatchEng *match_engine_4;
    s8 team_side_8;
    s8 pitch_row_3;
    s32 value_15;
    s32 event_id;
    s8 value_16;
    MatchPl *set_piece_taker;
    s8 team_side_9;
    s32 pitch_row_4;
    s8 team_side_10;
    s8 team_side_11;
    s8 pitch_column;
    s8 pitch_row_5;
    s8 pitch_column_2;
    s8 team_side_12;
    s32 value_17;
    s8 team_side_13;
    s8 value_18;
    s32 event_id_2;
    MatchEng *match_engine_5;
    s32 favourite_staff;
    s8 team_side_14;
    s32 value_19;
    s32 value_20;
    s32 result_2;
    s8 pitch_row_6;
    s32 value_21;
    s32 result_3;
    s8 pitch_row_7;
    u32 value_22;
    s8 pitch_row_8;
    s16 outfield_slot_value_2;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s16 value_26;
    s16 roll;
    double number_3;
    s16 limit_2;
    s8 value_27;
    MatchEng *match_engine_6;
    s8 value_28;
    s8 pitch_row_9;
    s32 value_29;
    s8 pitch_row_10;
    MatchEng *match_engine_7;
    s8 pitch_row_11;
    s32 value_30;
    s8 pitch_row_12;
    s8 team_side_15;
    s8 team_side_16;
    s8 pitch_row_13;
    s32 value_31;
    u32 value_32;
    s8 pitch_row_14;
    s8 value_33;
    MatchEng *match_engine_8;
    value_7 = ball_height;
    value_8 = ball_height;
    value_9 = ball_height;
    value_10 = ball_height;
    value_6 = ball_height;
    match_engine_8 = (MatchEng *)this->match_engine;
    if (match_engine_8->last_passer != this) {
        if (match_engine_8->restart_team != this->team_side) {
            value_33 = this->field_10d;
            if (value_33 * 2 < random_below(6) && ((T *)this->match_engine)->fn_006cb930((s8)(this->team_side == 0), this->pitch_row) == 0) {
                return 0;
            }
        }
        if (((MatchEng *)this->match_engine)->get_outfield_slot_value(this) == 1) {
            value_31 = (s32)&this->pitch_column;
            if (this->team_side == 1) {
                if (*(s8 *)value_31 >= 2 && *(s8 *)value_31 <= 6) {
                    pitch_row_14 = this->pitch_row;
                    if (pitch_row_14 < 10 || pitch_row_14 > 11) {
                        goto L10_l;
                    }
                } else {
                    goto L10_l;
                }
            } else {
                if (*(s8 *)value_31 < 2 || *(s8 *)value_31 > 6) {
                    goto L10_l;
                }
                pitch_row_13 = this->pitch_row;
                if (pitch_row_13 < 0 || pitch_row_13 > 1) {
                    goto L10_l;
                }
            }
            roll = random_below((s32)(2000.0 - this->field_a5 * 40.0));
            goto L23_l;
        }
    L10_l:;
        ;
        value_27 = ball_height;
        value_32 = value_27;
        switch ((s32)value_32) {
        case 0:
            roll = random_below(500);
            goto L24_l;
        case 1:
            roll = random_below(600);
            value_6 = value_10;
            goto L24_l;
        case 2:
            roll = random_below(700);
            value_6 = value_9;
            goto L24_l;
        case 3:
            roll = random_below(1000);
            value_6 = value_8;
            goto L24_l;
        case 4:
            roll = random_below(1800);
            value_6 = value_7;
            goto L24_l;
        case 5:
            roll = random_below(0x7a120) + 200;
            ball_height = 4;
            break;
        default:
            REPORT_ERROR(match_pl_source, 0x17e2);
            return 0;
        }
    L23_l:;
        ;
        value_6 = ball_height;
        value_27 = ball_height;
    L24_l:;
        ;
        if (pressure >= 1.5 || value_27 < 4) {
            number_3 = pressure + 1.0;
            if (number_3 > 0.0) {
                roll = (s32)((double)((*(s8 *)(this->match_engine + 0x8eaa) + 1) * roll) / number_3);
            }
            match_engine_7 = (MatchEng *)this->match_engine;
            team_side_15 = this->team_side;
            if (match_engine_7->last_action == team_side_15) {
                if (random_below(roll + 100) == 0) {
                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1f5e, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                    *(s32 *)(this->match_engine + 0x4782) -= 300;
                    team_side_16 = this->team_side;
                    ((MatchEng *)this->match_engine)->knock_ball_loose(this->pitch_column, this->pitch_row, (s8)(random_below(*(s8 *)(this->match_engine + 0x8eaa)) + 1), team_side_16, 0, 1, this);
                    return 1;
                }
            } else {
                value_30 = (s32)&this->pitch_column;
                if (team_side_15 == 1) {
                    if (*(s8 *)value_30 >= 2 && *(s8 *)value_30 <= 6) {
                        pitch_row_12 = this->pitch_row;
                        if (pitch_row_12 >= 10) {
                            if (pitch_row_12 > 11) {
                                goto L43_l;
                            }
                        } else {
                            goto L43_l;
                        }
                    } else {
                        goto L43_l;
                    }
                } else if (*(s8 *)value_30 >= 2 && *(s8 *)value_30 <= 6) {
                    pitch_row_11 = this->pitch_row;
                    if (pitch_row_11 < 0 || pitch_row_11 > 1) {
                        goto L43_l;
                    }
                } else {
                    goto L43_l;
                }
                if (match_engine_7->get_outfield_slot_value(this) == 1) {
                    goto L57_l;
                }
            L43_l:;
                ;
                value_29 = (s32)&this->pitch_column;
                if (this->team_side == 1) {
                    if (*(s8 *)value_29 >= 2 && *(s8 *)value_29 <= 6) {
                        pitch_row_10 = this->pitch_row;
                        if (pitch_row_10 >= 10 && pitch_row_10 <= 11) {
                            value_28 = 1;
                            goto L55_l;
                        }
                    }
                } else if (*(s8 *)value_29 >= 2 && *(s8 *)value_29 <= 6) {
                    pitch_row_9 = this->pitch_row;
                    if (pitch_row_9 >= 0 && pitch_row_9 <= 1) {
                        value_28 = 1;
                        goto L55_l;
                    }
                }
                value_28 = 0;
            L55_l:;
                ;
                if (random_below(value_28 * 500 + this->person->sportsmanship * 200 + 100) == 0) {
                    limit_2 = this->field_164;
                    current_action = 37;
                    goto L68_l;
                }
            L57_l:;
                ;
                match_engine_6 = (MatchEng *)this->match_engine;
                if (value_27 == 4) {
                    if (match_engine_6->get_outfield_slot_value(this) != 1) {
                        limit_2 = this->field_144;
                        current_action = 21;
                        goto L68_l;
                    }
                } else {
                    if (match_engine_6->get_outfield_slot_value(this) != 1) {
                        limit_2 = this->field_162;
                        current_action = 36;
                        goto L68_l;
                    }
                    if (value_27 != 3 || random_below(4) == 0) {
                        limit_2 = this->field_16c;
                        current_action = 41;
                        goto L68_l;
                    }
                }
                limit_2 = this->field_11c;
                current_action = 1;
            L68_l:;
                ;
                value_26 = random_below(limit_2) - difficulty / 2 - roll;
                if (value_26 < -100) {
                    this->busy_ticks += random_below(2);
                    return 0;
                }
                if (value_26 >= 150) {
                    *(s8 *)&frame.value = ((MatchEng *)this->match_engine)->check_player_offside(this, current_action, (u32)&frame.value_3, (u32)&frame.value_2);
                    if (*(s8 *)&frame.value != 0 && random_below(10) == 0) {
                        ((MatchEng2 *)this->match_engine)->record_pending_foul(current_action, this, 0, 0, frame.value, this->pitch_column, this->pitch_row, frame.value_3, frame.value_2);
                    } else if (*(s8 *)&frame.value != 0) {
                        ((MatchEng *)this->match_engine)->judge_handball(this, (u32)&frame.value, frame.value_3, frame.value_2, 0, (u32)&frame.part_c);
                        ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1fe8, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                        value_22 = *(s8 *)&frame.value - 2;
                        event_id_2 = -1;
                        pitch_row_4 = 7;
                        switch ((s32)value_22) {
                        case 4:
                            event_id_2 = 0x1ff5;
                            break;
                        case 1:
                            event_id_2 = 0x1ff7;
                            break;
                        case 0:
                            event_id_2 = 0x1ff9;
                            break;
                        case 2:
                            event_id_2 = 0x1ff8;
                            break;
                        default:
                            if (*(s8 *)&frame.value_2 > random_below(7) + 2) {
                                event_id_2 = 0x210a;
                            }
                            break;
                        }
                        if (*(s8 *)&frame.value == 7) {
                            event_id = 0x1f79;
                            *(s8 *)(this->match_engine + 0x8eb2) = 7;
                        } else {
                            value_21 = (s32)&this->pitch_column;
                            if (this->team_side == 1) {
                                if (*(s8 *)value_21 >= 2 && *(s8 *)value_21 <= 6) {
                                    pitch_row_7 = this->pitch_row;
                                    if (pitch_row_7 >= 10 && pitch_row_7 <= 11) {
                                        goto L116_l;
                                    }
                                }
                            } else if (*(s8 *)value_21 >= 2 && *(s8 *)value_21 <= 6) {
                                pitch_row_6 = this->pitch_row;
                                if (pitch_row_6 >= 0 && pitch_row_6 <= 1) {
                                    goto L116_l;
                                }
                            }
                            event_id = 0x1f79;
                            *(s8 *)(this->match_engine + 0x8eb2) = 6;
                            goto L105_l;
                        L116_l:;
                            ;
                            if ((s16)event_id_2 == -1) {
                                result_2 = random_below(4);
                                switch (result_2) {
                                case 1:
                                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20ec, this->match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                                    break;
                                case 0:
                                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20e9, this->match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                                    break;
                                }
                            }
                            event_id = 0x1f7a;
                            *(s8 *)(this->match_engine + 0x8eb2) = 5;
                            *(s32 *)(this->match_engine + 0x478a) = 0;
                            this->rating_points -= 500;
                            if (random_below(this->person->pressure) == 0) {
                                event_id = 0x1f7a;
                                if (adjust_rating((s8)-random_below(10)) != 0) {
                                    update_match_attributes(0);
                                    event_id = 0x1f7a;
                                }
                            }
                        }
                    L105_l:;
                        ;
                        *(s8 *)(this->match_engine + 0x8ea7) = this->pitch_column;
                        *(s8 *)(this->match_engine + 0x8ea8) = this->pitch_row;
                        *(s8 *)(this->match_engine + 0x8eae) = this->team_side == 0;
                        *(s32 *)(this->match_engine + 0xf582) = 0;
                        if ((s16)event_id == 0x1f7a) {
                            ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1f7a, this->match_engine, -1, (s8)(this->team_side == 0), -1, -1, 0);
                        }
                        if ((s16)event_id_2 > -1) {
                            if (random_below(4) == 0) {
                                result_3 = random_below(*(s8 *)&frame.value_2);
                                if (result_3 > random_below(20)) {
                                    match_engine_5 = (MatchEng *)this->match_engine;
                                    team_side_14 = this->team_side;
                                    value_20 = (s32)&match_engine_5->fixture;
                                    if (team_side_14 == 0) {
                                        value_19 = *(s32 *)(*(s32 *)value_20 + 32);
                                    } else {
                                        value_19 = *(s32 *)(*(s32 *)value_20 + 28);
                                    }
                                    if (*(s32 *)(value_19 + 83) != 0) {
                                        if (team_side_14 == 0) {
                                            favourite_staff = (s32)match_engine_5->fixture->favourite_staff[1];
                                        } else {
                                            favourite_staff = (s32)match_engine_5->fixture->favourite_staff[0];
                                        }
                                        if (*(s8 *)(*(s32 *)(favourite_staff + 83) + 119) == 8) {
                                            ((T *)match_engine_5->commentary)->add_match_event(0x20f5, (s32)match_engine_5, 0, 0, -1, -1, 0);
                                        }
                                    }
                                }
                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x2109, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                                pitch_row_4 = 7;
                            }
                            ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(event_id_2, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                            value_18 = *(s8 *)&frame.value;
                            if (value_18 == 6 || value_18 == 3 || value_18 == 4 || value_18 == 5) {
                                ((MatchEng *)this->match_engine)->remove_player_from_pitch(this, 0);
                            }
                        }
                        if ((s16)event_id != 0x1f7a) {
                            set_piece_taker = ((MatchEng *)this->match_engine)->pick_set_piece_taker((s8)(this->team_side == 0), *(s8 *)(this->match_engine + 0x8eb2), 0);
                            if (set_piece_taker == 0) {
                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(event_id, this->match_engine, -1, (s8)(this->team_side == 0), -1, -1, (s32)set_piece_taker);
                            } else {
                                team_side_13 = this->team_side;
                                value_17 = (s32)&this->match_engine;
                                if (*(s8 *)&frame.value == (s8)pitch_row_4) {
                                    ((T *)*(s32 *)(*(s32 *)value_17 + 0x8f7a))->add_match_event(0x21e2, *(s32 *)value_17, set_piece_taker->squad_index, (s8)(team_side_13 == 0), -1, -1, 0);
                                } else {
                                    ((T *)*(s32 *)(*(s32 *)value_17 + 0x8f7a))->add_match_event(event_id, *(s32 *)value_17, -1, (s8)(team_side_13 == 0), -1, -1, 0);
                                }
                                if ((s16)event_id == 0x1f79) {
                                    if (*(s8 *)&frame.value == (s8)pitch_row_4) {
                                        team_side_12 = set_piece_taker->team_side;
                                        if (team_side_12 == 1) {
                                            pitch_row_5 = set_piece_taker->pitch_row;
                                            if (pitch_row_5 < 4) {
                                                goto L153_l;
                                            }
                                        }
                                        if (team_side_12 == 0) {
                                            pitch_row_5 = set_piece_taker->pitch_row;
                                            if (pitch_row_5 <= (s8)pitch_row_4) {
                                                goto L180_l;
                                            }
                                        } else {
                                            goto L180_l;
                                        }
                                    L153_l:;
                                        ;
                                        team_side_9 = this->team_side;
                                        pitch_column_2 = set_piece_taker->pitch_column;
                                        if (team_side_9 == 1) {
                                            if (pitch_column_2 >= 2 && pitch_column_2 <= 6 && pitch_row_5 >= 10) {
                                                if (pitch_row_5 <= 11) {
                                                    goto L180_l;
                                                }
                                            }
                                        } else if (pitch_column_2 >= 2 && pitch_column_2 <= 6 && pitch_row_5 >= 0 && pitch_row_5 <= 1) {
                                            goto L180_l;
                                        }
                                        ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x21e1, this->match_engine, set_piece_taker->squad_index, (s8)(team_side_9 == 0), -1, -1, 0);
                                    } else {
                                        pitch_column = this->pitch_column;
                                        if (pitch_column < 2 || pitch_column > 6) {
                                            team_side_11 = set_piece_taker->team_side;
                                            if (team_side_11 == 1 && set_piece_taker->pitch_row < 4 || team_side_11 == 0 && set_piece_taker->pitch_row > (s8)pitch_row_4) {
                                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x21df, this->match_engine, set_piece_taker->squad_index, (s8)(this->team_side == 0), -1, -1, 0);
                                                goto L180_l;
                                            }
                                        }
                                        team_side_10 = set_piece_taker->team_side;
                                        if (team_side_10 == 1 && set_piece_taker->pitch_row < 4 || team_side_10 == 0 && set_piece_taker->pitch_row > (s8)pitch_row_4) {
                                            ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x21e0, this->match_engine, set_piece_taker->squad_index, (s8)(this->team_side == 0), -1, -1, 0);
                                        }
                                    }
                                }
                            }
                        }
                    L180_l:;
                        ;
                        if (((MatchEng *)this->match_engine)->is_shot_action(current_action) == 0) {
                            if (random_below(9) == 0) {
                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20df, this->match_engine, -1, this->team_side, -1, -1, 0);
                                if (random_below(3) == 0) {
                                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20e0, this->match_engine, -1, this->team_side, -1, -1, 0);
                                }
                                value_16 = *(s8 *)&frame.value;
                                if ((value_16 == 6 || value_16 == 3 || value_16 == 4 || value_16 == 5 || (s16)event_id == 0x1f7a) && random_below(2) == 0) {
                                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20d9, this->match_engine, -1, this->team_side, -1, -1, 0);
                                }
                            }
                            ((MatchEng *)this->match_engine)->adjust_team_ratings_around(this, frame.part_c);
                            discipline_for_offence(0);
                        }
                        return 1;
                    }
                    match_engine = (MatchEng *)this->match_engine;
                    value_24 = match_engine->field_8eaa;
                    value_25 = (s32)(1500.0 - (double)pressure * pressure * 100.0 + (double)(value_24 * 100));
                    if ((s16)value_25 < 160) {
                        value_25 = 160;
                    }
                    if (value_26 >= (s16)value_25 && pressure >= 1.0 && (double)(value_24 + 1) < pressure) {
                        if (is_header != 0) {
                            value_23 = this->field_12 + 1;
                            this->rating_points += 28;
                            this->field_12 = value_23;
                        }
                        this->busy_ticks++;
                        outfield_slot_value_2 = match_engine->get_outfield_slot_value(this);
                        if (outfield_slot_value_2 == 1) {
                            team_side_8 = this->team_side;
                            value_15 = (s32)&this->pitch_column;
                            if (team_side_8 == (s8)outfield_slot_value_2) {
                                if (*(s8 *)value_15 >= 2 && *(s8 *)value_15 <= 6) {
                                    pitch_row_8 = this->pitch_row;
                                    if (pitch_row_8 >= 10) {
                                        if (pitch_row_8 > 11) {
                                            goto L198_l;
                                        }
                                    } else {
                                        goto L198_l;
                                    }
                                } else {
                                    goto L198_l;
                                }
                            } else if (*(s8 *)value_15 >= 2 && *(s8 *)value_15 <= 6) {
                                pitch_row_3 = this->pitch_row;
                                if (pitch_row_3 < 0 || pitch_row_3 > 1) {
                                    goto L198_l;
                                }
                            } else {
                                goto L198_l;
                            }
                            ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1fe2, this->match_engine, this->squad_index, team_side_8, -1, -1, 0);
                            goto L202_l;
                        }
                    L198_l:;
                        ;
                        match_engine_4 = (MatchEng *)this->match_engine;
                        if (match_engine_4->field_8ea9 < 4) {
                            ((T *)match_engine_4->commentary)->add_match_event(0x1f5f, (s32)match_engine_4, this->squad_index, this->team_side, -1, -1, 0);
                        }
                    L202_l:;
                        ;
                        take_ball_possession();
                        this->current_action = current_action;
                        value_13 = *(s16 *)(this->match_engine + 0x8ed0) / 11;
                        if ((s16)current_action == 21) {
                            value_14 = *(u8 *)&this->field_7;
                            if (value_14 != 0) {
                                number_2 = (double)this->field_8 / (double)value_14;
                            } else {
                                number_2 = 0.0;
                            }
                            if (value_13 > (s8)(random_below(20) + 55)) {
                                team_side_7 = this->team_side;
                                match_engine_3 = (MatchEng *)this->match_engine;
                                if (team_side_7 != 0) {
                                    home_goals_2 = match_engine_3->home_goals;
                                } else {
                                    home_goals_2 = match_engine_3->away_goals;
                                }
                                if (home_goals_2 == 0 && number_2 > 0.725 && this->field_8 > 3 && this->field_9 != 0 && this->rating_points > 0x1a5e && this->has_been_praised == 0) {
                                    ((T *)match_engine_3->commentary)->add_match_event(0x21ce, (s32)match_engine_3, this->squad_index, team_side_7, this->squad_index, team_side_7, 0);
                                } else {
                                    goto L233_l;
                                }
                            } else {
                                goto L233_l;
                            }
                        } else {
                            value_12 = this->field_4;
                            if (value_12 != 0) {
                                number = (double)this->field_5 / (double)value_12;
                            } else {
                                number = 0.0;
                            }
                            if (value_13 > (s8)(random_below(20) + 65)) {
                                team_side_6 = this->team_side;
                                match_engine_2 = (MatchEng *)this->match_engine;
                                if (team_side_6 != 0) {
                                    home_goals = match_engine_2->home_goals;
                                } else {
                                    home_goals = match_engine_2->away_goals;
                                }
                                if (home_goals == 0 && number > 0.725 && this->field_6 > 1 && this->rating_points > 0x1a5e && this->has_been_praised == 0) {
                                    ((T *)match_engine_2->commentary)->add_match_event(0x21cd, (s32)match_engine_2, this->squad_index, team_side_6, this->squad_index, team_side_6, 0);
                                } else {
                                    goto L233_l;
                                }
                            } else {
                                goto L233_l;
                            }
                        }
                        this->has_been_praised = 1;
                    L233_l:;
                        ;
                        return 1;
                    }
                    if (is_header != 0) {
                        value_11 = this->field_12 + 1;
                        this->rating_points += 10;
                        this->field_12 = value_11;
                    }
                    outfield_slot_value = match_engine->get_outfield_slot_value(this);
                    if (outfield_slot_value == 1) {
                        team_side_5 = this->team_side;
                        value_5 = (s32)&this->pitch_column;
                        if (team_side_5 == (s8)outfield_slot_value) {
                            if (*(s8 *)value_5 >= 2 && *(s8 *)value_5 <= 6) {
                                pitch_row_2 = this->pitch_row;
                                if (pitch_row_2 < 10 || pitch_row_2 > 11) {
                                    goto L242_l;
                                }
                            } else {
                                goto L242_l;
                            }
                        } else {
                            if (*(s8 *)value_5 < 2 || *(s8 *)value_5 > 6) {
                                goto L242_l;
                            }
                            pitch_row = this->pitch_row;
                            if (pitch_row < 0 || pitch_row > 1) {
                                goto L242_l;
                            }
                        }
                        ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20d4, this->match_engine, this->squad_index, team_side_5, -1, -1, 0);
                        *(s32 *)(this->match_engine + 0x4782) -= 300;
                        if (random_below(10) != 0) {
                            team_side_3 = this->team_side;
                            ((MatchEng *)this->match_engine)->knock_ball_loose(this->pitch_column, this->pitch_row, (s8)(random_below(*(s8 *)(this->match_engine + 0x8eaa)) + 1), team_side_3, 1, 1, 0);
                            goto L262_l;
                        }
                        result = random_below(200);
                        limit = *(s8 *)(this->match_engine + 0x8eaa);
                        if (result != 0) {
                            team_side_2 = this->team_side;
                            ((MatchEng *)this->match_engine)->knock_ball_loose(this->pitch_column, this->pitch_row, (s8)(random_below(limit) + 1), team_side_2, 0, 1, 0);
                            goto L262_l;
                        }
                        goto L256_l;
                    }
                L242_l:;
                    ;
                    team_side_4 = this->team_side;
                    squad_index = this->squad_index;
                    value_4 = (s32)&this->match_engine;
                    if (value_6 > 2) {
                        ((T *)*(s32 *)(*(s32 *)value_4 + 0x8f7a))->add_match_event(0x1f71, *(s32 *)value_4, squad_index, team_side_4, -1, -1, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_4 + 0x8f7a))->add_match_event(0x213e, *(s32 *)value_4, squad_index, team_side_4, -1, -1, 0);
                    }
                    *(s32 *)(this->match_engine + 0x4782) -= 300;
                    limit = *(s8 *)(this->match_engine + 0x8eaa);
                L256_l:;
                    ;
                    team_side = this->team_side;
                    ((MatchEng *)this->match_engine)->knock_ball_loose(this->pitch_column, this->pitch_row, (s8)(random_below(limit) + 1), team_side, 0, 1, this);
                L262_l:;
                    ;
                    this->busy_ticks += random_below(2);
                    this->current_action = current_action;
                    return 1;
                }
            }
        }
    }
    return 0;
}
