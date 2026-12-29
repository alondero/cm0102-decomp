#include "game.h"
struct T {
    void put_ball_out_of_play(s32);  // fn_006cd490
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s16 get_facing_direction();  // fn_006f4a30
    s8 is_in_goalmouth(s32);  // fn_006f5b20
    s16 get_player_flags();  // fn_00717410
};
#include "never_set.h"
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)
// Emulator: differs, but only in the upper half of arguments that the callee reads the lower half of (6cfe10)

MatchPl *MatchEng::attempt_pass_to_square(s32 value, s8 value_2)
{
    struct Frame {
        u8 unused[5];
        s8 result;
        s8 value_3;
        s8 value_4;
        s8 value_5;
        s8 value_6;
        s8 part_a;
        s8 part_b;
        s8 part_c;
        u8 unused_2[1];
        s8 part_e;
        u8 part_f[5];
        s32 severity;
        char out_decision[8];
        char out_delay[8];
        s32 value_7;
        char text[36];
    } frame;
    MatchPl *receiver;
    MatchPl *challenger;
    s16 value_8;
    s8 to_row;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 team_index;
    s32 other_player;
    s8 team_index_2;
    s32 other_player_2;
    s8 team_index_3;
    s32 other_player_3;
    s8 squad_index;
    s8 squad_index_2;
    s8 squad_index_3;
    s32 left;
    MatchPl *match_pl;
    float factor;
    double number;
    s32 result_2;
    s32 event_id;
    s8 value_13;
    s32 result_3;
    s32 result_4;
    u32 value_14;
    MatchEng2 *commentary;
    s8 team_index_4;
    s8 value_15;
    s32 result_5;
    MatchEng2 *commentary_2;
    s8 team_index_5;
    MatchEng2 *commentary_3;
    MatchEng2 *commentary_4;
    s32 result_6;
    s32 value_16;
    u32 value_17;
    MatchOfficial *match_official;
    s32 left_2;
    MatchPl *match_pl_2;
    float factor_2;
    double number_2;
    s32 result_7;
    s8 value_18;
    s32 result_8;
    s32 result_9;
    u32 value_19;
    MatchEng2 *commentary_5;
    s8 team_index_6;
    s8 value_20;
    s32 event_id_2;
    s32 result_10;
    MatchEng2 *commentary_6;
    s8 team_index_7;
    s16 value_21;
    s8 team_index_8;
    MatchEng2 *commentary_7;
    MatchEng2 *commentary_8;
    s32 result_11;
    u32 value_22;
    s8 team_index_9;
    s32 other_player_4;
    s8 team_index_10;
    s32 other_player_5;
    s8 team_index_11;
    s32 other_player_6;
    s8 team_index_12;
    s32 other_player_7;
    s8 team_index_13;
    s32 other_player_8;
    s8 squad_index_4;
    s8 squad_index_5;
    s8 squad_index_6;
    s8 squad_index_7;
    s8 squad_index_8;
    u32 value_23;
    MatchOfficial *officials_3;
    s8 foul_severity;
    s8 value_24;
    s8 pending_foul_type;
    s8 foul_severity_2;
    s8 value_25;
    s8 pending_foul_type_2;
    s32 left_3;
    MatchPl *match_pl_3;
    float factor_3;
    double number_3;
    s32 result_12;
    s8 value_26;
    s32 result_13;
    s32 result_14;
    u32 value_27;
    MatchEng2 *commentary_9;
    s8 team_index_14;
    s8 value_28;
    s32 result_15;
    MatchEng2 *commentary_10;
    s8 team_index_15;
    s32 value_29;
    MatchEng2 *commentary_11;
    MatchEng2 *commentary_12;
    s32 result_16;
    s32 value_30;
    u32 value_31;
    s8 team_index_16;
    s32 other_player_9;
    s8 team_index_17;
    s32 other_player_10;
    s8 team_index_18;
    s32 other_player_11;
    s8 team_index_19;
    s32 other_player_12;
    s8 team_index_20;
    s32 other_player_13;
    s8 squad_index_9;
    s8 squad_index_10;
    s8 squad_index_11;
    s8 squad_index_12;
    s8 squad_index_13;
    u32 value_32;
    s32 value_33;
    s8 foul_severity_3;
    s8 value_34;
    s8 pending_foul_type_3;
    s8 foul_severity_4;
    s8 value_35;
    s8 pending_foul_type_4;
    s8 foul_severity_5;
    s8 value_36;
    s8 pending_foul_type_5;
    MatchEng2 *commentary_13;
    s8 team_index_21;
    u32 value_37;
    s16 value_38;
    s16 value_39;
    s8 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    MatchPl *match_pl_4;
    *(s32 *)frame.text = 0;
    frame.value_7 = 0;
    NEVER_SET(frame.part_a, 0xc0);
    frame.value_4 = -1;
    frame.value_3 = -1;
    if ((s8)value >= 0 && value_2 >= 0 && (s8)value < 9 && value_2 < 12) {
        receiver = find_interceptor(0, 1, 21, (u32)&frame.part_e, (u32)&frame.part_b, (u32)frame.text, (u32)&frame.value_4, (u32)&frame.value_6, 0);
        if (receiver != 0) {
            value_44 = abs(((T *)receiver)->get_facing_direction() - this->field_8ed8);
            if ((s16)value_44 > 180) {
                value_44 = -value_44 + 360;
            }
            *(s32 *)frame.text = *(s32 *)frame.text + value_44 * 2 - 360;
        }
        challenger = find_interceptor(0, 0, 21, (u32)frame.part_f, (u32)&frame.part_c, (u32)&frame.value_7, (u32)&frame.value_3, (u32)&frame.value_5, 0);
        if (challenger != 0) {
            value_43 = abs(((T *)challenger)->get_facing_direction() - this->field_8ed8);
            if ((s16)value_43 > 180) {
                value_43 = -value_43 + 360;
            }
            frame.value_7 = frame.value_7 + value_43 * 2 - 360;
        }
        value_42 = frame.value_7;
        value_41 = *(s32 *)frame.text;
        if ((s16)value_41 > (s16)value_42) {
            *(s32 *)&frame.text[20] = value_42;
            frame.out_decision[4] = frame.value_4;
            *(s32 *)&frame.text[4] = value_41;
            frame.out_delay[4] = frame.value_3;
            value_40 = frame.value_5;
            frame.text[24] = frame.part_b;
            frame.text[8] = frame.value_6;
        } else {
            *(s32 *)&frame.text[4] = value_42;
            frame.out_decision[4] = frame.value_3;
            *(s32 *)&frame.text[20] = value_41;
            frame.out_delay[4] = frame.value_4;
            value_40 = frame.value_6;
            frame.text[24] = frame.part_c;
            frame.text[8] = frame.value_5;
            match_pl_4 = receiver;
            receiver = challenger;
            challenger = match_pl_4;
        }
        frame.text[12] = value_40;
        if (receiver != 0) {
            value_38 = frame.out_delay[4];
            value_39 = frame.out_decision[4];
            *(s16 *)&frame.part_f[1] = value_39;
            *(s16 *)&frame.text[16] = value_38;
            check_for_injuries(receiver, value_39, challenger, value_38, 0);
            if (challenger != 0) {
                receiver->rating_points += 4;
                officials_3 = (MatchOfficial *)((s32)this + 0xf5b2);
                frame.result = officials_3->judge_foul_attempt(receiver, challenger, *(s32 *)&frame.out_decision[4], -1, (u32)frame.out_decision, (u32)&frame.severity, (u32)&frame.part_a);
                if (this->field_8ebb != 0 && ((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                    value_37 = frame.out_decision[4] - 37;
                    switch ((s32)value_37) {
                    default:
                        if (frame.part_a == 0 && random_below(receiver->match_mood) >= -10) {
                            goto L26_l;
                        }
                        break;
                    case 0:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 59:
                    case 60:
                        break;
                    }
                    if (random_below(3) != 0) {
                        frame.text[32] = receiver->squad_index;
                        team_index_21 = receiver->get_team_index();
                        commentary_13 = this->commentary;
                        frame.text[28] = team_index_21;
                        ((T *)commentary_13)->add_match_event(0x2168, (s32)this, *(s32 *)&frame.text[32], *(s32 *)&frame.text[28], -1, -1, 0);
                    }
                }
            L26_l:;
                ;
                if (frame.result != 0) {
                    if (random_below((s32)(receiver->get_distance_to_opposing_goal() * 10.0 + 2.0)) == 0 && frame.text[8] == 0) {
                        if (this->offending_player == 0) {
                            pending_foul_type_5 = frame.result;
                            this->foul_action = *(s16 *)&frame.part_f[1];
                            this->pending_foul_type = pending_foul_type_5;
                            value_36 = frame.out_decision[0];
                            this->foul_spot_column = value;
                            foul_severity_5 = *(s8 *)&frame.severity;
                            this->offending_player = receiver;
                            this->fouled_player = challenger;
                            this->offside_player = 0;
                            this->foul_spot_row = value_2;
                            this->field_475d = value_36;
                            this->foul_severity = foul_severity_5;
                        }
                    } else {
                        officials_3->judge_dirty_play(receiver, challenger, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, *(s32 *)&frame.text[8], (u32)frame.out_delay, 0);
                        goto L43_l;
                    }
                } else {
                    frame.result = officials_3->judge_offside(receiver, *(s32 *)&frame.part_f[1], (u32)frame.out_decision, (u32)&frame.severity);
                    if (frame.result == 0) {
                        goto L32_l;
                    }
                    if (random_below(10) == 0) {
                        if (this->offending_player == 0) {
                            pending_foul_type_3 = frame.result;
                            this->foul_action = *(s16 *)&frame.part_f[1];
                            this->pending_foul_type = pending_foul_type_3;
                            value_34 = frame.out_decision[0];
                            this->foul_spot_column = value;
                            foul_severity_3 = *(s8 *)&frame.severity;
                            this->offending_player = receiver;
                            this->fouled_player = 0;
                            this->offside_player = 0;
                            this->foul_spot_row = value_2;
                            this->field_475d = value_34;
                            this->foul_severity = foul_severity_3;
                        }
                    } else {
                        officials_3->judge_tackle_foul(receiver, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, 0, (u32)frame.out_delay);
                        goto L43_l;
                    }
                }
                frame.result = 0;
            L32_l:;
                ;
                frame.result = officials_3->judge_foul_attempt(challenger, receiver, *(s32 *)&frame.out_delay[4], -1, (u32)frame.out_decision, (u32)&frame.severity, (u32)&frame.part_a);
                if (frame.result != 0) {
                    if (random_below((s32)(challenger->get_distance_to_opposing_goal() * 10.0 + 2.0)) == 0 && frame.text[12] == 0) {
                        if (this->offending_player == 0) {
                            pending_foul_type_4 = frame.result;
                            this->foul_action = *(s16 *)&frame.text[16];
                            this->pending_foul_type = pending_foul_type_4;
                            value_35 = frame.out_decision[0];
                            this->foul_spot_column = value;
                            foul_severity_4 = *(s8 *)&frame.severity;
                            this->offending_player = challenger;
                            this->fouled_player = receiver;
                            this->offside_player = 0;
                            this->foul_spot_row = value_2;
                            this->field_475d = value_35;
                            this->foul_severity = foul_severity_4;
                        }
                    } else {
                        officials_3->judge_dirty_play(challenger, receiver, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, *(s32 *)&frame.text[12], (u32)frame.out_delay, 0);
                        goto L131_l;
                    }
                } else {
                    frame.result = officials_3->judge_offside(challenger, *(s32 *)&frame.text[16], (u32)frame.out_decision, (u32)&frame.severity);
                    if (frame.result != 0) {
                        if (random_below(10) == 0) {
                            if (this->offending_player == 0) {
                                pending_foul_type_2 = frame.result;
                                this->foul_action = *(s16 *)&frame.text[16];
                                this->pending_foul_type = pending_foul_type_2;
                                value_25 = frame.out_decision[0];
                                this->foul_spot_column = value;
                                foul_severity_2 = *(s8 *)&frame.severity;
                                this->offending_player = challenger;
                                this->fouled_player = 0;
                                this->offside_player = 0;
                                this->foul_spot_row = value_2;
                                this->field_475d = value_25;
                                this->foul_severity = foul_severity_2;
                            }
                        } else {
                            officials_3->judge_tackle_foul(challenger, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, 0, (u32)frame.out_delay);
                            goto L131_l;
                        }
                    } else {
                        goto L124_l;
                    }
                }
                frame.result = 0;
            L124_l:;
                ;
                if (challenger == 0) {
                    goto L125_l;
                }
                goto L267_l;
            L131_l:;
                ;
                if (frame.result == 0) {
                    goto L124_l;
                }
                value_23 = frame.out_delay[4] - 1;
                switch ((s32)value_23) {
                case 0:
                    squad_index_8 = challenger->squad_index;
                    frame.text[32] = receiver->squad_index;
                    frame.text[28] = squad_index_8;
                    team_index_13 = receiver->get_team_index();
                    other_player_8 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff1, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_8, team_index_13, 0);
                    break;
                case 20:
                    squad_index_7 = receiver->squad_index;
                    frame.text[28] = challenger->squad_index;
                    frame.text[32] = squad_index_7;
                    team_index_12 = receiver->get_team_index();
                    other_player_7 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff0, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_7, team_index_12, 0);
                    break;
                case 36:
                    frame.text[28] = challenger->squad_index;
                    frame.text[32] = challenger->get_team_index();
                    ((T *)this->commentary)->add_match_event(0x1fe8, (s32)this, *(s32 *)&frame.text[28], *(s32 *)&frame.text[32], -1, -1, 0);
                    break;
                case 45:
                    squad_index_6 = challenger->squad_index;
                    frame.text[32] = receiver->squad_index;
                    frame.text[28] = squad_index_6;
                    team_index_11 = receiver->get_team_index();
                    other_player_6 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff3, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_6, team_index_11, 0);
                    break;
                case 11:
                    squad_index_5 = challenger->squad_index;
                    frame.text[32] = receiver->squad_index;
                    frame.text[28] = squad_index_5;
                    team_index_10 = receiver->get_team_index();
                    other_player_5 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff4, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_5, team_index_10, 0);
                    break;
                default:
                    squad_index_4 = receiver->squad_index;
                    frame.text[28] = challenger->squad_index;
                    frame.text[32] = squad_index_4;
                    team_index_9 = receiver->get_team_index();
                    other_player_4 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1fe9, (s32)this, *(s32 *)&frame.text[28], challenger->get_team_index(), other_player_4, team_index_9, 0);
                    break;
                }
                value_22 = frame.result - 2;
                event_id_2 = -1;
                *(s32 *)&frame.part_f[1] = -1;
                switch ((s32)value_22) {
                case 4:
                    event_id_2 = 0x1ff5;
                    break;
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
                    if (*(s8 *)&frame.severity > random_below(7) + 2) {
                        event_id_2 = 0x210a;
                    } else {
                        goto L156_l;
                    }
                    break;
                }
                *(s32 *)&frame.part_f[1] = event_id_2;
            L156_l:;
                ;
                if (frame.result == 7) {
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                    this->restart_type = 7;
                } else if (((T *)challenger)->is_in_goalmouth(challenger->get_team_index()) != 0) {
                    if ((s16)event_id_2 == -1) {
                        result_11 = random_below(4);
                        switch (result_11) {
                        case 1:
                            commentary_8 = this->commentary;
                            frame.text[32] = challenger->get_team_index() == 0;
                            ((T *)commentary_8)->add_match_event(0x20ec, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        case 0:
                            commentary_7 = this->commentary;
                            frame.text[32] = challenger->get_team_index() == 0;
                            ((T *)commentary_7)->add_match_event(0x20e9, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        default:
                            goto L167_l;
                        }
                        event_id_2 = *(s32 *)&frame.part_f[1];
                    }
                L167_l:;
                    ;
                    this->restart_type = 5;
                    this->field_478a = receiver;
                    challenger->rating_points -= 500;
                    *(s32 *)&frame.out_decision[4] = 0x1f7a;
                } else {
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                    this->restart_type = 6;
                }
                this->ball_row = value_2;
                this->ball_column = value;
                team_index_8 = challenger->get_team_index();
                value_21 = *(s16 *)&frame.out_decision[4];
                this->restart_team = team_index_8 == 0;
                this->ball_carrier = 0;
                if (value_21 == 0x1f7a) {
                    commentary_6 = this->commentary;
                    team_index_7 = challenger->get_team_index();
                    ((T *)commentary_6)->add_match_event(0x1f7a, (s32)this, -1, (s8)(team_index_7 == 0), -1, -1, 0);
                }
                if ((s16)event_id_2 > -1) {
                    if (random_below(4) == 0) {
                        result_10 = random_below(*(s8 *)&frame.severity);
                        if (result_10 > random_below(20)) {
                            ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                        }
                        ((T *)this->commentary)->add_match_event(0x2109, (s32)this, challenger->squad_index, challenger->team_side, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(event_id_2, (s32)this, challenger->squad_index, challenger->team_side, -1, -1, 0);
                    value_20 = frame.result;
                    if (value_20 == 6 || value_20 == 3 || value_20 == 4 || value_20 == 5) {
                        remove_player_from_pitch(challenger, 0);
                    }
                }
                if (*(s16 *)&frame.out_decision[4] != 0x1f7a) {
                    commentary_5 = this->commentary;
                    team_index_6 = challenger->get_team_index();
                    ((T *)commentary_5)->add_match_event(*(s32 *)&frame.out_decision[4], (s32)this, -1, (s8)(team_index_6 == 0), -1, -1, 0);
                }
                value_19 = frame.out_delay[4] - 37;
                switch ((s32)value_19) {
                default:
                    result_9 = random_below(9);
                    if (result_9 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, challenger->team_side, -1, -1, result_9);
                        result_8 = random_below(3);
                        if (result_8 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, challenger->team_side, -1, -1, result_8);
                        }
                        value_18 = frame.result;
                        if (value_18 == 6 || value_18 == 3 || value_18 == 4 || value_18 == 5 || *(s16 *)&frame.out_decision[4] == 0x1f7a) {
                            challenger->field_16 = 1;
                            result_7 = random_below(7);
                            if (result_7 == 0) {
                                ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, challenger->team_side, -1, -1, result_7);
                            }
                        }
                    }
                    factor_2 = *(float *)frame.out_delay;
                    number_2 = *(float *)frame.out_delay;
                    match_pl_2 = (MatchPl *)((s32)this + challenger->team_side * 0x22d8 + 0x4796);
                    for (left_2 = 20; left_2 != 0; left_2--) {
                        if (match_pl_2->person != 0) {
                            if (match_pl_2 != challenger) {
                                if (match_pl_2->position_slot < 0) {
                                    match_pl_2->scale_composure(number_2 * 0.16666666666666666 + 0.83);
                                } else {
                                    match_pl_2->scale_composure((number_2 + 1.0) * 0.5);
                                }
                            } else {
                                match_pl_2->scale_composure(factor_2);
                            }
                        }
                        match_pl_2 = (MatchPl *)&match_pl_2->field_1ae[4];
                    }
                    challenger->discipline_for_offence(0);
                    return 0;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 59:
                case 60:
                    return 0;
                }
            L43_l:;
                ;
                if (frame.result == 0) {
                    goto L32_l;
                }
                value_33 = frame.out_decision[4];
                *(s32 *)&frame.text[24] = value_33;
                value_32 = value_33 - 1;
                switch ((s32)value_32) {
                case 0:
                    squad_index_13 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_13;
                    team_index_20 = challenger->get_team_index();
                    other_player_13 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff1, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_13, team_index_20, 0);
                    break;
                case 20:
                    squad_index_12 = challenger->squad_index;
                    frame.text[28] = receiver->squad_index;
                    frame.text[32] = squad_index_12;
                    team_index_19 = challenger->get_team_index();
                    other_player_12 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff0, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_12, team_index_19, 0);
                    break;
                case 45:
                    squad_index_11 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_11;
                    team_index_18 = challenger->get_team_index();
                    other_player_11 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff3, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_11, team_index_18, 0);
                    break;
                case 36:
                    frame.text[28] = receiver->squad_index;
                    frame.text[32] = receiver->get_team_index();
                    ((T *)this->commentary)->add_match_event(0x1fe8, (s32)this, *(s32 *)&frame.text[28], *(s32 *)&frame.text[32], -1, -1, 0);
                    break;
                case 11:
                    squad_index_10 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_10;
                    team_index_17 = challenger->get_team_index();
                    other_player_10 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1ff4, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_10, team_index_17, 0);
                    break;
                default:
                    squad_index_9 = challenger->squad_index;
                    frame.text[28] = receiver->squad_index;
                    frame.text[32] = squad_index_9;
                    team_index_16 = challenger->get_team_index();
                    other_player_9 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1fe9, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_9, team_index_16, 0);
                    break;
                }
                value_31 = frame.result - 2;
                value_30 = -1;
                *(s32 *)&frame.part_f[1] = -1;
                switch ((s32)value_31) {
                case 4:
                    value_30 = 0x1ff5;
                    break;
                case 3:
                    value_30 = 0x1ff6;
                    break;
                case 1:
                    value_30 = 0x1ff7;
                    break;
                case 0:
                    value_30 = 0x1ff9;
                    break;
                case 2:
                    value_30 = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)&frame.severity > random_below(7) + 2) {
                        value_30 = 0x210a;
                    } else {
                        goto L68_l;
                    }
                    break;
                }
                *(s32 *)&frame.part_f[1] = value_30;
            L68_l:;
                ;
                if (frame.result == 7) {
                    value_29 = 0x1f79;
                    this->restart_type = 7;
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                } else if (((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                    if ((s16)value_30 == -1) {
                        result_16 = random_below(4);
                        switch (result_16) {
                        case 1:
                            commentary_12 = this->commentary;
                            frame.text[32] = challenger->get_team_index();
                            ((T *)commentary_12)->add_match_event(0x20ec, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        case 0:
                            commentary_11 = this->commentary;
                            frame.text[32] = challenger->get_team_index();
                            ((T *)commentary_11)->add_match_event(0x20e9, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                            break;
                        }
                    }
                    value_29 = 0x1f7a;
                    this->restart_type = 5;
                    this->field_478a = challenger;
                    receiver->rating_points -= 500;
                    *(s32 *)&frame.out_decision[4] = 0x1f7a;
                } else {
                    value_29 = 0x1f79;
                    this->restart_type = 6;
                    *(s32 *)&frame.out_decision[4] = 0x1f79;
                }
                this->ball_column = value;
                this->ball_row = value_2;
                this->restart_team = receiver->get_team_index() == 0;
                this->ball_carrier = 0;
                if ((s16)value_29 == 0x1f7a) {
                    commentary_10 = this->commentary;
                    team_index_15 = challenger->get_team_index();
                    ((T *)commentary_10)->add_match_event(0x1f7a, (s32)this, -1, team_index_15, -1, -1, 0);
                }
                if (*(s16 *)&frame.part_f[1] > -1) {
                    if (random_below(4) == 0) {
                        result_15 = random_below(*(s8 *)&frame.severity);
                        if (result_15 > random_below(20)) {
                            ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                        }
                        ((T *)this->commentary)->add_match_event(0x2109, (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                    }
                    ((T *)this->commentary)->add_match_event(*(s32 *)&frame.part_f[1], (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                    value_28 = frame.result;
                    if (value_28 == 6 || value_28 == 3 || value_28 == 4 || value_28 == 5) {
                        remove_player_from_pitch(receiver, 0);
                    }
                }
                if (*(s16 *)&frame.out_decision[4] != 0x1f7a) {
                    commentary_9 = this->commentary;
                    team_index_14 = challenger->get_team_index();
                    ((T *)commentary_9)->add_match_event(*(s32 *)&frame.out_decision[4], (s32)this, -1, team_index_14, -1, -1, 0);
                }
                value_27 = *(s32 *)&frame.text[24] - 37;
                switch ((s32)value_27) {
                default:
                    result_14 = random_below(9);
                    if (result_14 == 0) {
                        ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, result_14);
                        result_13 = random_below(3);
                        if (result_13 == 0) {
                            ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, result_13);
                        }
                        value_26 = frame.result;
                        if (value_26 == 6 || value_26 == 3 || value_26 == 4 || value_26 == 5 || *(s16 *)&frame.out_decision[4] == 0x1f7a) {
                            challenger->field_16 = 1;
                            result_12 = random_below(7);
                            if (result_12 == 0) {
                                ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, (s8)(challenger->team_side == 0), -1, -1, result_12);
                            }
                        }
                    }
                    factor_3 = *(float *)frame.out_delay;
                    number_3 = *(float *)frame.out_delay;
                    match_pl_3 = (MatchPl *)((s32)this + receiver->team_side * 0x22d8 + 0x4796);
                    for (left_3 = 20; left_3 != 0; left_3--) {
                        if (match_pl_3->person != 0) {
                            if (match_pl_3 != receiver) {
                                if (match_pl_3->position_slot < 0) {
                                    match_pl_3->scale_composure(number_3 * 0.16666666666666666 + 0.83);
                                } else {
                                    match_pl_3->scale_composure((number_3 + 1.0) * 0.5);
                                }
                            } else {
                                match_pl_3->scale_composure(factor_3);
                            }
                        }
                        match_pl_3 = (MatchPl *)&match_pl_3->field_1ae[4];
                    }
                    receiver->discipline_for_offence(0);
                    return 0;
                case 0:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 59:
                case 60:
                    return 0;
                }
            }
        L125_l:;
            ;
            match_official = (MatchOfficial *)((s32)this + 0xf5b2);
            frame.result = match_official->judge_offside(receiver, *(s32 *)&frame.part_f[1], (u32)frame.out_decision, (u32)&frame.severity);
            if (frame.result != 0) {
                if (random_below(10) == 0) {
                    if (this->offending_player == 0) {
                        pending_foul_type = frame.result;
                        this->foul_action = *(s16 *)&frame.part_f[1];
                        this->pending_foul_type = pending_foul_type;
                        value_24 = frame.out_decision[0];
                        this->foul_spot_column = value;
                        foul_severity = *(s8 *)&frame.severity;
                        this->offending_player = receiver;
                        this->fouled_player = 0;
                        this->offside_player = 0;
                        this->foul_spot_row = value_2;
                        this->field_475d = value_24;
                        this->foul_severity = foul_severity;
                    }
                    frame.result = 0;
                } else {
                    match_official->judge_tackle_foul(receiver, (u32)&frame.result, *(s32 *)frame.out_decision, frame.severity, 0, (u32)frame.out_delay);
                    if (frame.result != 0) {
                        frame.text[28] = receiver->squad_index;
                        frame.text[32] = receiver->get_team_index();
                        ((T *)this->commentary)->add_match_event(0x1fe8, (s32)this, *(s32 *)&frame.text[28], *(s32 *)&frame.text[32], -1, -1, 0);
                        value_17 = frame.result - 2;
                        value_16 = -1;
                        *(s32 *)&frame.part_f[1] = -1;
                        switch ((s32)value_17) {
                        case 4:
                            value_16 = 0x1ff5;
                            break;
                        case 1:
                            value_16 = 0x1ff7;
                            break;
                        case 0:
                            value_16 = 0x1ff9;
                            break;
                        case 2:
                            value_16 = 0x1ff8;
                            break;
                        default:
                            if (*(s8 *)&frame.severity > random_below(7) + 2) {
                                value_16 = 0x210a;
                            } else {
                                goto L217_l;
                            }
                            break;
                        }
                        *(s32 *)&frame.part_f[1] = value_16;
                    L217_l:;
                        ;
                        if (frame.result == 7) {
                            event_id = 0x1f79;
                            this->restart_type = 7;
                        } else if (((T *)receiver)->is_in_goalmouth(receiver->get_team_index()) != 0) {
                            if ((s16)value_16 == -1) {
                                result_6 = random_below(4);
                                switch (result_6) {
                                case 1:
                                    commentary_4 = this->commentary;
                                    frame.text[32] = receiver->get_team_index() == 0;
                                    ((T *)commentary_4)->add_match_event(0x20ec, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                                    break;
                                case 0:
                                    commentary_3 = this->commentary;
                                    frame.text[32] = receiver->get_team_index() == 0;
                                    ((T *)commentary_3)->add_match_event(0x20e9, (s32)this, -1, *(s32 *)&frame.text[32], -1, -1, 0);
                                    break;
                                }
                            }
                            this->restart_type = 5;
                            this->field_478a = 0;
                            receiver->rating_points -= 500;
                            event_id = 0x1f7a;
                        } else {
                            event_id = 0x1f79;
                            this->restart_type = 6;
                        }
                        this->ball_column = value;
                        this->ball_row = value_2;
                        this->restart_team = receiver->get_team_index() == 0;
                        this->ball_carrier = 0;
                        if ((s16)event_id == 0x1f7a) {
                            commentary_2 = this->commentary;
                            team_index_5 = receiver->get_team_index();
                            ((T *)commentary_2)->add_match_event(0x1f7a, (s32)this, -1, (s8)(team_index_5 == 0), -1, -1, 0);
                        }
                        if (*(s16 *)&frame.part_f[1] > -1) {
                            if (random_below(4) == 0) {
                                result_5 = random_below(*(s8 *)&frame.severity);
                                if (result_5 > random_below(20)) {
                                    ((T *)this->commentary)->add_match_event(0x20f5, (s32)this, 0, 0, -1, -1, 0);
                                }
                                ((T *)this->commentary)->add_match_event(0x2109, (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                            }
                            ((T *)this->commentary)->add_match_event(*(s32 *)&frame.part_f[1], (s32)this, receiver->squad_index, receiver->team_side, -1, -1, 0);
                            value_15 = frame.result;
                            if (value_15 == 6 || value_15 == 3 || value_15 == 4 || value_15 == 5) {
                                remove_player_from_pitch(receiver, 0);
                            }
                        }
                        if ((s16)event_id != 0x1f7a) {
                            commentary = this->commentary;
                            team_index_4 = receiver->get_team_index();
                            ((T *)commentary)->add_match_event(event_id, (s32)this, -1, (s8)(team_index_4 == 0), -1, -1, 0);
                        }
                        value_14 = frame.out_decision[4] - 37;
                        switch ((s32)value_14) {
                        default:
                            result_4 = random_below(9);
                            if (result_4 == 0) {
                                ((T *)this->commentary)->add_match_event(0x20df, (s32)this, -1, receiver->team_side, -1, -1, result_4);
                                result_3 = random_below(3);
                                if (result_3 == 0) {
                                    ((T *)this->commentary)->add_match_event(0x20e0, (s32)this, -1, receiver->team_side, -1, -1, result_3);
                                }
                                value_13 = frame.result;
                                if (value_13 == 6 || value_13 == 3 || value_13 == 4 || value_13 == 5 || (s16)event_id == 0x1f7a) {
                                    receiver->field_16 = 1;
                                    result_2 = random_below(7);
                                    if (result_2 == 0) {
                                        ((T *)this->commentary)->add_match_event(0x20d9, (s32)this, -1, receiver->team_side, -1, -1, result_2);
                                    }
                                }
                            }
                            factor = *(float *)frame.out_delay;
                            number = *(float *)frame.out_delay;
                            match_pl = (MatchPl *)((s32)this + receiver->team_side * 0x22d8 + 0x4796);
                            for (left = 20; left != 0; left--) {
                                if (match_pl->person != 0) {
                                    if (match_pl != receiver) {
                                        if (match_pl->position_slot < 0) {
                                            match_pl->scale_composure(number * 0.16666666666666666 + 0.83);
                                        } else {
                                            match_pl->scale_composure((number + 1.0) * 0.5);
                                        }
                                    } else {
                                        match_pl->scale_composure(factor);
                                    }
                                }
                                match_pl = (MatchPl *)&match_pl->field_1ae[4];
                            }
                            receiver->discipline_for_offence(0);
                            return 0;
                        case 0:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                        case 59:
                        case 60:
                            return 0;
                        }
                    }
                }
            }
        L267_l:;
            ;
            if (frame.out_decision[4] == 1) {
                if (challenger == 0) {
                    if (receiver->attempt_catch_ball((s16)(*(s32 *)&frame.text[4] + 17)) == 0) {
                        return 0;
                    }
                } else if (receiver->attempt_catch_ball((s16)(*(s32 *)&frame.text[4] - *(s32 *)&frame.text[20])) == 0) {
                    return 0;
                }
            } else if (challenger != 0) {
                *(s32 *)&frame.text[32] = random_below(6);
                if ((double)*(s32 *)&frame.text[32] + receiver->match_jumping + 3.0 < challenger->match_jumping) {
                    squad_index_3 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_3;
                    team_index_3 = challenger->get_team_index();
                    other_player_3 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x2164, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_3, team_index_3, 0);
                } else if (((T *)challenger)->get_player_flags() == 1 && random_below(5) != 0) {
                    squad_index_2 = receiver->squad_index;
                    frame.text[32] = challenger->squad_index;
                    frame.text[28] = squad_index_2;
                    team_index_2 = challenger->get_team_index();
                    other_player_2 = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x214f, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player_2, team_index_2, 0);
                } else {
                    squad_index = challenger->squad_index;
                    frame.text[28] = receiver->squad_index;
                    frame.text[32] = squad_index;
                    team_index = challenger->get_team_index();
                    other_player = *(s32 *)&frame.text[32];
                    ((T *)this->commentary)->add_match_event(0x1f5d, (s32)this, *(s32 *)&frame.text[28], receiver->get_team_index(), other_player, team_index, 0);
                }
                receiver->rating_points += 40;
                value_12 = *(s8 *)&receiver->field_8 + 1;
                receiver->field_7++;
                *(s8 *)&receiver->field_8 = value_12;
                challenger->field_7++;
                challenger->rating_points += (s16)(((T *)challenger)->get_player_flags() - 1) != 0 ? -10 : -600;
                if (receiver->is_in_scoring_position() != 0) {
                    value_11 = receiver->field_9 + 1;
                    receiver->rating_points += 300;
                    receiver->field_9 = value_11;
                }
            }
            receiver->current_action = *(s16 *)&frame.part_f[1];
            value_9 = receiver->field_105;
            value_10 = receiver->field_10c;
            if (value_10 * value_9 <= random_below(200) && receiver->get_distance_to_opposing_goal() >= 2.0 && is_path_ahead_clear(receiver, 0) == 0) {
                receiver->turn_player_towards(value, value_2, this->field_1c8, this->field_1c9);
            } else if (receiver->team_side == 0) {
                if (value_2 < 9) {
                    receiver->turn_player_towards(value, value_2, 4, (s8)(value_2 + 3));
                } else {
                    receiver->turn_player_towards(value, value_2, 4, 11);
                }
            } else {
                if (value_2 > 3) {
                    to_row = value_2 - 3;
                } else {
                    to_row = 0;
                }
                receiver->turn_player_towards(value, value_2, 4, to_row);
            }
            receiver->take_ball_possession();
            value_8 = *(s32 *)&frame.text[4] - *(s32 *)&frame.text[20] - 225;
            receiver->field_19c = value_8;
            if (value_8 > 200) {
                receiver->field_19c = 200;
            } else if (value_8 < -200) {
                receiver->field_19c = -200;
            }
            if (challenger != 0) {
                challenger->add_busy_time(*(s32 *)&frame.text[24]);
            }
            receiver->decide_off_ball_move();
            return receiver;
        }
        this->ball_column = value;
        this->ball_row = value_2;
        this->last_passer = 0;
        return receiver;
    }
    ((T *)this)->put_ball_out_of_play(this->last_action);
    return 0;
}
