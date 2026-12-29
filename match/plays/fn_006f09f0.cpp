#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 match_pl_source[];  // g_00a16058
extern "C" u8 g_00a16084[];
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 player_stats;  // g_00b74350
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s32 abs(s32);
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    s64 fn_005b5270(s32);
    void append_item(s32, s32);  // fn_0068d0d0
    void adjust_team_ratings_around(s32, s32);  // fn_006bb8d0
    void record_pending_foul(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006bb9a0
    s32 fn_006bce20(s32, s32, s32);  // can_player_be_targeted
    s16 get_outfield_slot_value(s32);  // fn_006c38c0
    s16 get_outfield_slot_value_2(s32);  // fn_006c38f0
    double get_nearest_player_distance(s32, s32, s32, s32);  // fn_006c3950
    s32 find_interceptor(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006c87e0
    s8 is_shot_action(s32);  // fn_006cb650
    s8 fn_006cb910(s32);
    s8 fn_006cb930(s32, s32);
    s32 put_ball_out_of_play(s32);  // fn_006cd490
    s32 is_player_in_offside_position(s32);  // fn_006cd5f0
    void knock_ball_loose(s32, s32, s32, s32, s32, s32, s32);  // fn_006cd770
    void remove_player_from_pitch(s32, s32);  // fn_006cda20
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    s8 check_tackle_foul(s32, s32, s32, s32, s32, s32, s32);  // fn_006cfc60
    void judge_foul(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006cfcd0
    void check_for_injuries(s32, s32, s32, s32, s32);  // fn_006cfe10
    s32 add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    s32 update_match_attributes(s32);  // fn_006eecb0
    s32 take_ball_possession();  // fn_006f0630
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    s32 move_player_towards(s32, s8, s32, s8, s8);  // fn_006f09f0
    s32 turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    void drain_player_energy(float, s32);  // fn_006f56c0
    s8 is_square_within_turn_range(s32, s32);  // fn_006fa140
    s32 attempt_catch_ball(s32);  // fn_0070d430
    s32 decide_defensive_move();  // fn_00714d40
    void discipline_after_incident();  // fn_00716c90
    void discipline_for_offence(s32);  // fn_00716e10
    s32 adjust_rating(s32);  // fn_007172d0
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
};

#pragma optimize("p", on)
s32 T::move_player_towards(s32 column, s8 row, s32 action, s8 has_ball, s8 extra)
{
    u8 whole_frame[584];
    s32 self = (s32)this;













    s32 result;
    s8 value;
    s32 result_2;
    s8 value_2;
    s32 value_3;
    s32 result_3;
    s32 result_4;
    s32 result_5;
    s8 last_column;
    s32 value_4;
    s8 next_row;
    s32 value_5;
    s8 next_column;
    s32 value_6;
    s32 value_7;
    s8 from_row;
    s32 value_8;
    s8 value_9;
    s32 value_10;
    s8 value_11;
    s8 value_12;
    s32 engine;
    s8 team;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 from_row_2;
    s8 from_column;
    s8 team_2;
    s32 value_17;
    s32 value_18;
    float minutes;
    float number;
    double number_2;
    s8 last_row;
    double number_3;
    s8 outfield_slot_value_2;
    s32 value_19;
    s8 outfield_slot_value;
    s32 value_20;
    s8 value_21;
    s8 outfield_slot_value_2_2;
    s8 value_22;
    s8 outfield_slot_value_3;
    s32 value_23;
    s32 value_24;
    s16 outfield_slot_value_4;
    s16 outfield_slot_value_2_3;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    u32 value_28;
    s8 i;
    s32 value_29;
    s8 value_30;
    s8 value_31;
    s32 value_32;
    s8 value_33;
    s32 value_34;
    s8 value_35;
    s32 value_36;
    s8 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s8 value_45;
    s32 value_46;
    s32 value_47;
    s8 value_48;
    s8 value_49;
    s8 result_6;
    s32 engine_2;
    s32 player;
    s8 team_3;
    s8 value_50;
    s8 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s8 value_55;
    s16 value_56;
    s32 value_57;
    s8 result_7;
    s32 value_58;
    s8 team_4;
    s8 value_59;
    s8 team_5;
    s8 value_60;
    s8 team_6;
    s8 value_61;
    s8 value_62;
    s8 team_7;
    s8 team_8;
    s8 value_63;
    s8 value_64;
    s32 engine_3;
    s8 team_9;
    s32 engine_4;
    s8 team_10;
    s8 value_65;
    s8 team_11;
    s8 team_12;
    s8 value_66;
    s8 value_67;
    s8 value_68;
    s32 result_8;
    s32 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s8 value_74;
    s8 value_75;
    s8 value_76;
    s8 value_77;
    s8 value_78;
    s16 value_79;
    s32 value_80;
    s8 result_9;
    s32 value_81;
    s8 value_82;
    s8 value_83;
    s8 value_84;
    s8 value_85;
    s8 value_86;
    s8 value_87;
    s8 value_88;
    s8 value_89;
    s8 team_13;
    s8 value_90;
    s8 value_91;
    s8 value_92;
    s32 result_10;
    s32 value_93;
    s8 value_94;
    s8 value_95;
    s32 arguments;
    s32 value_96;
    s32 value_97;
    s16 outfield_slot_value_5;
    s32 value_98;
    s32 value_99;
    s16 value_100;
    s16 value_101;
    double number_4;
    s32 value_102;
    s16 value_103;
    s32 value_104;
    s32 value_105;
    s32 result_11;
    s32 result_12;
    s32 value_106;
    s8 value_107;
    s32 value_108;
    s32 value_109;
    s8 value_110;
    s32 value_111;
    double number_5;
    float number_6;
    s8 value_112;
    s32 value_113;
    s8 value_114;
    s8 value_115;
    s32 value_116;
    s32 value_117;
    s32 value_118;
    s32 unused;
    s16 value_119;
    s8 value_120;
    s8 value_121;
    s8 outfield_slot_value_6;
    s32 value_122;
    s8 outfield_slot_value_7;
    s32 value_123;
    s8 team_14;
    s8 team_15;
    float number_7;
    u8 value_124;
    s8 value_125;
    s8 value_126;
    float number_8;
    u8 value_127;
    s8 value_128;
    s8 to_row;
    s8 from_row_3;
    s8 from_row_4;
    s32 value_129;
    s8 value_130;
    s32 value_131;
    s8 result_13;
    s32 value_132;
    s8 result_14;
    s32 value_133;
    s8 value_134;
    s32 value_135;
    s8 value_136;
    s16 value_137;
    s8 value_138;
    s8 value_139;
    s8 value_140;
    s8 value_141;
    u32 result_15;
    u32 value_142;
    s8 value_143;
    s32 value_144;
    u32 value_145;
    s8 value_146;
    s32 unused_2;
    s8 value_147;
    s32 value_148;
    s8 result_16;
    s32 event_id;
    s8 value_149;
    s8 value_150;
    s8 team_16;
    s32 set_piece_taker;
    s8 team_17;
    s8 team_18;
    s8 value_151;
    s8 value_152;
    s8 value_153;
    s32 value_154;
    s8 team_19;
    s8 value_155;
    s32 event_id_2;
    s32 engine_5;
    s32 value_156;
    s8 value_157;
    s32 value_158;
    s32 value_159;
    s32 result_17;
    s8 value_160;
    s32 value_161;
    s8 other_team;
    s8 other_player;
    s8 team_20;
    s8 player_2;
    s8 value_162;
    s32 value_163;
    s8 value_164;
    s32 value_165;
    s32 value_166;
    s32 value_167;
    s8 weighted_stat;
    s8 value_168;
    s32 club;
    s32 value_169;
    s32 value_170;
    s32 value_171;
    s8 value_172;
    s8 value_173;
    s32 value_174;
    s32 value_175;
    s32 value_176;
    s32 result_18;
    s8 value_177;
    s32 value_178;
    s8 value_179;
    u32 value_180;
    u32 value_181;
    s32 value_182;
    s8 value_183;
    s32 value_184;
    s8 value_185;
    s8 result_19;
    s8 value_186;
    s32 value_187;
    s8 extra_2;
    double distance;
    s8 team_21;
    s8 value_188;
    s8 value_189;
    s8 value_190;
    double distance_2;
    s32 value_191;
    s16 value_192;
    u32 value_193;
    s16 result_20;
    s32 value_194;
    s16 value_195;
    s8 value_196;
    s32 result_21;
    s8 value_197;
    s8 value_198;
    s32 can_player_be_targeted;
    s32 value_199;
    s8 value_200;
    s8 value_201;
    s32 value_202;
    s8 result_22;
    s32 can_player_be_targeted_2;
    s32 value_203;
    s8 value_204;
    s8 value_205;
    last_column = *(s8 *)(self + 258);
    last_row = *(s8 *)(self + 259);
    *(s8 *)(self + 43) += 1;
    *(s32 *)(*(u8 (*)[6])(whole_frame + 20)) = 0;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 12)) = 0;
    value_131 = 0;
    if ((s8)column == last_column && row == last_row && (s16)action != 15 && (s16)action != 256) {
        result_22 = 0;
        if (*(s8 *)(self + 257) > 0) {
            do {
                value_203 = self + result_22 * 4 + 430;
                can_player_be_targeted_2 = ((T *)*(s32 *)(self + 414))->fn_006bce20(*(s32 *)value_203, *(s8 *)(self + 258), *(s8 *)(self + 259));
                if ((s8)can_player_be_targeted_2 != 0) {
                    value_205 = *(s8 *)(self + 263);
                    value_204 = *(s8 *)(self + 260);
                    can_player_be_targeted_2 = random_below(900) + 50;
                    if (value_205 * value_204 <= can_player_be_targeted_2) {
                        can_player_be_targeted_2 = ((T *)*(s32 *)value_203)->decide_defensive_move();
                    }
                }
                result_22++;
            } while (result_22 < *(s8 *)(self + 257));
            return (u8)result_22;
        }
        return 0;
    }
    value_202 = *(s32 *)(self + 414);
    if (self != *(s32 *)(value_202 + 0xf582)) {
        ((T *)value_202)->check_for_injuries(self, action, 0, -1, 1);
    }
    if (self != *(s32 *)(*(s32 *)(self + 414) + 0xf582) && ((T *)self)->is_square_within_turn_range(column, row) == 0 && *(s8 *)(self + 268) == 0 && *(s8 *)(self + 266) == 0 && *(s8 *)(self + 261) == 0) {
        ((T *)self)->turn_player_towards(*(s8 *)(self + 258), *(s8 *)(self + 259), column, row);
        value_198 = 0;
        result_21 = 0;
        if (*(s8 *)(self + 257) > 0) {
            do {
                value_199 = self + value_198 * 4 + 430;
                can_player_be_targeted = ((T *)*(s32 *)(self + 414))->fn_006bce20(*(s32 *)value_199, *(s8 *)(self + 258), *(s8 *)(self + 259));
                if ((s8)can_player_be_targeted != 0) {
                    value_201 = *(s8 *)(self + 263);
                    value_200 = *(s8 *)(self + 260);
                    can_player_be_targeted = random_below(900) + 50;
                    if (value_201 * value_200 <= can_player_be_targeted) {
                        can_player_be_targeted = ((T *)*(s32 *)value_199)->decide_defensive_move();
                    }
                }
                value_197 = value_198 + 1;
                result_21 = (u8)value_197;
                value_198 = value_197;
            } while (value_197 < *(s8 *)(self + 257));
        }
        *(s16 *)(self + 408) = 111;
        return result_21;
    }
    next_column = *(s8 *)(self + 258);
    next_row = *(s8 *)(self + 259);
    if (next_column < (s8)column) {
        next_column++;
    } else if (next_column > (s8)column) {
        next_column--;
    }
    if (next_row < row) {
        next_row++;
    } else if (next_row > row) {
        next_row--;
    }
    if (self != *(s32 *)(*(s32 *)(self + 414) + 0xf582)) {
        value_196 = *(s8 *)(self + 260);
        if (value_196 * value_196 > random_below(1000)) {
            if (next_column < (s8)column) {
                next_column++;
            } else if (next_column > (s8)column) {
                next_column--;
            }
            if (next_row < row) {
                next_row++;
            } else if (next_row > row) {
                next_row--;
            }
        }
    }
    value_18 = 0;
    if (self == *(s32 *)(*(s32 *)(self + 414) + 0xf582)) {
        result_20 = random_below((-(s16)(s32)*(float *)(self + 77) + 0x2710) * (-(s16)(s32)*(float *)(self + 77) + 0x2710) / 0xc350);
        if (has_ball != 0) {
            *(s16 *)(self + 412) += (s32)(*(float *)(self + 153) + 20.0);
            value_195 = *(s16 *)(self + 412);
            if (value_195 > 200) {
                *(s16 *)(self + 412) = 200;
            } else if (value_195 < -200) {
                *(s16 *)(self + 412) = -200;
            }
        }
        if ((s16)action == 15) {
            value_194 = *(s16 *)(self + 312);
        } else if ((s16)action == 18) {
            value_194 = *(s16 *)(self + 318);
        } else {
            value_194 = *(s16 *)(self + 316);
        }
        result_11 = random_below(value_194 + *(s16 *)(self + 412) - result_20);
        value_193 = *(s8 *)(*(s32 *)(self + 414) + 1) - 1;
        switch ((s32)value_193) {
        case 0:
        case 1:
            result_12 = random_below(3);
            value_106 = -1;
            break;
        case 7:
            result_11 = result_11 - random_below(5) - 2;
            goto L62_l;
        case 31:
            result_12 = random_below(8);
            value_106 = -3;
            break;
        default:
            goto L62_l;
        }
        result_11 = result_11 + value_106 - result_12;
    L62_l:;
        ;
        value_105 = result_11 - random_below(*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) * *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) * *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) * 50);
        value_104 = value_105 + random_below(*(s16 *)(self + 41) / 10 - 30);
        player = ((T *)*(s32 *)(self + 414))->find_interceptor(self, *(s8 *)(self + 39), action, (u32)&(*(s8 *)(whole_frame + 19)), (u32)&(*(s8 *)(whole_frame + 11)), (u32)(*(u8 (*)[6])(whole_frame + 20)), (u32)(*(u8 (*)[7])(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 36)), 0);
        if (player != 0) {
            ((T *)*(s32 *)(self + 414))->check_for_injuries(self, action, player, *(s8 *)(*(u8 (*)[7])(whole_frame + 4)), 0);
        }
        value_192 = *(s16 *)(self + 408);
        if (value_192 != 18 && value_192 != 17 && value_192 != 16 && value_192 != 15) {
            value_191 = *(s32 *)(self + 414);
            if ((value_191 == 0 || ((T *)value_191)->get_outfield_slot_value(self) != 1) && random_below(20) == 0) {
                if (*(s8 *)(self + 39) == 0) {
                    distance_2 = *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
                } else {
                    distance_2 = ((T *)self)->get_distance_to_square(4, 0);
                }
                if ((s8)(s32)(distance_2 * 9.0 + 2.5) / 5 * 5 < 1) {
                    extra_2 = 1;
                } else {
                    if (*(s8 *)(self + 39) == 0) {
                        distance = *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
                    } else {
                        distance = ((T *)self)->get_distance_to_square(4, 0);
                    }
                    extra_2 = (s8)(s32)(distance * 9.0 + 2.5) / 5 * 5;
                }
                team_21 = *(s8 *)(self + 39);
                if (team_21 == 0) {
                    value_189 = *(s8 *)(self + 259);
                    if (value_189 > 7) {
                        goto L84_l;
                    }
                }
                if (!(team_21 == 1 && ((((((((((((value_189 = *(s8 *)(self + 259)))))))))))), value_189 < 4))) {
                    if (!(team_21 == 1 && *(s8 *)(self + 259) > 7)) {
                        if (!(team_21 == 0 && *(s8 *)(self + 259) < 4)) {
                            if (team_21 != 0 || *(s8 *)(self + 258) >= 2) {
                                if (team_21 != 1 || *(s8 *)(self + 258) <= 6) {
                                    if ((team_21 != 0 || *(s8 *)(self + 258) <= 6) && (team_21 != 1 || *(s8 *)(self + 258) >= 2)) {
                                        if (abs(*(s8 *)(self + 258) - 4) < 2) {
                                            value_188 = *(s8 *)(self + 259);
                                            if ((value_188 == 5 || value_188 == 6) && random_below(2) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, extra_2);
                                            }
                                        }
                                        goto L144_l;
                                    }
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215f, *(s32 *)(self + 414), *(s8 *)(self + 46), team_21, -1, -1, extra_2);
                                    goto L144_l;
                                }
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215d, *(s32 *)(self + 414), *(s8 *)(self + 46), team_21, -1, -1, extra_2);
                            goto L144_l;
                        }
                    }
                    if ((team_21 != 0 || *(s8 *)(self + 258) >= 2) && (team_21 != 1 || *(s8 *)(self + 258) <= 6)) {
                        if ((team_21 != 0 || *(s8 *)(self + 258) <= 6) && (team_21 != 1 || *(s8 *)(self + 258) >= 2)) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215b, *(s32 *)(self + 414), *(s8 *)(self + 46), team_21, -1, -1, extra_2);
                            goto L144_l;
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215c, *(s32 *)(self + 414), *(s8 *)(self + 46), team_21, -1, -1, extra_2);
                        goto L144_l;
                    }
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215a, *(s32 *)(self + 414), *(s8 *)(self + 46), team_21, -1, -1, extra_2);
                    goto L144_l;
                }
            L84_l:;
                ;
                if ((team_21 != 0 || *(s8 *)(self + 258) >= 2) && (team_21 != 1 || *(s8 *)(self + 258) <= 6)) {
                    if ((team_21 != 0 || *(s8 *)(self + 258) <= 6) && (team_21 != 1 || *(s8 *)(self + 258) >= 2)) {
                        value_190 = *(s8 *)(self + 258);
                        if (team_21 == 0) {
                            if (value_190 >= 2 && value_190 <= 6 && value_189 >= 10) {
                                if (value_189 <= 11) {
                                    goto L144_l;
                                }
                            }
                        } else if (value_190 >= 2 && value_190 <= 6 && value_189 >= 0 && value_189 <= 1) {
                            goto L144_l;
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2161, *(s32 *)(self + 414), *(s8 *)(self + 46), team_21, -1, -1, extra_2);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2162, *(s32 *)(self + 414), *(s8 *)(self + 46), team_21, -1, -1, extra_2);
                    }
                } else {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2160, *(s32 *)(self + 414), *(s8 *)(self + 46), team_21, -1, -1, extra_2);
                }
            }
        }
    L144_l:;
        ;
        if (player != 0) {
            value_187 = *(s32 *)(player + 414);
            if (value_187 == 0 || ((T *)value_187)->get_outfield_slot_value(player) != 1) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f4d, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
            }
            value_103 = value_104;
            if (*(s16 *)(*(u8 (*)[6])(whole_frame + 20)) < value_103 && random_below(5) != 0) {
                *(s8 *)&(*(s32 *)(whole_frame + 0)) = 0;
            } else {
                result_19 = ((T *)*(s32 *)(self + 414))->check_tackle_foul(player, self, *(s32 *)(*(u8 (*)[7])(whole_frame + 4)), -1, (u32)&(*(s32 *)(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 28)), (u32)(*(u8 (*)[6])(whole_frame + 12)));
                value_182 = *(s32 *)(self + 414);
                *(s8 *)&(*(s32 *)(whole_frame + 0)) = result_19;
                if (*(s8 *)(value_182 + 0x8ebb) != 0) {
                    value_184 = player + 258;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)value_184 >= 2 && *(s8 *)value_184 <= 6) {
                            value_185 = *(s8 *)(player + 259);
                            if (value_185 >= 10) {
                                if (value_185 > 11) {
                                    goto L174_l;
                                }
                            } else {
                                goto L174_l;
                            }
                        } else {
                            goto L174_l;
                        }
                    } else if (*(s8 *)value_184 >= 2 && *(s8 *)value_184 <= 6) {
                        value_183 = *(s8 *)(player + 259);
                        if (value_183 < 0 || value_183 > 1) {
                            goto L174_l;
                        }
                    } else {
                        goto L174_l;
                    }
                    if ((((T *)value_182)->is_shot_action(*(s32 *)(*(u8 (*)[7])(whole_frame + 4))) != 0 || *(s8 *)(*(u8 (*)[6])(whole_frame + 12)) != 0 || random_below(*(s16 *)(player + 49)) < -10) && random_below(3) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2168, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), -1, -1, 0);
                    }
                }
            L174_l:;
                ;
                if (*(s8 *)&(*(s32 *)(whole_frame + 0)) != 0 && random_below(30) == 0 && (s8)*&(*(s32 *)(whole_frame + 36)) == 0) {
                    ((T *)*(s32 *)(self + 414))->record_pending_foul(*(s8 *)(*(u8 (*)[7])(whole_frame + 4)), player, self, 0, *&(*(s32 *)(whole_frame + 0)), *(s8 *)(self + 258), *(s8 *)(self + 259), *&(*(s32 *)(whole_frame + 32)), *&(*(s32 *)(whole_frame + 28)));
                    value_131 = 0;
                    goto L364_l;
                }
                if (*(s8 *)&(*(s32 *)(whole_frame + 0)) != 0) {
                    ((T *)*(s32 *)(self + 414))->judge_foul(player, self, (u32)&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 32)), *&(*(s32 *)(whole_frame + 28)), *&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 40)), *(s32 *)(*(u8 (*)[6])(whole_frame + 12)));
                    value_181 = *(s8 *)(*(u8 (*)[7])(whole_frame + 4)) - 1;
                    switch ((s32)value_181) {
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
                    value_180 = *(s8 *)&(*(s32 *)(whole_frame + 0)) - 2;
                    value_175 = -1;
                    event_id_2 = -1;
                    switch ((s32)value_180) {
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
                        if (*(s8 *)&(*(s32 *)(whole_frame + 28)) > random_below(7) + 2) {
                            event_id_2 = 0x210a;
                        } else {
                            goto L214_l;
                        }
                        break;
                    }
                    value_175 = event_id_2;
                L214_l:;
                    ;
                    if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == 7) {
                        event_id = 0x1f79;
                        *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                    } else {
                        value_178 = self + 258;
                        if (*(s8 *)(self + 39) == 0) {
                            if (*(s8 *)value_178 >= 2 && *(s8 *)value_178 <= 6) {
                                value_179 = *(s8 *)(self + 259);
                                if (value_179 >= 10 && value_179 <= 11) {
                                    goto L226_l;
                                }
                            }
                        } else if (*(s8 *)value_178 >= 2 && *(s8 *)value_178 <= 6) {
                            value_177 = *(s8 *)(self + 259);
                            if (value_177 >= 0 && value_177 <= 1) {
                                goto L226_l;
                            }
                        }
                        event_id = 0x1f79;
                        *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 6;
                        goto L237_l;
                    L226_l:;
                        ;
                        if ((s16)value_175 == -1) {
                            result_18 = random_below(4);
                            switch (result_18) {
                            case 1:
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ec, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                                break;
                            case 0:
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                                break;
                            }
                        }
                        event_id = 0x1f7a;
                        *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 5;
                        *(s32 *)(*(s32 *)(self + 414) + 0x478a) = self;
                        value_176 = player + 105;
                        *(s16 *)(player + 53) -= 500;
                        if (random_below(*(s8 *)(*(s32 *)value_176 + 90) + 6) == 0 && (s8)((T *)player)->adjust_rating((s8)-random_below(8)) != 0) {
                            ((T *)player)->update_match_attributes(0);
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f7a, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                    }
                L237_l:;
                    ;
                    if ((s16)value_175 > -1) {
                        weighted_stat = (s32)((T *)player_stats)->get_weighted_stat(*(s32 *)(player + 109), 11, 2, 6.5);
                        value_174 = *(s32 *)(self + 414);
                        if (value_174 != 0 && *(s32 *)(value_174 + 0x478e) != 0) {
                            value_173 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                            if (value_173 == 5 || value_173 == 4) {
                                value_172 = *(s8 *)&(*(s32 *)(whole_frame + 32));
                                if (value_172 == 10 || value_172 == 5 || value_172 == 11) {
                                    value_171 = *(s32 *)(player + 105);
                                    if (value_171 != 0) {
                                        value_169 = *(s32 *)person_count;
                                        if (*(s32 *)value_171 < value_169) {
                                            value_170 = *(s32 *)(self + 105);
                                            if (value_170 == 0 || *(s32 *)value_170 < value_169) {
                                                club = *(s32 *)(player + 249);
                                                if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                                    value_167 = weighted_stat;
                                                    if (*(s8 *)(*(s32 *)(player + 105) + 91) < value_167 + 10) {
                                                        value_168 = 15 - weighted_stat;
                                                        if (*(s8 *)(*(s32 *)(player + 109) + 28) > (s8)(random_below(5) + value_168) && *(s8 *)(*(s32 *)(player + 109) + 37) > (s8)(random_below(5) + value_168) && *(s16 *)(*(s32 *)(player + 109) + 11) > (s16)(random_below(3500) + 3000) && value_167 > random_below(3) + 1) {
                                                            value_166 = *(s32 *)(player + 249);
                                                            *(s32 *)(*(u8 (*)[28])(whole_frame + 44)) = *(s32 *)*(s32 *)(player + 105);
                                                            value_165 = *(s32 *)(self + 105);
                                                            *(s32 *)((*(u8 (*)[28])(whole_frame + 44)) + 4) = *(s32 *)value_166;
                                                            value_164 = *(s8 *)(self + 39);
                                                            *(s32 *)((*(u8 (*)[28])(whole_frame + 44)) + 21) = *(s32 *)value_165;
                                                            value_163 = *(s32 *)(self + 414);
                                                            *(s8 *)((*(u8 (*)[28])(whole_frame + 44)) + 12) = 0;
                                                            *(s8 *)((*(u8 (*)[28])(whole_frame + 44)) + 13) = value_164;
                                                            *(s8 *)((*(u8 (*)[28])(whole_frame + 44)) + 14) = 0;
                                                            *(s32 *)((*(u8 (*)[28])(whole_frame + 44)) + 15) = -1;
                                                            *(s16 *)((*(u8 (*)[28])(whole_frame + 44)) + 19) = 130;
                                                            *(s32 *)((*(u8 (*)[28])(whole_frame + 44)) + 8) = 0;
                                                            ((T *)*(s32 *)(value_163 + 0x478e))->append_item((u32)(*(u8 (*)[28])(whole_frame + 44)), 25);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        value_162 = *(s8 *)(*(u8 (*)[7])(whole_frame + 4));
                        if ((value_162 == 44 || value_162 == 47) && *(s8 *)(*(u8 (*)[6])(whole_frame + 12)) != 0) {
                            other_team = *(s8 *)(player + 39);
                            other_player = *(s8 *)(player + 46);
                            team_20 = *(s8 *)(self + 39);
                            player_2 = *(s8 *)(self + 46);
                            value_161 = self + 414;
                            if (value_162 == 47) {
                                ((T *)*(s32 *)(*(s32 *)value_161 + 0x8f7a))->add_match_event(0x21da, *(s32 *)value_161, player_2, team_20, other_player, other_team, 0);
                            } else {
                                ((T *)*(s32 *)(*(s32 *)value_161 + 0x8f7a))->add_match_event(0x21d9, *(s32 *)value_161, player_2, team_20, other_player, other_team, 0);
                            }
                            value_160 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                            if (value_160 != 6 && value_160 != 3 && value_160 != 4 && value_160 != 5) {
                                if ((s16)event_id == 0x1f7a) {
                                    *(s8 *)(player + 22) = 1;
                                }
                            } else {
                                *(s8 *)(player + 22) = 1;
                            }
                        }
                        if (random_below(4) == 0) {
                            result_17 = random_below(*(s8 *)&(*(s32 *)(whole_frame + 28)));
                            if (result_17 > random_below(20)) {
                                engine_5 = *(s32 *)(self + 414);
                                value_157 = *(s8 *)(player + 39);
                                value_159 = engine_5 + 0x4792;
                                if (value_157 == 0) {
                                    value_158 = *(s32 *)(*(s32 *)value_159 + 32);
                                } else {
                                    value_158 = *(s32 *)(*(s32 *)value_159 + 28);
                                }
                                if (*(s32 *)(value_158 + 83) != 0) {
                                    if (value_157 == 0) {
                                        value_156 = *(s32 *)(*(s32 *)(engine_5 + 0x4792) + 32);
                                    } else {
                                        value_156 = *(s32 *)(*(s32 *)(engine_5 + 0x4792) + 28);
                                    }
                                    if (*(s8 *)(*(s32 *)(value_156 + 83) + 119) == 8) {
                                        ((T *)*(s32 *)(engine_5 + 0x8f7a))->add_match_event(0x20f5, engine_5, 0, 0, -1, -1, 0);
                                    }
                                }
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2109, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), -1, -1, 0);
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_2, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), -1, -1, 0);
                        value_155 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                        if (value_155 == 6 || value_155 == 3 || value_155 == 4 || value_155 == 5) {
                            ((T *)*(s32 *)(self + 414))->remove_player_from_pitch(player, 0);
                        }
                    }
                    if ((s16)event_id != 0x1f7a) {
                        set_piece_taker = ((T *)*(s32 *)(self + 414))->pick_set_piece_taker(*(s8 *)(self + 39), *(s8 *)(*(s32 *)(self + 414) + 0x8eb2), 0);
                        if (set_piece_taker == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, set_piece_taker);
                        } else {
                            team_19 = *(s8 *)(self + 39);
                            value_154 = self + 414;
                            if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == 7) {
                                ((T *)*(s32 *)(*(s32 *)value_154 + 0x8f7a))->add_match_event(0x21e2, *(s32 *)value_154, *(s8 *)(set_piece_taker + 46), team_19, -1, -1, 0);
                            } else {
                                ((T *)*(s32 *)(*(s32 *)value_154 + 0x8f7a))->add_match_event(event_id, *(s32 *)value_154, -1, team_19, -1, -1, 0);
                            }
                            if ((s16)event_id == 0x1f79 && *(s8 *)(*(u8 (*)[6])(whole_frame + 12)) == 0) {
                                if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == 7) {
                                    team_18 = *(s8 *)(self + 39);
                                    if (team_18 == 1) {
                                        value_152 = *(s8 *)(self + 259);
                                        if (value_152 < 4) {
                                            goto L305_l;
                                        }
                                    }
                                    if (team_18 == 0) {
                                        value_152 = *(s8 *)(self + 259);
                                        if (value_152 <= 7) {
                                            goto L332_l;
                                        }
                                    } else {
                                        goto L332_l;
                                    }
                                L305_l:;
                                    ;
                                    value_153 = *(s8 *)(self + 258);
                                    if (team_18 == 0) {
                                        if (value_153 >= 2 && value_153 <= 6 && value_152 >= 10) {
                                            if (value_152 <= 11) {
                                                goto L332_l;
                                            }
                                        }
                                    } else if (value_153 >= 2 && value_153 <= 6 && value_152 >= 0 && value_152 <= 1) {
                                        goto L332_l;
                                    }
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e1, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), team_18, -1, -1, 0);
                                } else {
                                    value_151 = *(s8 *)(self + 258);
                                    if (value_151 < 2 || value_151 > 6) {
                                        team_17 = *(s8 *)(self + 39);
                                        if (team_17 == 1 && *(s8 *)(self + 259) < 4 || team_17 == 0 && *(s8 *)(self + 259) > 7) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21df, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), team_17, -1, -1, 0);
                                            goto L332_l;
                                        }
                                    }
                                    team_16 = *(s8 *)(self + 39);
                                    if (team_16 == 1 && *(s8 *)(self + 259) < 4 || team_16 == 0 && *(s8 *)(self + 259) > 7) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e0, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), team_16, -1, -1, 0);
                                    }
                                }
                            }
                        }
                    }
                L332_l:;
                    ;
                    if (((T *)*(s32 *)(self + 414))->is_shot_action(*(s32 *)(*(u8 (*)[7])(whole_frame + 4))) == 0) {
                        if (*(s8 *)(*(u8 (*)[6])(whole_frame + 12)) != 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20dd, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                            value_150 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                            if (value_150 == 4 || value_150 == 5) {
                                *(s8 *)(player + 22) = 1;
                            }
                            if ((*(s8 *)&(*(s32 *)(whole_frame + 0)) == 6 || *(s8 *)&(*(s32 *)(whole_frame + 0)) == 3 || *(s8 *)&(*(s32 *)(whole_frame + 0)) == 4 || *(s8 *)&(*(s32 *)(whole_frame + 0)) == 5 || (s16)event_id == 0x1f7a) && random_below(2) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                            }
                        } else if (random_below(9) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                            if (random_below(3) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e0, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                            }
                            value_149 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                            if ((value_149 == 6 || value_149 == 3 || value_149 == 4 || value_149 == 5 || (s16)event_id == 0x1f7a) && random_below(2) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                            }
                        }
                        ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(player, *&(*(s32 *)(whole_frame + 40)));
                        ((T *)player)->discipline_for_offence(0);
                    }
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(self + 258);
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
                    result_16 = *(s8 *)(self + 39);
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = result_16;
                    *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                    *(s16 *)(player + 53) -= 25;
                    return (u8)result_16;
                }
            }
            if (*(s8 *)(*(u8 (*)[6])(whole_frame + 12)) != 0) {
                value_148 = self + 258;
                if (*(s8 *)(self + 39) == 0) {
                    if (*(s8 *)value_148 >= 2 && *(s8 *)value_148 <= 6) {
                        value_186 = *(s8 *)(self + 259);
                        if (value_186 >= 10) {
                            if (value_186 <= 11) {
                                goto L363_l;
                            }
                        }
                    }
                } else if (*(s8 *)value_148 >= 2 && *(s8 *)value_148 <= 6) {
                    value_147 = *(s8 *)(self + 259);
                    if (value_147 >= 0 && value_147 <= 1) {
                        goto L363_l;
                    }
                }
                value_131 = 0;
                if (*(s8 *)&(*(s32 *)(whole_frame + 36)) == 0) {
                    goto L364_l;
                }
            L363_l:;
                ;
                value_131 = 1;
            }
        L364_l:;
            ;
            *(s16 *)(player + 408) = *(s8 *)(*(u8 (*)[7])(whole_frame + 4));
            *(s8 *)(player + 4) += 1;
            if ((s8)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(player) & 48) != 0 && (s16)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(player) & 2176) != 0) {
                *(s16 *)(player + 53) -= 59;
            } else {
                *(s16 *)(player + 53) -= 70;
            }
        } else {
            value_103 = value_104;
            value_131 = 0;
        }
        if (*(s8 *)(self + 29) == 0 && (extra == 4 || value_103 >= 1 || random_below((s32)(*(float *)(self + 229) * 5.0 + 75.0)) != 0 || player != 0 && *(s16 *)(*(u8 (*)[6])(whole_frame + 20)) >= value_103)) {
            if (player != 0 && value_103 <= *(s16 *)(*(u8 (*)[6])(whole_frame + 20))) {
                if (((T *)*(s32 *)(self + 414))->is_shot_action(*(s32 *)(*(u8 (*)[7])(whole_frame + 4))) != 0 || *(s8 *)(*(u8 (*)[6])(whole_frame + 12)) != 0 || random_below(*(s16 *)(player + 49)) < -10) {
                    value_144 = player + 258;
                    if (*(s8 *)(player + 39) == 1) {
                        if (*(s8 *)value_144 >= 2 && *(s8 *)value_144 <= 6) {
                            value_146 = *(s8 *)(player + 259);
                            if (value_146 < 10 || value_146 > 11) {
                                goto L385_l;
                            }
                        } else {
                            goto L385_l;
                        }
                    } else {
                        if (*(s8 *)value_144 < 2 || *(s8 *)value_144 > 6) {
                            goto L385_l;
                        }
                        value_143 = *(s8 *)(player + 259);
                        if (value_143 < 0 || value_143 > 1) {
                            goto L385_l;
                        }
                    }
                    if (random_below(2) == 0) {
                        value_142 = *(s8 *)(*(u8 (*)[7])(whole_frame + 4)) - 1;
                        switch ((s32)value_142) {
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
                        result_15 = random_below(50);
                        switch ((s32)result_15) {
                        case 0:
                        case 2:
                        case 4:
                        case 6:
                        case 8:
                        case 10:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20eb, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player + 39) == 0), -1, -1, 0);
                            goto L436_l;
                        case 1:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ea, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player + 39) == 0), -1, -1, 0);
                            goto L436_l;
                        case 3:
                        case 5:
                        case 7:
                        case 9:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e8, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player + 39) == 0), -1, -1, 0);
                            goto L436_l;
                        default:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e8, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player + 39) == 0), -1, -1, 0);
                            goto L436_l;
                        }
                    }
                }
            L385_l:;
                ;
                value_145 = *(s8 *)(*(u8 (*)[7])(whole_frame + 4)) - 1;
                switch ((s32)value_145) {
                case 0:
                    result_5 = ((T *)player)->attempt_catch_ball((s16)(*(s32 *)(*(u8 (*)[6])(whole_frame + 20)) - value_103));
                    if (result_5 == 0) {
                        return result_5;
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
                }
            L436_l:;
                ;
                ((T *)player)->take_ball_possession();
                value_140 = *(s8 *)(self + 39);
                value_139 = *(s8 *)(self + 258);
                if (value_140 == 1) {
                    if (value_139 >= 2 && value_139 <= 6) {
                        value_141 = *(s8 *)(self + 259);
                        if (value_141 >= 10 && value_141 <= 11) {
                            goto L450_l;
                        }
                    }
                } else if (value_139 >= 2 && value_139 <= 6) {
                    value_138 = *(s8 *)(self + 259);
                    if (value_138 >= 0 && value_138 <= 1) {
                        goto L450_l;
                    }
                }
                if ((value_140 != 0 || *(s8 *)(self + 259) >= 3) && (value_140 != 1 || *(s8 *)(self + 259) <= 8)) {
                    *(s16 *)(self + 53) -= 20;
                    goto L454_l;
                }
                *(s16 *)(self + 53) -= 100;
                goto L454_l;
            L450_l:;
                ;
                *(s16 *)(self + 53) -= 250;
                if (random_below(*(s8 *)(*(s32 *)(self + 105) + 90) * 30 + 20) == 0 && (s8)((T *)self)->adjust_rating((s8)-random_below(3)) != 0) {
                    ((T *)self)->update_match_attributes(0);
                }
            L454_l:;
                ;
                value_137 = *(s32 *)(*(u8 (*)[6])(whole_frame + 20)) - value_103 - 200;
                *(s16 *)(player + 412) = value_137;
                if (value_137 > 200) {
                    *(s16 *)(player + 412) = 200;
                } else if (value_137 < -200) {
                    *(s16 *)(player + 412) = -200;
                }
                value_136 = *(s8 *)(*(u8 (*)[7])(whole_frame + 4));
                value_135 = 100;
                if (value_136 != 19) {
                    if (value_136 == 33 || value_136 == 45) {
                        value_135 = 250;
                    }
                } else {
                    value_135 = 400;
                }
                if (*(s16 *)(player + 412) < (s16)value_135) {
                    value_133 = *(s32 *)(self + 414);
                    value_134 = *(s8 *)(value_133 + 0x8ea9);
                    if (value_134 != 4 && value_134 != -1) {
                        ((T *)value_133)->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, (s8)(*(s8 *)(self + 39) == 0), 0, 1, 0);
                        if (*(s8 *)(*(s32 *)(self + 414) + 0x8eb2) == 0) {
                            result_14 = *(s8 *)(player + 269);
                            result_13 = *(s8 *)(player + 268);
                            value_132 = result_14 > random_below(10) ? 2 : 3;
                            *(s8 *)(player + 43) = random_below(value_132 - (result_13 > random_below(10)));
                            value_116 = 1;
                            goto L516_l;
                        }
                        value_116 = 0;
                        if (value_131 != 0) {
                            ((T *)self)->discipline_after_incident();
                            value_116 = 0;
                        }
                        goto L516_l;
                    }
                }
                value_129 = *(s32 *)(self + 414);
                value_130 = *(s8 *)(value_129 + 0x8ea9);
                if (value_130 < 4 && value_130 > -1) {
                    *(s8 *)(value_129 + 0x8ea9) = 0;
                }
                if (*(s8 *)(player + 39) == 0 && *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != -1) {
                    from_row_4 = *(s8 *)(self + 259);
                    if (from_row_4 < 9) {
                        ((T *)player)->turn_player_towards(*(s8 *)(self + 258), from_row_4, 4, (s8)(from_row_4 + 3));
                    } else {
                        ((T *)player)->turn_player_towards(*(s8 *)(self + 258), from_row_4, 4, 11);
                    }
                } else {
                    from_row_3 = *(s8 *)(self + 259);
                    if (from_row_3 > 3) {
                        to_row = from_row_3 - 3;
                    } else {
                        to_row = 0;
                    }
                    ((T *)player)->turn_player_towards(*(s8 *)(self + 258), from_row_3, 4, to_row);
                }
                value_126 = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11;
                if (*(s8 *)(*(u8 (*)[7])(whole_frame + 4)) == 21) {
                    value_127 = *(u8 *)(player + 7);
                    if (value_127 != 0) {
                        number_8 = (double)*(u8 *)(player + 8) / (double)value_127;
                    } else {
                        number_8 = 0.0;
                    }
                    value_116 = 0;
                    if (value_126 > (s8)(random_below(20) + 55)) {
                        team_15 = *(s8 *)(player + 39);
                        if (team_15 != 0) {
                            value_128 = *(s8 *)(*(s32 *)(player + 414) + 0xf5bd);
                        } else {
                            value_128 = *(s8 *)(*(s32 *)(player + 414) + 0xf5f3);
                        }
                        value_116 = 0;
                        if (value_128 == 0) {
                            value_116 = 0;
                            if (number_8 > 0.725) {
                                value_116 = 0;
                                if (*(u8 *)(player + 8) > 3) {
                                    value_116 = 0;
                                    if (*(s8 *)(player + 9) != 0) {
                                        value_116 = 0;
                                        if (*(s16 *)(player + 53) > 0x1a5e) {
                                            value_116 = 0;
                                            if (*(s8 *)(player + 253) == 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21ce, *(s32 *)(self + 414), *(s8 *)(player + 46), team_15, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                            } else {
                                                goto L516_l;
                                            }
                                        } else {
                                            goto L516_l;
                                        }
                                    } else {
                                        goto L516_l;
                                    }
                                } else {
                                    goto L516_l;
                                }
                            } else {
                                goto L516_l;
                            }
                        } else {
                            goto L516_l;
                        }
                    } else {
                        goto L516_l;
                    }
                } else {
                    value_124 = *(u8 *)(player + 4);
                    if (value_124 != 0) {
                        number_7 = (double)*(u8 *)(player + 5) / (double)value_124;
                    } else {
                        number_7 = 0.0;
                    }
                    value_116 = 0;
                    if (value_126 > (s8)(random_below(20) + 65)) {
                        team_14 = *(s8 *)(player + 39);
                        if (team_14 != 0) {
                            value_125 = *(s8 *)(*(s32 *)(player + 414) + 0xf5bd);
                        } else {
                            value_125 = *(s8 *)(*(s32 *)(player + 414) + 0xf5f3);
                        }
                        value_116 = 0;
                        if (value_125 == 0) {
                            value_116 = 0;
                            if (number_7 > 0.725) {
                                value_116 = 0;
                                if (*(u8 *)(player + 6) > 1) {
                                    value_116 = 0;
                                    if (*(s16 *)(player + 53) > 0x1a5e) {
                                        value_116 = 0;
                                        if (*(s8 *)(player + 253) == 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21cd, *(s32 *)(self + 414), *(s8 *)(player + 46), team_14, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                        } else {
                                            goto L516_l;
                                        }
                                    } else {
                                        goto L516_l;
                                    }
                                } else {
                                    goto L516_l;
                                }
                            } else {
                                goto L516_l;
                            }
                        } else {
                            goto L516_l;
                        }
                    } else {
                        goto L516_l;
                    }
                }
                *(s8 *)(player + 253) = 1;
                value_116 = 0;
            L516_l:;
                ;
                *(s8 *)(player + 5) += 1;
                value_123 = *(s32 *)(player + 414);
                if (value_123 != 0) {
                    outfield_slot_value_7 = ((T *)value_123)->get_outfield_slot_value(player);
                } else {
                    outfield_slot_value_7 = 0;
                }
                if ((s8)(outfield_slot_value_7 & 4) == 0) {
                    value_122 = *(s32 *)(player + 414);
                    if (value_122 != 0) {
                        outfield_slot_value_6 = ((T *)value_122)->get_outfield_slot_value(player);
                    } else {
                        outfield_slot_value_6 = 0;
                    }
                    if ((s8)(outfield_slot_value_6 & 2) == 0) {
                        value_115 = value_116;
                        value_119 = value_115 != 0 ? 240 : 400;
                        goto L526_l;
                    }
                }
                value_115 = value_116;
                value_119 = value_115 != 0 ? 120 : 200;
            L526_l:;
                ;
                value_120 = *(s8 *)(self + 39);
                if (value_120 != 0 || *(s8 *)(self + 259) >= 3) {
                    if (value_120 == 1) {
                        value_121 = *(s8 *)(self + 259);
                        if (value_121 > 8 || value_120 == value_120 && value_121 < 3) {
                            goto L535_l;
                        }
                    }
                    if (value_120 != 0 || *(s8 *)(self + 259) <= 8) {
                        value_119 = (s32)((double)value_119 * 0.85);
                    }
                }
            L535_l:;
                ;
                *(s16 *)(player + 53) += value_119;
                if (has_ball == 0 && *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(player + 259) - (s8)(*(s8 *)(player + 39) != 0 ? 11 : 0)) * 36 + (s8)abs(*(s8 *)(player + 258) - 4) * 4)) > 1.0) {
                    result_4 = ((T *)*(s32 *)(player + 414))->is_player_in_offside_position(player);
                    if ((s8)result_4 == 0) {
                        goto L541_l;
                    }
                }
                value_118 = player + 23;
                *(s16 *)(player + 53) += 300;
                value_117 = *(s8 *)value_118 * 3;
                *(s8 *)(player + 6) += 1;
                result_4 = random_below(value_117 * 10 + 50);
                if (result_4 == 0) {
                    result_4 = ((T *)player)->adjust_rating(random_below(5));
                    if ((s8)result_4 != 0) {
                        result_4 = ((T *)player)->update_match_attributes(0);
                    }
                }
            L541_l:;
                ;
                *(s8 *)(self + 43) += *&(*(s8 *)(whole_frame + 19));
                if (value_115 != 0) {
                    result_3 = random_below(7);
                    if (result_3 == 0) {
                        return ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f41, *(s32 *)(self + 414), *(s8 *)(player + 46), *(s8 *)(player + 39), -1, -1, result_3);
                    }
                    return result_3;
                }
                return result_4;
            }
            value_113 = self + 258;
            if (*(s8 *)(self + 39) == 0) {
                if (*(s8 *)value_113 >= 2 && *(s8 *)value_113 <= 6) {
                    value_114 = *(s8 *)(self + 259);
                    if (value_114 >= 10) {
                        if (value_114 <= 11) {
                            goto L560_l;
                        }
                    }
                }
            } else if (*(s8 *)value_113 >= 2 && *(s8 *)value_113 <= 6) {
                value_112 = *(s8 *)(self + 259);
                if (value_112 >= 0 && value_112 <= 1) {
                    goto L560_l;
                }
            }
            if (random_below(*(s16 *)(self + 49)) < -10) {
                number_5 = *(float *)(self + 418) * 1.0499999523162842;
                *(float *)(self + 418) = number_5;
                number_6 = (double)(-(*(s8 *)(*(s32 *)(self + 105) + 93) * 2) + 50);
                if (number_5 <= number_6) {
                    number_5 = number_6;
                }
                *(float *)(self + 418) = number_5;
                if (number_5 > 100.0) {
                    *(s32 *)(self + 418) = 0x42c80000;
                }
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211d, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
            }
        L560_l:;
            ;
            value_110 = *(s8 *)(self + 39);
            value_108 = *(s32 *)(self + 414);
            *(s8 *)(value_108 + 0x8eab) = value_110;
            if (value_110 != -1) {
                *(s8 *)(value_110 + value_108 + 0x8d46) += 1;
                value_109 = value_110 == 0;
                value_107 = *(s8 *)(value_109 + value_108 + 0x8d46);
                value_111 = value_109 + value_108 + 0x8d46;
                if (value_107 > 0) {
                    *(s8 *)value_111 = value_107 - 10;
                }
            }
            *(s8 *)(*(s8 *)(self + 39) + *(s32 *)(self + 414) + 0x8d46) += 5;
            value_102 = *(s16 *)(*(u8 (*)[6])(whole_frame + 20)) + 50;
            if (value_102 <= 250) {
                value_102 = 250;
            }
            number_4 = (double)(value_103 - (s16)value_102) + (double)*(float *)(self + 229) * *(float *)(self + 149);
            if (number_4 > 0.0) {
                number_4 = 0.0;
            }
            *(s16 *)(self + 412) += (s32)number_4;
            value_101 = *(s16 *)(self + 412);
            if (value_101 > 200) {
                *(s16 *)(self + 412) = 200;
            } else if (value_101 < -200) {
                *(s16 *)(self + 412) = -200;
            }
            value_96 = *(s32 *)(self + 414);
            if (*(s8 *)(value_96 + (*(s8 *)(self + 39) == 0) + *(s8 *)(self + 259) * 90 + *(s8 *)(self + 258) * 1080 + 0x21b6) == 0) {
                *(s16 *)(self + 412) += 50;
                value_100 = *(s16 *)(self + 412);
                value_97 = 200;
                if (value_100 > 200) {
                    *(s16 *)(self + 412) = 200;
                } else if (value_100 < -200) {
                    *(s16 *)(self + 412) = -200;
                }
            } else {
                value_97 = 200;
            }
            if (player != 0) {
                if ((s16)action != 15) {
                    value_99 = *&(*(s8 *)(whole_frame + 11));
                    if (*&(*(s8 *)(whole_frame + 11)) <= 2) {
                        value_99 = 2;
                    }
                    *(s8 *)(player + 43) += value_99;
                    value_98 = *(s32 *)(player + 414);
                    if (value_98 != 0) {
                        outfield_slot_value_5 = ((T *)value_98)->get_outfield_slot_value(player);
                        if (outfield_slot_value_5 == 1) {
                            *(s8 *)(*(s32 *)(self + 414) + 420) = outfield_slot_value_5;
                            *(s32 *)(*(s32 *)(self + 414) + 0x4782) += value_97;
                            *(s32 *)(*(s32 *)(self + 414) + 0x4786) += value_97;
                            goto L586_l;
                        }
                    }
                    *(s32 *)(*(s32 *)(self + 414) + 0x4782) += 400;
                    *(s32 *)(*(s32 *)(self + 414) + 0x4786) += 400;
                L586_l:;
                    ;
                    *(s16 *)(self + 53) += 100;
                    *(s8 *)(self + 17) += 1;
                    if (random_below(*(s8 *)(self + 23) * 20 + 20) == 0 && (s8)((T *)self)->adjust_rating(random_below(5)) != 0) {
                        ((T *)self)->update_match_attributes(0);
                    }
                } else {
                    *(s8 *)(player + 43) += *&(*(s8 *)(whole_frame + 11));
                    *(s16 *)(self + 53) += 75;
                    *(s8 *)(self + 17) += 1;
                    *(s32 *)(*(s32 *)(self + 414) + 0x4782) += 300;
                    *(s32 *)(*(s32 *)(self + 414) + 0x4786) += 300;
                }
            } else {
                *(s16 *)(self + 53) += 9;
                *(s32 *)(value_96 + 0x4782) += 36;
                *(s32 *)(*(s32 *)(self + 414) + 0x4786) += 36;
            }
            arguments = (s16)action;
            *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) = 0;
            switch (arguments) {
            default:
                print_to_text((u32)text_buffer, (u32)g_00a16084, arguments);
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)match_pl_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 4051);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                value_18 = 0;
                goto L894_l;
            case 18:
                team_8 = *(s8 *)(self + 39);
                value_87 = *(s8 *)(self + 258);
                if (team_8 == 0) {
                    if (value_87 >= 2 && value_87 <= 6) {
                        value_95 = *(s8 *)(self + 259);
                        if (value_95 >= 10) {
                            if (value_95 <= 11) {
                                goto L605_l;
                            }
                        }
                    }
                } else if (value_87 >= 2 && value_87 <= 6) {
                    value_94 = *(s8 *)(self + 259);
                    if (value_94 >= 0 && value_94 <= 1) {
                        goto L605_l;
                    }
                }
                if (extra != 4) {
                    goto L606_l;
                }
            L605_l:;
                ;
                has_ball = 0;
            L606_l:;
                ;
                if (player != 0) {
                    value_93 = *(s32 *)(player + 414);
                    if (value_93 != 0 && ((T *)value_93)->get_outfield_slot_value(player) == 1) {
                        team_13 = *(s8 *)(self + 39);
                        value_91 = *(s8 *)(self + 258);
                        if (team_13 == 0) {
                            if (value_91 >= 2 && value_91 <= 6) {
                                value_92 = *(s8 *)(self + 259);
                                if (value_92 >= 10) {
                                    if (value_92 <= 11) {
                                        goto L625_l;
                                    }
                                }
                            }
                        } else if (value_91 >= 2 && value_91 <= 6) {
                            value_90 = *(s8 *)(self + 259);
                            if (value_90 >= 0 && value_90 <= 1) {
                                goto L625_l;
                            }
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2158, *(s32 *)(self + 414), *(s8 *)(self + 46), team_13, *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        goto L630_l;
                    L625_l:;
                        ;
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f55, *(s32 *)(self + 414), *(s8 *)(self + 46), team_13, *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                    } else {
                        if (*(float *)(self + 113) > 15.0 || (double)*(float *)(self + 113) - *(float *)(player + 113) > 10.0) {
                            result_10 = random_below((s32)*(float *)(self + 149));
                            if (result_10 < random_below(30)) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2173, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                                goto L630_l;
                            }
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f4a, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                    }
                L630_l:;
                    ;
                    value_18 = 0;
                    if (has_ball != 0) {
                        value_89 = *(s8 *)(self + 39);
                        if (value_89 == 1) {
                            value_88 = *(s8 *)(self + 259);
                            if (value_88 < 3) {
                                goto L635_l;
                            }
                        }
                        value_18 = 0;
                        if (value_89 == 0) {
                            value_88 = *(s8 *)(self + 259);
                            value_18 = 0;
                            if (value_88 <= 8) {
                                goto L894_l;
                            }
                        } else {
                            goto L894_l;
                        }
                    L635_l:;
                        ;
                        value_18 = 0;
                        if (((T *)*(s32 *)(self + 414))->get_nearest_player_distance((s8)(value_89 == 0), *(s8 *)(self + 258), value_88, 1) > 1.5) {
                            if ((*(s32 *)((*(s8 *)(self + 39) == 0) * 0x18e3 + *(s32 *)(self + 414) + 0x9766) & 1024) != 0 && random_below(2) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20de, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                                value_18 = 0;
                            } else {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f45, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                                value_18 = 0;
                            }
                        }
                    }
                    goto L894_l;
                }
                if (team_8 == 0) {
                    if (next_column >= 2 && next_column <= 6 && next_row >= 10) {
                        if (next_row > 11) {
                            goto L660_l;
                        }
                    } else {
                        goto L660_l;
                    }
                } else if (next_column < 2 || next_column > 6 || next_row < 0 || next_row > 1) {
                    goto L660_l;
                }
                value_86 = *(s8 *)(self + 259);
                if (team_8 == 0) {
                    if (value_87 >= 2 && value_87 <= 6 && value_86 >= 10) {
                        if (value_86 > 11) {
                            goto L812_l;
                        }
                    } else {
                        goto L812_l;
                    }
                } else if (value_87 < 2 || value_87 > 6 || value_86 < 0 || value_86 > 1) {
                    goto L812_l;
                }
            L660_l:;
                ;
                if (((T *)*(s32 *)(self + 414))->fn_006cb910(next_column) != 0) {
                    team_7 = *(s8 *)(self + 39);
                    if (team_7 == 0 && next_row == 11 && *(s8 *)(self + 259) < next_row) {
                        goto L821_l;
                    }
                    value_85 = next_row;
                    if (team_7 == 1) {
                        value_85 = next_row;
                        if (next_row == 0) {
                            value_85 = next_row;
                            if (*(s8 *)(self + 259) > 0) {
                                goto L821_l;
                            }
                        }
                    }
                } else {
                    value_85 = next_row;
                }
                team_6 = *(s8 *)(self + 39);
                if (team_6 != 0 || value_85 != 6 || *(s8 *)(self + 259) >= value_85) {
                    if (team_6 == 1 && value_85 == 5 && *(s8 *)(self + 259) > value_85) {
                        goto L675_l;
                    }
                    if (team_6 == 1) {
                        value_84 = *(s8 *)(self + 259);
                        if (value_84 >= 6) {
                            goto L680_l;
                        }
                    }
                    if (team_6 == 0) {
                        value_84 = *(s8 *)(self + 259);
                        if (value_84 >= 6) {
                            goto L684_l;
                        }
                    } else {
                        goto L684_l;
                    }
                L680_l:;
                    ;
                    if (team_6 == 0 && value_85 < value_84) {
                        goto L837_l;
                    }
                    if (team_6 == 1) {
                        if (value_85 > value_84) {
                            goto L837_l;
                        }
                    } else {
                        goto L686_l;
                    }
                L684_l:;
                    ;
                    if (team_6 == 1 && *(s8 *)(self + 259) < 3) {
                        goto L688_l;
                    }
                L686_l:;
                    ;
                    if (team_6 != 0 || *(s8 *)(self + 259) <= 8) {
                        goto L692_l;
                    }
                L688_l:;
                    ;
                    value_83 = *(s8 *)(self + 258);
                    if ((value_83 < 2 || value_83 > 6) && ((T *)*(s32 *)(self + 414))->fn_006cb910(next_column) == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f4e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        value_18 = 0;
                        goto L894_l;
                    }
                L692_l:;
                    ;
                    if (((T *)*(s32 *)(self + 414))->fn_006cb910(next_column) != 0) {
                        team_5 = *(s8 *)(self + 39);
                        if (team_5 == 0 && next_column < *(s8 *)(self + 258) && next_column < 2) {
                            goto L853_l;
                        }
                        value_82 = next_column;
                        if (team_5 == 1) {
                            value_82 = next_column;
                            if (next_column > *(s8 *)(self + 258)) {
                                value_82 = next_column;
                                if (next_column > 6) {
                                    goto L853_l;
                                }
                            }
                        }
                    } else {
                        value_82 = next_column;
                    }
                    if (((T *)*(s32 *)(self + 414))->fn_006cb910(next_column) != 0) {
                        team_4 = *(s8 *)(self + 39);
                        if (team_4 == 0 && value_82 > *(s8 *)(self + 258) && value_82 > 6 || team_4 == 1 && value_82 < *(s8 *)(self + 258) && value_82 < 2) {
                            goto L862_l;
                        }
                    }
                    value_81 = *(s32 *)(self + 430);
                    if (value_81 != 0 && *(s8 *)(value_81 + 258) == *(s8 *)(self + 258) && *(s8 *)(value_81 + 259) == *(s8 *)(self + 259)) {
                        result_9 = *(s8 *)(value_81 + 266);
                        if (result_9 > random_below(3)) {
                            value_80 = *(s32 *)(self + 430);
                            if (value_80 == 0 || *(s8 *)(value_80 + 43) < 2) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2172, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(value_80 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                value_18 = 0;
                                goto L894_l;
                            }
                        }
                    }
                    value_79 = *(s16 *)(self + 408);
                    if (value_79 != 18 && value_79 != 17) {
                        team_3 = *(s8 *)(self + 39);
                        value_77 = *(s8 *)(self + 258);
                        if (team_3 == 0) {
                            if (value_77 >= 2 && value_77 <= 6) {
                                value_78 = *(s8 *)(self + 259);
                                if (value_78 >= 10) {
                                    if (value_78 <= 11) {
                                        goto L884_l;
                                    }
                                }
                            }
                        } else if (value_77 >= 2 && value_77 <= 6) {
                            value_76 = *(s8 *)(self + 259);
                            if (value_76 >= 0 && value_76 <= 1) {
                                goto L884_l;
                            }
                        }
                        value_72 = self + 39;
                        value_73 = self + 46;
                        value_71 = self + 414;
                        if (((T *)*(s32 *)(self + 414))->fn_006cb930((s8)(team_3 == 0), *(s8 *)(self + 259)) != 0) {
                            ((T *)*(s32 *)(*(s32 *)value_71 + 0x8f7a))->add_match_event(0x20d3, *(s32 *)value_71, *(s8 *)value_73, *(s8 *)value_72, -1, -1, 0);
                            value_18 = 0;
                            goto L894_l;
                        }
                        ((T *)*(s32 *)(*(s32 *)value_71 + 0x8f7a))->add_match_event(0x20d2, *(s32 *)value_71, *(s8 *)value_73, *(s8 *)value_72, -1, -1, 0);
                        break;
                    }
                    goto L885_l;
                }
            L675_l:;
                ;
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f51, *(s32 *)(self + 414), *(s8 *)(self + 46), team_6, -1, -1, 0);
                value_18 = 0;
                goto L894_l;
            case 17:
                team_11 = *(s8 *)(self + 39);
                value_65 = *(s8 *)(self + 258);
                if (team_11 == 0) {
                    if (value_65 >= 2 && value_65 <= 6) {
                        value_75 = *(s8 *)(self + 259);
                        if (value_75 >= 10) {
                            if (value_75 <= 11) {
                                goto L744_l;
                            }
                        }
                    }
                } else if (value_65 >= 2 && value_65 <= 6) {
                    value_74 = *(s8 *)(self + 259);
                    if (value_74 >= 0 && value_74 <= 1) {
                        goto L744_l;
                    }
                }
                if ((team_11 != 1 || *(s8 *)(self + 259) < 6) && (team_11 != 0 || *(s8 *)(self + 259) >= 6)) {
                    goto L745_l;
                }
            L744_l:;
                ;
                has_ball = 0;
            L745_l:;
                ;
                if (extra == 4) {
                    value_70 = self + 414;
                    if (*(s16 *)(self + 408) == 15) {
                        ((T *)*(s32 *)(*(s32 *)value_70 + 0x8f7a))->add_match_event(0x20d2, *(s32 *)value_70, *(s8 *)(self + 46), team_11, -1, -1, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_70 + 0x8f7a))->add_match_event(0x2009, *(s32 *)value_70, *(s8 *)(self + 46), team_11, -1, -1, 0);
                        value_18 = 0;
                        goto L894_l;
                    }
                } else {
                    if (player != 0) {
                        value_69 = *(s32 *)(player + 414);
                        if (value_69 != 0 && ((T *)value_69)->get_outfield_slot_value(player) == 1) {
                            team_12 = *(s8 *)(self + 39);
                            value_67 = *(s8 *)(self + 258);
                            if (team_12 == 0) {
                                if (value_67 >= 2 && value_67 <= 6) {
                                    value_68 = *(s8 *)(self + 259);
                                    if (value_68 >= 10) {
                                        if (value_68 <= 11) {
                                            goto L773_l;
                                        }
                                    }
                                }
                            } else if (value_67 >= 2 && value_67 <= 6) {
                                value_66 = *(s8 *)(self + 259);
                                if (value_66 >= 0 && value_66 <= 1) {
                                    goto L773_l;
                                }
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2158, *(s32 *)(self + 414), *(s8 *)(self + 46), team_12, *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                            goto L778_l;
                        L773_l:;
                            ;
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f55, *(s32 *)(self + 414), *(s8 *)(self + 46), team_12, *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        } else {
                            if (*(float *)(self + 113) > 15.0 || (double)*(float *)(self + 113) - *(float *)(player + 113) > 10.0) {
                                result_8 = random_below((s32)*(float *)(self + 149));
                                if (result_8 < random_below(30)) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2173, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                                    goto L778_l;
                                }
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f4a, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                        }
                    L778_l:;
                        ;
                        value_18 = 0;
                        if (has_ball != 0) {
                            value_18 = 0;
                            if (((T *)*(s32 *)(self + 414))->get_nearest_player_distance((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(self + 258), *(s8 *)(self + 259), 1) > 1.5) {
                                team_10 = *(s8 *)(self + 39);
                                engine_4 = *(s32 *)(self + 414);
                                if ((*(s32 *)((team_10 == 0) * 0x18e3 + engine_4 + 0x9766) & 1024) != 0) {
                                    ((T *)*(s32 *)(engine_4 + 0x8f7a))->add_match_event(0x20de, engine_4, *(s8 *)(self + 46), team_10, -1, -1, 0);
                                    value_18 = 0;
                                    goto L894_l;
                                }
                                ((T *)*(s32 *)(engine_4 + 0x8f7a))->add_match_event(0x1f45, engine_4, *(s8 *)(self + 46), team_10, -1, -1, 0);
                            } else {
                                goto L894_l;
                            }
                        } else {
                            goto L894_l;
                        }
                    } else if (has_ball != 0 && ((T *)*(s32 *)(self + 414))->get_nearest_player_distance((s8)(team_11 == 0), value_65, *(s8 *)(self + 259), 1) > 1.5) {
                        team_9 = *(s8 *)(self + 39);
                        engine_3 = *(s32 *)(self + 414);
                        if ((*(s32 *)((team_9 == 0) * 0x18e3 + engine_3 + 0x9766) & 1024) != 0) {
                            ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x20de, engine_3, *(s8 *)(self + 46), team_9, -1, -1, 0);
                            value_18 = 0;
                            goto L894_l;
                        }
                        ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_match_event(0x1f45, engine_3, *(s8 *)(self + 46), team_9, -1, -1, 0);
                    } else {
                        team_8 = *(s8 *)(self + 39);
                        if (team_8 == 0) {
                            if (next_column >= 2 && next_column <= 6) {
                                value_62 = next_row;
                                if (next_row >= 10) {
                                    value_62 = next_row;
                                    if (next_row > 11) {
                                        value_62 = next_row;
                                        goto L814_l;
                                    }
                                } else {
                                    goto L814_l;
                                }
                            } else {
                                goto L813_l;
                            }
                        } else if (next_column >= 2 && next_column <= 6 && next_row >= 0 && next_row <= 1) {
                            value_62 = next_row;
                        } else {
                            goto L813_l;
                        }
                        value_63 = *(s8 *)(self + 259);
                        value_64 = *(s8 *)(self + 258);
                        if (team_8 == 0) {
                            if (value_64 >= 2 && value_64 <= 6 && value_63 >= 10) {
                                if (value_63 > 11) {
                                    goto L812_l;
                                }
                                goto L814_l;
                            }
                            goto L812_l;
                        }
                        if (value_64 >= 2 && value_64 <= 6 && value_63 >= 0 && value_63 <= 1) {
                            goto L814_l;
                        }
                        goto L812_l;
                    L813_l:;
                        ;
                        value_62 = next_row;
                    L814_l:;
                        ;
                        if (((T *)*(s32 *)(self + 414))->fn_006cb910(next_column) != 0) {
                            team_7 = *(s8 *)(self + 39);
                            if (team_7 == 0 && value_62 == 11 && *(s8 *)(self + 259) < value_62 || team_7 == 1 && value_62 == 0 && *(s8 *)(self + 259) > 0) {
                                goto L821_l;
                            }
                        }
                        team_6 = *(s8 *)(self + 39);
                        if (team_6 != 0 || value_62 != 6 || *(s8 *)(self + 259) >= value_62) {
                            if (team_6 == 1 && value_62 == 5 && *(s8 *)(self + 259) > value_62) {
                                goto L828_l;
                            }
                            if (team_6 == 1) {
                                value_61 = *(s8 *)(self + 259);
                                if (value_61 >= 6) {
                                    goto L833_l;
                                }
                            }
                            if (team_6 == 0) {
                                value_61 = *(s8 *)(self + 259);
                                if (value_61 >= 6) {
                                    goto L838_l;
                                }
                            } else {
                                goto L838_l;
                            }
                        L833_l:;
                            ;
                            if (team_6 == 0 && value_62 < value_61) {
                                goto L837_l;
                            }
                            if (team_6 == 1) {
                                if (value_62 > value_61) {
                                    goto L837_l;
                                }
                            } else {
                                goto L840_l;
                            }
                        L838_l:;
                            ;
                            if (team_6 == 1 && *(s8 *)(self + 259) < 3) {
                                goto L842_l;
                            }
                        L840_l:;
                            ;
                            if (team_6 != 0 || *(s8 *)(self + 259) <= 8) {
                                goto L846_l;
                            }
                        L842_l:;
                            ;
                            value_60 = *(s8 *)(self + 258);
                            if ((value_60 < 2 || value_60 > 6) && ((T *)*(s32 *)(self + 414))->fn_006cb910(next_column) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f4e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                                value_18 = 0;
                                goto L894_l;
                            }
                        L846_l:;
                            ;
                            if (((T *)*(s32 *)(self + 414))->fn_006cb910(next_column) != 0) {
                                team_5 = *(s8 *)(self + 39);
                                if (team_5 == 0 && next_column < *(s8 *)(self + 258) && next_column < 2) {
                                    goto L853_l;
                                }
                                value_59 = next_column;
                                if (team_5 == 1) {
                                    value_59 = next_column;
                                    if (next_column > *(s8 *)(self + 258)) {
                                        value_59 = next_column;
                                        if (next_column > 6) {
                                            goto L853_l;
                                        }
                                    }
                                }
                            } else {
                                value_59 = next_column;
                            }
                            if (((T *)*(s32 *)(self + 414))->fn_006cb910(next_column) != 0) {
                                team_4 = *(s8 *)(self + 39);
                                if (team_4 == 0 && value_59 > *(s8 *)(self + 258) && value_59 > 6 || team_4 == 1 && value_59 < *(s8 *)(self + 258) && value_59 < 2) {
                                    goto L862_l;
                                }
                            }
                            value_58 = *(s32 *)(self + 430);
                            if (value_58 != 0 && *(s8 *)(value_58 + 258) == *(s8 *)(self + 258) && *(s8 *)(value_58 + 259) == *(s8 *)(self + 259)) {
                                result_7 = *(s8 *)(value_58 + 266);
                                if (result_7 > random_below(3)) {
                                    value_57 = *(s32 *)(self + 430);
                                    if (value_57 == 0 || *(s8 *)(value_57 + 43) < 2) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2172, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(value_57 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        value_18 = 0;
                                        goto L894_l;
                                    }
                                }
                            }
                            value_56 = *(s16 *)(self + 408);
                            if (value_56 != 18 && value_56 != 17) {
                                team_3 = *(s8 *)(self + 39);
                                value_51 = *(s8 *)(self + 258);
                                if (team_3 == 0) {
                                    if (value_51 >= 2 && value_51 <= 6) {
                                        value_55 = *(s8 *)(self + 259);
                                        if (value_55 >= 10 && value_55 <= 11) {
                                            goto L884_l;
                                        }
                                    }
                                } else if (value_51 >= 2 && value_51 <= 6) {
                                    value_50 = *(s8 *)(self + 259);
                                    if (value_50 >= 0 && value_50 <= 1) {
                                        goto L884_l;
                                    }
                                }
                                value_53 = self + 39;
                                value_54 = self + 46;
                                value_52 = self + 414;
                                if (((T *)*(s32 *)(self + 414))->fn_006cb930((s8)(team_3 == 0), *(s8 *)(self + 259)) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)value_52 + 0x8f7a))->add_match_event(0x20d3, *(s32 *)value_52, *(s8 *)value_54, *(s8 *)value_53, -1, -1, 0);
                                    value_18 = 0;
                                    goto L894_l;
                                }
                                ((T *)*(s32 *)(*(s32 *)value_52 + 0x8f7a))->add_match_event(0x20d2, *(s32 *)value_52, *(s8 *)value_54, *(s8 *)value_53, -1, -1, 0);
                                break;
                            }
                            goto L885_l;
                        }
                    L828_l:;
                        ;
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f51, *(s32 *)(self + 414), *(s8 *)(self + 46), team_6, -1, -1, 0);
                        value_18 = 0;
                        goto L894_l;
                    }
                    value_18 = 0;
                    goto L894_l;
                }
                break;
            case 15:
                engine_2 = *(s32 *)(self + 414);
                if (player != 0) {
                    ((T *)*(s32 *)(engine_2 + 0x8f7a))->add_match_event(0x1f49, engine_2, *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(player + 46), *(s8 *)(player + 39), 0);
                    value_18 = 0;
                    goto L894_l;
                }
                ((T *)*(s32 *)(engine_2 + 0x8f7a))->add_match_event(0x1f48, engine_2, *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                value_18 = 0;
                goto L894_l;
            }
            value_18 = 0;
            goto L894_l;
        L812_l:;
            ;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f50, *(s32 *)(self + 414), *(s8 *)(self + 46), team_8, -1, -1, 0);
            value_18 = 0;
            goto L894_l;
        L821_l:;
            ;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2156, *(s32 *)(self + 414), *(s8 *)(self + 46), team_7, -1, -1, 0);
            value_18 = 0;
            goto L894_l;
        L837_l:;
            ;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f54, *(s32 *)(self + 414), *(s8 *)(self + 46), team_6, -1, -1, 0);
            value_18 = 0;
            goto L894_l;
        L853_l:;
            ;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f52, *(s32 *)(self + 414), *(s8 *)(self + 46), team_5, -1, -1, 0);
            value_18 = 0;
            goto L894_l;
        L862_l:;
            ;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f53, *(s32 *)(self + 414), *(s8 *)(self + 46), team_4, -1, -1, 0);
            value_18 = 0;
            goto L894_l;
        L884_l:;
            ;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d1, *(s32 *)(self + 414), *(s8 *)(self + 46), team_3, -1, -1, 0);
            value_18 = 0;
            goto L894_l;
        L885_l:;
            ;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f4c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            value_18 = 0;
        } else {
            value_18 = 1;
            *(s32 *)(*(s32 *)(self + 414) + 0x4786) = 0;
            *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = -1;
            *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
            *(s8 *)(*(s32 *)(self + 414) + 423) = 0;
            *(s16 *)(self + 41) = 0;
            *(s16 *)(self + 412) = 0;
            result_6 = random_below(2);
            *(s16 *)(self + 53) -= 150;
            *(s8 *)(self + 43) = result_6 + 1;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f42, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
            if (random_below(*(s8 *)(*(s32 *)(self + 105) + 90) * 20 + 20) == 0) {
                value_18 = 1;
                if ((s8)((T *)self)->adjust_rating((s8)-random_below(3)) != 0) {
                    ((T *)self)->update_match_attributes(0);
                    value_18 = 1;
                }
            }
        }
    }
L894_l:;
    ;
    value_48 = *(s8 *)(self + 258);
    if (value_48 != next_column || *(s8 *)(self + 259) != next_row) {
        value_49 = *(s8 *)(self + 40);
        if (value_49 > -1) {
            value_42 = *(s32 *)(self + 414);
            value_47 = value_42 + *(s8 *)(self + 259) * 90 + value_48 * 1080 + 0x215e;
            value_41 = value_42 + next_row * 90 + next_column * 1080 + 0x215e;
            *(s32 *)(value_47 + value_49 * 4 + *(s8 *)(self + 39) * 44) = *(s32 *)(value_47 + *(s8 *)(*(s8 *)(self + 39) + value_47 + 88) * 4 + *(s8 *)(self + 39) * 44 - 4);
            *(s8 *)(*(s8 *)(self + 39) + value_47 + 88) -= 1;
            value_45 = *(s8 *)(self + 40);
            value_46 = *(s32 *)(value_47 + *(s8 *)(self + 39) * 44 + value_45 * 4);
            if (value_46 != 0) {
                *(s8 *)(value_46 + 40) = value_45;
            }
            value_44 = *(s8 *)(self + 39);
            value_43 = value_44 + value_41 + 88;
            *(s8 *)(self + 40) = *(s8 *)(value_44 + value_41 + 88);
            *(s8 *)value_43 += 1;
            *(s32 *)(value_41 + *(s8 *)(self + 39) * 44 + *(s8 *)(self + 40) * 4) = self;
        } else {
            value_40 = *(s8 *)(self + 39);
            value_39 = *(s32 *)(self + 414) + next_row * 90 + next_column * 1080 + 0x215e;
            *(s8 *)(self + 40) = *(s8 *)(value_40 + value_39 + 88);
            *(s8 *)(value_40 + value_39 + 88) += 1;
            *(s32 *)(value_39 + *(s8 *)(self + 39) * 44 + *(s8 *)(self + 40) * 4) = self;
        }
    }
    value_35 = *(s8 *)(self + 39);
    *(s8 *)(self + 258) = next_column;
    *(s8 *)(self + 259) = next_row;
    if (value_35 == 0) {
        value_36 = *(s32 *)(self + 414);
        value_38 = *(s32 *)(value_36 + 0xf596);
        if (value_38 != 0) {
            value_37 = *(s8 *)(value_38 + 259);
        } else {
            value_37 = -1;
        }
        if (value_37 < next_row) {
            *(s32 *)(value_36 + 0xf596) = self;
            goto L913_l;
        }
    }
    if (value_35 == 1) {
        value_32 = *(s32 *)(self + 414);
        value_34 = *(s32 *)(value_32 + 0xf59a);
        if (value_34 != 0) {
            value_33 = *(s8 *)(value_34 + 259);
        } else {
            value_33 = 9;
        }
        if (value_33 > next_row) {
            *(s32 *)(value_32 + 0xf59a) = self;
        }
    }
L913_l:;
    ;
    for (i = 0; i < *(s8 *)(self + 257); i++) {
        value_29 = self + i * 4 + 430;
        if ((s8)((T *)*(s32 *)(self + 414))->fn_006bce20(*(s32 *)value_29, *(s8 *)(self + 258), *(s8 *)(self + 259)) != 0) {
            value_31 = *(s8 *)(self + 263);
            value_30 = *(s8 *)(self + 260);
            if (value_31 * value_30 <= random_below(900) + 50) {
                ((T *)*(s32 *)value_29)->decide_defensive_move();
            }
        }
    }
    if (*(s8 *)(self + 25) >= 0) {
        value_26 = *(s32 *)(self + 414);
        value_28 = *(s8 *)(value_26 + 1) - 1;
        switch ((s32)value_28) {
        case 0:
            number = 1.399999976158142;
            break;
        case 1:
            number = 1.2000000476837158;
            break;
        case 7:
            number = 1.4500000476837158;
            break;
        case 3:
        case 15:
            number = 1.0499999523162842;
            break;
        case 31:
            number = 1.149999976158142;
            break;
        case 63:
            number = 1.100000023841858;
            break;
        default:
            number = 1.0;
            break;
        }
        value_27 = *(s8 *)(value_26 + 0x4756);
        switch (value_27) {
        case 4:
            number_2 = number * 1.100000023841858;
            break;
        case 3:
            number_2 = number * 1.0499999523162842;
            break;
        default:
            goto L933_l;
        }
        number = number_2;
    L933_l:;
        ;
        minutes = ((double)*(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - last_row) * 36 + (s8)abs(*(s8 *)(self + 258) - last_column) * 4)) * ((5.0 - (*(float *)(self + 213) * 0.5 + 15.0) * 0.16666666666666666) + 2.0)) * number;
        if (value_26 != 0) {
            outfield_slot_value_2_3 = ((T *)value_26)->get_outfield_slot_value_2(self);
        } else {
            outfield_slot_value_2_3 = 0;
        }
        value_25 = *(s32 *)(self + 414);
        if (value_25 != 0) {
            outfield_slot_value_4 = ((T *)value_25)->get_outfield_slot_value(self);
        } else {
            outfield_slot_value_4 = 0;
        }
        if (outfield_slot_value_2_3 != outfield_slot_value_4) {
            value_24 = *(s32 *)(self + 414);
            if (value_24 != 0) {
                outfield_slot_value_3 = ((T *)value_24)->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_3 = 0;
            }
            if ((s8)(outfield_slot_value_3 & 1) != 0) {
                value_22 = 0;
            } else if ((s8)(outfield_slot_value_3 & 4) != 0) {
                value_22 = 1;
            } else if ((s8)(outfield_slot_value_3 & 8) != 0) {
                value_22 = 2;
            } else if ((s8)(outfield_slot_value_3 & 16) != 0) {
                value_22 = 3;
            } else if ((s8)(outfield_slot_value_3 & 32) != 0) {
                value_22 = 4;
            } else {
                value_22 = (s8)(outfield_slot_value_3 & 64) != 0 ? 5 : 3;
            }
            value_23 = *(s32 *)(self + 414);
            if (value_23 != 0) {
                outfield_slot_value_2_2 = ((T *)value_23)->get_outfield_slot_value_2(self);
            } else {
                outfield_slot_value_2_2 = 0;
            }
            if ((s8)(outfield_slot_value_2_2 & 1) != 0) {
                value_21 = 0;
            } else if ((s8)(outfield_slot_value_2_2 & 4) != 0) {
                value_21 = 1;
            } else if ((s8)(outfield_slot_value_2_2 & 8) != 0) {
                value_21 = 2;
            } else if ((s8)(outfield_slot_value_2_2 & 16) != 0) {
                value_21 = 3;
            } else if ((s8)(outfield_slot_value_2_2 & 32) != 0) {
                value_21 = 4;
            } else {
                value_21 = (s8)(outfield_slot_value_2_2 & 64) != 0 ? 5 : 3;
            }
            if ((s8)abs(value_22 - value_21) > 1) {
                number_3 = 1.25 - *(float *)(self + 213) * 0.005;
            } else {
                value_20 = *(s32 *)(self + 414);
                if (value_20 != 0) {
                    outfield_slot_value = ((T *)value_20)->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value = 0;
                }
                if ((s8)(outfield_slot_value & 4) == 0) {
                    value_19 = *(s32 *)(self + 414);
                    if (value_19 != 0) {
                        outfield_slot_value_2 = ((T *)value_19)->get_outfield_slot_value_2(self);
                    } else {
                        outfield_slot_value_2 = 0;
                    }
                    if ((s8)(outfield_slot_value_2 & 4) == 0) {
                        number_3 = 1.2 - *(float *)(self + 213) * 0.005;
                        goto L980_l;
                    }
                }
                number_3 = 1.15 - *(float *)(self + 213) * 0.005;
            }
        L980_l:;
            ;
            minutes = number_3 * minutes;
        }
        if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x8000) != 0 || (((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x2000) != 0 && (*(s32 *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x9766) & 256) != 0) {
            minutes = (1.55 - *(float *)(self + 213) * 0.025) * minutes;
        }
        ((T *)self)->drain_player_energy(minutes, -1);
    }
    result_2 = *(s32 *)(self + 414);
    if (self != *(s32 *)(result_2 + 0xf582) && (s8)value_18 == 0) {
        if (*(s8 *)(result_2 + 0x8ea9) < 5 && *(s8 *)(result_2 + 453) == 0 && *(s8 *)(result_2 + 0x8eae) == -1) {
            from_column = *(s8 *)(self + 258);
            if (*(s8 *)(result_2 + 0x8ea7) == from_column) {
                from_row_2 = *(s8 *)(self + 259);
                if (*(s8 *)(result_2 + 0x8ea8) == from_row_2) {
                    value_17 = *(s32 *)(result_2 + 0xf57a);
                    if (self != value_17 && self != *(s32 *)(result_2 + 0xf576)) {
                        if (value_17 != 0) {
                            team_2 = *(s8 *)(self + 39);
                            if (team_2 != *(s8 *)(value_17 + 39)) {
                                ((T *)*(s32 *)(result_2 + 0x8f7a))->add_match_event(0x1f60, result_2, *(s8 *)(self + 46), team_2, -1, -1, 0);
                                result_2 = ((T *)self)->take_ball_possession();
                                *(s16 *)(self + 53) += 28;
                            }
                        } else {
                            ((T *)self)->turn_player_towards(from_column, from_row_2, 4, (s8)(*(s8 *)(self + 39) == 0 ? 11 : 0));
                            engine = *(s32 *)(self + 414);
                            value_16 = *(s8 *)(self + 259);
                            team = *(s8 *)(self + 39);
                            value_14 = *(s8 *)(engine + 461);
                            if (value_14 != 0) {
                                if (team == 0 && value_16 >= 10) {
                                    value_15 = *(s8 *)(self + 258);
                                    if (value_15 <= 5 && value_15 >= 3) {
                                        goto L1008_l;
                                    }
                                }
                                if (value_14 != 0 && team == 1 && *(s8 *)(self + 259) <= team) {
                                    value_13 = *(s8 *)(self + 258);
                                    if (value_13 > 5 || value_13 < 3) {
                                        goto L1009_l;
                                    }
                                } else {
                                    goto L1009_l;
                                }
                            L1008_l:;
                                ;
                                ((T *)*(s32 *)(engine + 0x8f7a))->add_match_event(0x2113, engine, *(s8 *)(self + 46), team, -1, -1, 0);
                                goto L1012_l;
                            }
                        L1009_l:;
                            ;
                            ((T *)*(s32 *)(engine + 0x8f7a))->add_match_event(0x1f46, engine, *(s8 *)(self + 46), team, -1, -1, 0);
                        L1012_l:;
                            ;
                            *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) = 0;
                            result_2 = ((T *)self)->take_ball_possession();
                            *(s16 *)(self + 53) += 4;
                        }
                    }
                }
            }
        }
    } else {
        *(s8 *)(result_2 + 0x8ea7) = *(s8 *)(self + 258);
        *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
        value_3 = *(s32 *)(self + 414);
        value_2 = *(s8 *)(value_3 + 0x8ea7);
        result_2 = (u8)value_2;
        if (value_2 >= 0) {
            value_12 = *(s8 *)(value_3 + 0x8ea8);
            if (value_12 >= 0 && value_12 < 12 && value_2 < 9) {
                goto L1018_l;
            }
        }
        result_2 = ((T *)value_3)->put_ball_out_of_play(*(s8 *)(self + 39));
    }
L1018_l:;
    ;
    value = *(s8 *)(self + 39);
    result = (u8)value;
    value_5 = *(s32 *)(self + 414);
    if (value == 0) {
        if (self != *(s32 *)(value_5 + 0xf582)) {
            value_11 = *(s8 *)(value_5 + 0x8eae);
            if (value_11 != 1) {
                value_10 = *(s32 *)(value_5 + 0xf57a);
                if (self != value_10) {
                    if (value_11 != 0 && (value_10 == 0 || *(s8 *)(value_10 + 39) != 0)) {
                        from_row = *(s8 *)(self + 259);
                        value_7 = *(s8 *)(value_5 + 0x8ea8);
                        if (from_row < 6) {
                            value_6 = value_7 + next_row;
                            goto L1039_l;
                        }
                        value_6 = value_7 + next_row + 11;
                        goto L1039_l;
                    }
                    value_4 = *(s8 *)(value_5 + 0x8ea8) + next_row + 11;
                    goto L1041_l;
                }
            } else {
                goto L1040_l;
            }
        } else {
            return result;
        }
    } else if (self != *(s32 *)(value_5 + 0xf582)) {
        value_9 = *(s8 *)(value_5 + 0x8eae);
        if (value_9 != 0) {
            value_8 = *(s32 *)(value_5 + 0xf57a);
            if (self != value_8 && value_9 != value && (value_8 == 0 || *(s8 *)(value_8 + 39) != value) && value == 1) {
                from_row = *(s8 *)(self + 259);
                if (from_row >= 6) {
                    value_6 = *(s8 *)(value_5 + 0x8ea8) + next_row + 11;
                    goto L1039_l;
                }
            }
            goto L1040_l;
        }
    } else {
        return result;
    }
    value_4 = *(s8 *)(value_5 + 0x8ea8) + next_row + 11;
    goto L1041_l;
L1039_l:;
    ;
    return ((T *)self)->turn_player_towards(*(s8 *)(self + 258), from_row, (*(s8 *)(value_5 + 0x8ea7) + next_column + 4) / 3, (s8)(value_6 / 3));
L1040_l:;
    ;
    value_4 = *(s8 *)(value_5 + 0x8ea8) + next_row;
L1041_l:;
    ;
    return ((T *)self)->turn_player_towards(*(s8 *)(self + 258), *(s8 *)(self + 259), (*(s8 *)(value_5 + 0x8ea7) + next_column + 4) / 3, (s8)(value_4 / 3));
}
