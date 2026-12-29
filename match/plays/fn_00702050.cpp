#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_pl_source[];  // g_00a16058
extern "C" u8 g_00a16110[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s32 next_item();  // fn_0068d1b0
    void resolve_pending_foul();  // fn_006bac40
    void adjust_team_ratings_around(s32, s32);  // fn_006bb8d0
    void adjust_team_ratings(s32, s32);  // fn_006bb950
    void record_pending_foul(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006bb9a0
    void clear_pending_foul();  // fn_006bba10
    s8 get_foul_beneficiary();  // fn_006bba50
    s16 get_outfield_slot_value(s32);  // fn_006c38c0
    s32 find_interceptor(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006c87e0
    s32 fn_006cb650(s32);  // is_shot_action
    s8 fn_006cb910(s32);
    s8 count_active_players(s32);  // fn_006cbbb0
    s32 find_blocker_towards_goal(s32, s32, s32, s32, s32, s32);  // fn_006cc540
    s32 put_ball_out_of_play(s32);  // fn_006cd490
    void knock_ball_loose(s32, s32, s32, s32, s32, s32, s32);  // fn_006cd770
    void remove_player_from_pitch(s32, s32);  // fn_006cda20
    s32 get_goalkeeper(s32);  // fn_006ce110
    void get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    void add_stat_to_team(s32, s32);  // fn_006cf710
    s8 check_tackle_foul(s32, s32, s32, s32, s32, s32, s32);  // fn_006cfc60
    void judge_foul(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006cfcd0
    s32 find_offside_player(s32, s32, s32, s32);  // fn_006cfd70
    void check_for_injuries(s32, s32, s32, s32, s32);  // fn_006cfe10
    s8 is_extra_time_allowed();  // fn_006d4250
    s32 should_show_crowd_comment(s32, s32, s32);  // fn_006d4b70
    s8 is_team_not_winning(s32);  // fn_006d5950
    s8 count_players_marking(s32);  // fn_006d59b0
    s32 find_marker_of_player(s32);  // fn_006d5a10
    s32 find_unmarked_team_mate(s32);  // fn_006d5a70
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void update_match_attributes(s32);  // fn_006eecb0
    s32 take_ball_possession();  // fn_006f0630
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    void move_player_to_square(s32, s32);  // fn_006f46b0
    void turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    s8 get_team_goals();  // fn_006f4a40
    s8 get_team_goals_2();  // fn_006f4a70
    s32 fn_006f5b20(s32);  // is_in_goalmouth
    s32 add_team_match_event(s32, s32, s32, s32, s32);  // fn_007002f0
    s32 roll_shot_save(s32, s32, s32, s32, s32, s32);  // fn_00700420
    s16 roll_shot_power(s32, s32);  // fn_00700bd0
    s32 resolve_shot(s32, s32, s32, s32, s32, s32);  // fn_00702050
    s32 add_unowned_match_event(s32, s32, s32, s32);  // fn_0070a860
    void set_player_confidence(s32);  // fn_0070a890
    s8 is_loose_ball_action(s32);  // fn_0070a8c0
    s32 attempt_catch_ball(s32);  // fn_0070d430
    s8 is_in_attacking_end_2();  // fn_0070df70
    void decide_off_ball_move();  // fn_007103e0
    u8 check_turn_to_square(s32, s32, s32, s32, s32, float, s32);  // fn_00713e90
    void discipline_after_incident();  // fn_00716c90
    s32 discipline_for_offence(s32);  // fn_00716e10
    s8 adjust_rating(s32);  // fn_007172d0
    s32 fn_00717470(s32);  // is_event_applicable
    s8 has_both_flag_sets();  // fn_00717c70
};

#pragma optimize("p", on)
s32 T::resolve_shot(s32 shot_kind, s32 power, s32 commentary_id, s32 is_clear_chance, s32 assist_player, s32 extra_player)
{
    u8 whole_frame[1536];
    s32 self = (s32)this;
    u8 frame_[0x98];
    u8 *out_touched = frame_ + 20;
    u8 *out_miss_reason = frame_ + 32;
    u8 *is_behind_on_aggregate = frame_ + 38;
    u8 *pointer = frame_ + 48;
    u8 *out_count = frame_ + 60;
    u8 *away_goals_apply = frame_ + 79;
    u8 *pointer_2 = frame_ + 136;






    s32 keeper;
    s8 value;
    s32 engine;
    s32 item;
    s32 item_2;
    s32 item_3;
    s32 item_4;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s8 value_8;
    s32 blocker_towards_goal;
    s32 engine_2;
    s8 team;
    s8 player;
    s8 value_9;
    s8 value_10;
    s32 row;
    s32 column;
    s32 value_11;
    s32 value_12;
    s32 drive;
    s8 value_13;
    s32 result;
    s32 is_event_applicable;
    s8 value_14;
    s32 result_2;
    s8 value_15;
    s32 engine_3;
    s32 value_16;
    s8 team_2;
    s8 player_2;
    s32 engine_4;
    s8 team_3;
    s8 player_3;
    s8 value_17;
    s32 row_2;
    s32 column_2;
    s32 value_18;
    s32 engine_5;
    s8 value_19;
    s32 result_3;
    s8 value_20;
    s8 result_4;
    s8 result_5;
    s32 value_21;
    s8 team_4;
    s8 player_4;
    s32 engine_6;
    s8 team_5;
    s8 player_5;
    s32 result_6;
    s8 value_22;
    s32 result_7;
    s32 value_23;
    s8 value_24;
    s32 value_25;
    s8 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 result_8;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s8 result_9;
    s8 result_10;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 foul_beneficiary;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s8 value_44;
    s32 value_45;
    s32 value_46;
    s16 value_47;
    s8 active_player_count;
    s8 value_48;
    s32 value_49;
    s32 value_50;
    s8 value_51;
    s8 value_52;
    s8 value_53;
    s8 foul_beneficiary_2;
    s8 extra;
    s32 value_54;
    s8 value_55;
    s8 value_56;
    s8 foul_beneficiary_3;
    s16 extra_2;
    s16 extra_3;
    s16 extra_4;
    s16 extra_5;
    s16 extra_6;
    s32 value_57;
    s8 foul_beneficiary_4;
    s32 event_id;
    s8 value_58;
    s8 foul_beneficiary_5;
    s32 value_59;
    s8 team_6;
    s8 player_6;
    s8 value_60;
    s8 value_61;
    s32 value_62;
    u8 value_63;
    s8 value_64;
    s32 value_65;
    s8 foul_beneficiary_6;
    s32 value_66;
    s32 engine_7;
    s32 player_7;
    s32 value_67;
    s32 engine_8;
    s32 value_68;
    s8 team_7;
    s8 player_8;
    u8 limit;
    s32 value_69;
    u8 limit_2;
    s8 result_11;
    s32 value_70;
    s8 outfield_slot_value;
    s32 value_71;
    s16 value_72;
    s16 value_73;
    s8 outfield_slot_value_2;
    s32 value_74;
    s8 outfield_slot_value_3;
    s32 value_75;
    s32 engine_9;
    s8 team_8;
    s32 value_76;
    s32 value_77;
    s32 marker;
    s32 value_78;
    s8 value_79;
    s32 value_80;
    s32 value_81;
    s8 value_82;
    s8 value_83;
    s32 player_9;
    s32 engine_10;
    double number;
    s32 value_84;
    s32 result_12;
    s8 team_9;
    s8 player_10;
    s32 engine_11;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s8 value_88;
    s8 team_10;
    s8 player_11;
    double number_2;
    s8 value_89;
    s32 value_90;
    s8 team_11;
    s8 player_12;
    s32 value_91;
    s8 value_92;
    s32 value_93;
    s16 value_94;
    s32 value_95;
    s32 value_96;
    s16 value_97;
    double number_3;
    float number_4;
    double goal_distance;
    s8 result_13;
    u8 value_98;
    s32 value_99;
    s16 value_100;
    s16 value_101;
    s32 value_102;
    s8 value_103;
    s8 value_104;
    s32 value_105;
    s32 value_106;
    u32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s8 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    s8 value_116;
    s32 item_5;
    s32 item_6;
    s32 item_7;
    s32 item_8;
    s32 engine_12;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    s32 value_120;
    s32 value_121;
    s32 value_122;
    s8 value_123;
    s16 value_124;
    s32 item_9;
    s32 item_10;
    s32 value_125;
    s32 value_126;
    s32 value_127;
    s32 value_128;
    s32 value_129;
    s32 value_130;
    s8 value_131;
    s32 item_11;
    s32 item_12;
    s32 unmarked_team_mate;
    s32 marker_2;
    s8 limit_3;
    s8 value_132;
    s8 players_marking_count;
    s32 value_133;
    s32 item_13;
    s32 item_14;
    s32 value_134;
    s32 value_135;
    s8 value_136;
    s32 marker_3;
    s8 limit_4;
    s8 value_137;
    s32 value_138;
    s32 engine_13;
    s16 value_139;
    u8 extra_7;
    s32 item_15;
    s32 item_16;
    s32 value_140;
    s32 marker_4;
    s8 limit_5;
    s8 value_141;
    s32 value_142;
    s32 marker_5;
    s8 limit_6;
    s8 value_143;
    s32 value_144;
    s32 value_145;
    s8 limit_7;
    s32 result_14;
    s32 value_146;
    s8 team_12;
    s32 value_147;
    u32 value_148;
    s32 result_15;
    s32 result_16;
    s8 result_17;
    s8 result_18;
    s32 result_19;
    s32 is_in_goalmouth;
    s32 result_20;
    s32 assist_player_2;
    s32 value_149;
    s32 value_150;
    s8 team_13;
    s8 player_13;
    s32 value_151;
    s8 value_152;
    s32 value_153;
    s8 team_14;
    s8 player_14;
    s32 value_154;
    s32 value_155;
    s8 team_15;
    s8 player_15;
    s32 value_156;
    s32 value_157;
    s8 team_16;
    s8 player_16;
    s32 value_158;
    s32 value_159;
    s8 team_17;
    s8 player_17;
    s32 value_160;
    s32 value_161;
    s8 team_18;
    s8 player_18;
    s32 value_162;
    s32 value_163;
    s8 value_164;
    s32 row_3;
    s32 column_3;
    s32 value_165;
    s32 value_166;
    s8 value_167;
    s8 value_168;
    s32 value_169;
    double number_5;
    double number_6;
    double number_7;
    s32 value_170;
    u32 value_171;
    s32 limit_8;
    s32 result_21;
    s8 value_172;
    s32 value_173;
    s32 value_174;
    s32 value_175;
    s32 value_176;
    s8 value_177;
    s8 value_178;
    s32 value_179;
    s32 value_180;
    s8 value_181;
    s32 result_22;
    s32 value_182;
    s8 value_183;
    s32 value_184;
    s32 value_185;
    s16 value_186;
    s8 value_187;
    s32 value_188;
    s8 value_189;
    s32 value_190;
    s32 value_191;
    s32 engine_14;
    s32 value_192;
    s32 value_193;
    s32 height;
    s32 height_2;
    s32 result_23;
    s32 offside_player;
    s8 value_194;
    s8 value_195;
    s32 event_id_2;
    u8 result_24;
    s32 value_196;
    u32 value_197;
    s32 event_id_3;
    u32 value_198;
    s32 value_199;
    s8 value_200;
    s8 value_201;
    s8 value_202;
    s8 value_203;
    s8 outfield_slot_value_4;
    s32 value_204;
    s8 outfield_slot_value_5;
    s32 value_205;
    s8 to_row;
    s8 from_row;
    s8 from_row_2;
    s32 value_206;
    s8 value_207;
    s32 value_208;
    s8 result_25;
    s32 value_209;
    s32 value_210;
    s8 value_211;
    s32 value_212;
    s8 value_213;
    s32 value_214;
    s8 other_team;
    s8 other_player;
    s8 team_19;
    s8 player_19;
    u32 value_215;
    s32 value_216;
    s8 value_217;
    s32 result_26;
    u32 value_218;
    s32 is_shot_action;
    s32 event_id_4;
    s8 value_219;
    s8 value_220;
    s32 set_piece_taker;
    s8 value_221;
    s32 value_222;
    s8 team_20;
    s32 value_223;
    s8 value_224;
    s32 event_id_5;
    s32 engine_15;
    s32 value_225;
    s8 value_226;
    s32 value_227;
    s32 value_228;
    s32 value_229;
    s32 result_27;
    s8 value_230;
    s32 value_231;
    s32 result_28;
    s32 value_232;
    s8 value_233;
    s32 value_234;
    u32 value_235;
    s16 result_29;
    u32 value_236;
    s32 value_237;
    s8 value_238;
    s32 value_239;
    s8 value_240;
    s32 value_241;
    s8 value_242;
    u32 value_243;
    s32 value_244;
    s32 value_245;
    s16 value_246;
    s32 value_247;
    s32 value_248;
    s16 value_249;
    double distance;
    s8 value_250;
    s32 value_251;
    s32 value_252;
    s16 value_253;
    s8 value_254;
    s8 value_255;
    s8 value_256;
    s32 value_257;
    s32 value_258;
    value_258 = *(s32 *)(self + 414);
    value_257 = *(s32 *)(value_258 + 0x4782);
    value_256 = *(s8 *)(self + 39);
    *(s32 *)(away_goals_apply + 17) = *(s32 *)(value_258 + 0x4786);
    *(s32 *)(away_goals_apply + 13) = value_257;
    if (value_256 == 0) {
        goal_distance = ((T *)self)->get_distance_to_square(4, 11);
    } else {
        goal_distance = ((T *)self)->get_distance_to_square(4, 0);
    }
    value_255 = *(s8 *)(self + 258);
    value_254 = *(s8 *)(self + 259);
    value_248 = *(s32 *)((u8 *)&shot_kind + 4);
    *(s16 *)(away_goals_apply + 9) = *(s16 *)(self + 57);
    *(s8 *)pointer = 0;
    *(s8 *)&(*(s32 *)(frame_ + 68)) = 0;
    value_253 = *(s16 *)(self + 408);
    *(s8 *)(away_goals_apply + 1) = value_255;
    value_252 = *(s32 *)(self + 414);
    number_4 = goal_distance;
    *(s32 *)(away_goals_apply + 21) = 240;
    *(s32 *)(pointer + 4) = value_248;
    *(s8 *)(away_goals_apply + 5) = value_254;
    value_8 = 0;
    *(s8 *)(out_touched + 1) = 0;
    *(s8 *)(out_touched + 3) = 0;
    *(s8 *)(is_behind_on_aggregate + 2) = 6;
    *(s8 *)(out_touched + 4) = 0;
    *(s8 *)(out_touched + 6) = 0;
    *(s8 *)(out_touched + 5) = 0;
    *(s32 *)(away_goals_apply + 25) = 0;
    *(s16 *)(pointer_2 + 4) = value_253;
    players_marking_count = ((T *)value_252)->count_players_marking(self);
    value_251 = *(s32 *)(self + 414);
    *(s8 *)(out_touched + 2) = *(s16 *)(value_251 + 0x8ed0) / 11;
    *(s8 *)(value_251 + 0x8d4e) = *(s8 *)(self + 39);
    *(s16 *)(*(s32 *)(self + 414) + 0x8d4c) = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11;
    if ((double)*(s32 *)(*(s32 *)(self + 414) + 0x4786) >= 1680.0) {
        *(s8 *)(out_touched + 4) = 1;
    }
    *(s8 *)(out_touched + 7) = (s8)(s32)(number_4 * 9.0 + 2.5) / 5 * 5;
    value_250 = *(s8 *)&shot_kind;
    if (value_250 == 57 || value_250 == 3) {
        *(s8 *)(is_behind_on_aggregate + 2) = 5;
    }
    if (value_250 == 51) {
        *(s32 *)(away_goals_apply + 21) = 120;
    }
    if (*(s8 *)(self + 39) == 0) {
        distance = ((T *)self)->get_distance_to_square(4, 11);
    } else {
        distance = ((T *)self)->get_distance_to_square(4, 0);
    }
    result_24 = ((T *)self)->check_turn_to_square(*(s8 *)&shot_kind, *(s8 *)(self + 258), *(s8 *)(self + 259), 4, (s8)((s8)(*(s8 *)(self + 39) - 1) != 0 ? 11 : 0), distance + 1.0, (u32)&(*(s32 *)(frame_ + 124)));
    value_196 = result_24;
    *(s16 *)(self + 57) -= *(s16 *)&(*(s32 *)(frame_ + 124)) / 2;
    *&(*(s32 *)(frame_ + 124)) = random_below(*(s16 *)&(*(s32 *)(frame_ + 124)));
    value_247 = value_248 - *&(*(s32 *)(frame_ + 124));
    value_245 = *(s32 *)(self + 414);
    *(s32 *)((u8 *)&shot_kind + 4) = value_247;
    if (self == *(s32 *)(value_245 + 0xf5aa)) {
        value_244 = *(s32 *)(value_245 + 0xf5a6);
        if (value_244 != 0) {
            value_249 = *(s16 *)(self + 408);
            if (value_249 != 18 && value_249 != 17 && (*(s16 *)(self + 41) > -100 || (s16)value_247 > 100) && *(s8 *)((u8 *)&commentary_id + 4) == 1) {
                value_246 = *(s16 *)(value_244 + 408);
                if (value_246 != 52 && value_246 != 55) {
                    *(s8 *)(value_244 + 3) += 1;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 414) + 0xf5a6) + 53) += *(s16 *)(self + 41) / 3 + 225;
                    *(s32 *)(*(s32 *)(self + 414) + 0x4782) += 275;
                }
                *(s32 *)(away_goals_apply + 25) = 1;
            }
        }
    }
    keeper = ((T *)*(s32 *)(self + 414))->get_goalkeeper((s8)(*(s8 *)(self + 39) == 0));
    if (keeper == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_pl_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2e0b);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_243 = *(s8 *)&shot_kind - 22;
    switch ((s32)value_243) {
    case 0:
    case 35:
        *(s8 *)(out_touched + 8) = 0;
        break;
    case 1:
    case 4:
    case 5:
        *(s8 *)(out_touched + 8) = 1;
        break;
    case 2:
    case 3:
    case 6:
        *(s8 *)(out_touched + 8) = random_below(3) != 0;
        break;
    case 36:
        *(s8 *)(out_touched + 8) = random_below(4) == 0;
        break;
    default:
        *(s8 *)(out_touched + 8) = random_below(2);
        break;
    }
    *(s32 *)(pointer + 8) = ((T *)keeper)->roll_shot_save(*(s8 *)(self + 258), *(s8 *)(self + 259), *(s32 *)(out_touched + 8), *&shot_kind, (u32)out_miss_reason, (u32)out_touched);
    if (*(s8 *)out_touched == 0) {
        if ((s16)*(s32 *)(pointer + 8) > 375) {
            *(s8 *)(out_touched + 6) = 1;
        } else if ((s16)*(s32 *)(pointer + 8) > 260) {
            *(s8 *)(out_touched + 5) = 1;
        }
    }
    value_241 = *(s32 *)(self + 414);
    if (*(s8 *)(value_241 + 0x8ea9) != 4 && *(s8 *)((u8 *)&commentary_id + 4) != 4) {
        value_242 = *(s8 *)&shot_kind;
        if (value_242 != 51 && value_242 != 53) {
            player_9 = ((T *)value_241)->find_interceptor(self, *(s8 *)(self + 39), 109, (u32)&(*(s8 *)(frame_ + 76)), (u32)&(*(s8 *)(frame_ + 77)), (u32)&(*(s32 *)(frame_ + 112)), (u32)pointer, (u32)&(*(s32 *)(frame_ + 132)), *(s32 *)out_miss_reason);
            goto L48_l;
        }
    }
    player_9 = 0;
L48_l:;
    ;
    ((T *)*(s32 *)(self + 414))->check_for_injuries(self, 109, player_9, (*(s32 *)(self + 414) & 0xffff0000) | (u16)*(s8 *)pointer, 0);
    if (player_9 != 0) {
        if (*(s16 *)&(*(s32 *)(frame_ + 112)) >= *(s16 *)(self + 412)) {
            *(s8 *)&(*(s32 *)(frame_ + 44)) = ((T *)*(s32 *)(self + 414))->check_tackle_foul(player_9, self, *(s32 *)pointer, -1, (u32)pointer_2, (u32)&(*(s32 *)(frame_ + 116)), (u32)&(*(s32 *)(frame_ + 68)));
            value_237 = *(s32 *)(self + 414);
            if (*(s8 *)(value_237 + 0x8ebb) != 0) {
                value_239 = player_9 + 258;
                if (*(s8 *)(self + 39) == 0) {
                    if (*(s8 *)value_239 >= 2 && *(s8 *)value_239 <= 6) {
                        value_240 = *(s8 *)(player_9 + 259);
                        if (value_240 < 10 || value_240 > 11) {
                            goto L56_l;
                        }
                    } else {
                        goto L56_l;
                    }
                } else {
                    if (*(s8 *)value_239 < 2 || *(s8 *)value_239 > 6) {
                        goto L56_l;
                    }
                    value_238 = *(s8 *)(player_9 + 259);
                    if (value_238 < 0 || value_238 > 1) {
                        goto L56_l;
                    }
                }
                if (((s8)((T *)value_237)->fn_006cb650(*(s32 *)pointer) != 0 || *(s8 *)&(*(s32 *)(frame_ + 68)) != 0 || random_below(*(s16 *)(player_9 + 49)) < -10) && random_below(3) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2168, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), -1, -1, 0);
                }
            }
        L56_l:;
            ;
            if (*(s8 *)&(*(s32 *)(frame_ + 44)) != 0 && random_below(50) == 0 && *(s8 *)((u8 *)&commentary_id + 4) != 4 && (s8)*&(*(s32 *)(frame_ + 132)) == 0) {
                ((T *)*(s32 *)(self + 414))->record_pending_foul(*(s8 *)pointer, player_9, self, 0, *&(*(s32 *)(frame_ + 44)), *(s8 *)(self + 258), *(s8 *)(self + 259), *(s32 *)pointer_2, *&(*(s32 *)(frame_ + 116)));
                *(s8 *)((u8 *)&commentary_id + 4) = 2;
                value_208 = 0;
                goto L75_l;
            }
            if (*(s8 *)&(*(s32 *)(frame_ + 44)) != 0) {
                ((T *)*(s32 *)(self + 414))->judge_foul(player_9, self, (u32)&(*(s32 *)(frame_ + 44)), *(s32 *)pointer_2, *&(*(s32 *)(frame_ + 116)), *&(*(s32 *)(frame_ + 132)), (u32)&(*(s32 *)(frame_ + 144)), *&(*(s32 *)(frame_ + 68)));
                value_236 = *(s8 *)pointer - 1;
                switch ((s32)value_236) {
                case 44:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fea, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 41:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1feb, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 42:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fec, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 43:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fed, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 18:
                case 32:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fee, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 33:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff2, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 40:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fef, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 0:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff1, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 20:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff0, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 45:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff3, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 11:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff4, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                default:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe9, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                }
                if (*(s8 *)((u8 *)&commentary_id + 4) == 4) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f7a, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                    *(s8 *)&shot_kind = 51;
                    result_29 = ((T *)self)->roll_shot_power((u32)&shot_kind, (u32)&commentary_id);
                    return ((T *)self)->resolve_shot(*&shot_kind, result_29, *&commentary_id, 4, 0, 0);
                }
                value_235 = *(s8 *)&(*(s32 *)(frame_ + 44)) - 2;
                event_id_5 = -1;
                switch ((s32)value_235) {
                case 3:
                    event_id_5 = 0x1ff6;
                    break;
                case 1:
                    event_id_5 = 0x1ff7;
                    break;
                case 0:
                    event_id_5 = 0x1ff9;
                    break;
                case 2:
                    event_id_5 = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)&(*(s32 *)(frame_ + 116)) > random_below(7) + 2) {
                        event_id_5 = 0x210a;
                    }
                    break;
                }
                if (*(s8 *)&(*(s32 *)(frame_ + 44)) == 7) {
                    value_234 = *(s32 *)(self + 414);
                    event_id_4 = 0x1f79;
                    *(s32 *)(pointer + 4) = 0x1f79;
                    *(s8 *)(value_234 + 0x8eb2) = 7;
                } else {
                    value_231 = self + 258;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)value_231 >= 2 && *(s8 *)value_231 <= 6) {
                            value_233 = *(s8 *)(self + 259);
                            if (value_233 >= 10 && value_233 <= 11) {
                                goto L134_l;
                            }
                        }
                    } else if (*(s8 *)value_231 >= 2 && *(s8 *)value_231 <= 6) {
                        value_230 = *(s8 *)(self + 259);
                        if (value_230 >= 0 && value_230 <= 1) {
                            goto L134_l;
                        }
                    }
                    value_232 = *(s32 *)(self + 414);
                    event_id_4 = 0x1f79;
                    *(s32 *)(pointer + 4) = 0x1f79;
                    *(s8 *)(value_232 + 0x8eb2) = 6;
                    goto L123_l;
                L134_l:;
                    ;
                    if ((s16)event_id_5 == -1) {
                        result_27 = random_below(4);
                        switch (result_27) {
                        case 1:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ec, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            break;
                        case 0:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            break;
                        }
                    }
                    value_229 = *(s32 *)(self + 414);
                    event_id_4 = 0x1f7a;
                    *(s32 *)(pointer + 4) = 0x1f7a;
                    *(s8 *)(value_229 + 0x8eb2) = 5;
                    *(s32 *)(*(s32 *)(self + 414) + 0x478a) = self;
                    *(s16 *)(player_9 + 53) -= 500;
                    if (random_below(*(s8 *)(*(s32 *)(player_9 + 105) + 90)) == 0) {
                        event_id_4 = 0x1f7a;
                        if (((T *)player_9)->adjust_rating((s8)-random_below(10)) != 0) {
                            ((T *)player_9)->update_match_attributes(0);
                            event_id_4 = 0x1f7a;
                        }
                    }
                }
            L123_l:;
                ;
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(self + 258);
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
                *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39);
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                if ((s16)event_id_4 == 0x1f7a) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f7a, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                }
                if ((s16)event_id_5 > -1) {
                    if (random_below(4) == 0) {
                        result_28 = random_below(*(s8 *)&(*(s32 *)(frame_ + 116)));
                        if (result_28 > random_below(20)) {
                            engine_15 = *(s32 *)(self + 414);
                            value_226 = *(s8 *)(player_9 + 39);
                            value_228 = engine_15 + 0x4792;
                            if (value_226 == 0) {
                                value_227 = *(s32 *)(*(s32 *)value_228 + 32);
                            } else {
                                value_227 = *(s32 *)(*(s32 *)value_228 + 28);
                            }
                            if (*(s32 *)(value_227 + 83) != 0) {
                                if (value_226 == 0) {
                                    value_225 = *(s32 *)(*(s32 *)(engine_15 + 0x4792) + 32);
                                } else {
                                    value_225 = *(s32 *)(*(s32 *)(engine_15 + 0x4792) + 28);
                                }
                                if (*(s8 *)(*(s32 *)(value_225 + 83) + 119) == 8) {
                                    ((T *)*(s32 *)(engine_15 + 0x8f7a))->add_match_event(0x20f5, engine_15, 0, 0, -1, -1, 0);
                                }
                            }
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2109, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), -1, -1, 0);
                        event_id_4 = *(s32 *)(pointer + 4);
                    }
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_5, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), -1, -1, 0);
                    value_224 = *(s8 *)&(*(s32 *)(frame_ + 44));
                    if (value_224 == 6 || value_224 == 3 || value_224 == 4 || value_224 == 5) {
                        ((T *)*(s32 *)(self + 414))->remove_player_from_pitch(player_9, 0);
                    }
                }
                if ((s16)event_id_4 != 0x1f7a) {
                    value_223 = *(s32 *)(self + 414);
                    *(s8 *)(away_goals_apply + 25) = *(s8 *)(value_223 + 0x8eb2);
                    set_piece_taker = ((T *)value_223)->pick_set_piece_taker(*(s8 *)(self + 39), *(s32 *)(away_goals_apply + 25), 0);
                    if (set_piece_taker == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_4, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, set_piece_taker);
                    } else {
                        team_20 = *(s8 *)(self + 39);
                        value_222 = self + 414;
                        if (*(s8 *)&(*(s32 *)(frame_ + 44)) == 7) {
                            ((T *)*(s32 *)(*(s32 *)value_222 + 0x8f7a))->add_match_event(0x21e2, *(s32 *)value_222, *(s8 *)(set_piece_taker + 46), team_20, -1, -1, 0);
                        } else {
                            ((T *)*(s32 *)(*(s32 *)value_222 + 0x8f7a))->add_match_event(event_id_4, *(s32 *)value_222, -1, team_20, -1, -1, 0);
                        }
                        if ((s16)event_id_4 == 0x1f79 && *(s8 *)&(*(s32 *)(frame_ + 68)) == 0) {
                            if (*(s8 *)&(*(s32 *)(frame_ + 44)) == 7) {
                                value_221 = *(s8 *)(self + 39);
                                if ((value_221 == 1 && *(s8 *)(self + 259) < 4 || value_221 == 0 && *(s8 *)(self + 259) > 7) && (s8)((T *)self)->fn_006f5b20((s8)(value_221 == 0)) == 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e1, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), *(s8 *)(self + 39), -1, -1, 0);
                                }
                            } else if (((T *)self)->fn_006cb910(*(s8 *)(self + 258)) != 0 && ((T *)self)->is_in_attacking_end_2() != 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21df, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), *(s8 *)(self + 39), 0);
                            } else if (((T *)self)->is_in_attacking_end_2() != 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21e0, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), *(s8 *)(self + 39), 0);
                            }
                        }
                    }
                }
                is_shot_action = ((T *)*(s32 *)(self + 414))->fn_006cb650(*(s32 *)pointer);
                if ((s8)is_shot_action == 0) {
                    if (*(s8 *)&(*(s32 *)(frame_ + 68)) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20dd, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        value_220 = *(s8 *)&(*(s32 *)(frame_ + 44));
                        if (value_220 == 4 || value_220 == 5) {
                            *(s8 *)(player_9 + 22) = 1;
                        }
                        if ((*(s8 *)&(*(s32 *)(frame_ + 44)) == 6 || *(s8 *)&(*(s32 *)(frame_ + 44)) == 3 || *(s8 *)&(*(s32 *)(frame_ + 44)) == 4 || *(s8 *)&(*(s32 *)(frame_ + 44)) == 5 || (s16)event_id_4 == 0x1f7a) && random_below(2) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20d9, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), 0);
                        }
                    } else if (random_below(9) == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20df, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), 0);
                        if (random_below(3) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20e0, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), 0);
                        }
                        value_219 = *(s8 *)&(*(s32 *)(frame_ + 44));
                        if ((value_219 == 6 || value_219 == 3 || value_219 == 4 || value_219 == 5 || (s16)event_id_4 == 0x1f7a) && random_below(2) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20d9, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), 0);
                        }
                    }
                    ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(player_9, *&(*(s32 *)(frame_ + 144)));
                    is_shot_action = ((T *)player_9)->discipline_for_offence(0);
                }
                *(s16 *)(player_9 + 53) -= 25;
                return is_shot_action;
            }
        } else {
            *(s8 *)&(*(s32 *)(frame_ + 44)) = 0;
        }
        value_208 = 0;
        if (*(s8 *)&(*(s32 *)(frame_ + 68)) != 0) {
            if ((s8)((T *)self)->fn_006f5b20((s8)(*(s8 *)(self + 39) == 0)) == 0) {
                value_208 = 0;
                if (*(s8 *)&(*(s32 *)(frame_ + 132)) == 0) {
                    goto L75_l;
                }
            }
            value_208 = 1;
        }
    L75_l:;
        ;
        *(s16 *)(player_9 + 408) = *(s8 *)pointer;
        *(s8 *)(player_9 + 4) += 1;
        if ((s8)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(player_9) & 48) != 0 && (s16)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(player_9) & 2176) != 0) {
            *(s16 *)(player_9 + 53) -= 59;
        } else {
            *(s16 *)(player_9 + 53) -= 70;
        }
        if (*(s16 *)((u8 *)&shot_kind + 4) <= *(s16 *)&(*(s32 *)(frame_ + 112))) {
            if (((s8)((T *)*(s32 *)(self + 414))->fn_006cb650(*(s32 *)pointer) != 0 || *(s8 *)&(*(s32 *)(frame_ + 68)) != 0 || random_below(*(s16 *)(player_9 + 49)) < -10) && (s8)((T *)player_9)->fn_006f5b20(*(s8 *)(player_9 + 39)) != 0 && random_below(2) == 0) {
                value_218 = *(s8 *)pointer - 1;
                switch ((s32)value_218) {
                case 44:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fea, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 41:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1feb, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 42:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fec, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 43:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fed, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 18:
                case 32:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fee, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 33:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff2, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 40:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fef, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 0:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff1, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 20:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff0, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 45:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff3, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 11:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff4, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                default:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe9, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                }
                result_26 = random_below(50);
                if (result_26 != 0) {
                    value_217 = *(s8 *)(player_9 + 39);
                    value_216 = self + 414;
                    if (result_26 != 1) {
                        ((T *)*(s32 *)(*(s32 *)value_216 + 0x8f7a))->add_unowned_match_event(0x20e8, *(s32 *)value_216, (s8)(value_217 == 0), 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_216 + 0x8f7a))->add_unowned_match_event(0x20ea, *(s32 *)value_216, (s8)(value_217 == 0), 0);
                    }
                } else {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20eb, *(s32 *)(self + 414), (s8)(*(s8 *)(player_9 + 39) == 0), 0);
                }
            } else {
                value_215 = *(s8 *)pointer - 1;
                switch ((s32)value_215) {
                case 0:
                    result_20 = ((T *)player_9)->attempt_catch_ball((s16)(*&(*(s32 *)(frame_ + 112)) - *(s32 *)((u8 *)&shot_kind + 4)));
                    if (result_20 == 0) {
                        return result_20;
                    }
                    break;
                case 40:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f61, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 18:
                case 32:
                case 44:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f62, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 33:
                case 43:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2150, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 41:
                case 42:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f64, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 20:
                case 45:
                    *(s32 *)(away_goals_apply + 25) = random_below(6);
                    other_team = *(s8 *)(self + 39);
                    other_player = *(s8 *)(self + 46);
                    team_19 = *(s8 *)(player_9 + 39);
                    player_19 = *(s8 *)(player_9 + 46);
                    value_214 = self + 414;
                    if (((double)*(s32 *)(away_goals_apply + 25) + *(float *)(player_9 + 173)) + 3.0 < *(float *)(self + 173)) {
                        ((T *)*(s32 *)(*(s32 *)value_214 + 0x8f7a))->add_match_event(0x2164, *(s32 *)value_214, player_19, team_19, other_player, other_team, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_214 + 0x8f7a))->add_match_event(0x1f5d, *(s32 *)value_214, player_19, team_19, other_player, other_team, 0);
                    }
                    break;
                }
            }
            ((T *)player_9)->take_ball_possession();
            ((T *)player_9)->set_player_confidence((s16)(*&(*(s32 *)(frame_ + 112)) - *(s32 *)((u8 *)&shot_kind + 4) - 200));
            value_213 = *(s8 *)pointer;
            value_212 = 100;
            if (value_213 != 19) {
                if (value_213 == 33 || value_213 == 45) {
                    value_212 = 250;
                }
            } else {
                value_212 = 400;
            }
            if (*(s16 *)(player_9 + 412) < (s16)value_212) {
                value_210 = *(s32 *)(self + 414);
                value_211 = *(s8 *)(value_210 + 0x8ea9);
                if (value_211 != 4 && value_211 != -1) {
                    ((T *)value_210)->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, (s8)(*(s8 *)(self + 39) == 0), 0, 1, 0);
                    if (*(s8 *)(*(s32 *)(self + 414) + 0x8eb2) == 0) {
                        result_25 = *(s8 *)(player_9 + 268);
                        *(s8 *)(out_touched + 2) = *(s8 *)(player_9 + 269);
                        value_209 = *(s8 *)(out_touched + 2) > random_below(10) ? 2 : 3;
                        *(s8 *)(player_9 + 43) = random_below(value_209 - (result_25 > random_below(10)));
                        value_203 = 1;
                        goto L291_l;
                    }
                    value_203 = 0;
                    if (value_208 != 0) {
                        ((T *)self)->discipline_after_incident();
                        value_203 = 0;
                    }
                    goto L291_l;
                }
            }
            value_206 = *(s32 *)(self + 414);
            value_207 = *(s8 *)(value_206 + 0x8ea9);
            if (value_207 < 4 && value_207 > -1) {
                *(s8 *)(value_206 + 0x8ea9) = 0;
            }
            if (*(s8 *)(player_9 + 39) == 0 && *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != -1) {
                from_row_2 = *(s8 *)(self + 259);
                if (from_row_2 < 9) {
                    ((T *)player_9)->turn_player_towards(*(s8 *)(self + 258), from_row_2, 4, (s8)(from_row_2 + 3));
                    value_203 = 0;
                } else {
                    ((T *)player_9)->turn_player_towards(*(s8 *)(self + 258), from_row_2, 4, 11);
                    value_203 = 0;
                }
            } else {
                from_row = *(s8 *)(self + 259);
                if (from_row > 3) {
                    to_row = from_row - 3;
                } else {
                    to_row = 0;
                }
                ((T *)player_9)->turn_player_towards(*(s8 *)(self + 258), from_row, 4, to_row);
                value_203 = 0;
            }
        L291_l:;
            ;
            *(s8 *)(player_9 + 5) += 1;
            value_205 = *(s32 *)(player_9 + 414);
            if (value_205 != 0) {
                outfield_slot_value_5 = ((T *)value_205)->get_outfield_slot_value(player_9);
            } else {
                outfield_slot_value_5 = 0;
            }
            if ((s8)(outfield_slot_value_5 & 4) == 0) {
                value_204 = *(s32 *)(player_9 + 414);
                if (value_204 != 0) {
                    outfield_slot_value_4 = ((T *)value_204)->get_outfield_slot_value(player_9);
                } else {
                    outfield_slot_value_4 = 0;
                }
                if ((s8)(outfield_slot_value_4 & 2) == 0) {
                    *(s16 *)(player_9 + 53) += value_203 != 0 ? 240 : 400;
                    goto L301_l;
                }
            }
            *(s16 *)(player_9 + 53) += value_203 != 0 ? 120 : 200;
        L301_l:;
            ;
            *(s8 *)(self + 43) += *&(*(s8 *)(frame_ + 76));
            is_in_goalmouth = ((T *)self)->fn_006f5b20((s8)(*(s8 *)(self + 39) == 0));
            if ((s8)is_in_goalmouth != 0) {
                *(s8 *)(player_9 + 6) += 1;
            }
            if (value_203 != 0) {
                result_19 = random_below(7);
                if (result_19 == 0) {
                    return ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1f41, *(s32 *)(self + 414), *(s8 *)(player_9 + 46), *(s8 *)(player_9 + 39), result_19);
                }
                return result_19;
            }
            return is_in_goalmouth;
        }
        *(s8 *)(player_9 + 43) += *&(*(s8 *)(frame_ + 77));
    } else {
        value_200 = *(s8 *)&shot_kind;
        if (value_200 != 51 && value_200 != 53 && *(s8 *)((u8 *)&commentary_id + 4) != 4 && value_200 != 3 && value_200 != 57) {
            if ((s8)((T *)self)->fn_006f5b20((s8)(*(s8 *)(self + 39) == 0)) != 0 && *(s8 *)((u8 *)&commentary_id + 8) == 0 && ((T *)self)->is_loose_ball_action(*(s16 *)(self + 408)) != 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1f43, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            } else if (random_below(10) == 0) {
                value_202 = *(s8 *)(out_touched + 7);
                if (value_202 >= 20 && value_202 <= 35 && (s8)((T *)self)->fn_006f5b20((s8)(*(s8 *)(self + 39) == 0)) == 0) {
                    value_201 = *(s8 *)(self + 258);
                    if (value_201 < 6 && value_201 > 2) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2161, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(out_touched + 7));
                    }
                }
            }
        } else {
            goto L326_l;
        }
    }
    value_200 = *(s8 *)&shot_kind;
L326_l:;
    ;
    if (result_24 == (u8)*(s8 *)(self + 44)) {
        if (random_below(10) != 0) {
            value_196 = 255;
        }
        result_24 = value_196;
        value_200 = *(s8 *)&shot_kind;
    }
    if (value_200 == 3) {
        if (*(s8 *)((u8 *)&commentary_id + 8) == 0 && player_9 == 0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(*&commentary_id, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 7);
            goto L365_l;
        }
    } else if (value_200 == 27 || value_200 == 26) {
        value_199 = *(s32 *)(keeper + 414);
        if (value_199 != 0 && ((T *)value_199)->get_outfield_slot_value(keeper) == 1) {
            if (*(s8 *)out_miss_reason == 4 && ((T *)self)->get_distance_to_square(*(s8 *)(keeper + 258), *(s8 *)(keeper + 259)) > 1.5) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe0, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(keeper + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(*&commentary_id, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                *(s8 *)out_miss_reason = 0;
                goto L365_l;
            }
            event_id_3 = *&commentary_id;
            value_198 = (s16)event_id_3 - 0x1f89;
            switch ((s32)value_198) {
            case 0:
                event_id_3 = 0x1f8a;
                break;
            case 26:
                event_id_3 = 0x1fa4;
                break;
            case 40:
                event_id_3 = 0x1fb2;
                break;
            case 2:
                event_id_3 = 0x1f8c;
                break;
            case 28:
                event_id_3 = 0x1fa6;
                break;
            case 42:
                event_id_3 = 0x1fb4;
                break;
            default:
                goto L351_l;
            }
            *&commentary_id = event_id_3;
        L351_l:;
            ;
            *(s8 *)out_miss_reason = 0;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_3, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
            goto L365_l;
        }
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(*&commentary_id, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        goto L365_l;
    }
    event_id_2 = *&commentary_id;
    if (result_24 != 255) {
        value_197 = (s16)event_id_2 - 0x1f86;
        switch ((s32)value_197) {
        case 0:
            event_id_2 = result_24 != 0 ? 0x1f88 : 0x1f87;
            break;
        case 8:
            event_id_2 = result_24 != 0 ? 0x1f90 : 0x1f8f;
            break;
        case 13:
            event_id_2 = result_24 != 0 ? 0x1f95 : 0x1f94;
            break;
        case 16:
            event_id_2 = result_24 != 0 ? 0x1f98 : 0x1f97;
            break;
        case 19:
            event_id_2 = result_24 != 0 ? 0x1f9b : 0x1f9a;
            break;
        default:
            goto L361_l;
        }
        *&commentary_id = event_id_2;
    }
L361_l:;
    ;
    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(event_id_2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
L365_l:;
    ;
    limit_8 = *(s32 *)((u8 *)&shot_kind + 4);
    *(s16 *)(self + 408) = 109;
    value_195 = *(s8 *)&shot_kind;
    if (value_195 != 51 && value_195 != 53 && *(s8 *)((u8 *)&commentary_id + 4) == 1) {
        offside_player = ((T *)*(s32 *)(self + 414))->find_offside_player(*(s8 *)(self + 39), *(s8 *)(self + 259), (s8)(*(s8 *)(self + 39) == 0 ? 11 : 0), self);
        if (offside_player != 0) {
            if (random_below(500) != 0) {
                ((T *)*(s32 *)(self + 414))->record_pending_foul(-1, offside_player, 0, 0, 8, *(s8 *)(offside_player + 258), *(s8 *)(offside_player + 259), -1, -1);
                *(s8 *)((u8 *)&commentary_id + 4) = 2;
            } else {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1f78, *(s32 *)(self + 414), *(s8 *)(offside_player + 46), *(s8 *)(self + 39), 0);
                *(s8 *)(*(s32 *)(self + 414) + *(s8 *)(self + 39) * 54 + 0xf5ca) += 1;
                *(s8 *)(offside_player + 19) += 1;
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(offside_player + 258);
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(offside_player + 259);
                *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                result_23 = *(s32 *)(self + 414);
                *(s8 *)(result_23 + 0x8eae) = *(s8 *)(self + 39) == 0;
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                return result_23;
            }
        }
    }
    *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = -1;
    *(s8 *)(*(s32 *)(self + 414) + 423) = 0;
    value_186 = *(s16 *)(self + 41);
    value_185 = (u16)value_186;
    *(s16 *)(self + 41) = 0;
    *(s16 *)(self + 412) = 0;
    value_194 = *(s8 *)&shot_kind;
    *(s16 *)(out_count + 4) = value_186;
    if (value_194 != 51 && *(s8 *)((u8 *)&commentary_id + 4) != 4) {
        if (value_194 == 53) {
            if ((s16)limit_8 > 0) {
                height_2 = (s16)limit_8;
            } else {
                height_2 = 0;
            }
            blocker_towards_goal = ((T *)*(s32 *)(self + 414))->find_blocker_towards_goal((height_2 & 0xffffff00) | *(u8 *)(self + 258), (*(s32 *)(is_behind_on_aggregate + 2) & 0xffffff00) | *(u8 *)(self + 259), height_2, (value_186 & 0xff00) | (*(s8 *)(self + 39) == 0), *(s32 *)(is_behind_on_aggregate + 2), 1);
        } else {
            if ((s16)limit_8 < 0) {
                height = 0;
            } else {
                height = (s16)limit_8;
            }
            blocker_towards_goal = ((T *)*(s32 *)(self + 414))->find_blocker_towards_goal((*(s32 *)(is_behind_on_aggregate + 2) & 0xffffff00) | *(u8 *)(self + 258), (height & 0xffffff00) | *(u8 *)(self + 259), height, (*(s32 *)(self + 414) & 0xffffff00) | (*(s8 *)(self + 39) == 0), *(s32 *)(is_behind_on_aggregate + 2), 0);
        }
        value_8 = blocker_towards_goal;
        result_18 = *(s8 *)(*(s32 *)(self + 414) + 0x8eb2);
        if (result_18 != 0) {
            return (u8)result_18;
        }
    }
    value_193 = *(s32 *)(self + 414);
    if (*(s32 *)(value_193 + 0xf582) == self) {
        *(s32 *)(value_193 + 0xf582) = 0;
    }
    if (value_8 == 2) {
        engine_14 = *(s32 *)(self + 414);
        value_192 = engine_14 + 0xf5ae;
        if (*(s8 *)(is_behind_on_aggregate + 2) == 5) {
            ((T *)*(s32 *)(engine_14 + 0x8f7a))->add_team_match_event(0x1fd4, engine_14, *(s8 *)(*(s32 *)value_192 + 46), *(s8 *)(*(s32 *)value_192 + 39), 5);
        } else {
            ((T *)*(s32 *)(engine_14 + 0x8f7a))->add_team_match_event(0x1fd3, engine_14, *(s8 *)(*(s32 *)value_192 + 46), *(s8 *)(*(s32 *)value_192 + 39), *(s8 *)(is_behind_on_aggregate + 2));
        }
        result_21 = random_below(2000);
        limit_8 = limit_8 + random_below(1000) - result_21;
        *(s16 *)(self + 57) = 0;
        *(s32 *)((u8 *)&shot_kind + 4) = limit_8;
    }
    value_191 = *(s32 *)(away_goals_apply + 21);
    if ((s16)limit_8 > (s16)value_191) {
        if (random_below((s16)limit_8) < 10) {
            value_65 = (u8)(*(s8 *)(out_touched + 8) != 0) + 14;
            value_61 = value_65;
            goto L414_l;
        }
        value_62 = 1;
    } else {
        if ((s16)limit_8 < 10) {
            if (*(s8 *)(out_touched + 8) != 0) {
                value_63 = random_below(4) != 0 ? 3 : 4;
            } else {
                value_62 = 2;
                goto L413_l;
            }
        } else {
            value_185 = (s16)limit_8;
            value_190 = (s16)value_191 - value_185;
            if (value_190 > 60) {
                if (*(s8 *)(out_touched + 8) != 0) {
                    value_63 = random_below(4) != 0 ? 6 : 7;
                } else {
                    value_62 = 5;
                    goto L413_l;
                }
            } else if (value_190 > 25) {
                value_63 = *(s8 *)(out_touched + 8) != 0 ? 9 : 8;
            } else {
                value_64 = *(s8 *)(out_touched + 8);
                if (value_190 > 14) {
                    value_63 = value_64 != 0 ? 11 : 10;
                } else {
                    value_63 = value_64 != 0 ? 13 : 12;
                }
            }
        }
        value_62 = value_63;
    }
L413_l:;
    ;
    value_61 = value_62;
    value_65 = (u8)value_62;
L414_l:;
    ;
    value_189 = *(s8 *)((u8 *)&commentary_id + 4);
    if (value_189 != 3 && value_189 != 4) {
        if (value_189 == 1) {
            if (*(s8 *)&shot_kind == 51) {
                *(s8 *)(self + 13) += 1;
                if (*(s8 *)&shot_kind == 51) {
                    goto L423_l;
                }
            }
            value_188 = *(s32 *)(*(s32 *)(self + 414) + 0xf5ae);
            if (value_188 != 0) {
                if (*(s8 *)(value_188 + 258) == 4) {
                    value_187 = *(s8 *)(value_188 + 259);
                    if (value_187 != 0 && value_187 != 11) {
                        goto L430_l;
                    }
                } else {
                    goto L430_l;
                }
            }
        L423_l:;
            ;
            *(s8 *)(self + 10) += 1;
            *(s16 *)(self + 53) += (s8)(*(s8 *)&shot_kind - 51) != 0 ? -150 : -1000;
            if ((s8)value_65 == 1 || (s8)value_65 == 14 || (s8)value_65 == 15) {
                *(s8 *)(self + 11) += 1;
                if ((s8)value_65 != 14 && (s8)value_65 != 15) {
                    *(s16 *)(self + 53) += (s8)(*(s8 *)&shot_kind - 51) != 0 ? 220 : 400;
                } else {
                    *(s16 *)(self + 53) += (s32)((double)((s8)(*(s8 *)&shot_kind - 51) != 0 ? 220 : 400) * 0.5);
                    value_65 = (u8)value_61;
                }
            }
        L430_l:;
            ;
            if ((s8)value_65 != 1 && (s8)value_65 != 14 && (s8)value_65 != 15) {
                value_184 = (u16)(*(s16 *)(self + 57) - limit_8) + 240;
                if ((s16)value_184 < 0) {
                    value_184 = 0;
                } else if ((s16)value_184 > 200) {
                    value_184 = 200;
                }
                *(s16 *)(self + 53) -= value_184;
                if (random_below(*(s8 *)(*(s32 *)(self + 105) + 90)) == 0 && ((T *)self)->adjust_rating((s16)value_184 / -50) != 0) {
                    ((T *)self)->update_match_attributes(0);
                }
            }
        }
    } else {
        *(s8 *)(*(s8 *)(self + 39) + *(s32 *)(self + 414) + 425) += 1;
    }
    if (value_8 == 1) {
        value_182 = *(s32 *)(self + 414);
        value_183 = *(s8 *)(value_182 + 0x8ea7);
        if (value_183 < 0 || value_183 >= 9 && *(s8 *)(value_182 + 0x8ea8) < 0 || *(s8 *)(value_182 + 0x8ea8) >= 12) {
            ((T *)value_182)->put_ball_out_of_play((s8)(*(s8 *)(self + 39) == 0));
        }
        result_22 = *(s32 *)(self + 414);
        *(s8 *)(result_22 + 461) = 1;
        return result_22;
    }
    value_181 = *(s8 *)(self + 39);
    if (value_181 == 1) {
        *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = 4;
        *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = 0;
    } else if (value_181 == 0) {
        *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = 4;
        *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = 11;
    }
    value_180 = *(s8 *)(out_touched + 7);
    *(s32 *)(away_goals_apply + 21) = value_180;
    if (value_180 > random_below(15) + 25) {
        value_179 = *(s32 *)(self + 414);
        *(s32 *)(out_touched + 8) = 0;
        value_174 = 2;
        value_178 = *(s8 *)(value_179 + 0x8ea9);
        *(s8 *)(value_179 + 0x8ea9) = 5;
        *(s8 *)(is_behind_on_aggregate + 1) = value_178;
        do {
            value_176 = *(s32 *)(out_touched + 8) + *(s32 *)(self + 414) + 0x4796;
            value_175 = 20;
            do {
                value_177 = *(s8 *)(value_176 + 25);
                if (value_177 >= 0 && value_177 <= 10 && *(s8 *)(value_176 + 43) == 0 && value_176 != self) {
                    ((T *)value_176)->decide_off_ball_move();
                }
                value_176 = value_176 + 446;
                value_175 = value_175 - 1;
            } while (value_175 != 0);
            value_174 = value_174 - 1;
            *(s32 *)(out_touched + 8) += 0x22d8;
        } while (value_174 != 0);
        limit_8 = *(s32 *)((u8 *)&shot_kind + 4);
        *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) = *(s8 *)(is_behind_on_aggregate + 1);
    }
    if (*(s8 *)out_miss_reason != 0) {
        if (*(s8 *)((u8 *)&commentary_id + 4) == 1) {
            value_173 = *(s32 *)(keeper + 414);
            if (value_173 != 0 && ((T *)value_173)->get_outfield_slot_value(keeper) == 1) {
                *(s16 *)(keeper + 53) -= 800;
                if (random_below(*(s8 *)(*(s32 *)(keeper + 105) + 90) * 20 + 10) == 0) {
                    ((T *)keeper)->adjust_rating((s8)-random_below(3));
                }
                ((T *)keeper)->update_match_attributes(0);
            }
        }
        value_172 = *(s8 *)(self + 39);
        if (value_172 == 0 && *(s8 *)(self + 258) > *(s8 *)(keeper + 258)) {
            *(s32 *)((u8 *)&shot_kind + 4) = random_below(400) + limit_8 + 190;
        } else if (value_172 == 1 && *(s8 *)(self + 258) < *(s8 *)(keeper + 258)) {
            *(s32 *)((u8 *)&shot_kind + 4) = random_below(400) + limit_8 + 190;
        } else {
            *(s32 *)((u8 *)&shot_kind + 4) = limit_8 + 190;
        }
    }
    if (*(s32 *)(*(s32 *)(self + 414) + 0xf5ae) == keeper) {
        *(s32 *)(pointer + 8) = 0;
    }
    if (*(s8 *)&shot_kind == 57) {
        *(s8 *)(self + 43) += 2;
    }
    ((T *)*(s32 *)(self + 414))->get_match_score(*(s8 *)(self + 39), (u32)&(*(s8 *)(frame_ + 18)), (u32)&(*(s8 *)(frame_ + 19)), (u32)is_behind_on_aggregate, (u32)&(*(s8 *)(frame_ + 78)), (u32)away_goals_apply, 1);
    value_115 = *(s16 *)(pointer + 8);
    value_114 = *(s16 *)((u8 *)&shot_kind + 4);
    value_171 = *(s8 *)&shot_kind - 5;
    value_170 = value_115 + value_114 - (*(s8 *)out_touched != 0 ? 100 : 0) - *(s16 *)(self + 57) - 100;
    *(s32 *)(pointer + 8) = value_170;
    switch ((s32)value_171) {
    case 53:
        number_6 = 0.5;
        break;
    case 22:
        number_6 = 2.0;
        break;
    case 0:
        number_6 = 5.5;
        break;
    case 19:
        number_6 = 2.5;
        break;
    case 20:
        number_6 = 1.75;
        break;
    case 18:
    case 23:
        number_6 = 1.5;
        break;
    case 21:
    case 52:
        number_6 = 2.25;
        break;
    case 48:
        number_6 = 3.0;
        break;
    default:
        number_6 = 1.0;
        break;
    }
    number_7 = (double)*(s32 *)(pointer + 8);
    if (value_170 < 0) {
        number_5 = number_7 / number_6;
    } else {
        number_5 = number_7 * number_6;
    }
    *(s32 *)(*(s32 *)(self + 414) + 0x4786) += (s32)number_5;
    if (value_61 != 1 && value_61 != 14 && value_61 != 15) {
        if (value_8 == 2) {
            value_169 = self + 414;
            if (*(s8 *)(is_behind_on_aggregate + 2) == 5) {
                ((T *)*(s32 *)(*(s32 *)value_169 + 0x8f7a))->add_team_match_event(0x1f83, *(s32 *)value_169, *(s8 *)(self + 46), *(s8 *)(self + 39), 5);
            } else {
                ((T *)*(s32 *)(*(s32 *)value_169 + 0x8f7a))->add_team_match_event(0x1f82, *(s32 *)value_169, *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(is_behind_on_aggregate + 2));
            }
            value_167 = *(s8 *)((u8 *)&commentary_id + 4);
            if (value_167 != 4 && value_167 != 3) {
                if (*(s8 *)&shot_kind == 51 && value_167 == 1) {
                    drive = 0;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fce, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                } else {
                    drive = 0;
                }
            } else {
                drive = 0;
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2008, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            }
            value_168 = *(s8 *)(self + 39);
            if (value_168 == 1) {
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = -1;
            } else if (value_168 != 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)match_pl_source, drive, drive, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x325c);
                    show_message((u32)error_title, (u32)message_text, drive);
                    *(s32 *)left_button_down = drive;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            } else {
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = 12;
            }
            if (value_167 != 5 && value_167 != 6) {
                *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39);
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = drive;
                *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 3;
                return ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x1f75, *(s32 *)(self + 414), *(s8 *)(self + 39), drive);
            }
            value_166 = *(s32 *)(away_goals_apply + 17);
            *(s32 *)(*(s32 *)(self + 414) + 0x4786) = drive;
            *(s32 *)(*(s32 *)(self + 414) + 0x4782) = drive;
            value_165 = *(s32 *)(away_goals_apply + 13);
            *(s32 *)(*(s32 *)(self + 414) + 0x4786) += value_166;
            *(s32 *)(*(s32 *)(self + 414) + 0x4782) += value_165;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20f7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), drive);
            row_3 = *(s32 *)(away_goals_apply + 5);
            column_3 = *(s32 *)(away_goals_apply + 1);
            *(s16 *)(self + 57) = *(s16 *)(away_goals_apply + 9);
            ((T *)self)->move_player_to_square(column_3, row_3);
            ((T *)self)->take_ball_possession();
            return ((T *)self)->resolve_shot(*&shot_kind, *(s32 *)(pointer + 4), *&commentary_id, 1, drive, drive);
        }
        value_164 = *(s8 *)((u8 *)&commentary_id + 4);
        if (value_164 != 4 && value_164 != 3) {
            value_152 = *(s8 *)&shot_kind;
            if (value_152 == 51) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fce, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            } else {
                goto L548_l;
            }
        } else {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2008, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            if (*(s8 *)((u8 *)&commentary_id + 4) == 4) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2174, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            }
        }
        value_152 = *(s8 *)&shot_kind;
        if (value_152 == 51) {
            result_15 = value_61;
            value_148 = result_15 - 2;
            switch ((s32)value_148) {
            case 1:
            case 2:
            case 4:
            case 5:
            case 7:
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2125, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(is_behind_on_aggregate + 2));
                break;
            case 0:
            case 3:
            case 6:
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2126, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(is_behind_on_aggregate + 2));
                if (((T *)self)->fn_00717470(0x219e) != 0) {
                    goto L540_l;
                }
                if (((T *)self)->fn_00717470(0x21b1) != 0) {
                    goto L542_l;
                }
                if (((T *)self)->fn_00717470(0x21b2) == 0) {
                    goto L544_l;
                }
                goto L553_l;
            case 9:
            case 11:
                result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2124, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(is_behind_on_aggregate + 2));
                goto L665_l;
            case 8:
            case 10:
                result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2123, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(is_behind_on_aggregate + 2));
                goto L665_l;
            default:
                goto L665_l;
            }
        } else {
            goto L548_l;
        }
    L535_l:;
        ;
        if (((T *)self)->fn_00717470(0x219e) == 0) {
            if (((T *)self)->fn_00717470(0x21b1) == 0) {
                if (((T *)self)->fn_00717470(0x21b2) != 0) {
                    goto L562_l;
                }
                goto L563_l;
            }
            goto L560_l;
        }
        goto L558_l;
    L540_l:;
        ;
        result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        goto L665_l;
    L542_l:;
        ;
        result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        goto L665_l;
    L544_l:;
        ;
        result_15 = ((T *)self)->fn_00717470(0x21b7);
        if (result_15 != 0) {
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        }
        goto L665_l;
    L548_l:;
        ;
        result_15 = value_61;
        value_148 = result_15 - 2;
        switch ((s32)value_148) {
        case 0:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fbf, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            if (((T *)self)->fn_00717470(0x219e) != 0) {
                goto L540_l;
            }
            if (((T *)self)->fn_00717470(0x21b1) != 0) {
                goto L542_l;
            }
            if (((T *)self)->fn_00717470(0x21b2) == 0) {
                goto L544_l;
            }
            break;
        case 1:
            value_163 = self + 414;
            if (*(s8 *)(is_behind_on_aggregate + 2) == 5) {
                ((T *)*(s32 *)(*(s32 *)value_163 + 0x8f7a))->add_team_match_event(0x1fc1, *(s32 *)value_163, *(s8 *)(self + 46), *(s8 *)(self + 39), 5);
                goto L535_l;
            }
            ((T *)*(s32 *)(*(s32 *)value_163 + 0x8f7a))->add_team_match_event(0x1fc0, *(s32 *)value_163, *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(is_behind_on_aggregate + 2));
            goto L535_l;
        case 2:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fc2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            if (((T *)self)->fn_00717470(0x219e) != 0) {
                goto L558_l;
            }
            if (((T *)self)->fn_00717470(0x21b1) != 0) {
                goto L560_l;
            }
            if (((T *)self)->fn_00717470(0x21b2) != 0) {
                goto L562_l;
            }
            goto L563_l;
        case 3:
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fc3, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        case 4:
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fc4, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        case 5:
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fc5, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        case 6:
            if (value_152 != 51 && value_152 != 58 && *(s8 *)out_touched == 0 && random_below(50) == 0 && *(s8 *)out_miss_reason == 0) {
                value_162 = *(s32 *)(keeper + 414);
                if (value_162 != 0 && ((T *)value_162)->get_outfield_slot_value(keeper) == 1) {
                    team_18 = *(s8 *)(keeper + 39);
                    player_18 = *(s8 *)(keeper + 46);
                    value_161 = self + 414;
                    if (*(s8 *)&shot_kind == 26) {
                        ((T *)*(s32 *)(*(s32 *)value_161 + 0x8f7a))->add_team_match_event(0x21d2, *(s32 *)value_161, player_18, team_18, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_161 + 0x8f7a))->add_team_match_event(0x20d6, *(s32 *)value_161, player_18, team_18, 0);
                    }
                }
            }
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fc6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        case 7:
            if (value_152 != 51 && value_152 != 58 && *(s8 *)out_touched == 0 && random_below(50) == 0 && *(s8 *)out_miss_reason == 0) {
                value_160 = *(s32 *)(keeper + 414);
                if (value_160 != 0 && ((T *)value_160)->get_outfield_slot_value(keeper) == 1) {
                    team_17 = *(s8 *)(keeper + 39);
                    player_17 = *(s8 *)(keeper + 46);
                    value_159 = self + 414;
                    if (*(s8 *)&shot_kind == 26) {
                        ((T *)*(s32 *)(*(s32 *)value_159 + 0x8f7a))->add_team_match_event(0x21d2, *(s32 *)value_159, player_17, team_17, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_159 + 0x8f7a))->add_team_match_event(0x20d6, *(s32 *)value_159, player_17, team_17, 0);
                    }
                }
            }
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fc7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        case 8:
            if (value_152 != 51 && value_152 != 58 && *(s8 *)out_touched == 0 && random_below(50) == 0 && *(s8 *)out_miss_reason == 0) {
                value_158 = *(s32 *)(keeper + 414);
                if (value_158 != 0 && ((T *)value_158)->get_outfield_slot_value(keeper) == 1) {
                    team_16 = *(s8 *)(keeper + 39);
                    player_16 = *(s8 *)(keeper + 46);
                    value_157 = self + 414;
                    if (*(s8 *)&shot_kind == 26) {
                        ((T *)*(s32 *)(*(s32 *)value_157 + 0x8f7a))->add_team_match_event(0x21d2, *(s32 *)value_157, player_16, team_16, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_157 + 0x8f7a))->add_team_match_event(0x20d6, *(s32 *)value_157, player_16, team_16, 0);
                    }
                }
            }
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fc8, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        case 9:
            if (value_152 != 51 && value_152 != 58 && *(s8 *)out_touched == 0 && random_below(50) == 0 && *(s8 *)out_miss_reason == 0) {
                value_156 = *(s32 *)(keeper + 414);
                if (value_156 != 0 && ((T *)value_156)->get_outfield_slot_value(keeper) == 1) {
                    team_15 = *(s8 *)(keeper + 39);
                    player_15 = *(s8 *)(keeper + 46);
                    value_155 = self + 414;
                    if (*(s8 *)&shot_kind == 26) {
                        ((T *)*(s32 *)(*(s32 *)value_155 + 0x8f7a))->add_team_match_event(0x21d2, *(s32 *)value_155, player_15, team_15, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_155 + 0x8f7a))->add_team_match_event(0x20d6, *(s32 *)value_155, player_15, team_15, 0);
                    }
                }
            }
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fc9, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        case 10:
            if (value_152 != 51 && value_152 != 58 && *(s8 *)out_touched == 0 && random_below(50) == 0 && *(s8 *)out_miss_reason == 0) {
                value_154 = *(s32 *)(keeper + 414);
                if (value_154 != 0 && ((T *)value_154)->get_outfield_slot_value(keeper) == 1) {
                    team_14 = *(s8 *)(keeper + 39);
                    player_14 = *(s8 *)(keeper + 46);
                    value_153 = self + 414;
                    if (*(s8 *)&shot_kind == 26) {
                        ((T *)*(s32 *)(*(s32 *)value_153 + 0x8f7a))->add_team_match_event(0x21d2, *(s32 *)value_153, player_14, team_14, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_153 + 0x8f7a))->add_team_match_event(0x20d6, *(s32 *)value_153, player_14, team_14, 0);
                    }
                }
            }
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fca, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        case 11:
            if (value_152 != 51 && value_152 != 58 && *(s8 *)out_touched == 0 && random_below(50) == 0 && *(s8 *)out_miss_reason == 0) {
                value_151 = *(s32 *)(keeper + 414);
                if (value_151 != 0 && ((T *)value_151)->get_outfield_slot_value(keeper) == 1) {
                    team_13 = *(s8 *)(keeper + 39);
                    player_13 = *(s8 *)(keeper + 46);
                    value_150 = self + 414;
                    if (*(s8 *)&shot_kind == 26) {
                        ((T *)*(s32 *)(*(s32 *)value_150 + 0x8f7a))->add_team_match_event(0x21d2, *(s32 *)value_150, player_13, team_13, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_150 + 0x8f7a))->add_team_match_event(0x20d6, *(s32 *)value_150, player_13, team_13, 0);
                    }
                }
            }
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fcb, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            goto L665_l;
        default:
            goto L665_l;
        }
    L553_l:;
        ;
        result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        goto L665_l;
    L558_l:;
        ;
        result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        goto L665_l;
    L560_l:;
        ;
        result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        goto L665_l;
    L562_l:;
        ;
        result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        goto L665_l;
    L563_l:;
        ;
        result_15 = ((T *)self)->fn_00717470(0x21b7);
        if (result_15 != 0) {
            result_15 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        }
    L665_l:;
        ;
        result_17 = *(s8 *)((u8 *)&commentary_id + 4);
        if (result_17 != 1 && result_17 != 2) {
            if (result_17 != 5 && result_17 != 6) {
                return (u8)result_17;
            }
        } else {
            switch ((s32)value_148) {
            case 10:
            case 11:
                if (*(s8 *)(out_touched + 4) != 0) {
                    if (value_8 == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2020, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    }
                } else if (value_8 == 0 && *(s8 *)(out_touched + 7) >= 25 && *(s16 *)(self + 57) < 50) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1f9e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s32 *)(away_goals_apply + 21));
                }
                if (*(s8 *)out_touched != 0 && *(s8 *)out_miss_reason == 0) {
                    value_147 = *(s32 *)(keeper + 414);
                    if (value_147 != 0 && ((T *)value_147)->get_outfield_slot_value(keeper) == 1) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20d5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    }
                }
                if (value_61 == 12) {
                    team_12 = *(s8 *)(self + 39);
                    if (value_8 != 0) {
                    } else {
                        goto L711_l;
                    }
                } else {
                    team_12 = *(s8 *)(self + 39);
                    if (value_8 == 0) {
                        goto L711_l;
                    }
                }
                team_12 = team_12 == 0;
            L711_l:;
                ;
                ((T *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 2, team_12, 1, (s8)(*(s8 *)&shot_kind != 51), 0);
                value_146 = *(s32 *)(keeper + 414);
                if (value_146 != 0 && ((T *)value_146)->get_outfield_slot_value(keeper) == 1) {
                    *(s8 *)(keeper + 43) += random_below(3);
                }
                result_14 = *(s32 *)(self + 414);
                *(s8 *)(result_14 + 461) = 1;
                return result_14;
            case 0:
            case 1:
            case 2:
                value_136 = *(s8 *)&shot_kind;
                if (value_136 != 51) {
                    if (*(s8 *)(out_touched + 4) != 0 && value_8 == 0) {
                        unmarked_team_mate = ((T *)*(s32 *)(self + 414))->find_unmarked_team_mate(self);
                        if (unmarked_team_mate != 0 && *(s8 *)(*(s32 *)(self + 109) + 63) < 10 && *(s8 *)(*(s32 *)(self + 105) + 91) < (s8)(random_below(6) + 10)) {
                            limit_7 = *(s8 *)(*(s32 *)(unmarked_team_mate + 105) + 91);
                            if (limit_7 < 10 && random_below(limit_7) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21dd, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(unmarked_team_mate + 46), *(s8 *)(unmarked_team_mate + 39), 0);
                                goto L937_l;
                            }
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x201e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    } else {
                        engine_13 = *(s32 *)(self + 414);
                        if ((double)*(s32 *)(engine_13 + 0x4782) > 1680.0) {
                            value_140 = *(s32 *)(out_count + 4);
                            if ((s16)value_140 < -135) {
                                if (value_136 != 58) {
                                    value_145 = *(s8 *)((u8 *)&commentary_id + 8);
                                    if (random_below(value_145 * value_145 + 4) != 0) {
                                        switch (value_145) {
                                        default:
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2132, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                            goto L833_l;
                                        case 2:
                                            if (random_below(2) != 0) {
                                                value_144 = *(s32 *)((u8 *)&commentary_id + 12);
                                                *(s32 *)(value_144 + 10) = *(s32 *)(value_144 + 2);
                                                item_16 = ((T *)value_144)->next_item();
                                                item_15 = ((T *)value_144)->next_item();
                                                if (players_marking_count != 0) {
                                                    marker_5 = ((T *)*(s32 *)(self + 414))->find_marker_of_player(self);
                                                    if (marker_5 != 0 && item_15 != 0) {
                                                        value_143 = *(s8 *)&shot_kind;
                                                        if (value_143 != 51 && value_143 != 53 && *(s8 *)((u8 *)&commentary_id + 4) == 1 && *(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 3) == 0 && *(u8 *)(self + 10) < 5 && *(u8 *)(self + 11) < 2 && *(s8 *)(out_touched + 2) > (s8)(random_below(20) + 65) && *(s16 *)(self + 53) < 0x1c52 && *(s16 *)(marker_5 + 53) > 0x1a5e) {
                                                            limit_6 = *(s8 *)(self + 256);
                                                            if ((limit_6 < 1 || random_below(limit_6) == 0) && item_15 == marker_5) {
                                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21c6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_15 + 46), *(s8 *)(item_15 + 39), 0);
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2155, *(s32 *)(self + 414), *(s8 *)(item_16 + 46), (s8)(*(s8 *)(self + 39) == 0), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                }
                                                if (((T *)item_16)->fn_00717470(0x219f) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_16 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_16)->fn_00717470(0x21a0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_16 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_16)->fn_00717470(0x21b0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_16 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_16)->fn_00717470(0x21b3) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_16 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_16)->fn_00717470(0x21b4) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_16 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_16)->fn_00717470(0x21b5) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_16 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_15)->fn_00717470(0x219f) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_15)->fn_00717470(0x21a0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_15)->fn_00717470(0x21b0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_15)->fn_00717470(0x21b3) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                                if (((T *)item_15)->fn_00717470(0x21b4) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L833_l;
                                                }
                                            } else {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2132, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                                goto L833_l;
                                            }
                                            break;
                                        case 1:
                                            value_142 = *(s32 *)((u8 *)&commentary_id + 12);
                                            *(s32 *)(value_142 + 10) = *(s32 *)(value_142 + 2);
                                            item_15 = ((T *)value_142)->next_item();
                                            if (players_marking_count != 0) {
                                                marker_4 = ((T *)*(s32 *)(self + 414))->find_marker_of_player(self);
                                                if (marker_4 != 0) {
                                                    value_141 = *(s8 *)&shot_kind;
                                                    if (value_141 != 51 && value_141 != 53 && *(s8 *)((u8 *)&commentary_id + 4) == 1 && *(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 3) == 0 && *(u8 *)(self + 10) < 5 && *(u8 *)(self + 11) < 2 && *(s8 *)(out_touched + 2) > (s8)(random_below(20) + 65) && *(s16 *)(self + 53) < 0x1c52 && *(s16 *)(marker_4 + 53) > 0x1a5e) {
                                                        limit_5 = *(s8 *)(self + 256);
                                                        if ((limit_5 < 1 || random_below(limit_5) == 0) && item_15 == marker_4) {
                                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21c6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_15 + 46), *(s8 *)(item_15 + 39), 0);
                                                        }
                                                    }
                                                }
                                            } else {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2154, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            }
                                            if (((T *)item_15)->fn_00717470(0x219f) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L833_l;
                                            }
                                            if (((T *)item_15)->fn_00717470(0x21a0) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L833_l;
                                            }
                                            if (((T *)item_15)->fn_00717470(0x21b0) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L833_l;
                                            }
                                            if (((T *)item_15)->fn_00717470(0x21b3) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L833_l;
                                            }
                                            if (((T *)item_15)->fn_00717470(0x21b4) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L833_l;
                                            }
                                            break;
                                        }
                                        if (((T *)item_15)->fn_00717470(0x21b5) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_15 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        }
                                    }
                                    goto L833_l;
                                }
                            } else if (value_136 != 58) {
                                goto L833_l;
                            }
                            if ((s16)value_140 >= -135 && *(s8 *)((u8 *)&commentary_id + 8) == 0) {
                                ((T *)*(s32 *)(engine_13 + 0x8f7a))->add_team_match_event(0x219a, engine_13, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                            }
                        L833_l:;
                            ;
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x201f, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        } else {
                            value_139 = *(s16 *)(self + 57);
                            if (value_139 > 350) {
                                extra_7 = *(u8 *)(self + 12);
                                if (extra_7 == 2 && *(s16 *)(engine_13 + 0x8ed0) / 11 > 50) {
                                    ((T *)*(s32 *)(engine_13 + 0x8f7a))->add_team_match_event(0x1fdf, engine_13, *(s8 *)(self + 46), *(s8 *)(self + 39), 2);
                                    goto L937_l;
                                }
                                ((T *)*(s32 *)(engine_13 + 0x8f7a))->add_team_match_event(0x1fde, engine_13, *(s8 *)(self + 46), *(s8 *)(self + 39), extra_7);
                                if (((T *)self)->fn_00717470(0x219e) == 0) {
                                    if (((T *)self)->fn_00717470(0x21b1) != 0) {
                                        goto L841_l;
                                    }
                                    if (((T *)self)->fn_00717470(0x21b2) != 0) {
                                        goto L843_l;
                                    }
                                    if (((T *)self)->fn_00717470(0x21b7) != 0) {
                                        goto L845_l;
                                    }
                                    goto L937_l;
                                }
                            } else if (value_139 > 250) {
                                ((T *)*(s32 *)(engine_13 + 0x8f7a))->add_team_match_event(0x1fde, engine_13, *(s8 *)(self + 46), *(s8 *)(self + 39), *(u8 *)(self + 12));
                                if (((T *)self)->fn_00717470(0x219e) == 0) {
                                    if (((T *)self)->fn_00717470(0x21b1) == 0) {
                                        if (((T *)self)->fn_00717470(0x21b2) == 0) {
                                            if (((T *)self)->fn_00717470(0x21b7) == 0) {
                                                if (players_marking_count != 0) {
                                                    value_138 = *(s32 *)((u8 *)&commentary_id + 12);
                                                    *(s32 *)(value_138 + 10) = *(s32 *)(value_138 + 2);
                                                    item_12 = ((T *)value_138)->next_item();
                                                    marker_3 = ((T *)*(s32 *)(self + 414))->find_marker_of_player(self);
                                                    if (marker_3 != 0) {
                                                        value_137 = *(s8 *)&shot_kind;
                                                        if (value_137 != 51 && value_137 != 53 && *(s8 *)((u8 *)&commentary_id + 4) == 1 && *(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 3) == 0 && *(u8 *)(self + 10) < 5 && *(u8 *)(self + 11) < 2 && *(s8 *)(out_touched + 2) > (s8)(random_below(20) + 65) && *(s16 *)(self + 53) < 0x1c52 && *(s16 *)(marker_3 + 53) > 0x1a5e) {
                                                            limit_4 = *(s8 *)(self + 256);
                                                            if ((limit_4 < 1 || random_below(limit_4) == 0) && item_12 == marker_3) {
                                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21c6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_12 + 46), *(s8 *)(item_12 + 39), 0);
                                                                goto L937_l;
                                                            }
                                                            goto L937_l;
                                                        }
                                                        goto L937_l;
                                                    }
                                                    goto L937_l;
                                                }
                                                goto L937_l;
                                            }
                                            goto L845_l;
                                        }
                                        goto L843_l;
                                    }
                                    goto L841_l;
                                }
                            } else {
                                if (*(s16 *)(out_count + 4) < -135 && value_136 != 58) {
                                    value_135 = *(s8 *)((u8 *)&commentary_id + 8);
                                    if (random_below(value_135 * value_135 + 4) != 0) {
                                        switch (value_135) {
                                        case 2:
                                            if (random_below(2) != 0) {
                                                value_134 = *(s32 *)((u8 *)&commentary_id + 12);
                                                *(s32 *)(value_134 + 10) = *(s32 *)(value_134 + 2);
                                                item_14 = ((T *)value_134)->next_item();
                                                item_13 = ((T *)value_134)->next_item();
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2155, *(s32 *)(self + 414), *(s8 *)(item_14 + 46), (s8)(*(s8 *)(self + 39) == 0), *(s8 *)(item_13 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                if (((T *)item_14)->fn_00717470(0x219f) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_14 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_14)->fn_00717470(0x21a0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_14 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_14)->fn_00717470(0x21b0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_14 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_14)->fn_00717470(0x21b3) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_14 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_14)->fn_00717470(0x21b4) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_14 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_14)->fn_00717470(0x21b5) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_14 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L902_l;
                                                }
                                                if (((T *)item_13)->fn_00717470(0x219f) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_13 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_13)->fn_00717470(0x21a0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_13 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_13)->fn_00717470(0x21b0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_13 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_13)->fn_00717470(0x21b3) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_13 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_13)->fn_00717470(0x21b4) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_13 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L937_l;
                                                }
                                                if (((T *)item_13)->fn_00717470(0x21b5) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_13 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L902_l;
                                                }
                                                goto L937_l;
                                            }
                                            break;
                                        case 1:
                                            value_133 = *(s32 *)((u8 *)&commentary_id + 12);
                                            *(s32 *)(value_133 + 10) = *(s32 *)(value_133 + 2);
                                            item_11 = ((T *)value_133)->next_item();
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2154, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_11 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            if (((T *)item_11)->fn_00717470(0x219f) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_11 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L937_l;
                                            }
                                            if (((T *)item_11)->fn_00717470(0x21a0) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_11 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L937_l;
                                            }
                                            if (((T *)item_11)->fn_00717470(0x21b0) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_11 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L937_l;
                                            }
                                            if (((T *)item_11)->fn_00717470(0x21b3) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_11 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L937_l;
                                            }
                                            if (((T *)item_11)->fn_00717470(0x21b4) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_11 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L937_l;
                                            }
                                            if (((T *)item_11)->fn_00717470(0x21b5) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_11 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L902_l;
                                            }
                                            if (players_marking_count != 0) {
                                                marker_2 = ((T *)*(s32 *)(self + 414))->find_marker_of_player(self);
                                                if (marker_2 != 0) {
                                                    value_132 = *(s8 *)&shot_kind;
                                                    if (value_132 != 51 && value_132 != 53 && *(s8 *)((u8 *)&commentary_id + 4) == 1 && *(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 3) == 0 && *(u8 *)(self + 10) < 5 && *(u8 *)(self + 11) < 2 && *(s8 *)(out_touched + 2) > (s8)(random_below(20) + 65) && *(s16 *)(self + 53) < 0x1c52 && *(s16 *)(marker_2 + 53) > 0x1a5e) {
                                                        limit_3 = *(s8 *)(self + 256);
                                                        if ((limit_3 < 1 || random_below(limit_3) == 0) && item_11 == marker_2) {
                                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21c6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_11 + 46), *(s8 *)(item_11 + 39), 0);
                                                            goto L937_l;
                                                        }
                                                        goto L937_l;
                                                    }
                                                    goto L937_l;
                                                }
                                                goto L937_l;
                                            }
                                            goto L937_l;
                                        }
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2132, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                        goto L937_l;
                                    L902_l:;
                                        ;
                                        goto L937_l;
                                    }
                                    goto L937_l;
                                }
                                goto L937_l;
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                            goto L937_l;
                        L841_l:;
                            ;
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                            goto L937_l;
                        L843_l:;
                            ;
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                            goto L937_l;
                        L845_l:;
                            ;
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        }
                    }
                }
            L937_l:;
                ;
                if (((T *)self)->fn_00717470(0x21a1) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                }
                if (((T *)self)->fn_00717470(0x21a2) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                }
                value_131 = *(s8 *)(self + 39);
                if (value_131 == 1) {
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = -1;
                    return ((T *)*(s32 *)(self + 414))->put_ball_out_of_play(*(s8 *)(self + 39));
                }
                if (value_131 == 0) {
                } else {
                    goto L1158_l;
                }
                break;
            default:
                value_123 = *(s8 *)&shot_kind;
                if (value_123 != 51) {
                    if (*(s8 *)(out_touched + 4) != 0 && value_8 == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x201e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        if (*(s16 *)(out_count + 4) < -135 && *(s8 *)&shot_kind != 58) {
                            value_130 = *(s8 *)((u8 *)&commentary_id + 8);
                            if (random_below(value_130 * value_130 + 4) != 0) {
                                switch (value_130) {
                                case 2:
                                    if (random_below(2) != 0) {
                                        value_129 = *(s32 *)((u8 *)&commentary_id + 12);
                                        *(s32 *)(value_129 + 10) = *(s32 *)(value_129 + 2);
                                        item_5 = ((T *)value_129)->next_item();
                                        item_8 = ((T *)value_129)->next_item();
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2155, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), *(s8 *)(item_8 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        if (((T *)item_5)->fn_00717470(0x219f) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1154_l;
                                        }
                                    } else {
                                        goto L1075_l;
                                    }
                                    break;
                                case 1:
                                    value_128 = *(s32 *)((u8 *)&commentary_id + 12);
                                    *(s32 *)(value_128 + 10) = *(s32 *)(value_128 + 2);
                                    item_5 = ((T *)value_128)->next_item();
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2154, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    if (((T *)item_5)->fn_00717470(0x219f) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L1154_l;
                                    }
                                    if (((T *)item_5)->fn_00717470(0x21a0) == 0) {
                                        if (((T *)item_5)->fn_00717470(0x21b0) == 0) {
                                            if (((T *)item_5)->fn_00717470(0x21b3) == 0) {
                                                if (((T *)item_5)->fn_00717470(0x21b4) != 0) {
                                                    goto L1110_l;
                                                }
                                                goto L1111_l;
                                            }
                                            goto L1108_l;
                                        }
                                        goto L1106_l;
                                    }
                                    goto L1104_l;
                                default:
                                    goto L1075_l;
                                }
                            } else {
                                goto L1154_l;
                            }
                        } else {
                            goto L1154_l;
                        }
                    } else {
                        engine_12 = *(s32 *)(self + 414);
                        if ((double)*(s32 *)(engine_12 + 0x4782) > 1680.0) {
                            if (*(s16 *)(out_count + 4) < -135 && value_123 != 58) {
                                value_127 = *(s8 *)((u8 *)&commentary_id + 8);
                                if (random_below(value_127 * value_127 + 4) != 0) {
                                    switch (value_127) {
                                    case 2:
                                        if (random_below(2) != 0) {
                                            value_126 = *(s32 *)((u8 *)&commentary_id + 12);
                                            *(s32 *)(value_126 + 10) = *(s32 *)(value_126 + 2);
                                            item_9 = ((T *)value_126)->next_item();
                                            item_10 = ((T *)value_126)->next_item();
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2155, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), *(s8 *)(item_10 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            if (((T *)item_9)->fn_00717470(0x219f) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L1036_l;
                                            }
                                            if (((T *)item_9)->fn_00717470(0x21a0) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L1036_l;
                                            }
                                            if (((T *)item_9)->fn_00717470(0x21b0) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L1036_l;
                                            }
                                            if (((T *)item_9)->fn_00717470(0x21b3) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L1036_l;
                                            }
                                            if (((T *)item_9)->fn_00717470(0x21b4) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L1036_l;
                                            }
                                            if (((T *)item_9)->fn_00717470(0x21b5) == 0) {
                                                if (((T *)item_10)->fn_00717470(0x219f) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_10 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1036_l;
                                                }
                                                if (((T *)item_10)->fn_00717470(0x21a0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_10 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1036_l;
                                                }
                                                if (((T *)item_10)->fn_00717470(0x21b0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_10 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1036_l;
                                                }
                                                if (((T *)item_10)->fn_00717470(0x21b3) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_10 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1036_l;
                                                }
                                                if (((T *)item_10)->fn_00717470(0x21b4) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_10 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1036_l;
                                                }
                                                if (((T *)item_10)->fn_00717470(0x21b5) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_10 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                }
                                                goto L1036_l;
                                            }
                                            goto L1015_l;
                                        }
                                        break;
                                    case 1:
                                        value_125 = *(s32 *)((u8 *)&commentary_id + 12);
                                        *(s32 *)(value_125 + 10) = *(s32 *)(value_125 + 2);
                                        item_9 = ((T *)value_125)->next_item();
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2154, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        if (((T *)item_9)->fn_00717470(0x219f) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1036_l;
                                        }
                                        if (((T *)item_9)->fn_00717470(0x21a0) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1036_l;
                                        }
                                        if (((T *)item_9)->fn_00717470(0x21b0) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1036_l;
                                        }
                                        if (((T *)item_9)->fn_00717470(0x21b3) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1036_l;
                                        }
                                        if (((T *)item_9)->fn_00717470(0x21b4) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1036_l;
                                        }
                                        if (((T *)item_9)->fn_00717470(0x21b5) != 0) {
                                            goto L1015_l;
                                        }
                                        goto L1036_l;
                                    }
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2132, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                    goto L1036_l;
                                L1015_l:;
                                    ;
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_9 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                }
                            }
                        L1036_l:;
                            ;
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x201f, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                            goto L1154_l;
                        }
                        value_124 = *(s16 *)(self + 57);
                        if ((value_124 <= 350 || value_123 == 58) && (value_124 <= 175 || value_123 != 58)) {
                            if (value_124 <= 250 && value_123 != 58) {
                                if (*(s8 *)out_touched != 0 && *(s8 *)out_miss_reason == 0) {
                                    value_122 = *(s32 *)(keeper + 414);
                                    if (value_122 != 0 && ((T *)value_122)->get_outfield_slot_value(keeper) == 1 && value_61 != 5 && value_61 != 6 && value_61 != 7) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20d5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                                        if (*(s16 *)(out_count + 4) < -135 && *(s8 *)&shot_kind != 58) {
                                            value_121 = *(s8 *)((u8 *)&commentary_id + 8);
                                            if (random_below(value_121 * value_121 + 4) != 0) {
                                                switch (value_121) {
                                                case 2:
                                                    if (random_below(2) != 0) {
                                                        value_120 = *(s32 *)((u8 *)&commentary_id + 12);
                                                        *(s32 *)(value_120 + 10) = *(s32 *)(value_120 + 2);
                                                        item_5 = ((T *)value_120)->next_item();
                                                        item_8 = ((T *)value_120)->next_item();
                                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2155, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), *(s8 *)(item_8 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                        if (((T *)item_5)->fn_00717470(0x219f) != 0) {
                                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                            goto L1154_l;
                                                        }
                                                        goto L1063_l;
                                                    }
                                                    goto L1075_l;
                                                default:
                                                    goto L1075_l;
                                                case 1:
                                                    goto L1101_l;
                                                }
                                            } else {
                                                goto L1154_l;
                                            }
                                        } else {
                                            goto L1154_l;
                                        }
                                    }
                                }
                                if (*(s16 *)(out_count + 4) < -135 && *(s8 *)&shot_kind != 58) {
                                    value_119 = *(s8 *)((u8 *)&commentary_id + 8);
                                    if (random_below(value_119 * value_119 + 4) != 0) {
                                        switch (value_119) {
                                        default:
                                            goto L1075_l;
                                        case 2:
                                            if (random_below(2) != 0) {
                                                value_118 = *(s32 *)((u8 *)&commentary_id + 12);
                                                *(s32 *)(value_118 + 10) = *(s32 *)(value_118 + 2);
                                                item_7 = ((T *)value_118)->next_item();
                                                item_6 = ((T *)value_118)->next_item();
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2155, *(s32 *)(self + 414), *(s8 *)(item_7 + 46), (s8)(*(s8 *)(self + 39) == 0), *(s8 *)(item_6 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                if (((T *)item_7)->fn_00717470(0x219f) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_7 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_7)->fn_00717470(0x21a0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_7 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_7)->fn_00717470(0x21b0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_7 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_7)->fn_00717470(0x21b3) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_7 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_7)->fn_00717470(0x21b4) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_7 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_7)->fn_00717470(0x21b5) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_7 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_6)->fn_00717470(0x219f) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_6 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_6)->fn_00717470(0x21a0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_6 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_6)->fn_00717470(0x21b0) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_6 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_6)->fn_00717470(0x21b3) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_6 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_6)->fn_00717470(0x21b4) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_6 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                    goto L1154_l;
                                                }
                                                if (((T *)item_6)->fn_00717470(0x21b5) != 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_6 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                }
                                                goto L1154_l;
                                            }
                                            goto L1075_l;
                                        case 1:
                                            break;
                                        }
                                    } else {
                                        goto L1154_l;
                                    }
                                } else {
                                    goto L1154_l;
                                }
                            L1101_l:;
                                ;
                                value_117 = *(s32 *)((u8 *)&commentary_id + 12);
                                *(s32 *)(value_117 + 10) = *(s32 *)(value_117 + 2);
                                item_5 = ((T *)value_117)->next_item();
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2154, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                if (((T *)item_5)->fn_00717470(0x219f) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    goto L1154_l;
                                }
                                if (((T *)item_5)->fn_00717470(0x21a0) != 0) {
                                    goto L1104_l;
                                }
                                if (((T *)item_5)->fn_00717470(0x21b0) != 0) {
                                    goto L1106_l;
                                }
                                if (((T *)item_5)->fn_00717470(0x21b3) != 0) {
                                    goto L1108_l;
                                }
                                if (((T *)item_5)->fn_00717470(0x21b4) != 0) {
                                    goto L1110_l;
                                }
                                goto L1111_l;
                            }
                            ((T *)*(s32 *)(engine_12 + 0x8f7a))->add_team_match_event(0x1fdd, engine_12, *(s8 *)(self + 46), *(s8 *)(self + 39), *(u8 *)(self + 12));
                            if (((T *)self)->fn_00717470(0x219e) == 0) {
                                if (((T *)self)->fn_00717470(0x21b1) != 0) {
                                    goto L1116_l;
                                }
                                if (((T *)self)->fn_00717470(0x21b2) != 0) {
                                    goto L1118_l;
                                }
                                if (((T *)self)->fn_00717470(0x21b7) != 0) {
                                    goto L1120_l;
                                }
                                goto L1154_l;
                            }
                        } else {
                            ((T *)*(s32 *)(engine_12 + 0x8f7a))->add_team_match_event((s8)(*(u8 *)(self + 12) - 2) != 0 ? 0x1fdd : 0x1fdf, engine_12, *(s8 *)(self + 46), *(s8 *)(self + 39), *(u8 *)(self + 12));
                            if (((T *)self)->fn_00717470(0x219e) == 0) {
                                if (((T *)self)->fn_00717470(0x21b1) == 0) {
                                    if (((T *)self)->fn_00717470(0x21b2) == 0) {
                                        if (((T *)self)->fn_00717470(0x21b7) != 0) {
                                            goto L1120_l;
                                        }
                                        goto L1154_l;
                                    }
                                    goto L1118_l;
                                }
                                goto L1116_l;
                            }
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        goto L1154_l;
                    L1116_l:;
                        ;
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        goto L1154_l;
                    L1118_l:;
                        ;
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        goto L1154_l;
                    L1120_l:;
                        ;
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        goto L1154_l;
                    }
                L1063_l:;
                    ;
                    if (((T *)item_5)->fn_00717470(0x21a0) == 0) {
                        if (((T *)item_5)->fn_00717470(0x21b0) == 0) {
                            if (((T *)item_5)->fn_00717470(0x21b3) == 0) {
                                if (((T *)item_5)->fn_00717470(0x21b4) == 0) {
                                    if (((T *)item_5)->fn_00717470(0x21b5) == 0) {
                                        if (((T *)item_8)->fn_00717470(0x219f) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_8 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1154_l;
                                        }
                                        if (((T *)item_8)->fn_00717470(0x21a0) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_8 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1154_l;
                                        }
                                        if (((T *)item_8)->fn_00717470(0x21b0) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_8 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1154_l;
                                        }
                                        if (((T *)item_8)->fn_00717470(0x21b3) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_8 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1154_l;
                                        }
                                        if (((T *)item_8)->fn_00717470(0x21b4) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_8 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L1154_l;
                                        }
                                        if (((T *)item_8)->fn_00717470(0x21b5) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_8 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        }
                                        goto L1154_l;
                                    }
                                    goto L1112_l;
                                }
                                goto L1110_l;
                            }
                            goto L1108_l;
                        }
                        goto L1106_l;
                    }
                    goto L1104_l;
                L1075_l:;
                    ;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2132, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    goto L1154_l;
                L1104_l:;
                    ;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                    goto L1154_l;
                L1106_l:;
                    ;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                    goto L1154_l;
                L1108_l:;
                    ;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                    goto L1154_l;
                L1110_l:;
                    ;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                    goto L1154_l;
                L1111_l:;
                    ;
                    if (((T *)item_5)->fn_00717470(0x21b5) == 0) {
                        goto L1154_l;
                    }
                L1112_l:;
                    ;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_5 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                }
            L1154_l:;
                ;
                value_116 = *(s8 *)(self + 39);
                if (value_116 == 1) {
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = -1;
                    return ((T *)*(s32 *)(self + 414))->put_ball_out_of_play(*(s8 *)(self + 39));
                }
                if (value_116 != 0) {
                    goto L1158_l;
                }
                break;
            }
            *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = 12;
        L1158_l:;
            ;
            return ((T *)*(s32 *)(self + 414))->put_ball_out_of_play(*(s8 *)(self + 39));
        }
    } else {
        value_113 = value_115 + value_114;
        if (value_113 != 0) {
            value_112 = *(s32 *)(self + 414);
            *(s32 *)(pointer + 8) = value_114 * 100;
            *(float *)(out_touched + 8) = (double)*(s32 *)(pointer + 8) / (double)value_113;
            if (value_112 != 0 && *(float *)(out_touched + 8) <= 68.0) {
                value_111 = *(s8 *)(value_112 + 1);
                if (value_111 == 2 || value_111 == 8) {
                    *(float *)(out_touched + 8) = *(float *)(out_touched + 8) + 2.0;
                }
            }
            if (*(float *)(out_touched + 8) > 71.0) {
                goto L1180_l;
            }
        } else {
            *(s32 *)(out_touched + 8) = 0;
        }
        if (*(s8 *)(out_touched + 5) != 0) {
            value_110 = *(s32 *)(keeper + 414);
            if (value_110 != 0 && ((T *)value_110)->get_outfield_slot_value(keeper) == 1) {
                *(s16 *)(keeper + 53) += 350;
                if (random_below(*(s8 *)(keeper + 23) * 20 + 50) == 0 && ((T *)keeper)->adjust_rating(random_below(4)) != 0) {
                    goto L1178_l;
                }
                goto L1179_l;
            }
        }
        if (*(s8 *)(out_touched + 6) != 0) {
            value_109 = *(s32 *)(keeper + 414);
            if (value_109 != 0 && ((T *)value_109)->get_outfield_slot_value(keeper) == 1) {
                *(s16 *)(keeper + 53) += 600;
                if (random_below(*(s8 *)(keeper + 23) * 20 + 20) != 0 || ((T *)keeper)->adjust_rating(random_below(7)) == 0) {
                    goto L1179_l;
                }
            } else {
                goto L1179_l;
            }
        } else {
            goto L1179_l;
        }
    L1178_l:;
        ;
        ((T *)keeper)->update_match_attributes(0);
    L1179_l:;
        ;
        if (*(float *)(out_touched + 8) <= 71.0) {
            if (*(float *)(out_touched + 8) > 61.0) {
                value_22 = *(s8 *)((u8 *)&commentary_id + 4);
                if (value_22 != 4 && value_22 != 3) {
                    if (*(s8 *)&shot_kind == 51) {
                        if (value_22 == 1) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fce, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        }
                    } else {
                        goto L1728_l;
                    }
                } else {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2008, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    if (*(s8 *)((u8 *)&commentary_id + 4) != 3) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2174, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        goto L1728_l;
                    }
                }
                team_5 = *(s8 *)(keeper + 39);
                player_5 = *(s8 *)(keeper + 46);
                engine_6 = *(s32 *)(self + 414);
                *(s8 *)(out_touched + 1) = 1;
                result_6 = ((T *)*(s32 *)(engine_6 + 0x8f7a))->add_team_match_event(0x2122, engine_6, player_5, team_5, 0);
                goto L1753_l;
            L1728_l:;
                ;
                if (*(s8 *)(out_touched + 6) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2111, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    if (((T *)keeper)->fn_00717470(0x219f) != 0) {
                        result_6 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21a0) != 0) {
                        result_6 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21b0) != 0) {
                        result_6 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21b3) != 0) {
                        result_6 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21b4) != 0) {
                        result_6 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else {
                        result_6 = ((T *)keeper)->fn_00717470(0x21b5);
                        if (result_6 != 0) {
                            result_6 = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                        }
                    }
                } else {
                    team_4 = *(s8 *)(keeper + 39);
                    player_4 = *(s8 *)(keeper + 46);
                    value_21 = self + 414;
                    if (*(s8 *)(out_touched + 5) != 0) {
                        result_6 = ((T *)*(s32 *)(*(s32 *)value_21 + 0x8f7a))->add_team_match_event(0x210f, *(s32 *)value_21, player_4, team_4, 0);
                    } else {
                        result_6 = ((T *)*(s32 *)(*(s32 *)value_21 + 0x8f7a))->add_team_match_event(0x1fe6, *(s32 *)value_21, player_4, team_4, 0);
                    }
                }
            L1753_l:;
                ;
                result_5 = *(s8 *)((u8 *)&commentary_id + 4);
                if (result_5 != 5 && result_5 != 6) {
                    if (result_5 != 2) {
                        *(s16 *)(keeper + 53) += (s8)(*(s8 *)&shot_kind - 51) != 0 ? 140 : 1000;
                    }
                    if (result_5 != 6) {
                        if (result_5 != 1 && result_5 != 2) {
                            return (u8)result_5;
                        }
                        *(s8 *)(keeper + 43) += random_below(3) + 1;
                        ((T *)*(s32 *)(self + 414))->knock_ball_loose(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 0, (s8)(*(s8 *)(self + 39) == 0), 0, (s8)(*(s8 *)&shot_kind != 51), 0);
                        *(s8 *)(*(s32 *)(self + 414) + 461) = 1;
                        result_4 = *(s8 *)(out_touched + 1);
                        if (result_4 == 0) {
                            engine_5 = *(s32 *)(self + 414);
                            value_20 = *(s8 *)(engine_5 + 0x8eb2);
                            result_16 = (u8)value_20;
                            if (value_20 != 0) {
                                value_19 = *(s8 *)((u8 *)&commentary_id + 4);
                                if (value_19 != 4) {
                                    if ((double)*(s32 *)(engine_5 + 0x4782) <= 1680.0) {
                                        result_3 = (u8)value_8;
                                        if (*(s8 *)(out_touched + 4) != 0) {
                                            if (value_8 != 0) {
                                                return result_3;
                                            }
                                        } else {
                                            if (value_8 == 0) {
                                                if (*(s8 *)(out_touched + 7) >= 25) {
                                                    if (value_19 == 1) {
                                                        return ((T *)*(s32 *)(engine_5 + 0x8f7a))->add_team_match_event(0x1f9e, engine_5, *(s8 *)(self + 46), *(s8 *)(self + 39), *(s32 *)(away_goals_apply + 21));
                                                    }
                                                }
                                            }
                                            return result_3;
                                        }
                                    }
                                    return ((T *)*(s32 *)(engine_5 + 0x8f7a))->add_team_match_event(0x2020, engine_5, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                }
                            }
                            return result_16;
                        }
                        return (u8)result_4;
                    }
                }
                value_18 = *(s32 *)(away_goals_apply + 17);
                *(s32 *)(*(s32 *)(self + 414) + 0x4786) = 0;
                *(s32 *)(*(s32 *)(self + 414) + 0x4782) = 0;
                *(s32 *)(*(s32 *)(self + 414) + 0x4786) += value_18;
                *(s32 *)(*(s32 *)(self + 414) + 0x4782) += *(s32 *)(away_goals_apply + 13);
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20f7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                row_2 = *(s32 *)(away_goals_apply + 5);
                column_2 = *(s32 *)(away_goals_apply + 1);
                *(s16 *)(self + 57) = *(s16 *)(away_goals_apply + 9);
                ((T *)self)->move_player_to_square(column_2, row_2);
                ((T *)self)->take_ball_possession();
                return ((T *)self)->resolve_shot(*&shot_kind, *(s32 *)(pointer + 4), *&commentary_id, 1, 0, 0);
            }
            if (*(float *)(out_touched + 8) > 51.0) {
                value_17 = *(s8 *)((u8 *)&commentary_id + 4);
                if (value_17 != 4 && value_17 != 3) {
                    if (*(s8 *)&shot_kind == 51) {
                        if (value_17 == 1) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fce, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        }
                    } else {
                        goto L1784_l;
                    }
                } else {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2008, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    if (*(s8 *)((u8 *)&commentary_id + 4) != 3) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2174, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        goto L1784_l;
                    }
                }
                team_3 = *(s8 *)(keeper + 39);
                player_3 = *(s8 *)(keeper + 46);
                engine_4 = *(s32 *)(self + 414);
                *(s8 *)(out_touched + 1) = 1;
                ((T *)*(s32 *)(engine_4 + 0x8f7a))->add_team_match_event(0x2122, engine_4, player_3, team_3, 0);
                goto L1812_l;
            L1784_l:;
                ;
                if (*(s8 *)(out_touched + 6) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2111, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    if (((T *)keeper)->fn_00717470(0x219f) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21a0) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21b0) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21b3) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21b4) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    } else if (((T *)keeper)->fn_00717470(0x21b5) != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                    }
                } else if (*(s8 *)(out_touched + 5) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x210f, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                } else {
                    team_2 = *(s8 *)(keeper + 39);
                    player_2 = *(s8 *)(keeper + 46);
                    value_16 = self + 414;
                    if (*(s8 *)&shot_kind == 26) {
                        ((T *)*(s32 *)(*(s32 *)value_16 + 0x8f7a))->add_team_match_event(0x21d0, *(s32 *)value_16, player_2, team_2, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_16 + 0x8f7a))->add_team_match_event(0x1fe4, *(s32 *)value_16, player_2, team_2, 0);
                    }
                }
            L1812_l:;
                ;
                if (((T *)self)->fn_00717470(0x21a1) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                }
                is_event_applicable = ((T *)self)->fn_00717470(0x21a2);
                if (is_event_applicable != 0) {
                    is_event_applicable = ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                }
                if (*(s8 *)(out_touched + 1) == 0) {
                    engine_3 = *(s32 *)(self + 414);
                    if ((double)*(s32 *)(engine_3 + 0x4782) <= 1680.0) {
                        value_15 = *(s8 *)(out_touched + 4);
                        if (value_15 != 0) {
                            if (value_8 != 0) {
                                goto L1821_l;
                            }
                        } else {
                            goto L1821_l;
                        }
                    }
                    result_2 = ((T *)*(s32 *)(engine_3 + 0x8f7a))->add_team_match_event(0x2020, engine_3, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                L1821_l:;
                    ;
                    value_14 = *(s8 *)((u8 *)&commentary_id + 4);
                    result = (u8)value_14;
                    if (value_14 != 5 && value_14 != 6 && value_14 != 2) {
                        *(s16 *)(keeper + 53) += (s8)(*(s8 *)&shot_kind - 51) != 0 ? 120 : 1000;
                    }
                } else {
                    result = (u8)*(s8 *)((u8 *)&commentary_id + 4);
                }
                if ((s8)result != 4) {
                    if ((s8)result != 3) {
                        if ((s8)result != 5 && (s8)result != 6) {
                            value_13 = *(s8 *)(self + 39);
                            if (value_13 == 1) {
                                *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = -1;
                            } else if (value_13 != 0) {
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    split_path((u32)match_pl_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x3d45);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            } else {
                                *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = 12;
                            }
                            *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39);
                            *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 3;
                            return ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x1f75, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                        }
                        *(s32 *)(*(s32 *)(self + 414) + 0x4786) = 0;
                        value_12 = *(s32 *)(away_goals_apply + 17);
                        *(s32 *)(*(s32 *)(self + 414) + 0x4782) = 0;
                        value_11 = *(s32 *)(away_goals_apply + 13);
                        *(s32 *)(*(s32 *)(self + 414) + 0x4786) += value_12;
                        *(s32 *)(*(s32 *)(self + 414) + 0x4782) += value_11;
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20f7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        row = *(s32 *)(away_goals_apply + 5);
                        column = *(s32 *)(away_goals_apply + 1);
                        *(s16 *)(self + 57) = *(s16 *)(away_goals_apply + 9);
                        ((T *)self)->move_player_to_square(column, row);
                        ((T *)self)->take_ball_possession();
                        return ((T *)self)->resolve_shot(*&shot_kind, *(s32 *)(pointer + 4), *&commentary_id, 1, 0, 0);
                    }
                }
                return result;
            }
            *(s8 *)(keeper + 43) += random_below(3);
            *(s16 *)(keeper + 53) += (s8)(*(s8 *)&shot_kind - 51) != 0 ? 200 : 1300;
            value_10 = *(s8 *)((u8 *)&commentary_id + 4);
            if (value_10 != 4 && value_10 != 3) {
                value_9 = *(s8 *)&shot_kind;
                if (value_9 == 51) {
                    if (value_10 == 1) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fce, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    }
                } else {
                    goto L1847_l;
                }
            } else {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2008, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                if (*(s8 *)((u8 *)&commentary_id + 4) != 3) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2174, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    value_9 = *(s8 *)&shot_kind;
                    goto L1847_l;
                }
            }
            team = *(s8 *)(keeper + 39);
            player = *(s8 *)(keeper + 46);
            engine_2 = *(s32 *)(self + 414);
            *(s8 *)(out_touched + 1) = 1;
            ((T *)*(s32 *)(engine_2 + 0x8f7a))->add_team_match_event(0x2122, engine_2, player, team, 0);
            goto L1892_l;
        L1847_l:;
            ;
            if (*(s8 *)(out_touched + 6) != 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2112, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                if (((T *)keeper)->fn_00717470(0x219f) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                } else if (((T *)keeper)->fn_00717470(0x21a0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                } else if (((T *)keeper)->fn_00717470(0x21b0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                } else if (((T *)keeper)->fn_00717470(0x21b3) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                } else if (((T *)keeper)->fn_00717470(0x21b4) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                } else if (((T *)keeper)->fn_00717470(0x21b5) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                }
            } else if (*(s8 *)(out_touched + 5) != 0) {
                if (value_9 == 26 && *(s8 *)out_miss_reason == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21d0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                } else {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2110, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                }
            } else {
                if (value_9 == 26 && *(s8 *)out_miss_reason == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21d0, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                } else {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fe5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                }
                if (((T *)self)->fn_00717470(0x219e) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                } else if (((T *)self)->fn_00717470(0x21b1) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                } else if (((T *)self)->fn_00717470(0x21b2) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                } else if (((T *)self)->fn_00717470(0x21b7) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                }
            }
        L1892_l:;
            ;
            if (((T *)self)->fn_00717470(0x21a1) != 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            }
            if (((T *)self)->fn_00717470(0x21a2) != 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            }
            if (*(s8 *)(out_touched + 1) == 0) {
                engine = *(s32 *)(self + 414);
                if ((double)*(s32 *)(engine + 0x4782) <= 1680.0 && (*(s8 *)(out_touched + 4) == 0 || value_8 != 0)) {
                    if (*(s16 *)(self + 57) <= (*(s8 *)(out_touched + 6) != 0 ? 400 : 0) + (*(s8 *)(out_touched + 5) != 0 ? 200 : 0) + 300 && *(s8 *)&shot_kind != 58) {
                        if (*(s16 *)(out_count + 4) < -135) {
                            value_7 = *(s8 *)((u8 *)&commentary_id + 8);
                            if (random_below(value_7 * value_7 + 3) != 0) {
                                switch (value_7) {
                                case 2:
                                    if (random_below(2) != 0) {
                                        value_6 = *(s32 *)((u8 *)&commentary_id + 12);
                                        *(s32 *)(value_6 + 10) = *(s32 *)(value_6 + 2);
                                        item = ((T *)value_6)->next_item();
                                        item_4 = ((T *)value_6)->next_item();
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2155, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), *(s8 *)(item_4 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        if (((T *)item)->fn_00717470(0x219f) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L2024_l;
                                        }
                                        if (((T *)item)->fn_00717470(0x21a0) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L2024_l;
                                        }
                                        if (((T *)item)->fn_00717470(0x21b0) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L2024_l;
                                        }
                                        if (((T *)item)->fn_00717470(0x21b3) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L2024_l;
                                        }
                                        if (((T *)item)->fn_00717470(0x21b4) != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            goto L2024_l;
                                        }
                                        if (((T *)item)->fn_00717470(0x21b5) == 0) {
                                            if (((T *)item_4)->fn_00717470(0x219f) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_4 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L2024_l;
                                            }
                                            if (((T *)item_4)->fn_00717470(0x21a0) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_4 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L2024_l;
                                            }
                                            if (((T *)item_4)->fn_00717470(0x21b0) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_4 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L2024_l;
                                            }
                                            if (((T *)item_4)->fn_00717470(0x21b3) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_4 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L2024_l;
                                            }
                                            if (((T *)item_4)->fn_00717470(0x21b4) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_4 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                                goto L2024_l;
                                            }
                                            if (((T *)item_4)->fn_00717470(0x21b5) != 0) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_4 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                            }
                                            goto L2024_l;
                                        }
                                        goto L1984_l;
                                    }
                                    break;
                                case 1:
                                    value_5 = *(s32 *)((u8 *)&commentary_id + 12);
                                    *(s32 *)(value_5 + 10) = *(s32 *)(value_5 + 2);
                                    item = ((T *)value_5)->next_item();
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2154, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    if (((T *)item)->fn_00717470(0x219f) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item)->fn_00717470(0x21a0) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item)->fn_00717470(0x21b0) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item)->fn_00717470(0x21b3) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item)->fn_00717470(0x21b4) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    goto L1983_l;
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2132, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                            }
                        }
                        goto L2024_l;
                    }
                    ((T *)*(s32 *)(engine + 0x8f7a))->add_team_match_event(0x1fdd, engine, *(s8 *)(self + 46), *(s8 *)(self + 39), *(u8 *)(self + 12));
                    if (*(s16 *)(out_count + 4) < -135 && *(s8 *)&shot_kind != 58) {
                        value_4 = *(s8 *)((u8 *)&commentary_id + 8);
                        if (random_below(value_4 * value_4 + 3) != 0) {
                            switch (value_4) {
                            default:
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2132, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                goto L2024_l;
                            case 2:
                                if (random_below(2) != 0) {
                                    value_3 = *(s32 *)((u8 *)&commentary_id + 12);
                                    *(s32 *)(value_3 + 10) = *(s32 *)(value_3 + 2);
                                    item_3 = ((T *)value_3)->next_item();
                                    item_2 = ((T *)value_3)->next_item();
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2155, *(s32 *)(self + 414), *(s8 *)(item_3 + 46), (s8)(*(s8 *)(self + 39) == 0), *(s8 *)(item_2 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    if (((T *)item_3)->fn_00717470(0x219f) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_3 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_3)->fn_00717470(0x21a0) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_3 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_3)->fn_00717470(0x21b0) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_3 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_3)->fn_00717470(0x21b3) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_3 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_3)->fn_00717470(0x21b4) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_3 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_3)->fn_00717470(0x21b5) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_3 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_2)->fn_00717470(0x219f) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item_2 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_2)->fn_00717470(0x21a0) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item_2 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_2)->fn_00717470(0x21b0) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item_2 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_2)->fn_00717470(0x21b3) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item_2 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_2)->fn_00717470(0x21b4) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item_2 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                        goto L2024_l;
                                    }
                                    if (((T *)item_2)->fn_00717470(0x21b5) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item_2 + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    }
                                    goto L2024_l;
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2132, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                goto L2024_l;
                            case 1:
                                value_2 = *(s32 *)((u8 *)&commentary_id + 12);
                                *(s32 *)(value_2 + 10) = *(s32 *)(value_2 + 2);
                                item = ((T *)value_2)->next_item();
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2154, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                if (((T *)item)->fn_00717470(0x219f) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    goto L2024_l;
                                }
                                if (((T *)item)->fn_00717470(0x21a0) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    goto L2024_l;
                                }
                                if (((T *)item)->fn_00717470(0x21b0) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    goto L2024_l;
                                }
                                if (((T *)item)->fn_00717470(0x21b3) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    goto L2024_l;
                                }
                                if (((T *)item)->fn_00717470(0x21b4) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                                    goto L2024_l;
                                }
                                break;
                            }
                        } else {
                            goto L2024_l;
                        }
                    } else {
                        goto L2024_l;
                    }
                L1983_l:;
                    ;
                    if (((T *)item)->fn_00717470(0x21b5) == 0) {
                        goto L2024_l;
                    }
                L1984_l:;
                    ;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(item + 46), (s8)(*(s8 *)(self + 39) == 0), 0);
                } else {
                    ((T *)*(s32 *)(engine + 0x8f7a))->add_team_match_event(0x2020, engine, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                }
            }
        L2024_l:;
            ;
            value = *(s8 *)((u8 *)&commentary_id + 4);
            if (value != 5 && value != 6) {
                return ((T *)keeper)->take_ball_possession();
            }
            goto L669_l;
        }
    L1180_l:;
        ;
        value_104 = *(s8 *)((u8 *)&commentary_id + 4);
        if (value_104 == 1) {
            if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                ((T *)*(s32 *)(self + 414))->clear_pending_foul();
            }
            if (*(s8 *)&shot_kind == 51) {
                value_108 = *(s32 *)(*(s32 *)(self + 414) + 0x478a);
                if (value_108 != 0 && value_108 != self) {
                    *(s8 *)(value_108 + 16) += 1;
                }
            }
            value_106 = *(s32 *)(self + 414);
            value_107 = *(s8 *)(value_106 + 0x8eb1) + 1;
            switch ((s32)value_107) {
            case 4:
                value_105 = value_106 + *(s8 *)(self + 39) * 54 + 0xf5c3;
                break;
            case 0:
            case 8:
                value_105 = value_106 + *(s8 *)(self + 39) * 54 + 0xf5c4;
                break;
            case 7:
                value_105 = value_106 + *(s8 *)(self + 39) * 54 + 0xf5c5;
                break;
            default:
                goto L1193_l;
            }
            *(s8 *)value_105 += 1;
        L1193_l:;
            ;
            if (((T *)*(s32 *)(self + 414))->is_extra_time_allowed() != 0) {
                *(s8 *)(*(s32 *)(self + 414) + 424) = 1;
            }
            if (*(s8 *)&shot_kind == 51) {
                *(s8 *)(self + 14) += 1;
            }
        } else if (value_104 == 3 || value_104 == 4) {
            *(s8 *)(*(s32 *)(self + 414) + *(s8 *)(self + 39) * 54 + 0xf5bc) += 1;
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2000, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            if (*(s8 *)((u8 *)&commentary_id + 4) == 3) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x212e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            }
            goto L1443_l;
        }
        if (value_8 == 0) {
            *(s16 *)(self + 61) += 1;
            *(s16 *)(self + 63) += 1;
            *(s16 *)(self + 65) += 1;
            *(s16 *)(self + 67) += 1;
            *(s16 *)(self + 69) += 1;
            value_103 = *(s8 *)(self + 12) + 1;
            *(s8 *)(out_touched + 3) = 1;
            *(s8 *)(self + 12) = value_103;
        }
        if (*(s8 *)((u8 *)&commentary_id + 4) == 1) {
            if (value_8 == 0) {
                if (*(s8 *)&shot_kind == 51) {
                    *(s16 *)(self + 53) += 700;
                } else {
                    *(s16 *)(self + 53) += 650;
                    if (random_below(*(s8 *)(self + 23) * 20 + 20) == 0 && ((T *)self)->adjust_rating(random_below(8)) != 0) {
                        ((T *)self)->update_match_attributes(0);
                    }
                }
                value_101 = *(s16 *)(self + 53);
                value_102 = *(u8 *)(self + 12) * 1000 + 0x1388;
                value_100 = value_102;
                if (value_101 > value_102) {
                } else {
                    goto L1215_l;
                }
            } else {
                *(s8 *)(self + 16) += 1;
                *(s16 *)(self + 53) += 275;
                if (random_below(*(s8 *)(self + 23) * 20 + 50) == 0 && ((T *)self)->adjust_rating(random_below(4)) != 0) {
                    ((T *)self)->update_match_attributes(0);
                }
                *(s32 *)(pointer + 8) = *(u8 *)(self + 16);
                value_100 = (s32)(((double)*(s32 *)(pointer + 8) * 0.5 + 4.5) * 1000.0);
                value_101 = *(s16 *)(self + 53);
                if (value_101 <= value_100) {
                    goto L1215_l;
                }
            }
            value_100 = value_101;
        L1215_l:;
            ;
            *(s16 *)(self + 53) = value_100;
            value_99 = *(s32 *)(keeper + 414);
            if (value_99 != 0 && ((T *)value_99)->get_outfield_slot_value(keeper) == 1) {
                *(s8 *)(keeper + 15) += 1;
                if (random_below(*(s8 *)(*(s32 *)(keeper + 105) + 88) + 1) != 0 && random_below(*(s8 *)(*(s32 *)(keeper + 105) + 90) + 1) != 0) {
                    result_13 = random_below(*(u8 *)(keeper + 15) * *(u8 *)(keeper + 15));
                    value_98 = *(u8 *)(self + 15);
                    if (result_13 < value_98) {
                        result_13 = value_98;
                    }
                    *(s8 *)(keeper + 256) += result_13;
                    ((T *)keeper)->update_match_attributes(0);
                }
                *(s16 *)(keeper + 53) += (s8)(*(s8 *)&shot_kind - 51) != 0 ? -500 : 0;
                value_97 = *(s16 *)(keeper + 53);
                if (*(s8 *)out_touched != 0) {
                    number_3 = ((number_4 + 0.25) * -600.0) * 0.5;
                    if (number_3 <= -1000.0) {
                        number_3 = -1000.0;
                    }
                    *(s16 *)(keeper + 53) = (s32)number_3 + value_97;
                }
            }
            value_96 = *(s32 *)(self + 414);
            if (self == *(s32 *)(value_96 + 0xf5aa)) {
                value_95 = *(s32 *)(value_96 + 0xf5a6);
                if (value_95 != 0) {
                    *(s8 *)(value_95 + 16) += 1;
                    *(s16 *)(*(s32 *)(*(s32 *)(self + 414) + 0xf5a6) + 53) += 275;
                    if (*(s32 *)(away_goals_apply + 25) == 0) {
                        value_93 = *(s32 *)(*(s32 *)(self + 414) + 0xf5a6);
                        value_94 = *(s16 *)(value_93 + 408);
                        if (value_94 != 52 && value_94 != 55) {
                            *(s8 *)(value_93 + 3) += 1;
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 414) + 0xf5a6) + 53) += *(s16 *)(self + 41) / 3 + 225;
                            *(s32 *)(*(s32 *)(self + 414) + 0x4782) += 275;
                        }
                    }
                }
            }
        }
        value_92 = *(s8 *)&shot_kind;
        if (value_92 != 51 && value_92 != 58 && *(s8 *)out_touched == 0 && random_below(50) == 0 && *(s8 *)out_miss_reason == 0) {
            value_91 = *(s32 *)(keeper + 414);
            if (value_91 != 0 && ((T *)value_91)->get_outfield_slot_value(keeper) == 1) {
                team_11 = *(s8 *)(keeper + 39);
                player_12 = *(s8 *)(keeper + 46);
                value_90 = self + 414;
                if (*(s8 *)&shot_kind == 26) {
                    ((T *)*(s32 *)(*(s32 *)value_90 + 0x8f7a))->add_team_match_event(0x21d2, *(s32 *)value_90, player_12, team_11, 0);
                } else {
                    ((T *)*(s32 *)(*(s32 *)value_90 + 0x8f7a))->add_team_match_event(0x20d6, *(s32 *)value_90, player_12, team_11, 0);
                }
            }
        }
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fff, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        if (*(s8 *)&shot_kind == 51) {
            team_7 = *(s8 *)(self + 39);
            player_8 = *(s8 *)(self + 46);
            value_68 = self + 414;
            if (*(s8 *)((u8 *)&commentary_id + 4) == 1) {
                ((T *)*(s32 *)(*(s32 *)value_68 + 0x8f7a))->add_team_match_event(0x1fcf, *(s32 *)value_68, player_8, team_7, 0);
            } else {
                ((T *)*(s32 *)(*(s32 *)value_68 + 0x8f7a))->add_team_match_event(0x20f8, *(s32 *)value_68, player_8, team_7, 0);
            }
        } else {
            *(s32 *)(*(s32 *)(self + 414) + 0x4782) -= *(s32 *)(*(s32 *)(self + 414) + 0x4786);
            if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() <= -1) {
                value_89 = *(s8 *)((u8 *)&commentary_id + 4);
                if (value_89 != 6 && value_89 != 5) {
                    value_88 = *(s8 *)(out_touched + 4);
                    if (value_88 != 0 && value_8 == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x201a, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        if (((T *)*(s32 *)(self + 414))->is_team_not_winning(*(s8 *)(self + 39)) != 0 && *(s8 *)(*(s32 *)(self + 105) + 88) > (s8)(random_below(10) + 14)) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21be, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        }
                        goto L1438_l;
                    }
                    engine_7 = *(s32 *)(self + 414);
                    value_84 = *(s32 *)(engine_7 + 0x4786);
                    if (value_84 > 1400) {
                        number_2 = (double)*(s32 *)(engine_7 + 0x4782);
                        if (number_2 > 1680.0) {
                            ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x2013, engine_7, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        } else {
                            team_10 = *(s8 *)(self + 39);
                            player_11 = *(s8 *)(self + 46);
                            if (number_2 > 1080.0) {
                                ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x2015, engine_7, player_11, team_10, 0);
                            } else {
                                ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x201b, engine_7, player_11, team_10, 0);
                            }
                        }
                        if (((T *)self)->adjust_rating(random_below(8)) != 0) {
                            ((T *)self)->update_match_attributes(0);
                        }
                        if (((T *)*(s32 *)(self + 414))->is_team_not_winning(*(s8 *)(self + 39)) != 0 && *(s8 *)(*(s32 *)(self + 105) + 88) > (s8)(random_below(10) + 14)) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21be, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        }
                        goto L1438_l;
                    }
                    if (value_88 != 0 && value_8 != 0) {
                        ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x201c, engine_7, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                        engine_11 = *(s32 *)(self + 414);
                        value_86 = *(s32 *)(engine_11 + 0xf5ae);
                        value_85 = value_86 + 39;
                        value_87 = value_86 + 46;
                        if (*(s8 *)((u8 *)&commentary_id + 4) == 1) {
                            ((T *)*(s32 *)(engine_11 + 0x8f7a))->add_team_match_event(0x1fcd, engine_11, *(s8 *)value_87, *(s8 *)value_85, 0);
                        } else {
                            ((T *)*(s32 *)(engine_11 + 0x8f7a))->add_team_match_event(0x20fa, engine_11, *(s8 *)value_87, *(s8 *)value_85, 0);
                        }
                    } else {
                        number = (double)*(s32 *)(engine_7 + 0x4782);
                        if (value_84 > 900) {
                            team_9 = *(s8 *)(self + 39);
                            player_10 = *(s8 *)(self + 46);
                            if (number > 1080.0) {
                                ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x2016, engine_7, player_10, team_9, 0);
                            } else {
                                ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x2018, engine_7, player_10, team_9, 0);
                            }
                        } else {
                            if (number > 1680.0) {
                                ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x2019, engine_7, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                result_12 = random_below(4);
                                goto L1284_l;
                            }
                            if (*(s8 *)((u8 *)&commentary_id + 4) == 1) {
                                if (value_8 == 0) {
                                    ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x1fcc, engine_7, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ebb) != 0 && random_below(3) != 0) {
                                        if (strcmp((s8 *)*(s32 *)(*(s32 *)(self + 105) + 8), (s8 *)g_00a16110) == 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x216c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                        }
                                    }
                                    *(s8 *)(out_touched + 2) = ((T *)*(s32 *)(self + 414))->count_players_marking(self);
                                    if (*(s8 *)&shot_kind != 53 && *(s8 *)(out_touched + 2) != 0) {
                                        marker = ((T *)*(s32 *)(self + 414))->find_marker_of_player(self);
                                        if (marker != 0) {
                                            if (*(s8 *)((u8 *)&commentary_id + 8) == 0) {
                                                if (player_9 == 0) {
                                                    if (*(s8 *)(out_touched + 2) == 1) {
                                                        if (*(s16 *)(marker + 408) != 110 && *(s16 *)(marker + 53) < 0x1a5e && *(s16 *)(self + 53) > 0x1a5e) {
                                                            engine_10 = *(s32 *)(self + 414);
                                                            if ((s8)(*(s16 *)(engine_10 + 0x8ed0) / 11) > 15) {
                                                                ((T *)*(s32 *)(engine_10 + 0x8f7a))->add_match_event(0x21c2, engine_10, *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(marker + 46), *(s8 *)(marker + 39), 0);
                                                            }
                                                        }
                                                    } else if (*(s8 *)(self + 27) > 0x1c52) {
                                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21c3, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(marker + 46), *(s8 *)(marker + 39), 0);
                                                    }
                                                }
                                                goto L1438_l;
                                            }
                                            if (player_9 != 0) {
                                                value_80 = *(s32 *)(self + 109);
                                                if (value_80 != 0) {
                                                    value_78 = *(s32 *)(marker + 109);
                                                    if (value_78 != 0 && *(s16 *)(self + 53) > 0x1a5e && *(s16 *)(marker + 53) < 0x1c52 && marker == player_9) {
                                                        value_83 = *(s8 *)&shot_kind;
                                                        if (value_83 == 3 || value_83 == 57) {
                                                            value_82 = *(s8 *)(value_80 + 46);
                                                            if (value_82 > 10 && value_82 - *(s8 *)(value_78 + 46) > 3) {
                                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21c4, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(marker + 46), *(s8 *)(marker + 39), 0);
                                                                goto L1438_l;
                                                            }
                                                        }
                                                        value_81 = *(s32 *)(pointer_2 + 4);
                                                        if ((s16)value_81 == 112 || (s16)value_81 == 106 || (s16)value_81 == 105 || (s16)value_81 == 18) {
                                                            value_79 = *(s8 *)(value_80 + 54);
                                                            if (value_79 > 10 && value_79 - *(s8 *)(value_78 + 54) > 3) {
                                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21c5, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s8 *)(marker + 46), *(s8 *)(marker + 39), 0);
                                                                goto L1438_l;
                                                            }
                                                        }
                                                        if ((s8)(*(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11) > 60 && ((T *)self)->get_team_goals_2() == 0 && ((T *)self)->get_team_goals() == 1) {
                                                            engine_9 = *(s32 *)(self + 414);
                                                            switch (engine_9) {
                                                            default:
                                                                team_8 = *(s8 *)(self + 39);
                                                                if (*(u8 *)(engine_9 + team_8 * 54 + 0xf5be) > 4) {
                                                                    value_77 = team_8 * 54 + engine_9;
                                                                    value_76 = value_77;
                                                                    if (*(u8 *)(value_77 + 0xf5d2) > 65 && *(u8 *)(value_76 + 0xf5d1) > 55) {
                                                                        ((T *)*(s32 *)(engine_9 + 0x8f7a))->add_match_event(0x21d7, engine_9, *(s8 *)(self + 46), team_8, *(s8 *)(self + 46), team_8, 0);
                                                                    }
                                                                }
                                                                goto L1438_l;
                                                            case -62908:
                                                                goto L1438_l;
                                                            }
                                                        } else {
                                                            goto L1438_l;
                                                        }
                                                    } else {
                                                        goto L1438_l;
                                                    }
                                                } else {
                                                    goto L1438_l;
                                                }
                                            } else {
                                                goto L1438_l;
                                            }
                                        } else {
                                            goto L1438_l;
                                        }
                                    } else {
                                        value_75 = *(s32 *)(self + 414);
                                        if (value_75 != 0) {
                                            outfield_slot_value_3 = ((T *)value_75)->get_outfield_slot_value(self);
                                        } else {
                                            outfield_slot_value_3 = 0;
                                        }
                                        if ((s8)(outfield_slot_value_3 & 48) != 0 && ((T *)self)->has_both_flag_sets() == 0 && *(s16 *)(self + 53) > 0x1a5e && *(u8 *)(self + 11) > 1) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21c7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                            goto L1438_l;
                                        }
                                        value_67 = *(s32 *)(self + 414);
                                        if (self == *(s32 *)(value_67 + 0xf5aa)) {
                                            player_7 = *(s32 *)(value_67 + 0xf5a6);
                                            if (player_7 != 0) {
                                                if (((T *)player_7)->has_both_flag_sets() != 0) {
                                                    value_74 = *(s32 *)(player_7 + 414);
                                                    if (value_74 != 0) {
                                                        outfield_slot_value_2 = ((T *)value_74)->get_outfield_slot_value(player_7);
                                                    } else {
                                                        outfield_slot_value_2 = 0;
                                                    }
                                                    if ((s8)(outfield_slot_value_2 & 56) != 0) {
                                                        engine_8 = *(s32 *)(self + 414);
                                                        value_73 = *(s16 *)(engine_8 + 0x8d4a);
                                                        if (value_73 == 94 || value_73 == 6 || value_73 == 7 || value_73 == 8) {
                                                            value_72 = *(s16 *)(player_7 + 53);
                                                            if (value_72 > 0x1a5e) {
                                                                if (*(u8 *)(player_7 + 3) > 1 && *(u8 *)(player_7 + 16) > 1 && *(u8 *)(player_7 + 1) > 10) {
                                                                    ((T *)*(s32 *)(engine_8 + 0x8f7a))->add_team_match_event(0x21c8, engine_8, *(s8 *)(player_7 + 46), *(s8 *)(player_7 + 39), 0);
                                                                } else {
                                                                    if (value_72 > 0x1a5e && *(u8 *)(player_7 + 1) > 10 && *(u8 *)(player_7 + 3) > 1 && *(s8 *)(player_7 + 267) != 0) {
                                                                        ((T *)*(s32 *)(engine_8 + 0x8f7a))->add_team_match_event(0x21ca, engine_8, *(s8 *)(player_7 + 46), *(s8 *)(player_7 + 39), 0);
                                                                    }
                                                                }
                                                            }
                                                            goto L1438_l;
                                                        }
                                                    }
                                                }
                                                if (((T *)player_7)->has_both_flag_sets() == 0) {
                                                    value_71 = *(s32 *)(player_7 + 414);
                                                    if (value_71 != 0) {
                                                        outfield_slot_value = ((T *)value_71)->get_outfield_slot_value(player_7);
                                                    } else {
                                                        outfield_slot_value = 0;
                                                    }
                                                    if ((s8)(outfield_slot_value & 48) != 0 && *(u8 *)(player_7 + 2) > 10 && *(s16 *)(player_7 + 53) > 0x1a5e && *(u8 *)(player_7 + 3) > 1 && *(u8 *)(player_7 + 1) > 10 && random_below(2) != 0 && *(s8 *)(player_7 + 267) != 0) {
                                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21c9, *(s32 *)(self + 414), *(s8 *)(player_7 + 46), *(s8 *)(player_7 + 39), 0);
                                                    }
                                                }
                                                goto L1438_l;
                                            }
                                        }
                                        if (*(s8 *)out_touched == 0) {
                                            if (*(s8 *)out_miss_reason == 0) {
                                                value_70 = *(s32 *)(keeper + 414);
                                                if (value_70 != 0 && ((T *)value_70)->get_outfield_slot_value(keeper) == 1) {
                                                    result_11 = random_below(10);
                                                    limit_2 = *(u8 *)(keeper + 15);
                                                    if (*(s8 *)(*(s32 *)(keeper + 109) + 28) + limit_2 > (s8)(result_11 + 5) && *(s8 *)(*(s32 *)(keeper + 105) + 87) + limit_2 > (s8)(random_below(10) + 5) && random_below(limit_2) != 0 && *(s8 *)(self + 256) + *(u8 *)(keeper + 15) > (s8)(random_below(10) + 1)) {
                                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21d3, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                                                        goto L1438_l;
                                                    }
                                                }
                                            }
                                            if (*(s8 *)out_touched == 0 && *(s8 *)out_miss_reason == 0) {
                                                value_69 = *(s32 *)(keeper + 414);
                                                if (value_69 != 0 && ((T *)value_69)->get_outfield_slot_value(keeper) == 1 && *(s8 *)(*(s32 *)(keeper + 109) + 28) < 10 && *(s8 *)(*(s32 *)(keeper + 105) + 87) < *(u8 *)(keeper + 15) + 10) {
                                                    limit = *(u8 *)(keeper + 15);
                                                    if (*(s8 *)(*(s32 *)(keeper + 105) + 90) < random_below(5) + limit * 2 + 4 && limit > 1 && random_below(limit) != 0 && *(s8 *)(self + 256) < (s8)(random_below(5) + 1)) {
                                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21d4, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                                                    }
                                                }
                                            }
                                        }
                                        goto L1438_l;
                                    }
                                } else {
                                    ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x1fcd, engine_7, *(s8 *)(*(s32 *)(engine_7 + 0xf5ae) + 46), *(s8 *)(*(s32 *)(engine_7 + 0xf5ae) + 39), 0);
                                    goto L1438_l;
                                }
                            } else {
                                if (value_8 == 0) {
                                    ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x20f9, engine_7, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ebb) != 0 && random_below(8) == 0) {
                                        if (strcmp((s8 *)*(s32 *)(*(s32 *)(self + 105) + 8), (s8 *)g_00a16110) == 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x216c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                        }
                                    }
                                    goto L1438_l;
                                }
                                ((T *)*(s32 *)(engine_7 + 0x8f7a))->add_team_match_event(0x20fa, engine_7, *(s8 *)(*(s32 *)(engine_7 + 0xf5ae) + 46), *(s8 *)(*(s32 *)(engine_7 + 0xf5ae) + 39), 0);
                                goto L1438_l;
                            }
                        }
                    }
                    result_12 = random_below(6);
                L1284_l:;
                    ;
                    if (((T *)self)->adjust_rating(result_12) != 0) {
                        ((T *)self)->update_match_attributes(0);
                    }
                    goto L1438_l;
                }
            }
            value_66 = self + 414;
            if (value_8 == 0) {
                ((T *)*(s32 *)(*(s32 *)value_66 + 0x8f7a))->add_team_match_event(0x20f9, *(s32 *)value_66, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            } else {
                ((T *)*(s32 *)(*(s32 *)value_66 + 0x8f7a))->add_team_match_event(0x20fa, *(s32 *)value_66, *(s8 *)(*(s32 *)(*(s32 *)value_66 + 0xf5ae) + 46), *(s8 *)(*(s32 *)(*(s32 *)value_66 + 0xf5ae) + 39), 0);
            }
        }
    L1438_l:;
        ;
        if (value_61 == 14) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2175, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        } else if (value_61 == 15) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2176, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
        }
    L1443_l:;
        ;
        if (random_below(3) != 0 && ((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20ed, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
            foul_beneficiary_6 = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
            ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
            value_38 = *(s8 *)(self + 39);
            if (foul_beneficiary_6 != value_38) {
                value_56 = *&(*(s8 *)(frame_ + 18));
                value_55 = *&(*(s8 *)(frame_ + 19));
                if (value_56 == value_55) {
                    goto L1448_l;
                }
            } else {
                goto L1630_l;
            }
        } else {
            value_60 = *(s8 *)((u8 *)&commentary_id + 4);
            if (value_60 != 3 && value_60 != 4) {
                if (value_8 == 0 && *(s8 *)(self + 12) == 3) {
                    team_6 = *(s8 *)(self + 39);
                    player_6 = *(s8 *)(self + 46);
                    value_59 = self + 414;
                    if (*(s8 *)(self + 48) != 0) {
                        ((T *)*(s32 *)(*(s32 *)value_59 + 0x8f7a))->add_team_match_event(0x2011, *(s32 *)value_59, player_6, team_6, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)value_59 + 0x8f7a))->add_team_match_event(0x1fd5, *(s32 *)value_59, player_6, team_6, 0);
                    }
                }
                if (*(s8 *)((u8 *)&commentary_id + 4) != 5 && *(s8 *)((u8 *)&commentary_id + 4) != 6) {
                    if (random_below(3) != 0 && ((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20ed, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                        foul_beneficiary_5 = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
                        ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
                        value_53 = *(s8 *)(self + 39);
                        if (foul_beneficiary_5 != value_53) {
                            value_52 = *&(*(s8 *)(frame_ + 18));
                            value_51 = *&(*(s8 *)(frame_ + 19));
                            if (value_52 != value_51) {
                                goto L1472_l;
                            }
                            goto L1473_l;
                        }
                    } else {
                        if (value_8 == 0) {
                            value_58 = *(s8 *)(out_touched + 7);
                            if (value_58 >= 20) {
                                if (value_58 > 40) {
                                    event_id = 0x1fa1;
                                } else {
                                    event_id = value_58 > 25 ? 0x1fa0 : 0x1f9f;
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(event_id, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), *(s32 *)(away_goals_apply + 21));
                            }
                        }
                        if (random_below(3) != 0 && ((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20ed, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                            foul_beneficiary_4 = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
                            ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
                            value_38 = *(s8 *)(self + 39);
                            if (foul_beneficiary_4 == value_38) {
                                goto L1630_l;
                            }
                        } else {
                            if (value_8 == 0) {
                                if (*(s8 *)(self + 48) != 0 && *(s8 *)(self + 12) == 1) {
                                    value_57 = self + 414;
                                    if (((T *)self)->fn_00717470(0x21b6) != 0) {
                                        ((T *)*(s32 *)(*(s32 *)value_57 + 0x8f7a))->add_team_match_event(0x21b6, *(s32 *)value_57, *(s8 *)(self + 46), *(s8 *)(self + 39), *(s16 *)(self + 61));
                                    } else {
                                        ((T *)*(s32 *)(*(s32 *)value_57 + 0x8f7a))->add_team_match_event(0x2010, *(s32 *)value_57, *(s8 *)(self + 46), *(s8 *)(self + 39), *(s16 *)(self + 61));
                                    }
                                } else {
                                    extra_2 = *(s16 *)(self + 61);
                                    if (extra_2 == 1) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x200f, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 1);
                                    } else {
                                        extra_6 = *(s16 *)(self + 63);
                                        if (extra_6 == 1) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x200b, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 1);
                                        } else if (*(s16 *)(self + 67) == 1) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x2012, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 1);
                                        } else if (extra_6 >= 10 && extra_6 % 10 == 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x200b, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), extra_6);
                                        } else if (extra_2 != 50 && (extra_2 < 100 || extra_2 % 100 != 0)) {
                                            extra_5 = *(s16 *)(self + 65);
                                            if (extra_5 != extra_2 && (extra_5 == 50 || extra_5 >= 100 && extra_5 % 100 == 0)) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x200c, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), extra_5);
                                            } else {
                                                extra_4 = *(s16 *)(self + 67);
                                                if (extra_4 != extra_5 && extra_4 >= 100 && extra_4 % 100 == 0) {
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x200d, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), extra_4);
                                                } else {
                                                    extra_3 = *(s16 *)(self + 69);
                                                    if (extra_3 == 1 || extra_3 >= 5 && extra_3 % 5 == 0) {
                                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x200e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), extra_3);
                                                    }
                                                }
                                            }
                                        } else {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x200a, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), extra_2);
                                        }
                                    }
                                }
                                if (((T *)self)->fn_00717470(0x219f) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x219f, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                } else if (((T *)self)->fn_00717470(0x21a0) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a0, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                } else if (((T *)self)->fn_00717470(0x21a1) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21a1, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                } else if (((T *)self)->fn_00717470(0x21b0) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b0, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                } else if (((T *)self)->fn_00717470(0x21b3) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b3, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                } else if (((T *)self)->fn_00717470(0x21b4) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b4, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                } else if (((T *)self)->fn_00717470(0x21b5) != 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x21b5, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                }
                            }
                            if (random_below(3) != 0 && ((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20ed, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                                foul_beneficiary_3 = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
                                ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
                                value_38 = *(s8 *)(self + 39);
                                if (foul_beneficiary_3 == value_38) {
                                    goto L1630_l;
                                }
                            } else {
                                if (*(s8 *)(*(s32 *)(self + 414) + 420) == 0) {
                                    value_54 = *(s32 *)(keeper + 414);
                                    if (value_54 != 0 && ((T *)value_54)->get_outfield_slot_value(keeper) == 1) {
                                        extra = *(s8 *)out_miss_reason;
                                        if (extra != 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x1fe1, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), extra);
                                        }
                                    }
                                }
                                if (random_below(3) != 0 && ((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20ed, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                                    foul_beneficiary_2 = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
                                    ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
                                    value_53 = *(s8 *)(self + 39);
                                    if (foul_beneficiary_2 != value_53) {
                                        value_52 = *&(*(s8 *)(frame_ + 18));
                                        value_51 = *&(*(s8 *)(frame_ + 19));
                                        if (value_52 != value_51) {
                                            goto L1472_l;
                                        }
                                        goto L1473_l;
                                    }
                                    goto L1469_l;
                                }
                                *&(*(s8 *)(frame_ + 18)) += 1;
                                value_40 = *(s32 *)(self + 414);
                                if (*(s8 *)(value_40 + 424) != 0) {
                                    ((T *)*(s32 *)(value_40 + 0x8f7a))->add_unowned_match_event(0x1fd2, value_40, *(s8 *)(self + 39), 0);
                                    goto L1628_l;
                                }
                                if (*(s8 *)away_goals_apply == 0) {
                                    value_43 = *&(*(s8 *)(frame_ + 18)) - *&(*(s8 *)(frame_ + 19));
                                    if (value_43 == 2) {
                                        value_50 = *(s16 *)(value_40 + 0x8ed0) / 11;
                                        if (value_50 >= 70 && *(s16 *)(value_40 + 0x8ed4) == 990 || value_50 >= 106) {
                                            ((T *)*(s32 *)(value_40 + 0x8f7a))->add_unowned_match_event(0x1fd0, value_40, *(s8 *)(self + 39), 0);
                                            ((T *)*(s32 *)(self + 414))->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fc66666);
                                            goto L1628_l;
                                        }
                                    }
                                    if (value_43 == 1 || *(s8 *)is_behind_on_aggregate != 0) {
                                        value_49 = *(s16 *)(value_40 + 0x8ed0) / 11;
                                        if (value_49 >= 80 && *(s16 *)(value_40 + 0x8ed4) == 990 || value_49 >= 110) {
                                            ((T *)*(s32 *)(value_40 + 0x8f7a))->add_unowned_match_event(0x1fd1, value_40, *(s8 *)(self + 39), 0);
                                            goto L1621_l;
                                        }
                                    }
                                    if (*&(*(s8 *)(frame_ + 18)) == *&(*(s8 *)(frame_ + 19)) && *(s8 *)is_behind_on_aggregate == 0 && *(s16 *)(value_40 + 0x8ed0) / 11 >= 70 && *&(*(s8 *)(frame_ + 78)) == 0) {
                                        value_48 = *(s8 *)(self + 39);
                                        *(s8 *)(is_behind_on_aggregate + 1) = -1;
                                        active_player_count = ((T *)value_40)->count_active_players((s8)(value_48 == 0));
                                        if (((T *)*(s32 *)(self + 414))->count_active_players(*(s8 *)(self + 39)) < active_player_count) {
                                            value_44 = *(s8 *)(*(s8 *)(self + 39) + *(s32 *)(self + 414) + 4);
                                        } else {
                                            value_44 = *(s8 *)(is_behind_on_aggregate + 1);
                                        }
                                        value_46 = *(s32 *)(self + 414);
                                        value_47 = *(s16 *)(value_46 + 0x8ed0) / 11;
                                        if (value_44 == -1) {
                                            if ((value_47 < 85 || value_47 >= 90) && value_47 < 115) {
                                                value_45 = 0x1fd6;
                                                ((T *)value_46)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3faccccd);
                                            } else {
                                                value_45 = 0x1fd8;
                                                ((T *)value_46)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fb9999a);
                                            }
                                        } else if ((value_47 < 85 || value_47 >= 90) && value_47 < 115) {
                                            value_45 = 0x1fd7;
                                            ((T *)value_46)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fb33333);
                                        } else {
                                            value_45 = 0x1fd9;
                                            ((T *)value_46)->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fd33333);
                                        }
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(value_45, *(s32 *)(self + 414), *(s8 *)(self + 39), value_44);
                                        goto L1628_l;
                                    }
                                    if (value_43 < 0 && value_43 > -3) {
                                        value_42 = *(s16 *)(value_40 + 0x8ed0) / 11;
                                        if (value_42 >= 80 || value_42 >= 70 && *&(*(s8 *)(frame_ + 18)) == 1 || value_42 >= 60 && *&(*(s8 *)(frame_ + 18)) == 1 && -*&(*(s8 *)(frame_ + 19)) + 1 == -2) {
                                            if (((s16)value_42 < 85 || (s16)value_42 >= 90) && (s16)value_42 < 115) {
                                                value_41 = 0x1fda;
                                            } else {
                                                value_41 = 0x1fdb;
                                            }
                                            ((T *)*(s32 *)(value_40 + 0x8f7a))->add_unowned_match_event(value_41, value_40, *(s8 *)(self + 39), 0);
                                            goto L1628_l;
                                        }
                                    }
                                }
                                if (*(s8 *)is_behind_on_aggregate != 0 && *(s16 *)(value_40 + 0x8ed0) / 11 < 80) {
                                    ((T *)*(s32 *)(value_40 + 0x8f7a))->add_unowned_match_event(0x1fdc, value_40, *(s8 *)(self + 39), 0);
                                } else {
                                    goto L1628_l;
                                }
                            L1621_l:;
                                ;
                                ((T *)*(s32 *)(self + 414))->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fb9999a);
                                goto L1628_l;
                            }
                        }
                        value_56 = *&(*(s8 *)(frame_ + 18));
                        value_55 = *&(*(s8 *)(frame_ + 19));
                        if (value_56 != value_55) {
                            goto L1447_l;
                        }
                        goto L1448_l;
                    }
                L1469_l:;
                    ;
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20df, *(s32 *)(self + 414), value_53, 0);
                    if (random_below(*&(*(s8 *)(frame_ + 19)) - *&(*(s8 *)(frame_ + 18)) + 3) > 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20d9, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                    }
                    goto L1634_l;
                L1472_l:;
                    ;
                    if (value_52 - 1 != value_51) {
                        goto L1641_l;
                    }
                L1473_l:;
                    ;
                    if (random_below(40) == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20d9, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                    }
                    goto L1641_l;
                }
                assist_player_2 = 0;
                *(s32 *)(*(s32 *)(self + 414) + 0x4786) = 0;
                value_39 = *(s32 *)(away_goals_apply + 17);
                *(s32 *)(*(s32 *)(self + 414) + 0x4782) = 0;
                *(s32 *)(*(s32 *)(self + 414) + 0x4786) += value_39;
                *(s32 *)(*(s32 *)(self + 414) + 0x4782) += *(s32 *)(away_goals_apply + 13);
                ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x3fb9999a);
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20f7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                *(s16 *)(self + 57) = *(s16 *)(away_goals_apply + 9);
                assist_player_2 = 0;
                if (*(s8 *)(out_touched + 3) != 0) {
                    *(s16 *)(self + 61) -= 1;
                    *(s16 *)(self + 63) -= 1;
                    *(s16 *)(self + 65) -= 1;
                    *(s16 *)(self + 67) -= 1;
                    *(s16 *)(self + 69) -= 1;
                    *(s8 *)(self + 12) -= 1;
                }
                goto L670_l;
            }
            ((T *)*(s32 *)(self + 414))->adjust_team_ratings((s8)(*(s8 *)(self + 39) == 0), 0x3fa00000);
        L1628_l:;
            ;
            if (((T *)*(s32 *)(self + 414))->get_foul_beneficiary() > -1) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20ed, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                foul_beneficiary = ((T *)*(s32 *)(self + 414))->get_foul_beneficiary();
                ((T *)*(s32 *)(self + 414))->resolve_pending_foul();
                value_38 = *(s8 *)(self + 39);
                if (foul_beneficiary == value_38) {
                    goto L1630_l;
                }
                value_37 = *&(*(s8 *)(frame_ + 18));
                value_36 = *&(*(s8 *)(frame_ + 19));
                if ((value_37 == value_36 || value_37 - 1 == value_36) && random_below(40) == 0) {
                    goto L1638_l;
                }
                goto L1641_l;
            }
            if (*(s8 *)out_touched != 0 && *(s8 *)out_miss_reason == 0) {
                value_35 = *(s32 *)(keeper + 414);
                if (value_35 != 0 && ((T *)value_35)->get_outfield_slot_value(keeper) == 1) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20d5, *(s32 *)(self + 414), *(s8 *)(keeper + 46), *(s8 *)(keeper + 39), 0);
                }
            }
            if (*(s8 *)((u8 *)&commentary_id + 4) == 1) {
                ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x3ca3d70a);
                ((T *)*(s32 *)(self + 414))->add_stat_to_team(*(s8 *)(self + 39), 150);
                ((T *)*(s32 *)(self + 414))->add_stat_to_team((s8)(*(s8 *)(self + 39) == 0), -135);
                *(s8 *)(*(s32 *)(self + 414) + *(s8 *)(self + 39) * 54 + 0xf5bd) += 1;
                if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment(*(s8 *)(self + 39), 0x21a3, 0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21a3, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment(*(s8 *)(self + 39), 0x21a4, 0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21a4, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment(*(s8 *)(self + 39), 0x21a5, 0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21a5, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment((s8)(*(s8 *)(self + 39) == 0), 0x21a6, 0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21a6, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), 0);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment((s8)(*(s8 *)(self + 39) == 0), 0x21a7, 0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21a7, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), 0);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment((s8)(*(s8 *)(self + 39) == 0), 0x21a8, 0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21a8, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), 0);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment((s8)(*(s8 *)(self + 39) == 0), 0x21a9, 0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21a9, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), 0);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment(*(s8 *)(self + 39), 0x21aa, 0) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21aa, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment(*(s8 *)(self + 39), 0x21ab, (u32)out_count) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21ab, *(s32 *)(self + 414), *(s8 *)(self + 39), *(s32 *)out_count);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment((s8)(*(s8 *)(self + 39) == 0), 0x21ac, (u32)out_count) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21ac, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), *(s32 *)out_count);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment(*(s8 *)(self + 39), 0x21ad, (u32)out_count) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21ad, *(s32 *)(self + 414), *(s8 *)(self + 39), *(s32 *)out_count);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment((s8)(*(s8 *)(self + 39) == 0), 0x21ae, (u32)out_count) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21ae, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), *(s32 *)out_count);
                } else if (((T *)*(s32 *)(self + 414))->should_show_crowd_comment((s8)(*(s8 *)(self + 39) == 0), 0x21af, (u32)out_count) != 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x21af, *(s32 *)(self + 414), (s8)(*(s8 *)(self + 39) == 0), *(s32 *)out_count);
                }
                if (*&(*(s8 *)(frame_ + 18)) - *&(*(s8 *)(frame_ + 19)) > random_below(5) + 2) {
                    if (random_below(2) == 0) {
                        value_25 = *(s32 *)(self + 414);
                        value_26 = *(s8 *)(self + 39);
                        value_34 = value_25 + 0x4792;
                        if (value_26 != 0) {
                            value_33 = *(s32 *)(*(s32 *)value_34 + 32);
                        } else {
                            value_33 = *(s32 *)(*(s32 *)value_34 + 28);
                        }
                        if (*(s32 *)(value_33 + 83) != 0) {
                            value_32 = *(s32 *)(value_25 + 0x4792);
                            if (value_26 != 0) {
                                value_31 = *(s32 *)(value_32 + 32);
                            } else {
                                value_31 = *(s32 *)(value_32 + 28);
                            }
                            if (*(s8 *)(*(s32 *)(value_31 + 83) + 119) == 8) {
                                ((T *)*(s32 *)(value_25 + 0x8f7a))->add_unowned_match_event(0x2117, value_25, value_26, 0);
                                goto L1718_l;
                            }
                        }
                    }
                }
                if (*&(*(s8 *)(frame_ + 18)) == *&(*(s8 *)(frame_ + 19)) || *&(*(s8 *)(frame_ + 18)) - 1 == *&(*(s8 *)(frame_ + 19)) || *(s8 *)is_behind_on_aggregate != 0) {
                    result_8 = random_below(*(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11);
                    if (result_8 > random_below(50)) {
                        value_23 = *(s32 *)(self + 414);
                        value_24 = *(s8 *)(self + 39);
                        value_30 = value_23 + 0x4792;
                        if (value_24 != 0) {
                            value_29 = *(s32 *)(*(s32 *)value_30 + 32);
                        } else {
                            value_29 = *(s32 *)(*(s32 *)value_30 + 28);
                        }
                        if (*(s32 *)(value_29 + 83) != 0) {
                            value_28 = *(s32 *)(value_23 + 0x4792);
                            if (value_24 != 0) {
                                value_27 = *(s32 *)(value_28 + 32);
                            } else {
                                value_27 = *(s32 *)(value_28 + 28);
                            }
                            if (*(s8 *)(*(s32 *)(value_27 + 83) + 119) == 8) {
                                ((T *)*(s32 *)(value_23 + 0x8f7a))->add_unowned_match_event(0x2116, value_23, value_24, 0);
                            }
                        }
                    }
                }
            }
        L1718_l:;
            ;
            *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39) == 0;
            *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
            result_7 = *(s32 *)(self + 414);
            *(s8 *)(result_7 + 0x8eb2) = 8;
            *(s8 *)(*(s32 *)(self + 414) + 458) = 0;
            return result_7;
        }
    L1447_l:;
        ;
        if (value_56 - 1 != value_55) {
            goto L1641_l;
        }
    L1448_l:;
        ;
        if (random_below(40) == 0) {
            goto L1638_l;
        }
        goto L1641_l;
    L1630_l:;
        ;
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20df, *(s32 *)(self + 414), value_38, 0);
        if (random_below(*&(*(s8 *)(frame_ + 19)) - *&(*(s8 *)(frame_ + 18)) + 3) > 0) {
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20d9, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
        }
    L1634_l:;
        ;
        ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x40400000);
        goto L1644_l;
    L1638_l:;
        ;
        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_unowned_match_event(0x20d9, *(s32 *)(self + 414), *(s8 *)(self + 39), 0);
    L1641_l:;
        ;
        ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(self, 0x3fb9999a);
    L1644_l:;
        ;
        ((T *)self)->discipline_for_offence(0);
        result_10 = *(s8 *)(out_touched + 3);
        if (result_10 != 0) {
            *(s16 *)(self + 61) -= 1;
            *(s16 *)(self + 63) -= 1;
            *(s16 *)(self + 65) -= 1;
            *(s16 *)(self + 67) -= 1;
            *(s16 *)(self + 69) -= 1;
            result_9 = *(s8 *)(self + 12) -= 1;
            return (u8)result_9;
        }
        return (u8)result_10;
    }
L669_l:;
    ;
    assist_player_2 = 0;
    value_149 = *(s32 *)(away_goals_apply + 17);
    *(s32 *)(*(s32 *)(self + 414) + 0x4786) = 0;
    *(s32 *)(*(s32 *)(self + 414) + 0x4782) = 0;
    *(s32 *)(*(s32 *)(self + 414) + 0x4786) += value_149;
    *(s32 *)(*(s32 *)(self + 414) + 0x4782) += *(s32 *)(away_goals_apply + 13);
    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_team_match_event(0x20f7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
    *(s16 *)(self + 57) = *(s16 *)(away_goals_apply + 9);
L670_l:;
    ;
    ((T *)self)->move_player_to_square(*(s32 *)(away_goals_apply + 1), *(s32 *)(away_goals_apply + 5));
    ((T *)self)->take_ball_possession();
    return ((T *)self)->resolve_shot(*&shot_kind, *(s32 *)(pointer + 4), *&commentary_id, 1, assist_player_2, assist_player_2);
}
