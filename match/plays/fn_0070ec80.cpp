#include "game.h"
struct T {
    s8 count_players_near_point(s32, s32, s32, s32);  // fn_006c3a00
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
};
#pragma optimize("p", on)
#pragma pack(1)

void MatchPl::dribble_ball(s8 is_burst)
{
    struct Frame {
        u8 unused[2];
        s8 value;
        s8 value_2;
        s32 value_3;
        s32 action;
        s32 part_c;
        s32 value_4;
        s32 value_5;
        s32 value_6;
        s32 value_7;
        u8 unused_2[4];
        s32 value_8;
    } frame;
    MatchPl *self = this;
    MatchEng *engine;
    MatchPl *defender;
    s8 team;
    s8 outfield_slot_value;
    s16 value_9;
    s16 attack_roll;
    s8 value_10;
    MatchEng *match_eng;
    s32 value_11;
    s8 last_action;
    s32 value_12;
    double number;
    float number_2;
    s8 value_13;
    s32 value_14;
    s8 value_15;
    s32 result;
    s8 value_16;
    s8 outfield_slot_value_2;
    MatchEng *match_engine;
    s8 outfield_slot_value_3;
    MatchEng *match_engine_2;
    s8 team_side;
    s8 team_side_2;
    float number_3;
    u8 value_17;
    s8 value_18;
    s8 value_19;
    float number_4;
    u8 value_20;
    s8 value_21;
    s8 to_row;
    s8 from_row;
    s8 from_row_2;
    MatchEng *match_eng_2;
    s8 value_22;
    s32 value_23;
    s8 result_2;
    s32 value_24;
    s8 result_3;
    MatchEng *match_eng_3;
    s8 value_25;
    s32 value_26;
    s8 value_27;
    s16 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 result_4;
    u32 result_5;
    u32 value_34;
    s8 pitch_row;
    s32 value_35;
    u32 value_36;
    s8 pitch_row_2;
    s32 value_37;
    s8 value_38;
    s32 value_39;
    s32 event_id;
    s32 value_40;
    s8 value_41;
    s8 value_42;
    s8 team_2;
    MatchPl *set_piece_taker;
    s8 team_3;
    s8 team_4;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    s32 value_46;
    s8 team_5;
    s8 value_47;
    s32 event_id_2;
    MatchEng *match_eng_4;
    s32 favourite_staff;
    s8 value_48;
    s32 value_49;
    s32 value_50;
    s32 result_6;
    s8 value_51;
    s32 value_52;
    s8 team_side_3;
    s8 squad_index;
    s8 team_6;
    s8 player;
    s32 result_7;
    s8 value_53;
    s32 value_54;
    s8 value_55;
    s8 value_56;
    u32 value_57;
    u32 value_58;
    MatchEng *match_eng_5;
    s8 pitch_row_3;
    s32 value_59;
    s8 pitch_row_4;
    s8 result_8;
    s8 value_60;
    s16 value_61;
    s16 fatigue;
    MatchEng *match_eng_6;
    double number_5;
    number_5 = self->condition;
    frame.value_4 = 0;
    fatigue = random_below((-(s16)(s32)number_5 + 0x2710) * (-(s16)(s32)number_5 + 0x2710) / 0xc350);
    match_eng_6 = (MatchEng *)self->match_engine;
    *(s8 *)&frame.action = 0;
    frame.value = 0;
    frame.value_2 = 0;
    *(s8 *)&frame.part_c = 0;
    value_23 = 0;
    if (self == match_eng_6->ball_carrier) {
        if (is_burst != 0) {
            match_eng_6->adjust_team_ratings((s8)(self->team_side == 0), 0x40100000);
            *(s8 *)(self->team_side + self->match_engine + 0x8d46) += 10;
        }
        value_61 = self->field_13a;
        attack_roll = random_below(self->field_19c + value_61 - fatigue - random_below(((MatchEng *)self->match_engine)->field_8ea9 * 50));
        defender = ((MatchEng *)self->match_engine)->find_interceptor(self, self->team_side, 16, (u32)&frame.value, (u32)&frame.value_2, (u32)&frame.value_4, (u32)&frame.action, (u32)&frame.value_7, 0);
        ((MatchEng *)self->match_engine)->check_for_injuries(self, 16, defender, *(s8 *)&frame.action, 0);
        if (defender != 0) {
            if (*(s16 *)&frame.value_4 < attack_roll && random_below(5) != 0) {
                *(s8 *)&frame.value_3 = 0;
            } else {
                result_8 = ((MatchEng *)self->match_engine)->check_tackle_foul(defender, self, frame.action, -1, (u32)&frame.value_6, (u32)&frame.value_5, (u32)&frame.part_c);
                match_eng_5 = (MatchEng *)self->match_engine;
                *(s8 *)&frame.value_3 = result_8;
                if (match_eng_5->field_8ebb != 0) {
                    value_59 = (s32)&defender->pitch_column;
                    if (self->team_side == 0) {
                        if (*(s8 *)value_59 >= 2 && *(s8 *)value_59 <= 6) {
                            pitch_row_4 = defender->pitch_row;
                            if (pitch_row_4 >= 10) {
                                if (pitch_row_4 > 11) {
                                    goto L30_l;
                                }
                            } else {
                                goto L30_l;
                            }
                        } else {
                            goto L30_l;
                        }
                    } else if (*(s8 *)value_59 >= 2 && *(s8 *)value_59 <= 6) {
                        pitch_row_3 = defender->pitch_row;
                        if (pitch_row_3 < 0 || pitch_row_3 > 1) {
                            goto L30_l;
                        }
                    } else {
                        goto L30_l;
                    }
                    if ((match_eng_5->is_shot_action(frame.action) != 0 || *(s8 *)&frame.part_c != 0 || random_below(defender->match_mood) < -10) && random_below(3) != 0) {
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x2168, self->match_engine, defender->squad_index, defender->team_side, -1, -1, 0);
                    }
                }
            L30_l:;
                ;
                if (*(s8 *)&frame.value_3 != 0 && random_below(30) == 0 && (s8)frame.value_7 == 0) {
                    ((MatchEng2 *)self->match_engine)->record_pending_foul(*(s8 *)&frame.action, defender, self, 0, frame.value_3, self->pitch_column, self->pitch_row, frame.value_6, frame.value_5);
                    value_23 = 0;
                    goto L197_l;
                }
                if (*(s8 *)&frame.value_3 != 0) {
                    ((MatchEng *)self->match_engine)->judge_foul(defender, self, (u32)&frame.value_3, frame.value_6, frame.value_5, frame.value_7, (u32)&frame.value_8, frame.part_c);
                    value_58 = *(s8 *)&frame.action - 1;
                    switch ((s32)value_58) {
                    case 44:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fea, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 41:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1feb, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 42:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fec, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 43:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fed, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 18:
                    case 32:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fee, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 33:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff2, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 40:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fef, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 0:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff1, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 20:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff0, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 45:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff3, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    case 11:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff4, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    default:
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fe9, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                        break;
                    }
                    value_57 = *(s8 *)&frame.value_3 - 2;
                    event_id_2 = -1;
                    switch ((s32)value_57) {
                    case 3:
                        event_id_2 = 0x1ff6;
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
                        if (*(s8 *)&frame.value_5 > random_below(7) + 2) {
                            event_id_2 = 0x210a;
                        }
                        break;
                    }
                    if (*(s8 *)&frame.value_3 == 7) {
                        event_id = 0x1f79;
                        value_40 = 0x1f79;
                        ((MatchEng *)self->match_engine)->restart_type = 7;
                    } else {
                        value_54 = (s32)&self->pitch_column;
                        if (self->team_side == 0) {
                            if (*(s8 *)value_54 >= 2 && *(s8 *)value_54 <= 6) {
                                value_56 = self->pitch_row;
                                if (value_56 >= 10 && value_56 <= 11) {
                                    goto L89_l;
                                }
                            }
                        } else if (*(s8 *)value_54 >= 2 && *(s8 *)value_54 <= 6) {
                            value_53 = self->pitch_row;
                            if (value_53 >= 0 && value_53 <= 1) {
                                goto L89_l;
                            }
                        }
                        event_id = 0x1f79;
                        value_40 = 0x1f79;
                        ((MatchEng *)self->match_engine)->restart_type = 6;
                        goto L77_l;
                    L89_l:;
                        ;
                        if ((s16)event_id_2 == -1) {
                            result_7 = random_below(4);
                            switch (result_7) {
                            case 1:
                                ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20ec, self->match_engine, -1, self->team_side, -1, -1, 0);
                                break;
                            case 0:
                                ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20e9, self->match_engine, -1, self->team_side, -1, -1, 0);
                                break;
                            }
                        }
                        event_id = 0x1f7a;
                        value_40 = 0x1f7a;
                        ((MatchEng *)self->match_engine)->restart_type = 5;
                        ((MatchEng *)self->match_engine)->field_478a = self;
                        defender->rating_points -= 500;
                    }
                L77_l:;
                    ;
                    ((MatchEng *)self->match_engine)->ball_column = self->pitch_column;
                    ((MatchEng *)self->match_engine)->ball_row = self->pitch_row;
                    ((MatchEng *)self->match_engine)->restart_team = self->team_side;
                    ((MatchEng *)self->match_engine)->ball_carrier = 0;
                    if ((s16)event_id == 0x1f7a) {
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1f7a, self->match_engine, -1, self->team_side, -1, -1, 0);
                    }
                    if ((s16)event_id_2 > -1) {
                        value_55 = *(s8 *)&frame.action;
                        if ((value_55 == 44 || value_55 == 47) && *(s8 *)&frame.part_c != 0) {
                            team_side_3 = defender->team_side;
                            squad_index = defender->squad_index;
                            team_6 = self->team_side;
                            player = self->squad_index;
                            value_52 = (s32)&self->match_engine;
                            if (value_55 == 47) {
                                ((T *)((MatchEng *)*(s32 *)value_52)->commentary)->add_match_event(0x21da, *(s32 *)value_52, player, team_6, squad_index, team_side_3, 0);
                            } else {
                                ((T *)((MatchEng *)*(s32 *)value_52)->commentary)->add_match_event(0x21d9, *(s32 *)value_52, player, team_6, squad_index, team_side_3, 0);
                            }
                            value_51 = *(s8 *)&frame.value_3;
                            if (value_51 == 6 || value_51 == 3 || value_51 == 4 || value_51 == 5 || (s16)event_id == 0x1f7a) {
                                defender->field_16 = 1;
                            }
                        }
                        if (random_below(4) == 0) {
                            result_6 = random_below(*(s8 *)&frame.value_5);
                            if (result_6 > random_below(20)) {
                                match_eng_4 = (MatchEng *)self->match_engine;
                                value_48 = self->team_side;
                                value_50 = (s32)&match_eng_4->fixture;
                                if (value_48 != 0) {
                                    value_49 = *(s32 *)(*(s32 *)value_50 + 32);
                                } else {
                                    value_49 = *(s32 *)(*(s32 *)value_50 + 28);
                                }
                                if (*(s32 *)(value_49 + 83) != 0) {
                                    if (value_48 != 0) {
                                        favourite_staff = (s32)match_eng_4->fixture->favourite_staff[1];
                                    } else {
                                        favourite_staff = (s32)match_eng_4->fixture->favourite_staff[0];
                                    }
                                    if (*(s8 *)(*(s32 *)(favourite_staff + 83) + 119) == 8) {
                                        ((T *)match_eng_4->commentary)->add_match_event(0x20f5, (s32)match_eng_4, 0, 0, -1, -1, 0);
                                    }
                                }
                            }
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x2109, self->match_engine, defender->squad_index, defender->team_side, -1, -1, 0);
                            event_id = value_40;
                        }
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(event_id_2, self->match_engine, defender->squad_index, defender->team_side, -1, -1, 0);
                        value_47 = *(s8 *)&frame.value_3;
                        if (value_47 == 6 || value_47 == 3 || value_47 == 4 || value_47 == 5) {
                            ((MatchEng *)self->match_engine)->remove_player_from_pitch(defender, 0);
                        }
                    }
                    if ((s16)event_id != 0x1f7a) {
                        set_piece_taker = ((MatchEng *)self->match_engine)->pick_set_piece_taker(self->team_side, ((MatchEng *)self->match_engine)->restart_type, 0);
                        if (set_piece_taker == 0) {
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(event_id, self->match_engine, -1, self->team_side, -1, -1, (s32)set_piece_taker);
                        } else {
                            team_5 = self->team_side;
                            value_46 = (s32)&self->match_engine;
                            if (*(s8 *)&frame.value_3 == 7) {
                                ((T *)((MatchEng *)*(s32 *)value_46)->commentary)->add_match_event(0x21e2, *(s32 *)value_46, set_piece_taker->squad_index, team_5, -1, -1, 0);
                            } else {
                                ((T *)((MatchEng *)*(s32 *)value_46)->commentary)->add_match_event(event_id, *(s32 *)value_46, -1, team_5, -1, -1, 0);
                            }
                            if ((s16)event_id == 0x1f79 && *(s8 *)&frame.part_c == 0) {
                                if (*(s8 *)&frame.value_3 == 7) {
                                    team_4 = self->team_side;
                                    if (team_4 == 1) {
                                        value_44 = self->pitch_row;
                                        if (value_44 < 4) {
                                            goto L138_l;
                                        }
                                    }
                                    if (team_4 == 0) {
                                        value_44 = self->pitch_row;
                                        if (value_44 <= 7) {
                                            goto L165_l;
                                        }
                                    } else {
                                        goto L165_l;
                                    }
                                L138_l:;
                                    ;
                                    value_45 = self->pitch_column;
                                    if (team_4 == 0) {
                                        if (value_45 >= 2 && value_45 <= 6 && value_44 >= 10) {
                                            if (value_44 <= 11) {
                                                goto L165_l;
                                            }
                                        }
                                    } else if (value_45 >= 2 && value_45 <= 6 && value_44 >= 0 && value_44 <= 1) {
                                        goto L165_l;
                                    }
                                    ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x21e1, self->match_engine, set_piece_taker->squad_index, team_4, -1, -1, 0);
                                } else {
                                    value_43 = self->pitch_column;
                                    if (value_43 < 2 || value_43 > 6) {
                                        team_3 = self->team_side;
                                        if (team_3 == 1 && self->pitch_row < 4 || team_3 == 0 && self->pitch_row > 7) {
                                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x21df, self->match_engine, set_piece_taker->squad_index, team_3, -1, -1, 0);
                                            goto L165_l;
                                        }
                                    }
                                    team_2 = self->team_side;
                                    if (team_2 == 1 && self->pitch_row < 4 || team_2 == 0 && self->pitch_row > 7) {
                                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x21e0, self->match_engine, set_piece_taker->squad_index, team_2, -1, -1, 0);
                                    }
                                }
                            }
                        }
                    }
                L165_l:;
                    ;
                    if (((MatchEng *)self->match_engine)->is_shot_action(frame.action) == 0) {
                        if (*(s8 *)&frame.part_c != 0) {
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20dd, self->match_engine, self->squad_index, self->team_side, -1, -1, 0);
                            value_42 = *(s8 *)&frame.value_3;
                            if (value_42 == 4 || value_42 == 5) {
                                defender->field_16 = 1;
                            }
                            if ((*(s8 *)&frame.value_3 == 6 || *(s8 *)&frame.value_3 == 3 || *(s8 *)&frame.value_3 == 4 || *(s8 *)&frame.value_3 == 5 || (s16)event_id == 0x1f7a) && random_below(2) == 0) {
                                ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20d9, self->match_engine, -1, (s8)(self->team_side == 0), -1, -1, 0);
                            }
                        } else if (random_below(9) == 0) {
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20df, self->match_engine, -1, (s8)(self->team_side == 0), -1, -1, 0);
                            if (random_below(3) == 0) {
                                ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20e0, self->match_engine, -1, (s8)(self->team_side == 0), -1, -1, 0);
                            }
                            value_41 = *(s8 *)&frame.value_3;
                            if ((value_41 == 6 || value_41 == 3 || value_41 == 4 || value_41 == 5 || (s16)event_id == 0x1f7a) && random_below(2) == 0) {
                                ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20d9, self->match_engine, -1, (s8)(self->team_side == 0), -1, -1, 0);
                            }
                        }
                        ((MatchEng *)self->match_engine)->adjust_team_ratings_around(defender, frame.value_8);
                        defender->discipline_for_offence(0);
                    }
                    defender->rating_points -= 25;
                    return;
                }
            }
            if (*(s8 *)&frame.part_c != 0) {
                value_39 = (s32)&self->pitch_column;
                if (self->team_side == 0) {
                    if (*(s8 *)value_39 >= 2 && *(s8 *)value_39 <= 6) {
                        value_60 = self->pitch_row;
                        if (value_60 >= 10) {
                            if (value_60 <= 11) {
                                goto L196_l;
                            }
                        }
                    }
                } else if (*(s8 *)value_39 >= 2 && *(s8 *)value_39 <= 6) {
                    value_38 = self->pitch_row;
                    if (value_38 >= 0 && value_38 <= 1) {
                        goto L196_l;
                    }
                }
                value_23 = 0;
                if (*(s8 *)&frame.value_7 == 0) {
                    goto L197_l;
                }
            L196_l:;
                ;
                value_23 = 1;
            }
        L197_l:;
            ;
            value_37 = (s32)&defender->field_4;
            defender->current_action = *(s8 *)&frame.action;
            defender->field_4 += 1;
            if ((s8)(((MatchEng *)self->match_engine)->get_outfield_slot_value(defender) & 48) != 0 && (s16)(((MatchEng *)self->match_engine)->get_outfield_slot_value(defender) & 2176) != 0) {
                defender->rating_points -= 59;
            } else {
                defender->rating_points -= 70;
            }
            if (attack_roll <= *(s16 *)&frame.value_4) {
                if (((MatchEng *)self->match_engine)->is_shot_action(frame.action) != 0 || *(s8 *)&frame.part_c != 0 || random_below(defender->match_mood) < -10) {
                    value_35 = (s32)&defender->pitch_column;
                    if (defender->team_side == 1) {
                        if (*(s8 *)value_35 >= 2 && *(s8 *)value_35 <= 6) {
                            pitch_row_2 = defender->pitch_row;
                            if (pitch_row_2 < 10 || pitch_row_2 > 11) {
                                goto L210_l;
                            }
                        } else {
                            goto L210_l;
                        }
                    } else {
                        if (*(s8 *)value_35 < 2 || *(s8 *)value_35 > 6) {
                            goto L210_l;
                        }
                        pitch_row = defender->pitch_row;
                        if (pitch_row < 0 || pitch_row > 1) {
                            goto L210_l;
                        }
                    }
                    if (random_below(2) == 0) {
                        value_34 = *(s8 *)&frame.action - 1;
                        switch ((s32)value_34) {
                        case 44:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fea, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 41:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1feb, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 42:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fec, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 43:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fed, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 18:
                        case 32:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fee, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 33:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff2, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 40:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fef, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 0:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff1, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 20:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff0, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 45:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff3, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        case 11:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1ff4, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        default:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1fe9, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                            break;
                        }
                        result_5 = random_below(50);
                        switch ((s32)result_5) {
                        case 0:
                        case 2:
                        case 4:
                        case 6:
                        case 8:
                        case 10:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20eb, self->match_engine, -1, (s8)(defender->team_side == 0), -1, -1, 0);
                            goto L266_l;
                        case 1:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20ea, self->match_engine, -1, (s8)(defender->team_side == 0), -1, -1, 0);
                            goto L266_l;
                        case 3:
                        case 5:
                        case 7:
                        case 9:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20e8, self->match_engine, -1, (s8)(defender->team_side == 0), -1, -1, 0);
                            goto L266_l;
                        default:
                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x20e8, self->match_engine, -1, (s8)(defender->team_side == 0), -1, -1, 0);
                            goto L266_l;
                        }
                    }
                }
            L210_l:;
                ;
                value_36 = *(s8 *)&frame.action - 1;
                switch ((s32)value_36) {
                case 0:
                    if (defender->attempt_catch_ball((s16)(frame.value_4 - attack_roll)) != 0) {
                    } else {
                        return;
                    }
                    break;
                case 40:
                    ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1f61, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                    break;
                case 18:
                case 32:
                case 44:
                    ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1f62, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                    break;
                case 33:
                case 43:
                    ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x2150, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                    break;
                case 41:
                case 42:
                    ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1f64, self->match_engine, defender->squad_index, defender->team_side, self->squad_index, self->team_side, 0);
                    break;
                case 20:
                case 45:
                    result_4 = random_below(6);
                    value_30 = (s32)&self->team_side;
                    value_31 = (s32)&self->squad_index;
                    value_32 = (s32)&defender->team_side;
                    value_33 = (s32)&defender->squad_index;
                    value_29 = (s32)&self->match_engine;
                    if (((double)result_4 + defender->match_jumping) + 3.0 < self->match_jumping) {
                        ((T *)((MatchEng *)*(s32 *)value_29)->commentary)->add_match_event(0x2164, *(s32 *)value_29, *(s8 *)value_33, *(s8 *)value_32, *(s8 *)value_31, *(s8 *)value_30, 0);
                    } else {
                        ((T *)((MatchEng *)*(s32 *)value_29)->commentary)->add_match_event(0x1f5d, *(s32 *)value_29, *(s8 *)value_33, *(s8 *)value_32, *(s8 *)value_31, *(s8 *)value_30, 0);
                    }
                    break;
                }
            L266_l:;
                ;
                defender->take_ball_possession();
                value_28 = frame.value_4 - attack_roll - 200;
                defender->field_19c = value_28;
                if (value_28 > 200) {
                    defender->field_19c = 200;
                } else if (value_28 < -200) {
                    defender->field_19c = -200;
                }
                value_27 = *(s8 *)&frame.action;
                value_26 = 100;
                if (value_27 != 19) {
                    if (value_27 == 33 || value_27 == 45) {
                        value_26 = 250;
                    }
                } else {
                    value_26 = 400;
                }
                if (defender->field_19c < (s16)value_26) {
                    match_eng_3 = (MatchEng *)self->match_engine;
                    value_25 = match_eng_3->field_8ea9;
                    if (value_25 != 4 && value_25 != -1) {
                        match_eng_3->knock_ball_loose(self->pitch_column, self->pitch_row, 1, (s8)(self->team_side == 0), 0, 1, 0);
                        if (((MatchEng *)self->match_engine)->restart_type == 0) {
                            result_3 = defender->field_10d;
                            result_2 = defender->field_10c;
                            value_24 = result_3 > random_below(10) ? 2 : 3;
                            defender->busy_ticks = random_below(value_24 - (result_2 > random_below(10)));
                            value_16 = 1;
                            goto L328_l;
                        }
                        value_16 = 0;
                        if (value_23 != 0) {
                            self->discipline_after_incident();
                            value_16 = 0;
                        }
                        goto L328_l;
                    }
                }
                match_eng_2 = (MatchEng *)self->match_engine;
                value_22 = match_eng_2->field_8ea9;
                if (value_22 < 4 && value_22 > -1) {
                    match_eng_2->field_8ea9 = 0;
                }
                if (defender->team_side == 0 && ((MatchEng *)self->match_engine)->field_8ea9 != -1) {
                    from_row_2 = self->pitch_row;
                    if (from_row_2 < 9) {
                        defender->turn_player_towards(self->pitch_column, from_row_2, 4, (s8)(from_row_2 + 3));
                    } else {
                        defender->turn_player_towards(self->pitch_column, from_row_2, 4, 11);
                    }
                } else {
                    from_row = self->pitch_row;
                    if (from_row > 3) {
                        to_row = from_row - 3;
                    } else {
                        to_row = 0;
                    }
                    defender->turn_player_towards(self->pitch_column, from_row, 4, to_row);
                }
                value_19 = ((MatchEng *)self->match_engine)->match_clock / 11;
                if (*(s8 *)&frame.action == 21) {
                    value_20 = defender->field_7;
                    if (value_20 != 0) {
                        number_4 = (double)defender->field_8 / (double)value_20;
                    } else {
                        number_4 = 0.0;
                    }
                    value_16 = 0;
                    if (value_19 > (s8)(random_below(20) + 55)) {
                        team_side_2 = defender->team_side;
                        if (team_side_2 != 0) {
                            value_21 = ((MatchEng *)defender->match_engine)->home_goals;
                        } else {
                            value_21 = ((MatchEng *)defender->match_engine)->away_goals;
                        }
                        value_16 = 0;
                        if (value_21 == 0) {
                            value_16 = 0;
                            if (number_4 > 0.725) {
                                value_16 = 0;
                                if (defender->field_8 > 3) {
                                    value_16 = 0;
                                    if (defender->field_9 != 0) {
                                        value_16 = 0;
                                        if (defender->rating_points > 0x1a5e) {
                                            value_16 = 0;
                                            if (defender->has_been_praised == 0) {
                                                ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x21ce, self->match_engine, defender->squad_index, team_side_2, self->squad_index, self->team_side, 0);
                                            } else {
                                                goto L328_l;
                                            }
                                        } else {
                                            goto L328_l;
                                        }
                                    } else {
                                        goto L328_l;
                                    }
                                } else {
                                    goto L328_l;
                                }
                            } else {
                                goto L328_l;
                            }
                        } else {
                            goto L328_l;
                        }
                    } else {
                        goto L328_l;
                    }
                } else {
                    value_17 = defender->field_4;
                    if (value_17 != 0) {
                        number_3 = (double)defender->field_5 / (double)value_17;
                    } else {
                        number_3 = 0.0;
                    }
                    value_16 = 0;
                    if (value_19 > (s8)(random_below(20) + 65)) {
                        team_side = defender->team_side;
                        if (team_side != 0) {
                            value_18 = ((MatchEng *)defender->match_engine)->home_goals;
                        } else {
                            value_18 = ((MatchEng *)defender->match_engine)->away_goals;
                        }
                        value_16 = 0;
                        if (value_18 == 0) {
                            value_16 = 0;
                            if (number_3 > 0.725) {
                                value_16 = 0;
                                if (defender->field_6 > 1) {
                                    value_16 = 0;
                                    if (defender->rating_points > 0x1a5e) {
                                        value_16 = 0;
                                        if (defender->has_been_praised == 0) {
                                            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x21cd, self->match_engine, defender->squad_index, team_side, self->squad_index, self->team_side, 0);
                                        } else {
                                            goto L328_l;
                                        }
                                    } else {
                                        goto L328_l;
                                    }
                                } else {
                                    goto L328_l;
                                }
                            } else {
                                goto L328_l;
                            }
                        } else {
                            goto L328_l;
                        }
                    } else {
                        goto L328_l;
                    }
                }
                defender->has_been_praised = 1;
                value_16 = 0;
            L328_l:;
                ;
                defender->field_5 += 1;
                match_engine_2 = (MatchEng *)defender->match_engine;
                if (match_engine_2 != 0) {
                    outfield_slot_value_3 = match_engine_2->get_outfield_slot_value(defender);
                } else {
                    outfield_slot_value_3 = 0;
                }
                if ((s8)(outfield_slot_value_3 & 4) == 0) {
                    match_engine = (MatchEng *)defender->match_engine;
                    if (match_engine != 0) {
                        outfield_slot_value_2 = match_engine->get_outfield_slot_value(defender);
                    } else {
                        outfield_slot_value_2 = 0;
                    }
                    if ((s8)(outfield_slot_value_2 & 2) == 0) {
                        defender->rating_points += value_16 != 0 ? 240 : 400;
                        goto L338_l;
                    }
                }
                defender->rating_points += value_16 != 0 ? 120 : 200;
            L338_l:;
                ;
                self->busy_ticks += frame.value;
                if (value_16 != 0) {
                    result = random_below(7);
                    if (result == 0) {
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1f41, self->match_engine, defender->squad_index, defender->team_side, -1, -1, result);
                    }
                }
                return;
            }
        }
        value_14 = (s32)&self->pitch_column;
        if (self->team_side == 0) {
            if (*(s8 *)value_14 >= 2 && *(s8 *)value_14 <= 6) {
                value_15 = self->pitch_row;
                if (value_15 >= 10) {
                    if (value_15 <= 11) {
                        goto L357_l;
                    }
                }
            }
        } else if (*(s8 *)value_14 >= 2 && *(s8 *)value_14 <= 6) {
            value_13 = self->pitch_row;
            if (value_13 >= 0 && value_13 <= 1) {
                goto L357_l;
            }
        }
        if (random_below(self->match_mood) < -10) {
            number = self->composure * 1.0499999523162842;
            self->composure = number;
            number_2 = (double)(-(self->person->temperament * 2) + 50);
            if (number <= number_2) {
                number = number_2;
            }
            self->composure = number;
            if (number > 100.0) {
                *(s32 *)&self->composure = 0x42c80000;
            }
            ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x211d, self->match_engine, -1, (s8)(self->team_side == 0), -1, -1, 0);
        }
    L357_l:;
        ;
        last_action = self->team_side;
        match_eng = (MatchEng *)self->match_engine;
        match_eng->last_action = last_action;
        if (last_action != -1) {
            *(s8 *)(last_action + (s32)match_eng + 0x8d46) += 1;
            value_11 = last_action == 0;
            value_10 = *(s8 *)(value_11 + (s32)match_eng + 0x8d46);
            value_12 = value_11 + (s32)match_eng + 0x8d46;
            if (value_10 > 0) {
                *(s8 *)value_12 = value_10 - 10;
            }
        }
        self->field_19c += attack_roll - frame.value_4;
        value_9 = self->field_19c;
        if (value_9 > 200) {
            self->field_19c = 200;
        } else if (value_9 < -200) {
            self->field_19c = -200;
        }
        if (defender != 0) {
            defender->busy_ticks += frame.value_2;
        }
        engine = (MatchEng *)self->match_engine;
        if (engine->field_8ea9 != -1 && self->current_action != 16) {
            if (is_burst != 0) {
                ((T *)engine->commentary)->add_match_event(0x2133, (s32)engine, self->squad_index, self->team_side, -1, -1, 0);
            } else if (defender != 0) {
                ((T *)engine->commentary)->add_match_event(0x216d, (s32)engine, self->squad_index, self->team_side, defender->squad_index, (s8)(self->team_side == 0), 0);
            } else {
                if (engine != 0) {
                    outfield_slot_value = engine->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value = 0;
                }
                if ((s8)(outfield_slot_value & 1) == 0) {
                    team = self->team_side;
                    if ((team != 1 || self->pitch_row >= 3) && (team != 0 || self->pitch_row <= 8) && ((T *)self->match_engine)->count_players_near_point(team, self->pitch_column, self->pitch_row, 1) == 0) {
                        ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x21de, self->match_engine, self->squad_index, self->team_side, -1, -1, 0);
                        goto L389_l;
                    }
                }
                ((T *)((MatchEng *)self->match_engine)->commentary)->add_match_event(0x1f40, self->match_engine, self->squad_index, self->team_side, -1, -1, 0);
            }
        L389_l:;
            ;
            ((MatchEng *)self->match_engine)->field_8ea9 = 0;
        }
    }
}
