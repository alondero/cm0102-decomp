#include "game.h"
struct T {
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
};
#pragma optimize("p", on)
#pragma pack(1)

u8 MatchPl::attempt_aerial_challenge(s16 difficulty, float pressure, s8 assist_type, s8 is_set_piece)
{
    struct Frame {
        s32 value;
        u8 unused[8];
        char text_c[12];
        s32 value_2;
        s32 value_3;
        u8 unused_2[512];
    } frame;
    s32 current_action;
    MatchEng *match_engine;
    s8 pitch_row;
    s8 value_4;
    s8 team_side;
    s8 team_side_2;
    MatchEng *match_engine_2;
    s16 value_5;
    s16 roll;
    double number;
    s8 pitch_row_2;
    s32 event_id;
    s8 value_6;
    MatchPl *set_piece_taker;
    s8 team_side_3;
    s8 team_side_4;
    s8 team_side_5;
    s8 pitch_column;
    s8 pitch_row_3;
    s8 pitch_column_2;
    s8 team_side_6;
    s32 value_7;
    s8 team_side_7;
    MatchEng *match_engine_3;
    s8 value_8;
    s32 event_id_2;
    MatchEng *match_engine_4;
    s32 favourite_staff;
    s8 team_side_8;
    s32 value_9;
    s32 value_10;
    s32 result;
    s8 pitch_row_4;
    s32 value_11;
    s32 result_2;
    s8 pitch_row_5;
    u32 value_12;
    s16 limit;
    MatchEng *match_engine_5;
    s8 value_13;
    s8 pitch_row_6;
    s32 value_14;
    s8 pitch_row_7;
    MatchEng *match_engine_6;
    s8 pitch_row_8;
    s32 value_15;
    s8 pitch_row_9;
    s8 team_side_9;
    s8 team_side_10;
    u32 value_16;
    MatchEng *match_engine_7;
    frame.text_c[4] = 0;
    if (((MatchEng *)this->match_engine)->get_goalkeeper(this->team_side) != this) {
        match_engine_7 = (MatchEng *)this->match_engine;
        if (this != match_engine_7->ball_carrier && (match_engine_7->restart_team == this->team_side || this->field_10d != 0)) {
            value_16 = match_engine_7->field_8ea9;
            switch ((s32)value_16) {
            case 0:
                roll = random_below(300);
                break;
            case 1:
                roll = random_below(400);
                break;
            case 2:
                roll = random_below(500);
                break;
            case 3:
                roll = random_below(1000);
                break;
            case 4:
                roll = random_below(1800);
                break;
            default:
                REPORT_ERROR(match_pl_source, 0x4755);
                return 0;
            }
            number = pressure + 1.0;
            if (number > 0.0) {
                roll = (s32)((double)roll / number);
            }
            match_engine_6 = (MatchEng *)this->match_engine;
            team_side_9 = this->team_side;
            if (match_engine_6->last_action == team_side_9) {
                if (random_below(roll + 100) == 0) {
                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1f5e, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                    *(s32 *)(this->match_engine + 0x4782) -= 300;
                    team_side_10 = this->team_side;
                    ((MatchEng *)this->match_engine)->knock_ball_loose(this->pitch_column, this->pitch_row, (s8)(random_below(*(s8 *)(this->match_engine + 0x8eaa)) + 1), team_side_10, 0, 1, this);
                    return 1;
                }
            } else {
                value_15 = (s32)&this->pitch_column;
                current_action = 1;
                if (team_side_9 == 1) {
                    if (*(s8 *)value_15 >= 2 && *(s8 *)value_15 <= 6) {
                        pitch_row_9 = this->pitch_row;
                        if (pitch_row_9 >= 10) {
                            if (pitch_row_9 > 11) {
                                goto L33_l;
                            }
                        } else {
                            goto L33_l;
                        }
                    } else {
                        goto L33_l;
                    }
                } else if (*(s8 *)value_15 >= 2 && *(s8 *)value_15 <= 6) {
                    pitch_row_8 = this->pitch_row;
                    if (pitch_row_8 < 0 || pitch_row_8 > 1) {
                        goto L33_l;
                    }
                } else {
                    goto L33_l;
                }
                if (match_engine_6->get_outfield_slot_value(this) == 1) {
                    goto L47_l;
                }
            L33_l:;
                ;
                value_14 = (s32)&this->pitch_column;
                if (this->team_side == 1) {
                    if (*(s8 *)value_14 >= 2 && *(s8 *)value_14 <= 6) {
                        pitch_row_7 = this->pitch_row;
                        if (pitch_row_7 >= 10 && pitch_row_7 <= 11) {
                            value_13 = 1;
                            goto L45_l;
                        }
                    }
                } else if (*(s8 *)value_14 >= 2 && *(s8 *)value_14 <= 6) {
                    pitch_row_6 = this->pitch_row;
                    if (pitch_row_6 >= 0 && pitch_row_6 <= 1) {
                        value_13 = 1;
                        goto L45_l;
                    }
                }
                value_13 = 0;
            L45_l:;
                ;
                if (random_below(value_13 * 500 + this->person->sportsmanship * 200 + 100) == 0) {
                    current_action = 37;
                    limit = this->field_164 * 2;
                    goto L58_l;
                }
            L47_l:;
                ;
                match_engine_5 = (MatchEng *)this->match_engine;
                if (match_engine_5->field_8ea9 == 4) {
                    if (match_engine_5->get_outfield_slot_value(this) != 1) {
                        limit = this->field_144;
                        current_action = 21;
                        goto L58_l;
                    }
                } else {
                    if (match_engine_5->get_outfield_slot_value(this) != 1) {
                        limit = this->field_162;
                        current_action = 36;
                        goto L58_l;
                    }
                    if (*(s8 *)(this->match_engine + 0x8ea9) != 3 || random_below(4) == 0) {
                        limit = this->field_16c;
                        current_action = 41;
                        goto L58_l;
                    }
                }
                limit = this->field_11c;
            L58_l:;
                ;
                if (is_set_piece != 0) {
                    *(s32 *)&frame.text_c[8] = limit;
                    limit = (s32)((double)*(s32 *)&frame.text_c[8] * 0.85);
                }
                value_5 = random_below(limit) - difficulty / 3 - roll;
                if (value_5 < -100) {
                    this->busy_ticks += random_below(2);
                    return 0;
                }
                if (value_5 >= 0) {
                    if (difficulty > random_below(150) + 200) {
                        frame.text_c[4] = 1;
                    }
                    *(s8 *)&frame.value = ((MatchEng *)this->match_engine)->check_player_offside(this, current_action, (u32)&frame.value_2, (u32)frame.text_c);
                    if (*(s8 *)&frame.value != 0 && random_below(5) == 0 && frame.text_c[4] == 0) {
                        ((MatchEng2 *)this->match_engine)->record_pending_foul(current_action, this, 0, 0, frame.value, this->pitch_column, this->pitch_row, frame.value_2, *(s32 *)frame.text_c);
                    } else if (*(s8 *)&frame.value != 0) {
                        ((MatchEng *)this->match_engine)->judge_handball(this, (u32)&frame.value, frame.value_2, *(s32 *)frame.text_c, *(s32 *)&frame.text_c[4], (u32)&frame.value_3);
                        ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1fe8, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                        value_12 = *(s8 *)&frame.value - 2;
                        event_id_2 = -1;
                        switch ((s32)value_12) {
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
                            if (frame.text_c[0] > random_below(7) + 2) {
                                event_id_2 = 0x210a;
                            }
                            break;
                        }
                        if (*(s8 *)&frame.value == 7) {
                            event_id = 0x1f79;
                            *(s8 *)(this->match_engine + 0x8eb2) = 7;
                        } else {
                            value_11 = (s32)&this->pitch_column;
                            if (this->team_side == 1) {
                                if (*(s8 *)value_11 >= 2 && *(s8 *)value_11 <= 6) {
                                    pitch_row_5 = this->pitch_row;
                                    if (pitch_row_5 >= 10 && pitch_row_5 <= 11) {
                                        goto L100_l;
                                    }
                                }
                            } else if (*(s8 *)value_11 >= 2 && *(s8 *)value_11 <= 6) {
                                pitch_row_4 = this->pitch_row;
                                if (pitch_row_4 >= 0 && pitch_row_4 <= 1) {
                                    goto L100_l;
                                }
                            }
                            event_id = 0x1f79;
                            *(s8 *)(this->match_engine + 0x8eb2) = 6;
                            goto L89_l;
                        L100_l:;
                            ;
                            if ((s16)event_id_2 == -1) {
                                result = random_below(4);
                                switch (result) {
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
                        }
                    L89_l:;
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
                                result_2 = random_below(frame.text_c[0]);
                                if (result_2 > random_below(20)) {
                                    match_engine_4 = (MatchEng *)this->match_engine;
                                    team_side_8 = this->team_side;
                                    value_10 = (s32)&match_engine_4->fixture;
                                    if (team_side_8 == 0) {
                                        value_9 = *(s32 *)(*(s32 *)value_10 + 32);
                                    } else {
                                        value_9 = *(s32 *)(*(s32 *)value_10 + 28);
                                    }
                                    if (*(s32 *)(value_9 + 83) != 0) {
                                        if (team_side_8 == 0) {
                                            favourite_staff = (s32)match_engine_4->fixture->favourite_staff[1];
                                        } else {
                                            favourite_staff = (s32)match_engine_4->fixture->favourite_staff[0];
                                        }
                                        if (*(s8 *)(*(s32 *)(favourite_staff + 83) + 119) == 8) {
                                            ((T *)match_engine_4->commentary)->add_match_event(0x20f5, (s32)match_engine_4, 0, 0, -1, -1, 0);
                                        }
                                    }
                                }
                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x2109, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                            }
                            ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(event_id_2, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                            value_8 = *(s8 *)&frame.value;
                            if (value_8 == 6 || value_8 == 3 || value_8 == 4 || value_8 == 5) {
                                ((MatchEng *)this->match_engine)->remove_player_from_pitch(this, 0);
                            }
                        }
                        if ((s16)event_id != 0x1f7a) {
                            match_engine_3 = (MatchEng *)this->match_engine;
                            frame.text_c[8] = match_engine_3->restart_type;
                            set_piece_taker = match_engine_3->pick_set_piece_taker((s8)(this->team_side == 0), *(s32 *)&frame.text_c[8], 0);
                            if (set_piece_taker == 0) {
                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(event_id, this->match_engine, -1, (s8)(this->team_side == 0), -1, -1, (s32)set_piece_taker);
                            } else {
                                team_side_7 = this->team_side;
                                value_7 = (s32)&this->match_engine;
                                if (*(s8 *)&frame.value == 7) {
                                    ((T *)*(s32 *)(*(s32 *)value_7 + 0x8f7a))->add_match_event(0x21e2, *(s32 *)value_7, set_piece_taker->squad_index, (s8)(team_side_7 == 0), -1, -1, 0);
                                } else {
                                    ((T *)*(s32 *)(*(s32 *)value_7 + 0x8f7a))->add_match_event(event_id, *(s32 *)value_7, -1, (s8)(team_side_7 == 0), -1, -1, 0);
                                }
                                if ((s16)event_id == 0x1f79) {
                                    if (*(s8 *)&frame.value == 7) {
                                        team_side_6 = set_piece_taker->team_side;
                                        if (team_side_6 == 1) {
                                            pitch_row_3 = set_piece_taker->pitch_row;
                                            if (pitch_row_3 < 4) {
                                                goto L135_l;
                                            }
                                        }
                                        if (team_side_6 == 0) {
                                            pitch_row_3 = set_piece_taker->pitch_row;
                                            if (pitch_row_3 <= 7) {
                                                goto L162_l;
                                            }
                                        } else {
                                            goto L162_l;
                                        }
                                    L135_l:;
                                        ;
                                        team_side_3 = this->team_side;
                                        pitch_column_2 = set_piece_taker->pitch_column;
                                        if (team_side_3 == 1) {
                                            if (pitch_column_2 >= 2 && pitch_column_2 <= 6 && pitch_row_3 >= 10) {
                                                if (pitch_row_3 <= 11) {
                                                    goto L162_l;
                                                }
                                            }
                                        } else if (pitch_column_2 >= 2 && pitch_column_2 <= 6 && pitch_row_3 >= 0 && pitch_row_3 <= 1) {
                                            goto L162_l;
                                        }
                                        ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x21e1, this->match_engine, set_piece_taker->squad_index, (s8)(team_side_3 == 0), -1, -1, 0);
                                    } else {
                                        pitch_column = this->pitch_column;
                                        if (pitch_column < 2 || pitch_column > 6) {
                                            team_side_5 = set_piece_taker->team_side;
                                            if (team_side_5 == 1 && set_piece_taker->pitch_row < 4 || team_side_5 == 0 && set_piece_taker->pitch_row > 7) {
                                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x21df, this->match_engine, set_piece_taker->squad_index, (s8)(this->team_side == 0), -1, -1, 0);
                                                goto L162_l;
                                            }
                                        }
                                        team_side_4 = set_piece_taker->team_side;
                                        if (team_side_4 == 1 && set_piece_taker->pitch_row < 4 || team_side_4 == 0 && set_piece_taker->pitch_row > 7) {
                                            ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x21e0, this->match_engine, set_piece_taker->squad_index, (s8)(this->team_side == 0), -1, -1, 0);
                                        }
                                    }
                                }
                            }
                        }
                    L162_l:;
                        ;
                        if (((MatchEng *)this->match_engine)->is_shot_action(current_action) == 0) {
                            if (random_below(9) == 0) {
                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20df, this->match_engine, -1, this->team_side, -1, -1, 0);
                                if (random_below(3) == 0) {
                                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20e0, this->match_engine, -1, this->team_side, -1, -1, 0);
                                }
                                value_6 = *(s8 *)&frame.value;
                                if ((value_6 == 6 || value_6 == 3 || value_6 == 4 || value_6 == 5 || (s16)event_id == 0x1f7a) && random_below(2) == 0) {
                                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x20d9, this->match_engine, -1, this->team_side, -1, -1, 0);
                                }
                            }
                            ((MatchEng *)this->match_engine)->adjust_team_ratings_around(this, frame.value_3);
                            discipline_for_offence(0);
                        }
                        return 1;
                    }
                    if (value_5 < 400) {
                        if (((MatchEng *)this->match_engine)->get_goalkeeper(this->team_side) == this) {
                            ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1fe7, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                        } else {
                            if (this->pitch_column == 4) {
                                pitch_row_2 = this->pitch_row;
                                if ((pitch_row_2 == 0 || pitch_row_2 == 11) && value_5 > 200) {
                                    ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1ffd, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                                    *(s32 *)(this->match_engine + 0x4782) -= 300;
                                    team_side_2 = this->team_side;
                                    ((MatchEng *)this->match_engine)->knock_ball_loose(this->pitch_column, this->pitch_row, random_below(3), team_side_2, 0, 1, 0);
                                    goto L191_l;
                                }
                            }
                            if (is_set_piece != 0) {
                                ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x21d8, this->match_engine, this->squad_index, this->team_side, -1, -1, assist_type);
                            } else {
                                match_engine_2 = (MatchEng *)this->match_engine;
                                if (assist_type == 5) {
                                    ((T *)match_engine_2->commentary)->add_match_event(0x1f85, (s32)match_engine_2, this->squad_index, this->team_side, -1, -1, 5);
                                } else {
                                    ((T *)match_engine_2->commentary)->add_match_event(0x1f84, (s32)match_engine_2, this->squad_index, this->team_side, -1, -1, assist_type);
                                }
                            }
                            *(s32 *)(this->match_engine + 0x4782) -= 300;
                            team_side = this->team_side;
                            ((MatchEng *)this->match_engine)->knock_ball_loose(this->pitch_column, this->pitch_row, random_below(3), team_side, 0, 1, this);
                        }
                    L191_l:;
                        ;
                        this->rating_points += 20;
                        this->field_12++;
                        value_4 = random_below(2) + 1;
                        this->current_action = current_action;
                        this->busy_ticks += value_4;
                        return 1;
                    }
                    this->rating_points += 30;
                    this->field_12++;
                    this->busy_ticks++;
                    if (this->pitch_column == 4) {
                        pitch_row = this->pitch_row;
                        if (pitch_row == 0 || pitch_row == 11) {
                            ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x1ffe, this->match_engine, this->squad_index, this->team_side, -1, -1, 0);
                            goto L205_l;
                        }
                    }
                    if (is_set_piece != 0) {
                        ((T *)*(s32 *)(this->match_engine + 0x8f7a))->add_match_event(0x21d6, this->match_engine, this->squad_index, this->team_side, -1, -1, assist_type);
                    } else {
                        match_engine = (MatchEng *)this->match_engine;
                        if (assist_type == 5) {
                            ((T *)match_engine->commentary)->add_match_event(0x1f66, (s32)match_engine, this->squad_index, this->team_side, -1, -1, 5);
                        } else {
                            ((T *)match_engine->commentary)->add_match_event(0x1f65, (s32)match_engine, this->squad_index, this->team_side, -1, -1, assist_type);
                        }
                    }
                L205_l:;
                    ;
                    take_ball_possession();
                    this->current_action = current_action;
                    return 1;
                }
            }
        }
    }
    return 0;
}
