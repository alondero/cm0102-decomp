#include "match.h"

extern "C" u8 distance_table[];  // g_00a15e44
extern "C" s32 abs(s32);
s32 random_below(s32);  // fn_0090cfc0
struct T {
    void adjust_team_ratings_around(s32, s32);  // fn_006bb8d0
    void record_pending_foul(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006bb9a0
    s8 is_path_ahead_clear(s32, s32);  // fn_006bd5b0
    s16 get_outfield_slot_value(s32);  // fn_006c38c0
    s8 is_square_free_and_onside(s32, s32, s32);  // fn_006c41b0
    s32 find_interceptor(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006c87e0
    s8 fn_006cb650(s32);  // is_shot_action
    s8 is_player_in_offside_position(s32);  // fn_006cd5f0
    void knock_ball_loose(s32, s32, s32, s32, s32, s32, s32);  // fn_006cd770
    void remove_player_from_pitch(s32, s32);  // fn_006cda20
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    s8 check_tackle_foul(s32, s32, s32, s32, s32, s32, s32);  // fn_006cfc60
    s8 check_player_offside(s32, s32, s32, s32);  // fn_006cfca0
    void judge_foul(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006cfcd0
    void judge_handball(s32, s32, s32, s32, s32, s32);  // fn_006cfd10
    void check_for_injuries(s32, s32, s32, s32, s32);  // fn_006cfe10
    s8 add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s8 update_match_attributes(s32);  // fn_006eecb0
    void take_ball_possession();  // fn_006f0630
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    void turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    void drain_player_energy(float, s32);  // fn_006f56c0
    s8 choose_ball_action(s32, u32, u32);  // fn_006f6c00
    s8 fn_006f9f90(s32, s32, s32, float, float, s32);  // is_square_in_view
    s32 attempt_catch_ball(s32);  // fn_0070d430
    void decide_off_ball_move();  // fn_007103e0
    void discipline_after_incident();  // fn_00716c90
    s8 discipline_for_offence(s32);  // fn_00716e10
    s8 adjust_rating(s32);  // fn_007172d0
};

#pragma optimize("p", on)
s8 T::choose_ball_action(s32 urgency, u32 target_column, u32 target_row)
{
    u8 whole_frame[64];
    s32 self = (s32)this;










    s32 result;
    s8 result_2;
    s8 result_3;
    s32 result_4;
    s8 is_square_in_view;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    double number;
    float number_2;
    s32 value;
    s8 ball_height;
    s32 value_2;
    s32 result_8;
    s16 value_3;
    s32 value_4;
    s16 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s32 limit;
    s32 value_9;
    s8 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s16 value_15;
    s32 player;
    s8 is_square_in_view_2;
    s8 value_16;
    s32 value_17;
    s8 value_18;
    s8 value_19;
    s16 outfield_slot_value;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s16 value_26;
    s8 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s8 value_31;
    s32 value_32;
    s8 value_33;
    s16 value_34;
    s16 value_35;
    s8 value_36;
    s8 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s8 value_41;
    s32 value_42;
    s8 value_43;
    s16 value_44;
    s8 outfield_slot_value_2;
    s32 value_45;
    s8 outfield_slot_value_3;
    s32 value_46;
    s8 team;
    s8 team_2;
    s8 value_47;
    s8 value_48;
    s32 value_49;
    u8 value_50;
    s8 value_51;
    s32 value_52;
    u8 value_53;
    s8 to_row;
    s8 from_row;
    s8 from_row_2;
    s32 value_54;
    s8 value_55;
    s32 value_56;
    s8 result_9;
    s32 value_57;
    s8 result_10;
    s32 value_58;
    s8 value_59;
    s32 value_60;
    s8 value_61;
    s16 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 result_11;
    u32 result_12;
    u32 value_69;
    s8 value_70;
    s32 value_71;
    u32 value_72;
    s8 value_73;
    s8 value_74;
    s32 value_75;
    s8 is_shot_action;
    s32 event_id;
    s32 value_76;
    s8 value_77;
    s8 value_78;
    s32 set_piece_taker;
    s8 value_79;
    s8 value_80;
    s8 value_81;
    s8 value_82;
    s8 value_83;
    s8 value_84;
    s8 value_85;
    s32 value_86;
    s8 value_87;
    s8 value_88;
    s32 event_id_2;
    s32 engine;
    s32 value_89;
    s8 value_90;
    s32 value_91;
    s32 value_92;
    s32 result_13;
    s8 value_93;
    s32 value_94;
    s32 result_14;
    s8 value_95;
    u32 value_96;
    u32 value_97;
    s8 action;
    s8 value_98;
    s32 value_99;
    s32 action_2;
    s8 value_100;
    s32 value_101;
    s8 is_shot_action_2;
    s32 event_id_3;
    s32 value_102;
    s8 value_103;
    s8 value_104;
    s8 team_3;
    s32 set_piece_taker_2;
    s8 team_4;
    s8 team_5;
    s8 value_105;
    s8 value_106;
    s8 value_107;
    s32 value_108;
    s8 team_6;
    s8 value_109;
    s32 event_id_4;
    s32 engine_2;
    s32 value_110;
    s8 value_111;
    s32 value_112;
    s32 value_113;
    s32 result_15;
    s8 value_114;
    s32 value_115;
    s8 other_team;
    s8 other_player;
    s8 team_7;
    s8 player_2;
    s32 value_116;
    s32 result_16;
    s8 value_117;
    s32 value_118;
    s8 value_119;
    s8 value_120;
    u32 value_121;
    u32 value_122;
    s8 value_123;
    s8 result_17;
    s32 value_124;
    s8 value_125;
    s32 value_126;
    s8 value_127;
    s8 result_18;
    s32 event_id_5;
    s8 value_128;
    s32 set_piece_taker_3;
    s8 value_129;
    s32 value_130;
    s8 value_131;
    s8 value_132;
    s8 value_133;
    s8 value_134;
    s8 value_135;
    s8 value_136;
    s32 value_137;
    s8 value_138;
    s8 value_139;
    s32 event_id_6;
    s32 engine_3;
    s32 value_140;
    s8 value_141;
    s32 value_142;
    s32 value_143;
    s32 result_19;
    s8 value_144;
    s32 value_145;
    s32 result_20;
    s8 value_146;
    u32 value_147;
    s32 value_148;
    s32 value_149;
    s32 result_21;
    s16 limit_2;
    s16 value_150;
    s32 result_22;
    s32 result_23;
    s8 is_square_in_view_3;
    s8 value_151;
    s32 value_152;
    s8 value_153;
    s32 result_24;
    s32 value_154;
    double number_3;
    s8 value_155;
    s8 value_156;
    s32 value_157;
    s8 value_158;
    s32 value_159;
    s8 value_160;
    s8 side;
    s8 value_161;
    s8 value_162;
    s8 value_163;
    s8 value_164;
    s32 value_165;
    s8 value_166;
    s8 value_167;
    s32 value_168;
    s8 value_169;
    s8 to_row_2;
    s8 from_row_3;
    s8 value_170;
    s8 value_171;
    s16 turn_angle;
    s32 value_172;
    s32 value_173;
    s32 value_174;
    s32 value_175;
    s32 result_25;
    s8 value_176;
    double goal_distance;
    if (*(s8 *)(self + 39) == 0) {
        goal_distance = *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
    } else {
        goal_distance = ((T *)self)->get_distance_to_square(4, 0);
    }
    value_2 = *(s32 *)(self + 414);
    *&(*(s32 *)(whole_frame + 24)) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 16)) = 0;
    ball_height = *(s8 *)(value_2 + 0x8ea9);
    *(s8 *)&(*(s32 *)(whole_frame + 12)) = 0;
    *(float *)((*(u8 (*)[16])(whole_frame + 32)) + 4) = goal_distance;
    if (*(s8 *)&target_column == -1) {
        value_176 = *(s8 *)(value_2 + 0x8ea8);
        *(s8 *)&target_column = *(s8 *)(value_2 + 0x8ea7);
        *(s8 *)((u8 *)&target_column + 4) = value_176;
    }
    result_25 = random_below((-(s16)(s32)*(float *)(self + 77) + 0x2710) * (-(s16)(s32)*(float *)(self + 77) + 0x2710) / 0xc350);
    value_11 = *(s32 *)(self + 414);
    *(s32 *)((*(u8 (*)[16])(whole_frame + 32)) + 8) = result_25;
    value_172 = abs(*(s16 *)(self + 410) - *(s16 *)(value_11 + 0x8ed8));
    turn_angle = value_172;
    if ((s16)value_172 > 180) {
        turn_angle = 360 - value_172;
    }
    value_175 = -ball_height + 5;
    if (value_175 < 1) {
        value_175 = 1;
    }
    value_174 = (s16)((180 - turn_angle) * 2) / (s16)value_175;
    if (turn_angle < 90) {
        *(s32 *)((*(u8 (*)[16])(whole_frame + 32)) + 12) = (-(turn_angle / 10) + 11) * value_174;
    } else {
        *(s32 *)((*(u8 (*)[16])(whole_frame + 32)) + 12) = value_174 * 2;
    }
    value_10 = *(s8 *)(value_11 + 0x8eaa) - 1;
    value_9 = value_10;
    limit = urgency - value_9 * value_9 * value_9 * 20;
    if (value_10 != 0) {
        value_173 = *(s8 *)(value_11 + 1);
        switch (value_173) {
        case 32:
            value_12 = random_below(8) + 3;
            break;
        case 2:
            value_12 = random_below(3) + 1;
            break;
        default:
            goto L18_l;
        }
        limit -= value_12 * value_9;
    }
L18_l:;
    ;
    value_13 = *(s32 *)(*(s32 *)(self + 414) + 0xf57a);
    if (turn_angle <= 90) {
        value_170 = *(s8 *)(self + 261);
        value_171 = *(s8 *)(self + 268);
        if (value_171 * value_170 <= random_below(200) && *(float *)((*(u8 (*)[16])(whole_frame + 32)) + 4) >= 2.0 && ((T *)*(s32 *)(self + 414))->is_path_ahead_clear(self, 0) == 0) {
            if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 4) {
                ((T *)self)->turn_player_towards(*(s8 *)(self + 258), *(s8 *)(self + 259), *(s32 *)&target_column, *(s32 *)((u8 *)&target_column + 4));
            }
        } else {
            from_row_3 = *(s8 *)(self + 259);
            if (*(s8 *)(self + 39) == 0) {
                if (from_row_3 < 9) {
                    ((T *)self)->turn_player_towards(*(s8 *)(self + 258), from_row_3, 4, (s8)(from_row_3 + 3));
                } else {
                    ((T *)self)->turn_player_towards(*(s8 *)(self + 258), from_row_3, 4, 11);
                }
            } else {
                if (from_row_3 > 3) {
                    to_row_2 = from_row_3 - 3;
                } else {
                    to_row_2 = 0;
                }
                ((T *)self)->turn_player_towards(*(s8 *)(self + 258), from_row_3, 4, to_row_2);
            }
        }
    }
    value_168 = self + 258;
    if (*(s8 *)(self + 39) == 1) {
        if (*(s8 *)value_168 >= 2 && *(s8 *)value_168 <= 6) {
            value_169 = *(s8 *)(self + 259);
            if (value_169 >= 10) {
                if (value_169 > 11) {
                    goto L47_l;
                }
            } else {
                goto L47_l;
            }
        } else {
            goto L47_l;
        }
    } else if (*(s8 *)value_168 >= 2 && *(s8 *)value_168 <= 6) {
        value_167 = *(s8 *)(self + 259);
        if (value_167 < 0 || value_167 > 1) {
            goto L47_l;
        }
    } else {
        goto L47_l;
    }
    if (((T *)*(s32 *)(self + 414))->get_outfield_slot_value(self) == 1) {
        goto L61_l;
    }
L47_l:;
    ;
    value_165 = self + 258;
    if (*(s8 *)(self + 39) == 1) {
        if (*(s8 *)value_165 >= 2 && *(s8 *)value_165 <= 6) {
            value_166 = *(s8 *)(self + 259);
            if (value_166 >= 10 && value_166 <= 11) {
                value_163 = 1;
                goto L59_l;
            }
        }
    } else if (*(s8 *)value_165 >= 2 && *(s8 *)value_165 <= 6) {
        value_164 = *(s8 *)(self + 259);
        if (value_164 >= 0 && value_164 <= 1) {
            value_163 = 1;
            goto L59_l;
        }
    }
    value_163 = 0;
L59_l:;
    ;
    if (random_below(value_163 * 500 + *(s8 *)(*(s32 *)(self + 105) + 92) * 200 + 100) == 0) {
        limit_2 = *(s16 *)(self + 356);
        action = 37;
        *(s8 *)((u8 *)&target_column + 4) = 37;
        value_14 = 0;
        goto L110_l;
    }
L61_l:;
    ;
    if (ball_height >= 4) {
        side = *(s8 *)(self + 39);
        value_160 = *(s8 *)(self + 258);
        if (side == 0) {
            if (value_160 >= 2 && value_160 <= 6) {
                value_162 = *(s8 *)(self + 259);
                if (value_162 >= 10) {
                    if (value_162 <= 11) {
                        goto L75_l;
                    }
                }
            }
        } else if (value_160 >= 2 && value_160 <= 6) {
            value_161 = *(s8 *)(self + 259);
            if (value_161 >= 0 && value_161 <= 1) {
                goto L75_l;
            }
        }
        if ((s16)limit > -(*(s8 *)(self + 268) * 7) + 140 && ((T *)*(s32 *)(self + 414))->is_square_free_and_onside(side, value_160, *(s8 *)(self + 259)) != 0) {
            value_159 = *(s32 *)(self + 414);
            action = 12;
            value_14 = 1;
            value_150 = *(s8 *)(self + 268) * 5 - 100;
            *(s8 *)((u8 *)&target_column + 4) = 12;
            limit_2 = value_150 * 2 + *(s16 *)(self + 306);
            *(s8 *)(value_159 + 0x8ea9) = 2;
            ball_height = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
            goto L110_l;
        }
    L75_l:;
        ;
        number_3 = *(float *)(self + 418);
        *(s32 *)&target_column = *(s8 *)(self + 255);
        value_154 = *(s32 *)&target_column;
        value_157 = self + 258;
        if (*(s8 *)(self + 39) == 1) {
            if (*(s8 *)value_157 >= 2 && *(s8 *)value_157 <= 6) {
                value_158 = *(s8 *)(self + 259);
                if (value_158 >= 10 && value_158 <= 11) {
                    value_155 = 1;
                    goto L87_l;
                }
            }
        } else if (*(s8 *)value_157 >= 2 && *(s8 *)value_157 <= 6) {
            value_156 = *(s8 *)(self + 259);
            if (value_156 >= 0 && value_156 <= 1) {
                value_155 = 1;
                goto L87_l;
            }
        }
        value_155 = 0;
    L87_l:;
        ;
        result_24 = random_below(*(s8 *)(self + 36) * 80 + value_155 * 1500 + 70);
        if (random_below((s8)(s32)(((number_3 * 0.01 + 0.75) * (double)value_154 + 5.0) * 0.5)) > result_24) {
            limit_2 = *(s16 *)(self + 374);
            action = 46;
            *(s8 *)((u8 *)&target_column + 4) = 46;
            value_14 = 0;
        } else {
            limit_2 = *(s16 *)(self + 324);
            action = 21;
            *(s8 *)((u8 *)&target_column + 4) = 21;
            value_14 = 0;
        }
    } else if (ball_height != 3 && ball_height != 2) {
        limit_2 = *(s16 *)(self + 308);
        action = 13;
        *(s8 *)((u8 *)&target_column + 4) = 13;
        value_14 = 0;
    } else {
        value_152 = self + 259;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)value_152 == 11) {
                value_153 = *(s8 *)(self + 258);
                if (value_153 >= 3 && value_153 <= 5) {
                    goto L105_l;
                }
            }
            is_square_in_view_3 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
        } else {
            if (*(s8 *)value_152 == 0) {
                value_151 = *(s8 *)(self + 258);
                if (value_151 >= 3 && value_151 <= 5) {
                    goto L105_l;
                }
            }
            is_square_in_view_3 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
        }
        if (is_square_in_view_3 == 0) {
            goto L109_l;
        }
    L105_l:;
        ;
        if (*(float *)((*(u8 (*)[16])(whole_frame + 32)) + 4) < 1.41) {
            result_23 = random_below(*(s16 *)(self + 306));
            if (random_below(*(s16 *)(self + 400)) > result_23) {
                result_22 = random_below((s32)*(float *)(self + 153));
                if (result_22 >= random_below(5)) {
                    limit_2 = *(s16 *)(self + 400);
                    action = 59;
                    *(s8 *)((u8 *)&target_column + 4) = 59;
                    value_14 = 0;
                    goto L110_l;
                }
            }
        }
    L109_l:;
        ;
        limit_2 = *(s16 *)(self + 306);
        action = 12;
        *(s8 *)((u8 *)&target_column + 4) = 12;
        value_14 = 0;
    }
L110_l:;
    ;
    result_21 = random_below(limit_2);
    value_149 = result_21 - random_below(*(s16 *)((*(u8 (*)[16])(whole_frame + 32)) + 8));
    value_148 = value_149 - random_below(*(s16 *)((*(u8 (*)[16])(whole_frame + 32)) + 12));
    *(s32 *)((*(u8 (*)[16])(whole_frame + 32)) + 8) = value_148 + random_below((s16)limit);
    *(s16 *)((*(u8 (*)[16])(whole_frame + 32)) + 12) = action;
    ((T *)self)->drain_player_energy(-1.0, action);
    *(s8 *)&(*(s32 *)(whole_frame + 20)) = ((T *)*(s32 *)(self + 414))->check_player_offside(self, action, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 8)));
    if (*(s8 *)&(*(s32 *)(whole_frame + 20)) != 0 && random_below((s32)(*(float *)((*(u8 (*)[16])(whole_frame + 32)) + 4) * 5.0 + 2.0)) == 0) {
        ((T *)*(s32 *)(self + 414))->record_pending_foul(action, self, 0, 0, *&(*(s32 *)(whole_frame + 20)), *(s8 *)(self + 258), *(s8 *)(self + 259), *&(*(s32 *)(whole_frame + 28)), *&(*(s32 *)(whole_frame + 8)));
    } else if (*(s8 *)&(*(s32 *)(whole_frame + 20)) != 0) {
        ((T *)*(s32 *)(self + 414))->judge_handball(self, (u32)&(*(s32 *)(whole_frame + 20)), *&(*(s32 *)(whole_frame + 28)), *&(*(s32 *)(whole_frame + 8)), 0, (u32)(*(u8 (*)[16])(whole_frame + 32)));
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe8, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
        value_147 = *(s8 *)&(*(s32 *)(whole_frame + 20)) - 2;
        event_id_6 = -1;
        value_130 = 7;
        switch ((s32)value_147) {
        case 4:
            event_id_6 = 0x1ff5;
            break;
        case 1:
            event_id_6 = 0x1ff7;
            break;
        case 0:
            event_id_6 = 0x1ff9;
            break;
        case 2:
            event_id_6 = 0x1ff8;
            break;
        default:
            if (*(s8 *)&(*(s32 *)(whole_frame + 8)) > random_below(7) + 2) {
                event_id_6 = 0x210a;
            }
            break;
        }
        if (*(s8 *)&(*(s32 *)(whole_frame + 20)) == 7) {
            event_id_5 = 0x1f79;
            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
        } else {
            value_145 = self + 258;
            if (*(s8 *)(self + 39) == 1) {
                if (*(s8 *)value_145 >= 2 && *(s8 *)value_145 <= 6) {
                    value_146 = *(s8 *)(self + 259);
                    if (value_146 >= 10 && value_146 <= 11) {
                        goto L145_l;
                    }
                }
            } else if (*(s8 *)value_145 >= 2 && *(s8 *)value_145 <= 6) {
                value_144 = *(s8 *)(self + 259);
                if (value_144 >= 0 && value_144 <= 1) {
                    goto L145_l;
                }
            }
            event_id_5 = 0x1f79;
            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 6;
            goto L134_l;
        L145_l:;
            ;
            if ((s16)event_id_6 == -1) {
                result_19 = random_below(4);
                switch (result_19) {
                case 1:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ec, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                    break;
                case 0:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                    break;
                }
            }
            event_id_5 = 0x1f7a;
            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 5;
            *(s32 *)(*(s32 *)(self + 414) + 0x478a) = 0;
            *(s16 *)(self + 53) -= 500;
            if (random_below(*(s8 *)(*(s32 *)(self + 105) + 90)) == 0) {
                event_id_5 = 0x1f7a;
                if (((T *)self)->adjust_rating((s8)-random_below(10)) != 0) {
                    ((T *)self)->update_match_attributes(0);
                    event_id_5 = 0x1f7a;
                }
            }
        }
    L134_l:;
        ;
        *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(self + 258);
        *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
        *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39) == 0;
        *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
        if ((s16)event_id_5 == 0x1f7a) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f7a, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
        }
        if ((s16)event_id_6 > -1) {
            if (random_below(4) == 0) {
                result_20 = random_below(*(s8 *)&(*(s32 *)(whole_frame + 8)));
                if (result_20 > random_below(20)) {
                    engine_3 = *(s32 *)(self + 414);
                    value_141 = *(s8 *)(self + 39);
                    value_143 = engine_3 + 0x4792;
                    if (value_141 == 0) {
                        value_142 = *(s32 *)(*(s32 *)value_143 + 32);
                    } else {
                        value_142 = *(s32 *)(*(s32 *)value_143 + 28);
                    }
                    if (*(s32 *)(value_142 + 83) != 0) {
                        if (value_141 == 0) {
                            value_140 = *(s32 *)(*(s32 *)(engine_3 + 0x4792) + 32);
                        } else {
                            value_140 = *(s32 *)(*(s32 *)(engine_3 + 0x4792) + 28);
                        }
                        if (*(s8 *)(*(s32 *)(value_140 + 83) + 119) == 8) {
                            ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x20f5, engine_3, 0, 0, -1, -1, 0);
                        }
                    }
                }
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2109, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                value_130 = 7;
            }
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            value_139 = *(s8 *)&(*(s32 *)(whole_frame + 20));
            if (value_139 == 6 || value_139 == 3 || value_139 == 4 || value_139 == 5) {
                ((T *)*(s32 *)(self + 414))->remove_player_from_pitch(self, 0);
            }
        }
        if ((s16)event_id_5 != 0x1f7a) {
            set_piece_taker_3 = ((T *)*(s32 *)(self + 414))->pick_set_piece_taker((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(*(s32 *)(self + 414) + 0x8eb2), 0);
            if (set_piece_taker_3 == 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_5, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, set_piece_taker_3);
            } else {
                value_138 = *(s8 *)(self + 39);
                value_137 = self + 414;
                if (*(s8 *)&(*(s32 *)(whole_frame + 20)) == (s8)value_130) {
                    ((T *)*(s32 *)(*(s32 *)value_137 + 0x8f7a))->add_match_event(0x21e2, *(s32 *)value_137, *(s8 *)(set_piece_taker_3 + 46), (s8)(value_138 == 0), -1, -1, 0);
                } else {
                    ((T *)*(s32 *)(*(s32 *)value_137 + 0x8f7a))->add_match_event(event_id_5, *(s32 *)value_137, -1, (s8)(value_138 == 0), -1, -1, 0);
                }
                if ((s16)event_id_5 == 0x1f79 && *(s8 *)&(*(s32 *)(whole_frame + 12)) == 0) {
                    if (*(s8 *)&(*(s32 *)(whole_frame + 20)) == (s8)value_130) {
                        value_136 = *(s8 *)(set_piece_taker_3 + 39);
                        if (value_136 == 1) {
                            value_134 = *(s8 *)(set_piece_taker_3 + 259);
                            if (value_134 < 4) {
                                goto L183_l;
                            }
                        }
                        if (value_136 == 0) {
                            value_134 = *(s8 *)(set_piece_taker_3 + 259);
                            if (value_134 <= (s8)value_130) {
                                goto L210_l;
                            }
                        } else {
                            goto L210_l;
                        }
                    L183_l:;
                        ;
                        value_129 = *(s8 *)(self + 39);
                        value_135 = *(s8 *)(set_piece_taker_3 + 258);
                        if (value_129 == 1) {
                            if (value_135 >= 2 && value_135 <= 6 && value_134 >= 10) {
                                if (value_134 <= 11) {
                                    goto L210_l;
                                }
                            }
                        } else if (value_135 >= 2 && value_135 <= 6 && value_134 >= 0 && value_134 <= 1) {
                            goto L210_l;
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e1, *(s32 *)(self + 414), *(s8 *)(set_piece_taker_3 + 46), (s8)(value_129 == 0), -1, -1, 0);
                    } else {
                        value_133 = *(s8 *)(self + 258);
                        if (value_133 < 2 || value_133 > 6) {
                            value_132 = *(s8 *)(set_piece_taker_3 + 39);
                            if (value_132 == 1 && *(s8 *)(set_piece_taker_3 + 259) < 4 || value_132 == 0 && *(s8 *)(set_piece_taker_3 + 259) > (s8)value_130) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21df, *(s32 *)(self + 414), *(s8 *)(set_piece_taker_3 + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                goto L210_l;
                            }
                        }
                        value_131 = *(s8 *)(set_piece_taker_3 + 39);
                        if (value_131 == 1 && *(s8 *)(set_piece_taker_3 + 259) < 4 || value_131 == 0 && *(s8 *)(set_piece_taker_3 + 259) > (s8)value_130) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e0, *(s32 *)(self + 414), *(s8 *)(set_piece_taker_3 + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                    }
                }
            }
        }
    L210_l:;
        ;
        is_shot_action = ((T *)*(s32 *)(self + 414))->fn_006cb650(*(s32 *)((u8 *)&target_column + 4));
        if (is_shot_action == 0) {
            if (random_below(9) == 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                if (random_below(3) == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e0, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                }
                value_128 = *(s8 *)&(*(s32 *)(whole_frame + 20));
                if ((value_128 == 6 || value_128 == 3 || value_128 == 4 || value_128 == 5 || (s16)event_id_5 == 0x1f7a) && random_below(2) == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                }
            }
            ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, *(s32 *)(*(u8 (*)[16])(whole_frame + 32)));
            goto L577_l;
        }
        goto L578_l;
    }
    action_2 = *(s32 *)((u8 *)&target_column + 4);
    *(s32 *)(*(s32 *)(self + 414) + 0xf582) = self;
    player = ((T *)*(s32 *)(self + 414))->find_interceptor(self, *(s8 *)(self + 39), action_2, (u32)&(*(s8 *)(whole_frame + 6)), (u32)&(*(s8 *)(whole_frame + 7)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 48)), 0);
    ((T *)*(s32 *)(self + 414))->check_for_injuries(self, *(s32 *)((*(u8 (*)[16])(whole_frame + 32)) + 12), player, *(s8 *)&(*(s32 *)(whole_frame + 16)), 0);
    *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
    if (player != 0) {
        if (*(s16 *)&(*(s32 *)(whole_frame + 24)) < *(s16 *)((*(u8 (*)[16])(whole_frame + 32)) + 8) && random_below(5) != 0) {
            *(s8 *)&target_column = 0;
        } else {
            result_18 = ((T *)*(s32 *)(self + 414))->check_tackle_foul(player, self, *&(*(s32 *)(whole_frame + 16)), -1, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)));
            value_124 = *(s32 *)(self + 414);
            *(s8 *)&target_column = result_18;
            if (*(s8 *)(value_124 + 0x8ebb) != 0) {
                value_126 = player + 258;
                if (*(s8 *)(self + 39) == 0) {
                    if (*(s8 *)value_126 >= 2 && *(s8 *)value_126 <= 6) {
                        value_127 = *(s8 *)(player + 259);
                        if (value_127 >= 10) {
                            if (value_127 > 11) {
                                goto L238_l;
                            }
                        } else {
                            goto L238_l;
                        }
                    } else {
                        goto L238_l;
                    }
                } else if (*(s8 *)value_126 >= 2 && *(s8 *)value_126 <= 6) {
                    value_125 = *(s8 *)(player + 259);
                    if (value_125 < 0 || value_125 > 1) {
                        goto L238_l;
                    }
                } else {
                    goto L238_l;
                }
                if ((((T *)value_124)->fn_006cb650(*&(*(s32 *)(whole_frame + 16))) != 0 || *(s8 *)&(*(s32 *)(whole_frame + 12)) != 0 || random_below(*(s16 *)(player + 49)) < -10) && random_below(3) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2168, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), -1, -1, 0);
                }
            }
        L238_l:;
            ;
            if (*(s8 *)&target_column != 0 && random_below(30) == 0 && (s8)*&(*(s32 *)(whole_frame + 48)) == 0) {
                ((T *)*(s32 *)(self + 414))->record_pending_foul(*(s8 *)&(*(s32 *)(whole_frame + 16)), player, self, 0, *(s32 *)&target_column, *(s8 *)(self + 258), *(s8 *)(self + 259), *&(*(s32 *)(whole_frame + 28)), *&(*(s32 *)(whole_frame + 8)));
                if (*(s8 *)&target_column != 0) {
                    goto L422_l;
                }
            } else if (*(s8 *)&target_column != 0) {
                ((T *)*(s32 *)(self + 414))->judge_foul(player, self, (u32)&target_column, *&(*(s32 *)(whole_frame + 28)), *&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 48)), (u32)(*(u8 (*)[16])(whole_frame + 32)), *&(*(s32 *)(whole_frame + 12)));
                value_122 = *(s8 *)&(*(s32 *)(whole_frame + 16)) - 1;
                switch ((s32)value_122) {
                case 44:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fea, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 41:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1feb, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 42:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fec, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 43:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fed, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 18:
                case 32:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fee, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 33:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff2, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 40:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fef, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 0:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff1, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 20:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff0, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 45:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff3, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 11:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff4, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                default:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe9, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                }
                value_121 = *(s8 *)&target_column - 2;
                event_id_4 = -1;
                switch ((s32)value_121) {
                case 3:
                    event_id_4 = 0x1ff6;
                    break;
                case 1:
                    event_id_4 = 0x1ff7;
                    break;
                case 0:
                    event_id_4 = 0x1ff9;
                    break;
                case 2:
                    event_id_4 = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)&(*(s32 *)(whole_frame + 8)) > random_below(7) + 2) {
                        event_id_4 = 0x210a;
                    }
                    break;
                }
                if (*(s8 *)&target_column == 7) {
                    event_id_3 = 0x1f79;
                    value_102 = 0x1f79;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                } else {
                    value_118 = self + 258;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)value_118 >= 2 && *(s8 *)value_118 <= 6) {
                            value_120 = *(s8 *)(self + 259);
                            if (value_120 >= 10 && value_120 <= 11) {
                                goto L306_l;
                            }
                        }
                    } else if (*(s8 *)value_118 >= 2 && *(s8 *)value_118 <= 6) {
                        value_117 = *(s8 *)(self + 259);
                        if (value_117 >= 0 && value_117 <= 1) {
                            goto L306_l;
                        }
                    }
                    event_id_3 = 0x1f79;
                    value_102 = 0x1f79;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 6;
                    goto L294_l;
                L306_l:;
                    ;
                    if ((s16)event_id_4 == -1) {
                        result_16 = random_below(4);
                        switch (result_16) {
                        case 1:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ec, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            break;
                        case 0:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            break;
                        }
                    }
                    event_id_3 = 0x1f7a;
                    value_102 = 0x1f7a;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 5;
                    *(s32 *)(*(s32 *)(self + 414) + 0x478a) = self;
                    value_116 = player + 105;
                    *(s16 *)(player + 53) -= 500;
                    if (random_below(*(s8 *)(*(s32 *)value_116 + 90)) == 0) {
                        value_102 = 0x1f7a;
                        event_id_3 = 0x1f7a;
                        if (((T *)player)->adjust_rating((s8)-random_below(10)) != 0) {
                            ((T *)player)->update_match_attributes(0);
                            value_102 = 0x1f7a;
                            event_id_3 = 0x1f7a;
                        }
                    }
                }
            L294_l:;
                ;
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(self + 258);
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
                *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39);
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                if ((s16)event_id_3 == 0x1f7a) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f7a, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                }
                if ((s16)event_id_4 > -1) {
                    value_119 = *(s8 *)&(*(s32 *)(whole_frame + 16));
                    if ((value_119 == 44 || value_119 == 47) && *(s8 *)&(*(s32 *)(whole_frame + 12)) != 0) {
                        other_team = *(s8 *)(player + 39);
                        other_player = *(s8 *)(player + 46);
                        team_7 = *(s8 *)(self + 39);
                        player_2 = *(s8 *)(self + 46);
                        value_115 = self + 414;
                        if (value_119 == 47) {
                            ((T *)*(s32 *)(*(s32 *)value_115 + 0x8f7a))->add_match_event(0x21da, *(s32 *)value_115, player_2, team_7, other_player, other_team, 0);
                        } else {
                            ((T *)*(s32 *)(*(s32 *)value_115 + 0x8f7a))->add_match_event(0x21d9, *(s32 *)value_115, player_2, team_7, other_player, other_team, 0);
                        }
                        value_114 = *(s8 *)&target_column;
                        if (value_114 == 6 || value_114 == 3 || value_114 == 4 || value_114 == 5 || (s16)event_id_3 == 0x1f7a) {
                            *(s8 *)(player + 22) = 1;
                        }
                    }
                    if (random_below(4) == 0) {
                        result_15 = random_below(*(s8 *)&(*(s32 *)(whole_frame + 8)));
                        if (result_15 > random_below(20)) {
                            engine_2 = *(s32 *)(self + 414);
                            value_111 = *(s8 *)(player + 39);
                            value_113 = engine_2 + 0x4792;
                            if (value_111 == 0) {
                                value_112 = *(s32 *)(*(s32 *)value_113 + 32);
                            } else {
                                value_112 = *(s32 *)(*(s32 *)value_113 + 28);
                            }
                            if (*(s32 *)(value_112 + 83) != 0) {
                                if (value_111 == 0) {
                                    value_110 = *(s32 *)(*(s32 *)(engine_2 + 0x4792) + 32);
                                } else {
                                    value_110 = *(s32 *)(*(s32 *)(engine_2 + 0x4792) + 28);
                                }
                                if (*(s8 *)(*(s32 *)(value_110 + 83) + 119) == 8) {
                                    ((T *)*(s32 *)(engine_2 + 0x8f7a))->add_match_event(0x20f5, engine_2, 0, 0, -1, -1, 0);
                                }
                            }
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2109, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), -1, -1, 0);
                        event_id_3 = value_102;
                    }
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_4, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), -1, -1, 0);
                    value_109 = *(s8 *)&target_column;
                    if (value_109 == 6 || value_109 == 3 || value_109 == 4 || value_109 == 5) {
                        ((T *)*(s32 *)(self + 414))->remove_player_from_pitch(player, 0);
                    }
                }
                if ((s16)event_id_3 != 0x1f7a) {
                    set_piece_taker_2 = ((T *)*(s32 *)(self + 414))->pick_set_piece_taker(*(s8 *)(self + 39), *(s8 *)(*(s32 *)(self + 414) + 0x8eb2), 0);
                    if (set_piece_taker_2 == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_3, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, set_piece_taker_2);
                    } else {
                        team_6 = *(s8 *)(self + 39);
                        value_108 = self + 414;
                        if (*(s8 *)&target_column == 7) {
                            ((T *)*(s32 *)(*(s32 *)value_108 + 0x8f7a))->add_match_event(0x21e2, *(s32 *)value_108, *(s8 *)(set_piece_taker_2 + 46), team_6, -1, -1, 0);
                        } else {
                            ((T *)*(s32 *)(*(s32 *)value_108 + 0x8f7a))->add_match_event(event_id_3, *(s32 *)value_108, -1, team_6, -1, -1, 0);
                        }
                        if ((s16)event_id_3 == 0x1f79 && *(s8 *)&(*(s32 *)(whole_frame + 12)) == 0) {
                            if (*(s8 *)&target_column == 7) {
                                team_5 = *(s8 *)(self + 39);
                                if (team_5 == 1) {
                                    value_106 = *(s8 *)(self + 259);
                                    if (value_106 < 4) {
                                        goto L357_l;
                                    }
                                }
                                if (team_5 == 0) {
                                    value_106 = *(s8 *)(self + 259);
                                    if (value_106 <= 7) {
                                        goto L384_l;
                                    }
                                } else {
                                    goto L384_l;
                                }
                            L357_l:;
                                ;
                                value_107 = *(s8 *)(self + 258);
                                if (team_5 == 0) {
                                    if (value_107 >= 2 && value_107 <= 6 && value_106 >= 10) {
                                        if (value_106 <= 11) {
                                            goto L384_l;
                                        }
                                    }
                                } else if (value_107 >= 2 && value_107 <= 6 && value_106 >= 0 && value_106 <= 1) {
                                    goto L384_l;
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e1, *(s32 *)(self + 414), *(s8 *)(set_piece_taker_2 + 46), team_5, -1, -1, 0);
                            } else {
                                value_105 = *(s8 *)(self + 258);
                                if (value_105 < 2 || value_105 > 6) {
                                    team_4 = *(s8 *)(self + 39);
                                    if (team_4 == 1 && *(s8 *)(self + 259) < 4 || team_4 == 0 && *(s8 *)(self + 259) > 7) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21df, *(s32 *)(self + 414), *(s8 *)(set_piece_taker_2 + 46), team_4, -1, -1, 0);
                                        goto L384_l;
                                    }
                                }
                                team_3 = *(s8 *)(self + 39);
                                if (team_3 == 1 && *(s8 *)(self + 259) < 4 || team_3 == 0 && *(s8 *)(self + 259) > 7) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e0, *(s32 *)(self + 414), *(s8 *)(set_piece_taker_2 + 46), team_3, -1, -1, 0);
                                }
                            }
                        }
                    }
                }
            L384_l:;
                ;
                is_shot_action_2 = ((T *)*(s32 *)(self + 414))->fn_006cb650(*&(*(s32 *)(whole_frame + 16)));
                if (is_shot_action_2 == 0) {
                    if (*(s8 *)&(*(s32 *)(whole_frame + 12)) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20dd, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        value_104 = *(s8 *)&target_column;
                        if (value_104 == 4 || value_104 == 5) {
                            *(s8 *)(player + 22) = 1;
                        }
                        if ((value_104 == 6 || value_104 == 3 || value_104 == 4 || value_104 == 5 || (s16)event_id_3 == 0x1f7a) && random_below(2) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                    } else if (random_below(9) == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        if (random_below(3) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e0, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                        value_103 = *(s8 *)&target_column;
                        if ((value_103 == 6 || value_103 == 3 || value_103 == 4 || value_103 == 5 || (s16)event_id_3 == 0x1f7a) && random_below(2) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                    }
                    ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(player, *(s32 *)(*(u8 (*)[16])(whole_frame + 32)));
                    is_shot_action_2 = ((T *)player)->discipline_for_offence(0);
                }
                *(s16 *)(player + 53) -= 25;
                return is_shot_action_2;
            }
        }
        if (*(s16 *)((*(u8 (*)[16])(whole_frame + 32)) + 8) > *(s16 *)&(*(s32 *)(whole_frame + 24)) || random_below(5) == 0) {
            result_17 = ((T *)*(s32 *)(self + 414))->check_tackle_foul(self, player, action_2, -1, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)));
            value_99 = *(s32 *)(self + 414);
            *(s8 *)&target_column = result_17;
            if (*(s8 *)(value_99 + 0x8ebb) != 0) {
                value_101 = self + 258;
                if (*(s8 *)(self + 39) == 1) {
                    if (*(s8 *)value_101 >= 2 && *(s8 *)value_101 <= 6) {
                        value_123 = *(s8 *)(self + 259);
                        if (value_123 >= 10) {
                            if (value_123 > 11) {
                                goto L419_l;
                            }
                        } else {
                            goto L419_l;
                        }
                    } else {
                        goto L419_l;
                    }
                } else if (*(s8 *)value_101 >= 2 && *(s8 *)value_101 <= 6) {
                    value_100 = *(s8 *)(self + 259);
                    if (value_100 < 0 || value_100 > 1) {
                        goto L419_l;
                    }
                } else {
                    goto L419_l;
                }
                if ((((T *)value_99)->fn_006cb650(action_2) != 0 || *(s8 *)&(*(s32 *)(whole_frame + 12)) != 0 || random_below(*(s16 *)(player + 49)) < -10) && random_below(3) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2168, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                }
            }
        }
    L419_l:;
        ;
        if (*(s8 *)&target_column != 0) {
            if (random_below(10) == 0) {
                ((T *)*(s32 *)(self + 414))->record_pending_foul(*(s32 *)((*(u8 (*)[16])(whole_frame + 32)) + 12), self, player, 0, *(s32 *)&target_column, *(s8 *)(self + 258), *(s8 *)(self + 259), *&(*(s32 *)(whole_frame + 28)), *&(*(s32 *)(whole_frame + 8)));
            } else {
                if (*(s8 *)&target_column != 0) {
                    ((T *)*(s32 *)(self + 414))->judge_foul(self, player, (u32)&target_column, *&(*(s32 *)(whole_frame + 28)), *&(*(s32 *)(whole_frame + 8)), 0, (u32)(*(u8 (*)[16])(whole_frame + 32)), *&(*(s32 *)(whole_frame + 12)));
                    value_97 = action - 1;
                    switch ((s32)value_97) {
                    case 44:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fea, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 41:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1feb, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 42:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fec, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 43:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fed, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 18:
                    case 32:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fee, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 33:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 40:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fef, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 0:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 20:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff0, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 45:
                    case 55:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff3, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    case 11:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff4, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    default:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe9, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        break;
                    }
                    value_96 = *(s8 *)&target_column - 2;
                    event_id_2 = -1;
                    switch ((s32)value_96) {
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
                        if (*(s8 *)&(*(s32 *)(whole_frame + 8)) > random_below(7) + 2) {
                            event_id_2 = 0x210a;
                        }
                        break;
                    }
                    if (*(s8 *)&target_column == 7) {
                        event_id = 0x1f79;
                        value_76 = 0x1f79;
                        *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                    } else {
                        value_94 = self + 258;
                        if (*(s8 *)(self + 39) == 1) {
                            if (*(s8 *)value_94 >= 2 && *(s8 *)value_94 <= 6) {
                                value_95 = *(s8 *)(self + 259);
                                if (value_95 >= 10 && value_95 <= 11) {
                                    goto L484_l;
                                }
                            }
                        } else if (*(s8 *)value_94 >= 2 && *(s8 *)value_94 <= 6) {
                            value_93 = *(s8 *)(self + 259);
                            if (value_93 >= 0 && value_93 <= 1) {
                                goto L484_l;
                            }
                        }
                        event_id = 0x1f79;
                        value_76 = 0x1f79;
                        *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 6;
                        goto L473_l;
                    L484_l:;
                        ;
                        if ((s16)event_id_2 == -1) {
                            result_13 = random_below(4);
                            switch (result_13) {
                            case 1:
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ec, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                break;
                            case 0:
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                break;
                            }
                        }
                        event_id = 0x1f7a;
                        value_76 = 0x1f7a;
                        *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 5;
                        *(s32 *)(*(s32 *)(self + 414) + 0x478a) = player;
                        *(s16 *)(self + 53) -= 500;
                        if (random_below(*(s8 *)(*(s32 *)(self + 105) + 90)) == 0) {
                            value_76 = 0x1f7a;
                            event_id = 0x1f7a;
                            if (((T *)self)->adjust_rating((s8)-random_below(10)) != 0) {
                                ((T *)self)->update_match_attributes(0);
                                value_76 = 0x1f7a;
                                event_id = 0x1f7a;
                            }
                        }
                    }
                L473_l:;
                    ;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(self + 258);
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39) == 0;
                    *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                    if ((s16)event_id == 0x1f7a) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f7a, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                    }
                    if ((s16)event_id_2 > -1) {
                        if (random_below(4) == 0) {
                            result_14 = random_below(*(s8 *)&(*(s32 *)(whole_frame + 8)));
                            if (result_14 > random_below(20)) {
                                engine = *(s32 *)(self + 414);
                                value_90 = *(s8 *)(self + 39);
                                value_92 = engine + 0x4792;
                                if (value_90 == 0) {
                                    value_91 = *(s32 *)(*(s32 *)value_92 + 32);
                                } else {
                                    value_91 = *(s32 *)(*(s32 *)value_92 + 28);
                                }
                                if (*(s32 *)(value_91 + 83) != 0) {
                                    if (value_90 == 0) {
                                        value_89 = *(s32 *)(*(s32 *)(engine + 0x4792) + 32);
                                    } else {
                                        value_89 = *(s32 *)(*(s32 *)(engine + 0x4792) + 28);
                                    }
                                    if (*(s8 *)(*(s32 *)(value_89 + 83) + 119) == 8) {
                                        ((T *)*(s32 *)(engine + 0x8f7a))->add_match_event(0x20f5, engine, 0, 0, -1, -1, 0);
                                    }
                                }
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2109, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                            event_id = value_76;
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        value_88 = *(s8 *)&target_column;
                        if (value_88 == 6 || value_88 == 3 || value_88 == 4 || value_88 == 5) {
                            ((T *)*(s32 *)(self + 414))->remove_player_from_pitch(self, 0);
                        }
                    }
                    if ((s16)event_id != 0x1f7a) {
                        set_piece_taker = ((T *)*(s32 *)(self + 414))->pick_set_piece_taker((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(*(s32 *)(self + 414) + 0x8eb2), 0);
                        if (set_piece_taker == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, set_piece_taker);
                        } else {
                            value_87 = *(s8 *)(self + 39);
                            value_86 = self + 414;
                            if (*(s8 *)&target_column == 7) {
                                ((T *)*(s32 *)(*(s32 *)value_86 + 0x8f7a))->add_match_event(0x21e2, *(s32 *)value_86, *(s8 *)(set_piece_taker + 46), (s8)(value_87 == 0), -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(*(s32 *)value_86 + 0x8f7a))->add_match_event(event_id, *(s32 *)value_86, -1, (s8)(value_87 == 0), -1, -1, 0);
                            }
                            if ((s16)event_id == 0x1f79 && *(s8 *)&(*(s32 *)(whole_frame + 12)) == 0) {
                                if (*(s8 *)&target_column == 7) {
                                    value_85 = *(s8 *)(set_piece_taker + 39);
                                    if (value_85 == 1) {
                                        value_83 = *(s8 *)(set_piece_taker + 259);
                                        if (value_83 < 4) {
                                            goto L522_l;
                                        }
                                    }
                                    if (value_85 == 0) {
                                        value_83 = *(s8 *)(set_piece_taker + 259);
                                        if (value_83 <= 7) {
                                            goto L549_l;
                                        }
                                    } else {
                                        goto L549_l;
                                    }
                                L522_l:;
                                    ;
                                    value_79 = *(s8 *)(self + 39);
                                    value_84 = *(s8 *)(set_piece_taker + 258);
                                    if (value_79 == 1) {
                                        if (value_84 >= 2 && value_84 <= 6 && value_83 >= 10) {
                                            if (value_83 <= 11) {
                                                goto L549_l;
                                            }
                                        }
                                    } else if (value_84 >= 2 && value_84 <= 6 && value_83 >= 0 && value_83 <= 1) {
                                        goto L549_l;
                                    }
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e1, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), (s8)(value_79 == 0), -1, -1, 0);
                                } else {
                                    value_82 = *(s8 *)(self + 258);
                                    if (value_82 < 2 || value_82 > 6) {
                                        value_81 = *(s8 *)(set_piece_taker + 39);
                                        if (value_81 == 1 && *(s8 *)(set_piece_taker + 259) < 4 || value_81 == 0 && *(s8 *)(set_piece_taker + 259) > 7) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21df, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                            goto L549_l;
                                        }
                                    }
                                    value_80 = *(s8 *)(set_piece_taker + 39);
                                    if (value_80 == 1 && *(s8 *)(set_piece_taker + 259) < 4 || value_80 == 0 && *(s8 *)(set_piece_taker + 259) > 7) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e0, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                    }
                                }
                            }
                        }
                    }
                L549_l:;
                    ;
                    is_shot_action = ((T *)*(s32 *)(self + 414))->fn_006cb650(*(s32 *)((u8 *)&target_column + 4));
                    if (is_shot_action == 0) {
                        if (*(s8 *)&(*(s32 *)(whole_frame + 12)) != 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20dd, *(s32 *)(self + 414), *(s8 *)(player + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                            value_78 = *(s8 *)&target_column;
                            if (value_78 == 6 || value_78 == 4 || value_78 == 5) {
                                *(s8 *)(player + 22) = 1;
                            }
                            if ((value_78 == 6 || value_78 == 3 || value_78 == 4 || value_78 == 5 || (s16)event_id == 0x1f7a) && random_below(3) != 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            }
                        } else if (random_below(9) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            if (random_below(3) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e0, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            }
                            value_77 = *(s8 *)&target_column;
                            if ((value_77 == 6 || value_77 == 3 || value_77 == 4 || value_77 == 5 || (s16)event_id == 0x1f7a) && random_below(2) != 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            }
                        }
                        ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, *(s32 *)(*(u8 (*)[16])(whole_frame + 32)));
                        goto L577_l;
                    }
                    goto L578_l;
                }
                goto L423_l;
            }
        } else {
            goto L423_l;
        }
    L422_l:;
        ;
        *(s8 *)&target_column = 0;
    L423_l:;
        ;
        if (*(s8 *)&(*(s32 *)(whole_frame + 12)) != 0) {
            value_75 = self + 258;
            if (*(s8 *)(self + 39) == 0) {
                if (*(s8 *)value_75 >= 2 && *(s8 *)value_75 <= 6) {
                    value_98 = *(s8 *)(self + 259);
                    if (value_98 >= 10) {
                        if (value_98 <= 11) {
                            goto L584_l;
                        }
                    }
                }
            } else if (*(s8 *)value_75 >= 2 && *(s8 *)value_75 <= 6) {
                value_74 = *(s8 *)(self + 259);
                if (value_74 >= 0 && value_74 <= 1) {
                    goto L584_l;
                }
            }
            if (*(s8 *)&(*(s32 *)(whole_frame + 48)) == 0) {
                goto L585_l;
            }
        L584_l:;
            ;
            value_56 = 1;
            goto L586_l;
        }
    L585_l:;
        ;
        value_56 = 0;
    L586_l:;
        ;
        *(s16 *)(player + 408) = *(s8 *)&(*(s32 *)(whole_frame + 16));
        if (ball_height != 4) {
            *(s8 *)(player + 4) += 1;
            if ((s8)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(player) & 48) != 0 && (s16)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(player) & 2176) != 0) {
                *(s16 *)(player + 53) -= 59;
            } else {
                *(s16 *)(player + 53) -= 70;
            }
        }
        value_63 = *(s32 *)((*(u8 (*)[16])(whole_frame + 32)) + 8);
        if ((s16)value_63 <= *(s16 *)&(*(s32 *)(whole_frame + 24))) {
            if (((T *)*(s32 *)(self + 414))->fn_006cb650(*&(*(s32 *)(whole_frame + 16))) != 0 || *(s8 *)&(*(s32 *)(whole_frame + 12)) != 0 || random_below(*(s16 *)(player + 49)) < -10) {
                value_71 = player + 258;
                if (*(s8 *)(player + 39) == 1) {
                    if (*(s8 *)value_71 >= 2 && *(s8 *)value_71 <= 6) {
                        value_73 = *(s8 *)(player + 259);
                        if (value_73 < 10 || value_73 > 11) {
                            goto L600_l;
                        }
                    } else {
                        goto L600_l;
                    }
                } else {
                    if (*(s8 *)value_71 < 2 || *(s8 *)value_71 > 6) {
                        goto L600_l;
                    }
                    value_70 = *(s8 *)(player + 259);
                    if (value_70 < 0 || value_70 > 1) {
                        goto L600_l;
                    }
                }
                if (random_below(2) == 0) {
                    value_69 = *(s8 *)&(*(s32 *)(whole_frame + 16)) - 1;
                    switch ((s32)value_69) {
                    case 44:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fea, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 41:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1feb, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 42:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fec, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 43:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fed, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 18:
                    case 32:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fee, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 33:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff2, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 40:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fef, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 0:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff1, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 20:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff0, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 45:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff3, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    case 11:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff4, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    default:
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe9, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        break;
                    }
                    if (ball_height < 4) {
                        result_12 = random_below(50);
                        switch ((s32)result_12) {
                        case 0:
                        case 2:
                        case 5:
                        case 6:
                        case 9:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20eb, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player + 39) == 0), -1, -1, 0);
                            goto L657_l;
                        case 1:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ea, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player + 39) == 0), -1, -1, 0);
                            goto L657_l;
                        case 3:
                        case 4:
                        case 7:
                        case 8:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e8, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player + 39) == 0), -1, -1, 0);
                            goto L657_l;
                        default:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e8, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player + 39) == 0), -1, -1, 0);
                            goto L657_l;
                        }
                    } else {
                        goto L657_l;
                    }
                }
            }
        L600_l:;
            ;
            value_72 = *(s8 *)&(*(s32 *)(whole_frame + 16)) - 1;
            switch ((s32)value_72) {
            case 0:
                result_7 = ((T *)player)->attempt_catch_ball((s16)(*&(*(s32 *)(whole_frame + 24)) - value_63));
                if (result_7 == 0) {
                    return result_7;
                }
                break;
            case 40:
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f61, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                break;
            case 18:
            case 32:
            case 44:
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f62, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                break;
            case 33:
            case 43:
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2150, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                break;
            case 41:
            case 42:
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f64, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                break;
            case 20:
            case 45:
                result_11 = random_below(6);
                value_65 = self + 39;
                value_66 = self + 46;
                value_67 = player + 39;
                value_68 = player + 46;
                value_64 = self + 414;
                if ((double)result_11 + *(float *)(player + 173) + 3.0 < *(float *)(self + 173)) {
                    ((T *)*(s32 *)(*(s32 *)value_64 + 0x8f7a))->add_match_event(0x2164, *(s32 *)value_64, *(s8 *)value_68, *(s8 *)value_67, *(s8 *)value_66, *(s8 *)value_65, 0);
                } else {
                    ((T *)*(s32 *)(*(s32 *)value_64 + 0x8f7a))->add_match_event(0x1f5d, *(s32 *)value_64, *(s8 *)value_68, *(s8 *)value_67, *(s8 *)value_66, *(s8 *)value_65, 0);
                }
                break;
            }
        L657_l:;
            ;
            ((T *)player)->take_ball_possession();
            value_62 = *&(*(s32 *)(whole_frame + 24)) - value_63 - 200;
            *(s16 *)(player + 412) = value_62;
            if (value_62 > 200) {
                *(s16 *)(player + 412) = 200;
            } else if (value_62 < -200) {
                *(s16 *)(player + 412) = -200;
            }
            value_61 = *(s8 *)&(*(s32 *)(whole_frame + 16));
            value_60 = 100;
            if (value_61 != 19) {
                if (value_61 == 33 || value_61 == 45) {
                    value_60 = 250;
                }
            } else {
                value_60 = 400;
            }
            if (*(s16 *)(player + 412) < (s16)value_60) {
                value_58 = *(s32 *)(self + 414);
                value_59 = *(s8 *)(value_58 + 0x8ea9);
                if (value_59 != 4 && value_59 != -1) {
                    ((T *)value_58)->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, (s8)(*(s8 *)(self + 39) == 0), 0, 1, 0);
                    if (*(s8 *)(*(s32 *)(self + 414) + 0x8eb2) == 0) {
                        result_10 = *(s8 *)(player + 269);
                        result_9 = *(s8 *)(player + 268);
                        value_57 = result_10 > random_below(10) ? 2 : 3;
                        *(s8 *)(player + 43) = random_below(value_57 - (result_9 > random_below(10)));
                        value_27 = 1;
                        goto L719_l;
                    }
                    value_27 = 0;
                    if (value_56 != 0) {
                        ((T *)self)->discipline_after_incident();
                        value_27 = 0;
                    }
                    goto L719_l;
                }
            }
            value_54 = *(s32 *)(self + 414);
            value_55 = *(s8 *)(value_54 + 0x8ea9);
            if (value_55 < 4 && value_55 > -1) {
                *(s8 *)(value_54 + 0x8ea9) = 0;
            }
            if (*(s8 *)(player + 39) == 0 && *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != -1) {
                from_row_2 = *(s8 *)(self + 259);
                if (from_row_2 < 9) {
                    ((T *)player)->turn_player_towards(*(s8 *)(self + 258), from_row_2, 4, (s8)(from_row_2 + 3));
                } else {
                    ((T *)player)->turn_player_towards(*(s8 *)(self + 258), from_row_2, 4, 11);
                }
            } else {
                from_row = *(s8 *)(self + 259);
                if (from_row > 3) {
                    to_row = from_row - 3;
                } else {
                    to_row = 0;
                }
                ((T *)player)->turn_player_towards(*(s8 *)(self + 258), from_row, 4, to_row);
            }
            value_48 = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11;
            if (*(s8 *)&(*(s32 *)(whole_frame + 16)) == 21) {
                value_53 = *(u8 *)(player + 7);
                if (value_53 != 0) {
                    *(s32 *)&target_column = *(u8 *)(player + 8);
                    value_52 = *(s32 *)&target_column;
                    *(s32 *)&target_column = value_53;
                    *(float *)&target_column = (double)value_52 / (double)*(s32 *)&target_column;
                } else {
                    *(s32 *)&target_column = 0;
                }
                value_27 = 0;
                if (value_48 > (s8)(random_below(20) + 55)) {
                    team_2 = *(s8 *)(player + 39);
                    if (team_2 != 0) {
                        value_51 = *(s8 *)(*(s32 *)(player + 414) + 0xf5bd);
                    } else {
                        value_51 = *(s8 *)(*(s32 *)(player + 414) + 0xf5f3);
                    }
                    value_27 = 0;
                    if (value_51 == 0) {
                        value_27 = 0;
                        if (*(float *)&target_column > 0.725) {
                            value_27 = 0;
                            if (*(u8 *)(player + 8) > 3) {
                                value_27 = 0;
                                if (*(s8 *)(player + 9) != 0) {
                                    value_27 = 0;
                                    if (*(s16 *)(player + 53) > 0x1a5e) {
                                        value_27 = 0;
                                        if (*(s8 *)(player + 253) == 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21ce, *(s32 *)(self + 414), *(s8 *)(player + 46), team_2, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                        } else {
                                            goto L719_l;
                                        }
                                    } else {
                                        goto L719_l;
                                    }
                                } else {
                                    goto L719_l;
                                }
                            } else {
                                goto L719_l;
                            }
                        } else {
                            goto L719_l;
                        }
                    } else {
                        goto L719_l;
                    }
                } else {
                    goto L719_l;
                }
            } else {
                value_50 = *(u8 *)(player + 4);
                if (value_50 != 0) {
                    *(s32 *)&target_column = *(u8 *)(player + 5);
                    value_49 = *(s32 *)&target_column;
                    *(s32 *)&target_column = value_50;
                    *(float *)&target_column = (double)value_49 / (double)*(s32 *)&target_column;
                } else {
                    *(s32 *)&target_column = 0;
                }
                value_27 = 0;
                if (value_48 > (s8)(random_below(20) + 65)) {
                    team = *(s8 *)(player + 39);
                    if (team != 0) {
                        value_47 = *(s8 *)(*(s32 *)(player + 414) + 0xf5bd);
                    } else {
                        value_47 = *(s8 *)(*(s32 *)(player + 414) + 0xf5f3);
                    }
                    value_27 = 0;
                    if (value_47 == 0) {
                        value_27 = 0;
                        if (*(float *)&target_column > 0.725) {
                            value_27 = 0;
                            if (*(u8 *)(player + 6) > 1) {
                                value_27 = 0;
                                if (*(s16 *)(player + 53) > 0x1a5e) {
                                    value_27 = 0;
                                    if (*(s8 *)(player + 253) == 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21cd, *(s32 *)(self + 414), *(s8 *)(player + 46), team, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                    } else {
                                        goto L719_l;
                                    }
                                } else {
                                    goto L719_l;
                                }
                            } else {
                                goto L719_l;
                            }
                        } else {
                            goto L719_l;
                        }
                    } else {
                        goto L719_l;
                    }
                } else {
                    goto L719_l;
                }
            }
            *(s8 *)(player + 253) = 1;
            value_27 = 0;
        L719_l:;
            ;
            *(s8 *)(self + 43) += *&(*(s8 *)(whole_frame + 6));
            value_44 = value_27 != 0 ? 120 : 200;
            *(s16 *)(player + 53) += value_44;
            value_35 = *(s16 *)(player + 53);
            if (ball_height != 4) {
                *(s8 *)(player + 5) += 1;
                value_46 = *(s32 *)(player + 414);
                if (value_46 != 0) {
                    outfield_slot_value_3 = ((T *)value_46)->get_outfield_slot_value(player);
                } else {
                    outfield_slot_value_3 = 0;
                }
                if ((s8)(outfield_slot_value_3 & 4) == 0) {
                    value_45 = *(s32 *)(player + 414);
                    if (value_45 != 0) {
                        outfield_slot_value_2 = ((T *)value_45)->get_outfield_slot_value(player);
                    } else {
                        outfield_slot_value_2 = 0;
                    }
                    if ((s8)(outfield_slot_value_2 & 2) == 0) {
                        *(s16 *)(player + 53) += value_44 * 2;
                        goto L730_l;
                    }
                }
                *(s16 *)(player + 53) += value_44;
            L730_l:;
                ;
                if (*(float *)((u32)distance_table + ((s8)abs(*(s8 *)(player + 259) - (s8)(*(s8 *)(player + 39) != 0 ? 11 : 0)) * 36 + (s8)abs(*(s8 *)(player + 258) - 4) * 4)) > 1.0) {
                    is_square_in_view = ((T *)*(s32 *)(player + 414))->is_player_in_offside_position(player);
                    if (is_square_in_view == 0) {
                        goto L764_l;
                    }
                }
                value_42 = self + 259;
                if (*(s8 *)(self + 39) == 0) {
                    if (*(s8 *)value_42 == 11) {
                        value_43 = *(s8 *)(self + 258);
                        if (value_43 >= 3 && value_43 <= 5) {
                            goto L744_l;
                        }
                    }
                    is_square_in_view = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                } else {
                    if (*(s8 *)value_42 == 0) {
                        value_41 = *(s8 *)(self + 258);
                        if (value_41 >= 3 && value_41 <= 5) {
                            goto L744_l;
                        }
                    }
                    is_square_in_view = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
                }
                if (is_square_in_view == 0) {
                    goto L764_l;
                }
            L744_l:;
                ;
                value_39 = player + 23;
                value_40 = player + 6;
                *(s16 *)(player + 53) += 300;
                value_38 = *(s8 *)value_39 * 3;
                *(s8 *)(player + 6) += 1;
                result_6 = random_below(value_38 * 10 + 70);
                is_square_in_view = result_6;
                if (result_6 == 0) {
                    is_square_in_view = ((T *)player)->adjust_rating(random_below(3));
                    if (is_square_in_view != 0) {
                    } else {
                        goto L764_l;
                    }
                } else {
                    goto L764_l;
                }
            } else {
                value_37 = *(s8 *)(player + 7) + 1;
                value_36 = *(s8 *)(player + 8) + 1;
                value_34 = value_35 + 40;
                *(s16 *)(player + 408) = 123;
                *(s8 *)(player + 7) = value_37;
                *(s8 *)(player + 8) = value_36;
                *(s16 *)(player + 53) = value_34;
                *(s16 *)(self + 53) -= 10;
                *(s8 *)(self + 7) += 1;
                if (*(float *)((u32)distance_table + ((s8)abs(*(s8 *)(player + 259) - (s8)(*(s8 *)(player + 39) != 0 ? 11 : 0)) * 36 + (s8)abs(*(s8 *)(player + 258) - 4) * 4)) > 1.0) {
                    is_square_in_view = ((T *)*(s32 *)(player + 414))->is_player_in_offside_position(player);
                    if (is_square_in_view == 0) {
                        goto L764_l;
                    }
                }
                value_32 = self + 259;
                if (*(s8 *)(self + 39) == 0) {
                    if (*(s8 *)value_32 == 11) {
                        value_33 = *(s8 *)(self + 258);
                        if (value_33 >= 3 && value_33 <= 5) {
                            goto L761_l;
                        }
                    }
                    is_square_in_view = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                } else {
                    if (*(s8 *)value_32 == 0) {
                        value_31 = *(s8 *)(self + 258);
                        if (value_31 >= 3 && value_31 <= 5) {
                            goto L761_l;
                        }
                    }
                    is_square_in_view = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
                }
                if (is_square_in_view == 0) {
                    goto L764_l;
                }
            L761_l:;
                ;
                value_29 = player + 23;
                value_30 = player + 9;
                *(s16 *)(player + 53) += 300;
                value_28 = *(s8 *)value_29 * 3;
                *(s8 *)(player + 9) += 1;
                result_5 = random_below(value_28 * 10 + 70);
                is_square_in_view = result_5;
                if (result_5 == 0) {
                    is_square_in_view = ((T *)player)->adjust_rating(random_below(2));
                    if (is_square_in_view == 0) {
                        goto L764_l;
                    }
                } else {
                    goto L764_l;
                }
            }
            is_square_in_view = ((T *)player)->update_match_attributes(0);
        L764_l:;
            ;
            if (value_27 != 0) {
                result_4 = random_below(7);
                if (result_4 == 0) {
                    return ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f41, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), -1, -1, result_4);
                }
                return result_4;
            }
            return is_square_in_view;
        }
    }
    ((T *)self)->take_ball_possession();
    value_4 = *(s32 *)((*(u8 (*)[16])(whole_frame + 32)) + 8);
    value_26 = *(s16 *)((*(u8 (*)[16])(whole_frame + 32)) + 12);
    *(s16 *)(self + 53) += 4;
    value_25 = *(s32 *)(self + 414);
    *(s32 *)&target_column = (s16)value_4;
    *(s16 *)(self + 408) = value_26;
    value_24 = (s32)((double)*(s32 *)&target_column * -0.18181818181818182);
    *(s32 *)(value_25 + 0x4782) -= value_24;
    *(s32 *)(*(s32 *)(self + 414) + 0x4786) -= value_24;
    if (player != 0) {
        *(s8 *)(player + 43) += *&(*(s8 *)(whole_frame + 7));
    }
    if (ball_height == 4) {
        if (player != 0) {
            value_23 = *(s32 *)(self + 109);
            if (value_23 != 0 && *(s32 *)(player + 109) != 0 && random_below(3) + *(s8 *)(value_23 + 46) + 3 < *(s8 *)(*(s32 *)(player + 109) + 46)) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2164, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
            } else {
                if (value_23 != 0 && *(s32 *)(player + 109) != 0) {
                    value_22 = *(s32 *)(player + 414);
                    if ((value_22 == 0 || ((T *)value_22)->get_outfield_slot_value(player) != 1) && *(s8 *)(*(s32 *)(self + 109) + 46) > random_below(3) + *(s8 *)(*(s32 *)(player + 109) + 46) + 5) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21cb, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        goto L790_l;
                    }
                }
                value_21 = *(s32 *)(player + 414);
                if (value_21 != 0 && ((T *)value_21)->get_outfield_slot_value(player) == 1 && random_below(5) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x214f, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                } else {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f5d, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                }
            }
        L790_l:;
            ;
            *(s16 *)(self + 408) = 123;
            *(s8 *)(player + 7) += 1;
            value_20 = *(s32 *)(player + 414);
            if (value_20 != 0) {
                outfield_slot_value = ((T *)value_20)->get_outfield_slot_value(player);
            } else {
                outfield_slot_value = 0;
            }
            *(s16 *)(player + 53) += (s16)(outfield_slot_value - 1) != 0 ? -10 : -600;
            *(s16 *)(self + 53) += 40;
            value_19 = *(s8 *)(self + 8) + 1;
            *(s8 *)(self + 7) += 1;
            *(s8 *)(self + 8) = value_19;
            if (*(float *)((u32)distance_table + ((s8)abs(*(s8 *)(player + 259) - (s8)(*(s8 *)(player + 39) != 0 ? 11 : 0)) * 36 + (s8)abs(*(s8 *)(player + 258) - 4) * 4)) <= 1.0 || ((T *)*(s32 *)(player + 414))->is_player_in_offside_position(player) != 0) {
                value_17 = self + 259;
                if (*(s8 *)(self + 39) == 0) {
                    if (*(s8 *)value_17 == 11) {
                        value_18 = *(s8 *)(self + 258);
                        if (value_18 >= 3 && value_18 <= 5) {
                            goto L807_l;
                        }
                    }
                    is_square_in_view_2 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                } else {
                    if (*(s8 *)value_17 == 0) {
                        value_16 = *(s8 *)(self + 258);
                        if (value_16 >= 3 && value_16 <= 5) {
                            goto L807_l;
                        }
                    }
                    is_square_in_view_2 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
                }
                if (is_square_in_view_2 == 0) {
                    goto L810_l;
                }
            L807_l:;
                ;
                *(s16 *)(self + 53) += 300;
                *(s8 *)(self + 9) += 1;
                if (random_below(*(s8 *)(player + 23) * 30 + 70) == 0 && ((T *)player)->adjust_rating(random_below(2)) != 0) {
                    ((T *)player)->update_match_attributes(0);
                }
            }
        }
    L810_l:;
        ;
        *(s16 *)(self + 412) += value_4 - *&(*(s32 *)(whole_frame + 24)) - 200;
        value_15 = *(s16 *)(self + 412);
        if (value_15 > 200) {
            *(s16 *)(self + 412) = 200;
        } else if (value_15 < -200) {
            *(s16 *)(self + 412) = -200;
        }
    } else {
        if (value_14 != 0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x216e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
        } else {
            if (value_13 == self && ball_height < 2) {
                value_7 = *(s8 *)(self + 259);
                if (value_7 != 0 && value_7 != 11 || abs(-*(s8 *)(self + 258) + 4) <= 1) {
                    if ((s16)limit < -500) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21cc, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                    } else {
                        value_8 = *(s8 *)(self + 39);
                        if ((value_8 == 0 && value_7 < 3 || value_8 == 1 && value_7 > 8) && random_below(2) != 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21db, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        } else {
                            value_6 = *(s8 *)(self + 39);
                            if ((value_6 == 1 && *(s8 *)(self + 259) >= 6 || value_6 == 0 && *(s8 *)(self + 259) < 6) && random_below(2) != 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21dc, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f47, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                            }
                        }
                    }
                    *(s16 *)(self + 412) += value_4 - *&(*(s32 *)(whole_frame + 24)) - 200;
                    value_5 = *(s16 *)(self + 412);
                    if (value_5 > 200) {
                        *(s16 *)(self + 412) = 200;
                        goto L848_l;
                    }
                    if (value_5 < -200) {
                        goto L847_l;
                    }
                    goto L848_l;
                }
            }
            *(s16 *)(self + 412) += value_4 - *&(*(s32 *)(whole_frame + 24)) - 200;
            value_3 = *(s16 *)(self + 412);
            if (value_3 > 200) {
                *(s16 *)(self + 412) = 200;
                goto L848_l;
            }
            if (value_3 >= -200) {
                goto L848_l;
            }
        L847_l:;
            ;
            *(s16 *)(self + 412) = -200;
        }
    L848_l:;
        ;
        result_8 = random_below(*(s16 *)(self + 412));
        if (result_8 >= random_below(200)) {
            if (ball_height < 4) {
                *(s8 *)(*(s32 *)(self + 414) + 423) = 1;
                *(s32 *)(*(s32 *)(self + 414) + 0x4782) += 100;
                *(s32 *)(*(s32 *)(self + 414) + 0x4786) += 100;
            }
        } else {
            goto L852_l;
        }
    }
    ((T *)self)->decide_off_ball_move();
L852_l:;
    ;
    value = self + 258;
    if (*(s8 *)(self + 39) == 0) {
        if (*(s8 *)value >= 2 && *(s8 *)value <= 6) {
            result_3 = *(s8 *)(self + 259);
            if (result_3 >= 10) {
                if (result_3 <= 11) {
                    return result_3;
                }
            }
        }
    } else if (*(s8 *)value >= 2 && *(s8 *)value <= 6) {
        result_2 = *(s8 *)(self + 259);
        if (result_2 >= 0 && result_2 <= 1) {
            return result_2;
        }
    }
    result = random_below(*(s16 *)(self + 49));
    if (result < -10) {
        number = *(float *)(self + 418) * 1.0499999523162842;
        *(float *)(self + 418) = number;
        number_2 = (double)(-(*(s8 *)(*(s32 *)(self + 105) + 93) * 2) + 50);
        if (number <= number_2) {
            number = number_2;
        }
        *(float *)(self + 418) = number;
        if (number > 100.0) {
            *(s32 *)(self + 418) = 0x42c80000;
        }
        return ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211d, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
    }
    return result;
L577_l:;
    ;
    is_shot_action = ((T *)self)->discipline_for_offence(0);
L578_l:;
    ;
    *(s16 *)(self + 53) -= 25;
    return is_shot_action;
}
