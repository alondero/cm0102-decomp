#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 match_pl_source[];  // g_00a16058
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" double pow(double, double);
struct T {
    s64 fn_005b5270(s32);
    s32 check_foul_advantage();  // fn_006bba80
    s8 fn_006bcbd0(s32, s32, s32);
    s8 fn_006bce80(s32, s32, s32, s32);
    s8 is_path_ahead_clear(s32, s32);  // fn_006bd5b0
    void get_formation_position(s32, s32, s32, s32);  // fn_006c2be0
    s16 get_outfield_slot_value(s32);  // fn_006c38c0
    s16 get_outfield_slot_value_2(s32);  // fn_006c38f0
    double get_nearest_player_distance(s32, s32, s32, s32);  // fn_006c3950
    s8 count_players_near_point(s32, s32, s32, s32);  // fn_006c3a00
    s8 get_offside_margin_of_row(s32, s32);  // fn_006c4180
    s32 choose_cross_or_pass_option(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006c6a30
    s8 count_players_beyond_row(s32, s32, s32);  // fn_006cb700
    s8 get_clear_run_on_goal(s32);  // fn_006cb780
    s8 fn_006cb910(s32);
    s8 fn_006cb930(s32, s32);
    s8 is_crossing_position(s32, s32, s32);  // fn_006cb9b0
    s8 find_receiver_on_line(s32, s32, s32, s32);  // fn_006cc070
    s32 get_goalkeeper(s32);  // fn_006ce110
    s8 get_match_score(s32, s32, s32, s32, s32, s32, s32);  // fn_006ce310
    s8 should_team_defend_lead(s32);  // fn_006d42a0
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    void move_player_towards(s32, s32, s32, s32, s32);  // fn_006f09f0
    void turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    s8 fn_006f9f90(s32, s32, s32, float, float, s32);  // is_square_in_view
    void play_delivery_to_square(s32, s32, s32, s32, s32);  // fn_006fa250
    void cross_or_clear_ball(s32, s32);  // fn_006fa490
    s16 roll_shot_power(s32, s32);  // fn_00700bd0
    void resolve_shot(s32, s32, s32, s32, s32, s32);  // fn_00702050
    void dribble_ball(s32);  // fn_0070ec80
    u8 perform_ball_action(s32);  // fn_007109f0
    s8 is_square_in_shot_path(s32, s32);  // fn_00713d90
    s8 check_turn_to_square(s32, s32, s32, s32, s32, float, s32);  // fn_00713e90
    s8 get_preferred_column(s32);  // fn_00715f50
};

#pragma optimize("p", on)
u8 T::perform_ball_action(s32 chosen_action)
{
    u8 whole_frame[672];
    s32 self = (s32)this;























    s32 assist_player;
    s32 result;
    s16 result_2;
    s16 result_3;
    s32 value;
    s32 engine;
    s16 value_2;
    s8 result_4;
    s32 value_3;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s32 engine_2;
    s8 value_7;
    s8 value_8;
    s8 from_column;
    s8 value_9;
    s32 value_10;
    s8 value_11;
    s8 to_row;
    s8 from_row;
    s8 is_square_in_view;
    s8 value_12;
    s32 value_13;
    s8 value_14;
    s32 value_15;
    s32 extra_b;
    s32 extra_a;
    s32 pass_data;
    s32 target;
    s32 action;
    s32 value_16;
    u32 value_17;
    s8 value_18;
    s32 value_19;
    s32 value_20;
    s8 value_21;
    float nearest_player_distance;
    s8 value_22;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    float limit;
    double goal_distance;
    s8 result_5;
    s8 is_square_in_view_2;
    s8 value_27;
    s32 value_28;
    s8 value_29;
    s16 value_30;
    s8 value_31;
    s8 players_beyond_row_count;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 limit_2;
    s32 value_38;
    s32 value_39;
    s16 result_6;
    s32 value_40;
    s8 value_41;
    s32 value_42;
    s32 value_43;
    double number;
    double number_2;
    s32 value_44;
    s32 value_45;
    s32 result_7;
    s32 value_46;
    s32 value_47;
    double number_3;
    s8 preferred_column;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    double number_4;
    s32 result_8;
    s8 value_51;
    double number_5;
    s8 value_52;
    s32 result_9;
    s32 value_53;
    s8 value_54;
    s8 value_55;
    s8 value_56;
    s64 value_57;
    s8 value_58;
    s32 value_59;
    s8 value_60;
    s32 value_61;
    s8 value_62;
    s8 value_63;
    s8 value_64;
    s8 value_65;
    s16 outfield_slot_value_2;
    s32 value_66;
    s16 outfield_slot_value;
    s32 value_67;
    s64 value_68;
    s32 value_69;
    s8 value_70;
    s32 value_71;
    s32 value_72;
    s8 count;
    s32 result_10;
    s8 value_73;
    s32 value_74;
    s8 value_75;
    s8 result_11;
    s8 receiver;
    s32 value_76;
    double number_6;
    s8 value_77;
    s8 value_78;
    s8 value_79;
    s8 value_80;
    s8 value_81;
    s8 value_82;
    s8 result_12;
    s8 value_83;
    s8 is_square_in_view_3;
    s8 value_84;
    s8 value_85;
    s8 value_86;
    s8 value_87;
    s64 value_88;
    s8 value_89;
    s16 outfield_slot_value_2_2;
    s32 value_90;
    s16 outfield_slot_value_3;
    s32 value_91;
    s8 value_92;
    s8 value_93;
    s8 value_94;
    s8 value_95;
    s8 value_96;
    s8 value_97;
    s8 value_98;
    s32 value_99;
    s8 value_100;
    s8 value_101;
    s8 value_102;
    s8 value_103;
    s32 value_104;
    s8 value_105;
    s8 value_106;
    s8 value_107;
    s8 value_108;
    s8 value_109;
    s8 value_110;
    s8 outfield_slot_value_4;
    s32 value_111;
    s8 value_112;
    s8 value_113;
    s8 value_114;
    s16 outfield_slot_value_2_3;
    s32 value_115;
    s16 outfield_slot_value_5;
    s32 value_116;
    s8 value_117;
    s8 value_118;
    s8 value_119;
    s8 value_120;
    s8 value_121;
    s8 value_122;
    s8 value_123;
    s8 value_124;
    s8 value_125;
    s8 is_square_in_view_4;
    s8 value_126;
    s32 value_127;
    s8 value_128;
    s8 value_129;
    s32 value_130;
    s8 value_131;
    s8 value_132;
    s8 value_133;
    s8 value_134;
    s8 value_135;
    s8 value_136;
    s8 is_square_in_view_5;
    s8 value_137;
    s8 value_138;
    s8 value_139;
    s8 value_140;
    s8 value_141;
    s8 value_142;
    s8 value_143;
    s8 value_144;
    s32 value_145;
    s32 result_13;
    s8 value_146;
    s8 value_147;
    s8 value_148;
    s8 value_149;
    s32 value_150;
    s32 value_151;
    s32 value_152;
    s8 value_153;
    s8 result_14;
    s32 goalkeeper;
    s32 value_154;
    s8 value_155;
    s8 value_156;
    s8 value_157;
    s8 value_158;
    s8 value_159;
    s8 outfield_slot_value_6;
    s32 value_160;
    s8 value_161;
    s8 value_162;
    s32 value_163;
    s8 value_164;
    s8 value_165;
    s8 value_166;
    s8 match_score;
    s32 result_15;
    s8 value_167;
    s32 value_168;
    s8 value_169;
    s16 value_170;
    s32 result_16;
    s32 value_171;
    s32 value_172;
    s32 value_173;
    s32 value_174;
    s32 result_17;
    s8 value_175;
    s8 result_18;
    s8 value_176;
    s16 value_177;
    s8 value_178;
    s8 value_179;
    s8 value_180;
    s8 value_181;
    s8 value_182;
    s8 value_183;
    s8 value_184;
    s8 result_19;
    s8 value_185;
    s32 value_186;
    s8 value_187;
    s32 value_188;
    s32 value_189;
    s32 value_190;
    s8 value_191;
    s8 players_near_point_count;
    s8 value_192;
    s8 value_193;
    s8 clear_run;
    s8 team;
    s32 extra_b_2;
    s32 extra_a_2;
    s32 pass_data_2;
    s32 cross_or_pass_option;
    s8 value_194;
    s8 value_195;
    s32 value_196;
    s8 value_197;
    s8 value_198;
    s8 value_199;
    s32 value_200;
    s32 extra_b_3;
    s32 extra_a_3;
    s32 pass_data_3;
    s32 cross_or_pass_option_2;
    s8 value_201;
    s8 value_202;
    s32 value_203;
    s8 value_204;
    s32 extra_b_4;
    s32 extra_a_4;
    s32 pass_data_4;
    s32 cross_or_pass_option_3;
    s8 value_205;
    s8 result_20;
    s32 value_206;
    s8 value_207;
    s32 extra_b_5;
    s32 extra_a_5;
    s32 pass_data_5;
    s32 cross_or_pass_option_4;
    s32 value_208;
    s8 value_209;
    s32 value_210;
    s8 value_211;
    s32 extra_b_6;
    s32 extra_a_6;
    s32 pass_data_6;
    s32 cross_or_pass_option_5;
    s8 value_212;
    s8 result_21;
    s32 value_213;
    s8 value_214;
    u32 value_215;
    if (*(s8 *)(self + 39) == 0) {
        goal_distance = *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
    } else {
        goal_distance = ((T *)self)->get_distance_to_square(4, 0);
    }
    limit = goal_distance;
    number_3 = 0.0;
    *&(*(s32 *)(whole_frame + 88)) = 0;
    *(s8 *)(*(u8 (*)[11])(whole_frame + 60)) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 112)) = -1;
    *&(*(s8 *)(whole_frame + 31)) = 0;
    {
    List list;
    value_200 = *(s32 *)(self + 414);
    value_215 = *(s8 *)(value_200 + 0x8eb2) - 2;
    switch ((s32)value_215) {
    case 6:
        *(s8 *)(value_200 + 0x8eb2) = 0;
        break;
    case 1:
        *(s8 *)(value_200 + 0x8eb2) = 0;
        value_213 = *(s32 *)(self + 414);
        value_214 = *(s8 *)(value_213 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(value_213 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = value_214;
        cross_or_pass_option_5 = ((T *)value_213)->choose_cross_or_pass_option(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 52);
        if (cross_or_pass_option_5 == 0) {
            result_21 = random_below(3);
            value_212 = *(s8 *)(self + 39);
            *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 5 - result_21;
            if (value_212 == 1) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 0;
            } else if (value_212 == 0) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 11;
            }
        }
        extra_b_6 = *&(*(s32 *)(whole_frame + 32));
        extra_a_6 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        pass_data_6 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 52;
        ((T *)self)->play_delivery_to_square(52, cross_or_pass_option_5, pass_data_6, extra_a_6, extra_b_6);
        goto L860_l;
    case 0:
        *(s8 *)(value_200 + 0x8eb2) = 0;
        value_210 = *(s32 *)(self + 414);
        value_211 = *(s8 *)(value_210 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(value_210 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = value_211;
        cross_or_pass_option_4 = ((T *)value_210)->choose_cross_or_pass_option(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 54);
        if (cross_or_pass_option_4 == 0) {
            value_208 = *(s32 *)(self + 414);
            value_209 = ((s8)(*(s8 *)(self + 39) - 1) != 0 ? 1 : -1) + *(s8 *)(value_208 + 0x8ea8);
            *(s8 *)&(*(s32 *)(whole_frame + 32)) = value_209;
            if (value_209 < 0) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 0;
            } else if (value_209 > 11) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 11;
            }
            if (*(s8 *)(value_208 + 0x8ea7) == 0) {
                *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = random_below(4);
            } else {
                *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 8 - random_below(4);
            }
        }
        extra_b_5 = *&(*(s32 *)(whole_frame + 32));
        extra_a_5 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        pass_data_5 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 54;
        ((T *)self)->play_delivery_to_square(54, cross_or_pass_option_4, pass_data_5, extra_a_5, extra_b_5);
        goto L860_l;
    case 2:
        *(s8 *)(value_200 + 0x8eb2) = 0;
        value_206 = *(s32 *)(self + 414);
        value_207 = *(s8 *)(value_206 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(value_206 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = value_207;
        cross_or_pass_option_3 = ((T *)value_206)->choose_cross_or_pass_option(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 90);
        if (cross_or_pass_option_3 == 0 || *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < 2000) {
            result_20 = random_below(7);
            value_205 = *(s8 *)(self + 39);
            *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 7 - result_20;
            if (value_205 == 0) {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = random_below(3) + 6;
            } else {
                *(s8 *)&(*(s32 *)(whole_frame + 32)) = 5 - random_below(3);
            }
            cross_or_pass_option_3 = 0;
        }
        extra_b_4 = *&(*(s32 *)(whole_frame + 32));
        extra_a_4 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        pass_data_4 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 90;
        ((T *)self)->play_delivery_to_square(90, cross_or_pass_option_3, pass_data_4, extra_a_4, extra_b_4);
        goto L860_l;
    case 3:
        *(s8 *)(value_200 + 0x8eb2) = 0;
        *&(*(s8 *)(whole_frame + 31)) = 51;
        result_3 = ((T *)self)->roll_shot_power((u32)&(*(s8 *)(whole_frame + 31)), (u32)(*(u8 (*)[9])(whole_frame + 76)));
        if (random_below(100) == 0) {
            ((T *)self)->resolve_shot(51, result_3, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), 5, 0, 0);
            goto L860_l;
        }
        ((T *)self)->resolve_shot(51, result_3, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), 1, 0, 0);
        goto L860_l;
    case 5:
        *(s8 *)(value_200 + 0x8eb2) = 0;
        value_203 = *(s32 *)(self + 414);
        value_204 = *(s8 *)(value_203 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(value_203 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = value_204;
        cross_or_pass_option_2 = ((T *)value_203)->choose_cross_or_pass_option(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 55);
        if (cross_or_pass_option_2 == 0 || *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < 2000) {
            value_202 = *(s8 *)(self + 39);
            *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 4;
            if (value_202 == 0) {
                value_201 = *(s8 *)(*(s32 *)(self + 414) + 0x8eaf) - 2;
            } else {
                value_201 = *(s8 *)(*(s32 *)(self + 414) + 0x8eb0) + 2;
            }
            *(s8 *)&(*(s32 *)(whole_frame + 32)) = value_201;
            cross_or_pass_option_2 = 0;
        }
        extra_b_3 = *&(*(s32 *)(whole_frame + 32));
        extra_a_3 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        pass_data_3 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 55;
        ((T *)self)->play_delivery_to_square(55, cross_or_pass_option_2, pass_data_3, extra_a_3, extra_b_3);
        goto L860_l;
    case 4:
        *(s8 *)(value_200 + 0x8eb2) = 0;
        value_199 = *(s8 *)(self + 258);
        if (value_199 >= 2 && value_199 <= 6 && limit < 3.1) {
            value_198 = *(s8 *)(self + 265);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = (random_below((s32)(*(float *)(self + 161) + 20.0)) + value_198) / 3;
            if ((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) > limit) {
                *(s8 *)(*(s32 *)(self + 414) + 0x8eb1) = 6;
                *&(*(s8 *)(whole_frame + 31)) = 53;
                result_2 = ((T *)self)->roll_shot_power((u32)&(*(s8 *)(whole_frame + 31)), (u32)(*(u8 (*)[9])(whole_frame + 76)));
                if (random_below(100) == 0) {
                    ((T *)self)->resolve_shot(53, result_2, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), 6, 0, 0);
                    goto L860_l;
                }
                ((T *)self)->resolve_shot(53, result_2, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), 1, 0, 0);
                goto L860_l;
            }
        }
        value_196 = *(s32 *)(self + 414);
        value_197 = *(s8 *)(value_196 + 0x8ea7);
        *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(value_196 + 0x8ea8);
        *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = value_197;
        cross_or_pass_option = ((T *)value_196)->choose_cross_or_pass_option(*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), (u32)&(*(s8 *)(whole_frame + 23)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)(*(u8 (*)[7])(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[5])(whole_frame + 24)), 55);
        if (cross_or_pass_option == 0 || *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < 2000) {
            value_195 = *(s8 *)(self + 39);
            *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 4;
            if (value_195 == 0) {
                value_194 = *(s8 *)(*(s32 *)(self + 414) + 0x8eaf) - 2;
            } else {
                value_194 = *(s8 *)(*(s32 *)(self + 414) + 0x8eb0) + 2;
            }
            *(s8 *)&(*(s32 *)(whole_frame + 32)) = value_194;
            cross_or_pass_option = 0;
        }
        extra_b_2 = *&(*(s32 *)(whole_frame + 32));
        extra_a_2 = *(s32 *)(*(u8 (*)[7])(whole_frame + 36));
        pass_data_2 = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
        *(s16 *)(self + 408) = 55;
        ((T *)self)->play_delivery_to_square(55, cross_or_pass_option, pass_data_2, extra_a_2, extra_b_2);
        goto L860_l;
    }
    if ((s8)chosen_action == 4) {
        team = *(s8 *)(self + 39);
        *(s8 *)&(*(s32 *)(whole_frame + 92)) = 4;
        *&(*(s8 *)(whole_frame + 30)) = team == 0 ? 11 : 0;
    } else {
        ((T *)*(s32 *)(self + 414))->get_formation_position(self, (u32)&(*(s32 *)(whole_frame + 92)), (u32)&(*(s8 *)(whole_frame + 30)), 1);
        preferred_column = ((T *)self)->get_preferred_column(*&(*(s32 *)(whole_frame + 92)));
        team = *(s8 *)(self + 39);
        *(s8 *)&(*(s32 *)(whole_frame + 92)) = preferred_column;
        if (team == 0 && *(s8 *)(self + 259) > *&(*(s8 *)(whole_frame + 30)) || team == 1 && *(s8 *)(self + 259) < *&(*(s8 *)(whole_frame + 30))) {
            number_3 = *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - *&(*(s8 *)(whole_frame + 30))) * 36 + (s8)abs(*(s8 *)(self + 258) - preferred_column) * 4));
        }
    }
    players_beyond_row_count = ((T *)*(s32 *)(self + 414))->count_players_beyond_row(*(s8 *)(self + 259), team, 0);
    receiver = 0;
    clear_run = ((T *)*(s32 *)(self + 414))->get_clear_run_on_goal(self);
    value_193 = *(s8 *)(self + 39);
    value_192 = *(s8 *)(self + 258);
    *(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) = clear_run;
    nearest_player_distance = ((T *)*(s32 *)(self + 414))->get_nearest_player_distance((s8)(value_193 == 0), value_192, *(s8 *)(self + 259), 1);
    players_near_point_count = ((T *)*(s32 *)(self + 414))->count_players_near_point((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(self + 258), *(s8 *)(self + 259), 1);
    value_191 = *(s8 *)(self + 39);
    value_190 = *(s32 *)(self + 414);
    *&(*(s8 *)(whole_frame + 23)) = players_near_point_count;
    value_78 = 0;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = 0;
    goalkeeper = ((T *)value_190)->get_goalkeeper((s8)(value_191 == 0));
    ((T *)*(s32 *)(self + 414))->get_match_score(*(s8 *)(self + 39), (u32)&(*(s8 *)(whole_frame + 50)), (u32)(*(u8 (*)[8])(whole_frame + 51)), (u32)&(*(s8 *)(whole_frame + 87)), (u32)&(*(s8 *)(whole_frame + 85)), (u32)&(*(s8 *)(whole_frame + 86)), 0);
    if ((s8)chosen_action != 4) {
        value_189 = *(s32 *)(self + 414);
        if (*(s8 *)(value_189 + 0x8ea9) != -1) {
            value_78 = ((T *)value_189)->fn_006bcbd0(self, (u32)&(*(s32 *)(whole_frame + 88)), (u32)(u8 *)&list);
            if (value_78 == 0) {
                if (nearest_player_distance > 3.5) {
                    nearest_player_distance = 3.5;
                }
                *(s16 *)(self + 41) = (s32)(nearest_player_distance * 60.0 + 57.0);
            } else {
                if ((s16)*&(*(s32 *)(whole_frame + 88)) < 0) {
                    *&(*(s32 *)(whole_frame + 88)) = 0;
                }
                *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = value_78 * (s16)*&(*(s32 *)(whole_frame + 88)) * (s16)*&(*(s32 *)(whole_frame + 88));
                value_188 = (s32)-((double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)) * 0.75);
                *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = value_188;
                if (value_188 < -500) {
                    value_188 = random_below((value_188 + 500) / 3) - 500;
                    *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = value_188;
                    if (value_188 < -2000) {
                        *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = -2000;
                        goto L76_l;
                    }
                }
                if (value_188 > 0x7d00) {
                    *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = 0x7d00;
                }
            L76_l:;
                ;
                *(s16 *)(self + 41) = (s32)((double)*(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) * 0.75);
            }
        } else {
            value_78 = 0;
            *(s16 *)(self + 41) = 200;
        }
        value_187 = *(s8 *)(self + 39);
        if (value_187 != 1 || *(s8 *)(self + 259) < 6) {
            if (value_187 == 0) {
                if (*(s8 *)(self + 259) >= 6) {
                    receiver = ((T *)*(s32 *)(self + 414))->find_receiver_on_line(*(s8 *)(self + 258), *(s8 *)(self + 259), 4, (s8)(value_187 == 0 ? 11 : 0));
                }
            } else {
                receiver = ((T *)*(s32 *)(self + 414))->find_receiver_on_line(*(s8 *)(self + 258), *(s8 *)(self + 259), 4, (s8)(value_187 == 0 ? 11 : 0));
            }
        }
        value_186 = self + 258;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)value_186 >= 2 && *(s8 *)value_186 <= 6) {
                value_185 = *(s8 *)(self + 259);
                if (value_185 >= 10 && value_185 <= 11) {
                    goto L95_l;
                }
            }
        } else if (*(s8 *)value_186 >= 2 && *(s8 *)value_186 <= 6) {
            value_185 = *(s8 *)(self + 259);
            if (value_185 >= 0 && value_185 <= 1) {
                goto L95_l;
            }
        }
        *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = ((T *)*(s32 *)(self + 414))->choose_cross_or_pass_option(*(s8 *)value_186, *(s8 *)(self + 259), (u32)&(*(s32 *)(whole_frame + 116)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)&(*(s32 *)(whole_frame + 124)), (u32)(*(u8 (*)[18])(whole_frame + 128)), (u32)(*(u8 (*)[7])(whole_frame + 16)), -1);
        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) = (value_78 + receiver + 4) * *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) / 5;
        goto L97_l;
    L95_l:;
        ;
        *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) = ((T *)*(s32 *)(self + 414))->choose_cross_or_pass_option(*(s8 *)value_186, value_185, (u32)&(*(s32 *)(whole_frame + 116)), (u32)(*(u8 (*)[11])(whole_frame + 60)), (u32)&(*(s32 *)(whole_frame + 124)), (u32)(*(u8 (*)[18])(whole_frame + 128)), (u32)(*(u8 (*)[7])(whole_frame + 16)), -1);
        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) = (value_78 + receiver + 2) * *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) / 5;
    } else {
        *(s16 *)(self + 41) = 350;
    }
L97_l:;
    ;
    *(s16 *)(self + 41) += 70;
    value_37 = 0;
    value_48 = 0;
    if ((*(s32 *)((*(s8 *)(self + 39) == 0) * 0x18e3 + *(s32 *)(self + 414) + 0x9766) & 1024) != 0) {
        result_19 = *(s8 *)(self + 262);
        value_37 = 0;
        value_48 = 0;
        if (result_19 > random_below(5)) {
            value_179 = *(s8 *)(self + 39);
            value_181 = *(s8 *)(self + 258);
            if (value_179 == 0) {
                if (value_181 >= 2 && value_181 <= 6) {
                    value_184 = *(s8 *)(self + 259);
                    if (value_184 >= 10) {
                        value_37 = 0;
                        value_48 = 0;
                        if (value_184 <= 11) {
                            goto L124_l;
                        }
                    }
                }
            } else if (value_181 >= 2 && value_181 <= 6) {
                value_183 = *(s8 *)(self + 259);
                if (value_183 >= 0) {
                    value_37 = 0;
                    value_48 = 0;
                    if (value_183 <= 1) {
                        goto L124_l;
                    }
                }
            }
            if (value_179 == 1) {
                if (value_181 >= 2 && value_181 <= 6) {
                    value_182 = *(s8 *)(self + 259);
                    if (value_182 >= 10) {
                        value_37 = 0;
                        value_48 = 0;
                        if (value_182 <= 11) {
                            goto L124_l;
                        }
                    }
                }
            } else if (value_181 >= 2 && value_181 <= 6) {
                value_180 = *(s8 *)(self + 259);
                if (value_180 >= 0) {
                    value_37 = 0;
                    value_48 = 0;
                    if (value_180 <= 1) {
                        goto L124_l;
                    }
                }
            }
            if (value_179 == 1) {
                value_37 = 0;
                value_48 = 0;
                if (*(s8 *)(self + 259) >= 6) {
                    goto L124_l;
                }
            }
            if (value_179 == 0) {
                value_37 = 0;
                value_48 = 0;
                if (*(s8 *)(self + 259) < 6) {
                    goto L124_l;
                }
            }
            value_44 = *(s32 *)(*(u8 (*)[5])(whole_frame + 24));
            value_48 = -value_44 + 4000;
            value_37 = -(value_44 / 2) + 2000;
        }
    }
L124_l:;
    ;
    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 4) {
        if (limit >= 1.0) {
            value_178 = *(s8 *)(self + 259);
            if (value_178 != 0 && value_178 != 11 || abs(*(s8 *)(self + 258) - 4) != 1) {
                limit_2 = -0x1388;
                goto L143_l;
            }
        }
        number_2 = *(float *)(self + 169);
        *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = receiver * 400;
        limit_2 = (s32)((number_2 * 75.0 + 2500.0) - (double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)));
    } else if (limit <= 1.5) {
        number = *(float *)(self + 153);
        value_177 = *(s16 *)(self + 41);
        *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = receiver * 400;
        value_43 = *(s32 *)(*(u8 (*)[7])(whole_frame + 16));
        *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = value_177;
        limit_2 = (s32)(((number * 100.0 + 3000.0) - (double)value_43) + (double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)) * 1.2);
    } else {
        value_176 = *(s8 *)(self + 265);
        *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = value_176 / 7 + random_below(3) + 3;
        if ((double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)) > limit) {
            if ((s8)chosen_action == 4) {
                result_18 = *(s8 *)(self + 265);
                if (result_18 <= random_below(50)) {
                    goto L142_l;
                }
            }
            result_6 = ((T *)self)->roll_shot_power((u32)&(*(s32 *)(whole_frame + 112)), (u32)(*(u8 (*)[9])(whole_frame + 76)));
            value_175 = *(s8 *)(self + 262);
            *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = value_175 * 4;
            result_17 = random_below((s32)(limit * 75.0 - (double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16))));
            *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = value_175 * 4;
            value_174 = *(s32 *)(*(u8 (*)[7])(whole_frame + 16));
            *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = result_17;
            *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 12) = random_below(-*(s32 *)(*(u8 (*)[7])(whole_frame + 16)) - (s32)((double)value_174 - limit * 75.0)) + result_6;
            *&(*(s8 *)(whole_frame + 31)) = 1;
            if (result_6 > 0) {
                value_41 = *(s8 *)(self + 265);
                if (value_41 < 1) {
                    value_40 = 1;
                } else {
                    value_40 = value_41;
                }
                *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = result_6 * result_6;
                value_42 = *(s32 *)(*(u8 (*)[7])(whole_frame + 16));
                *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = receiver * 700;
                limit_2 = (s32)(((double)value_42 * 0.3333333333333333 - (((double)limit * limit) * 4000.0) / (double)value_40) - (double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)));
                goto L143_l;
            }
            limit_2 = (*(s8 *)(self + 267) * 4 + *(s8 *)(self + 262) * 4 + 2) * result_6;
            goto L143_l;
        }
    L142_l:;
        ;
        limit_2 = -500;
    }
L143_l:;
    ;
    value_173 = *(s32 *)(self + 414);
    if (*(s8 *)(*(s8 *)(self + 39) + value_173 + 427) == 5) {
        limit_2 = limit_2 + *(s8 *)(*(u8 (*)[8])(whole_frame + 51)) * 3000 - *&(*(s8 *)(whole_frame + 50)) * 3000;
        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += *(s32 *)(*(u8 (*)[5])(whole_frame + 24));
        if ((value_173 == 0 || ((T *)value_173)->get_outfield_slot_value(self) != 1) && random_below(*(s8 *)(*(u8 (*)[8])(whole_frame + 51)) * 6 + *(s8 *)(*(s32 *)(self + 105) + 91) * 2 - *&(*(s8 *)(whole_frame + 50)) * 6) < 1) {
            *(s8 *)(self + 256) -= 1;
        }
    } else {
        value_38 = *&(*(s8 *)(whole_frame + 50));
        value_39 = *(s8 *)(*(u8 (*)[8])(whole_frame + 51));
        if (value_38 - 2 > value_39) {
            limit_2 = limit_2 + value_39 * 3000 - value_38 * 3000 + 0x1770;
            *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += *(s32 *)(*(u8 (*)[5])(whole_frame + 24));
        }
    }
    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 4 && limit > 0.0) {
        if (*(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) == 2) {
            *(s32 *)(*(u8 (*)[7])(whole_frame + 16)) = (s32)limit;
            *(double *)((*(u8 (*)[18])(whole_frame + 128)) + 4) = pow((double)*(s32 *)(*(u8 (*)[7])(whole_frame + 16)), 3.0);
            *(float *)(*(u8 (*)[7])(whole_frame + 16)) = *(float *)(self + 149);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = random_below(4) + 1;
            value_50 = *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = (s16)(s32)(((double)*(float *)(*(u8 (*)[7])(whole_frame + 16)) * *(float *)(*(u8 (*)[7])(whole_frame + 16)) + 1.0) * 0.5);
            value_48 += (s32)(((double)value_50 * (double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1)) * *(double *)((*(u8 (*)[18])(whole_frame + 128)) + 4));
        }
        value_171 = *(s8 *)(self + 258);
        value_172 = *(s8 *)(self + 259);
        if (*(float *)((u32)distance_table + ((s8)abs(value_172 - *(s8 *)(goalkeeper + 259)) * 36 + (s8)abs(value_171 - *(s8 *)(goalkeeper + 258)) * 4)) == 0.0 && *(s8 *)((*(s8 *)(self + 39) == 0) + value_172 * 90 + value_171 * 1080 + *(s32 *)(self + 414) + 0x21b6) == 1) {
            result_16 = random_below((s32)(*(float *)(self + 153) * 10.0));
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = random_below((s32)(*(float *)(self + 149) * 10.0)) - result_16;
            *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = 1;
            value_48 += (s32)((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * (limit * 50.0 + 150.0));
        }
    }
    value_15 = 0;
    if (*(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) == 0) {
        value_15 = 0;
        if (*(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < 3000) {
            value_15 = 0;
            if ((s8)chosen_action != 4) {
                value_170 = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0);
                value_15 = 0;
                if (value_170 / 11 > random_below(20) + 70) {
                    value_168 = self + 258;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)value_168 >= 2 && *(s8 *)value_168 <= 6) {
                            value_169 = *(s8 *)(self + 259);
                            if (value_169 >= 10) {
                                value_15 = 0;
                                if (value_169 <= 11) {
                                    goto L191_l;
                                }
                            }
                        }
                    } else if (*(s8 *)value_168 >= 2 && *(s8 *)value_168 <= 6) {
                        value_167 = *(s8 *)(self + 259);
                        if (value_167 >= 0) {
                            value_15 = 0;
                            if (value_167 <= 1) {
                                goto L191_l;
                            }
                        }
                    }
                    value_15 = 0;
                    if (*(s8 *)(self + 262) != 0) {
                        value_15 = 0;
                        if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 3) {
                            result_15 = random_below(*(s8 *)(*(s32 *)(self + 105) + 92));
                            value_15 = 0;
                            if (result_15 < random_below(10)) {
                                value_15 = 0;
                                if (((T *)*(s32 *)(self + 414))->should_team_defend_lead(*(s8 *)(self + 39)) != 0) {
                                    match_score = ((T *)*(s32 *)(self + 414))->get_match_score(*(s8 *)(self + 39), (u32)&(*(s8 *)(whole_frame + 50)), (u32)(*(u8 (*)[8])(whole_frame + 51)), (u32)&(*(s8 *)(whole_frame + 87)), (u32)&(*(s8 *)(whole_frame + 85)), (u32)&(*(s8 *)(whole_frame + 86)), 1);
                                    value_15 = 0;
                                    if (match_score > 0) {
                                        value_15 = 0;
                                        if (match_score < 3) {
                                            value_166 = *(s8 *)(self + 258);
                                            if (value_166 < 2 || value_166 > 6) {
                                                value_165 = *(s8 *)(self + 39);
                                                if (value_165 == 1 && *(s8 *)(self + 259) < 3 || value_165 == 0 && *(s8 *)(self + 259) > 8) {
                                                    ((T *)self)->dribble_ball(1);
                                                    goto L813_l;
                                                }
                                            }
                                            value_164 = *(s8 *)(self + 39);
                                            if (value_164 == 1) {
                                                value_15 = 0;
                                                if (*(s8 *)(self + 259) >= 6) {
                                                    goto L191_l;
                                                }
                                            }
                                            if (value_164 == 0) {
                                                value_15 = 0;
                                                if (*(s8 *)(self + 259) < 6) {
                                                    goto L191_l;
                                                }
                                            }
                                            value_15 = 0;
                                            if (*(s16 *)(self + 41) > -20) {
                                                value_15 = 0;
                                                if (limit_2 < 0) {
                                                    value_15 = 1;
                                                    value_48 += 4000;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L191_l:;
    ;
    if (limit < 3.0 && limit_2 > 0) {
        value_37 += limit_2 / -5;
    }
    value_163 = *(s32 *)(self + 414);
    if (value_163 != 0 && ((T *)value_163)->get_outfield_slot_value(self) == 1) {
        if (*(s8 *)(self + 266) != 0) {
            value_48 += (s32)(*(float *)(self + 157) * 250.0 - 5000.0);
        }
        value_162 = *(s8 *)(self + 39);
        if (value_162 == 1 && *(s8 *)(self + 259) >= 6 || value_162 == 0 && *(s8 *)(self + 259) < 6) {
            limit_2 -= 0x61a8;
        }
    }
    if (goalkeeper != 0) {
        value_161 = *(s8 *)(self + 39);
        if ((value_161 != 1 || *(s8 *)(self + 259) < 6) && (value_161 != 0 || *(s8 *)(self + 259) >= 6)) {
            value_160 = *(s32 *)(goalkeeper + 414);
            if (value_160 != 0) {
                outfield_slot_value_6 = ((T *)value_160)->get_outfield_slot_value(goalkeeper);
            } else {
                outfield_slot_value_6 = 0;
            }
            if ((s8)(outfield_slot_value_6 & 1) == 0) {
                limit_2 += 0x1388;
            } else if (*(s8 *)(goalkeeper + 43) != 0) {
                value_159 = *(s8 *)(self + 267);
                if (value_159 + 5 > random_below((s32)(limit * 20.0))) {
                    limit_2 += 1500;
                }
            }
            value_157 = *(s8 *)(goalkeeper + 258);
            if (*(s8 *)(self + 39) == 0) {
                if (value_157 >= 2 && value_157 <= 6) {
                    value_156 = *(s8 *)(goalkeeper + 259);
                    if (value_156 >= 10) {
                        if (value_156 <= 11) {
                            goto L229_l;
                        }
                    }
                }
            } else if (value_157 >= 2 && value_157 <= 6) {
                value_156 = *(s8 *)(goalkeeper + 259);
                if (value_156 >= 0 && value_156 <= 1) {
                    goto L229_l;
                }
            }
            value_158 = *(s8 *)(self + 267);
            if (value_158 + 5 > random_below((s32)limit)) {
                number_5 = *(float *)(self + 149) * 100.0 - 2500.0;
                goto L243_l;
            }
            goto L244_l;
        L229_l:;
            ;
            if (*(s8 *)(goalkeeper + 39) == 1) {
                if (value_157 == 4) {
                    if (value_156 == 11) {
                        goto L240_l;
                    }
                }
            } else if (value_157 == 4 && value_156 == 0) {
                goto L240_l;
            }
            value_154 = *(s8 *)(self + 23);
            value_155 = *(s8 *)(self + 267);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = value_154;
            if (value_155 + value_154 - 10 > random_below((s32)(((double)limit * limit) * 3.0))) {
                limit_2 -= (s32)(*(float *)(self + 149) * 40.0 - 1500.0);
            }
            if (*(s8 *)(self + 258) == *(s8 *)(goalkeeper + 258) && *(s8 *)(self + 259) == *(s8 *)(goalkeeper + 259)) {
                value_48 += (s32)(((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 149)) * 100.0 - 3000.0);
            }
            goto L244_l;
        L240_l:;
            ;
            if (((T *)goalkeeper)->is_square_in_shot_path(*(s8 *)(self + 258), *(s8 *)(self + 259)) == 0) {
                result_14 = *(s8 *)(self + 267);
                if (result_14 > random_below((s32)(limit * 10.0))) {
                    number_5 = *(float *)(self + 149) * 40.0 - 1000.0;
                } else {
                    goto L244_l;
                }
            } else {
                goto L244_l;
            }
        L243_l:;
            ;
            limit_2 -= (s32)number_5;
        }
    }
L244_l:;
    ;
    value_152 = *(s32 *)(self + 414);
    if (*(s8 *)(value_152 + 0x8ea9) == 4 && limit > 1.0) {
        limit_2 += (s32)(((double)limit * limit) * -750.0);
    } else {
        value_51 = *(s8 *)(self + 258);
        if (value_51 > 3 && value_51 < 7) {
            value_153 = *(s8 *)(self + 39);
            if (value_153 == 1 && *(s8 *)(self + 259) == 0 || value_153 == 0 && *(s8 *)(self + 259) == 11) {
                limit_2 = limit_2 - abs(value_51 - 4) * 2000 + 0x1388;
            }
        }
    }
    if (*(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) == 0 && players_beyond_row_count == 0) {
        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) -= 2000;
    }
    if (((T *)value_152)->fn_006cb930((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(self + 259)) != 0) {
        value_151 = *(s32 *)(self + 414);
        if (*(s8 *)(value_151 + 0x8ea9) != -1 && *(s8 *)(self + 262) != 0 && *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) < -*(s16 *)(value_151 + 0x8ed0) + 4000 && ((T *)value_151)->should_team_defend_lead(*(s8 *)(self + 39)) != 0) {
            value_150 = *(s32 *)(self + 414);
            if (value_150 != 0) {
                ((T *)self)->cross_or_clear_ball(*(s8 *)(value_150 + 0x8ea9), 1);
                goto L860_l;
            }
            ((T *)self)->cross_or_clear_ball(0, 1);
            goto L860_l;
        }
    }
    value_146 = *(s8 *)(self + 39);
    value_148 = *(s8 *)(self + 258);
    if (value_146 == 1) {
        if (value_148 >= 2 && value_148 <= 6) {
            value_149 = *(s8 *)(self + 259);
            if (value_149 >= 10) {
                if (value_149 > 11) {
                    goto L276_l;
                }
            } else {
                goto L276_l;
            }
        } else {
            goto L276_l;
        }
    } else if (value_148 >= 2 && value_148 <= 6) {
        value_147 = *(s8 *)(self + 259);
        if (value_147 < 0 || value_147 > 1) {
            goto L276_l;
        }
    } else {
        goto L276_l;
    }
    if (nearest_player_distance <= 1.5) {
        goto L278_l;
    }
L276_l:;
    ;
    if (((T *)*(s32 *)(self + 414))->fn_006cb930((s8)(value_146 == 0), *(s8 *)(self + 259)) == 0 || nearest_player_distance >= 1.0) {
        goto L282_l;
    }
L278_l:;
    ;
    result_13 = random_below((s32)(3000.0 - nearest_player_distance * 1000.0));
    if (result_13 > random_below(*(s32 *)(*(u8 (*)[5])(whole_frame + 24)) + 2000)) {
        value_145 = *(s32 *)(self + 414);
        value_144 = *(s8 *)(value_145 + 0x8ea9);
        if (value_144 != -1 && (s8)chosen_action != 4) {
            ((T *)self)->cross_or_clear_ball((s8)(value_145 != 0 ? value_144 : 0), 0);
            goto L860_l;
        }
    }
L282_l:;
    ;
    if (((T *)*(s32 *)(self + 414))->get_offside_margin_of_row(*(s8 *)(self + 39), *(s8 *)(self + 259)) < 0 && (((T *)*(s32 *)(self + 414))->is_path_ahead_clear(self, 0) == 0 || players_beyond_row_count != 0 || ((T *)*(s32 *)(self + 414))->get_outfield_slot_value(self) == 1)) {
        value_140 = *(s8 *)(self + 39);
        value_137 = *(s8 *)(self + 258);
        if (value_140 == 0) {
            if (value_137 >= 2 && value_137 <= 6) {
                value_143 = *(s8 *)(self + 259);
                if (value_143 >= 10) {
                    if (value_143 > 11) {
                        goto L297_l;
                    }
                } else {
                    goto L297_l;
                }
            } else {
                goto L297_l;
            }
        } else if (value_137 >= 2 && value_137 <= 6) {
            value_142 = *(s8 *)(self + 259);
            if (value_142 < 0 || value_142 > 1) {
                goto L297_l;
            }
        } else {
            goto L297_l;
        }
        value_37 -= 1000;
    L297_l:;
        ;
        if (value_140 == 1) {
            if (value_137 >= 2 && value_137 <= 6) {
                value_141 = *(s8 *)(self + 259);
                if (value_141 >= 10 && value_141 <= 11) {
                    goto L315_l;
                }
            }
        } else if (value_137 >= 2 && value_137 <= 6) {
            value_139 = *(s8 *)(self + 259);
            if (value_139 >= 0 && value_139 <= 1) {
                goto L315_l;
            }
        }
        if (value_140 == 1) {
            value_138 = *(s8 *)(self + 259);
            if (value_138 >= 6) {
                goto L306_l;
            }
        }
        if (value_140 == 0) {
            value_138 = *(s8 *)(self + 259);
            if (value_138 >= 6) {
                goto L342_l;
            }
        } else {
            goto L342_l;
        }
    L306_l:;
        ;
        if (value_140 == 0) {
            if (value_138 == 11 && value_137 >= 3 && value_137 <= 5) {
                goto L342_l;
            }
            is_square_in_view_5 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
        } else {
            if (value_138 == 0 && value_137 >= 3 && value_137 <= 5) {
                goto L342_l;
            }
            is_square_in_view_5 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
        }
        if (is_square_in_view_5 == 0) {
            value_48 = value_48 - *(s16 *)&(*(s32 *)(whole_frame + 88)) * 100 - 500;
            goto L342_l;
        }
        goto L342_l;
    L315_l:;
        ;
        value_37 -= 1000;
        value_48 -= 1200;
    } else {
        value_37 -= 0x1388;
        value_48 += (s32)(limit * 1500.0 - 1500.0);
        if ((s8)chosen_action == 4) {
            value_48 += (s32)(limit * 2000.0 - 1500.0);
        }
        value_136 = *(s8 *)(self + 39);
        if (value_136 != 1 || *(s8 *)(self + 259) < 6) {
            if (value_136 == 0) {
                if (*(s8 *)(self + 259) >= 6) {
                    goto L331_l;
                }
            } else {
                goto L337_l;
            }
        }
        limit_2 -= 3000;
    L331_l:;
        ;
        if (value_136 == 0) {
            value_135 = *(s8 *)(self + 258);
            if (value_135 >= 2 && value_135 <= 6) {
                value_134 = *(s8 *)(self + 259);
                if (value_134 >= 10) {
                    if (value_134 > 11) {
                        goto L342_l;
                    }
                    goto L341_l;
                }
                goto L342_l;
            }
            goto L342_l;
        }
    L337_l:;
        ;
        value_133 = *(s8 *)(self + 258);
        if (value_133 >= 2 && value_133 <= 6) {
            value_132 = *(s8 *)(self + 259);
            if (value_132 < 0 || value_132 > 1) {
                goto L342_l;
            }
        } else {
            goto L342_l;
        }
    L341_l:;
        ;
        value_37 -= 1000;
        limit_2 += 1000;
    }
L342_l:;
    ;
    if (((T *)*(s32 *)(self + 414))->get_outfield_slot_value(self) != 1) {
        value_130 = self + 258;
        if (*(s8 *)(self + 39) == 1) {
            if (*(s8 *)value_130 >= 2 && *(s8 *)value_130 <= 6) {
                value_131 = *(s8 *)(self + 259);
                if (value_131 >= 10) {
                    if (value_131 <= 11) {
                        goto L354_l;
                    }
                }
            }
        } else if (*(s8 *)value_130 >= 2 && *(s8 *)value_130 <= 6) {
            value_129 = *(s8 *)(self + 259);
            if (value_129 >= 0 && value_129 <= 1) {
                goto L354_l;
            }
        }
        value_48 += (s32)(((*(float *)(self + 149) - 20.0) + nearest_player_distance * 7.5) * 120.0);
        goto L355_l;
    }
L354_l:;
    ;
    value_37 += (s32)(nearest_player_distance * 500.0 - 1200.0);
L355_l:;
    ;
    value_127 = self + 259;
    if (*(s8 *)(self + 39) == 0) {
        if (*(s8 *)value_127 == 11) {
            value_128 = *(s8 *)(self + 258);
            if (value_128 >= 3 && value_128 <= 5) {
                goto L372_l;
            }
        }
        is_square_in_view_4 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
    } else {
        if (*(s8 *)value_127 == 0) {
            value_126 = *(s8 *)(self + 258);
            if (value_126 >= 3 && value_126 <= 5) {
                goto L372_l;
            }
        }
        is_square_in_view_4 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
    }
    if (is_square_in_view_4 == 0) {
        value_125 = *(s8 *)(self + 39);
        if ((value_125 != 1 || *(s8 *)(self + 259) < 6) && (value_125 != 0 || *(s8 *)(self + 259) >= 6)) {
            value_48 = value_48 - *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) + 2000;
        }
    }
L372_l:;
    ;
    *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = *(s8 *)&(*(s32 *)(whole_frame + 92));
    value_124 = *(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) != 0 ? 3 : 2;
    *&(*(s8 *)(whole_frame + 29)) = *&(*(s8 *)(whole_frame + 30));
    value_11 = ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)(*(u8 (*)[8])(whole_frame + 7)), (u32)&(*(s8 *)(whole_frame + 29)), value_124);
    value_10 = (u8)value_11;
    if (value_11 != 0) {
        if ((s8)chosen_action == 4) {
            value_123 = *(s8 *)(*(u8 (*)[8])(whole_frame + 7));
            if (value_123 < 3) {
                *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 3;
            } else {
                *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 5;
                if (value_123 <= 5) {
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = value_123;
                }
            }
        }
        value_120 = *(s8 *)(self + 258);
        value_37 -= 3000;
        if (value_120 < 2 || value_120 > 6) {
            value_122 = *(s8 *)(self + 39);
            if ((value_122 != 1 || *(s8 *)(self + 259) >= 3) && (value_122 != 0 || *(s8 *)(self + 259) <= 8) && (value_122 != 1 || *(s8 *)(self + 259) < 6) && (value_122 != 0 || *(s8 *)(self + 259) >= 6)) {
                value_48 += 1250;
                limit_2 -= 500;
                goto L429_l;
            }
        }
        value_121 = *(s8 *)(self + 39);
        if (value_121 == 1) {
            value_119 = *(s8 *)(self + 259);
            if (value_119 < 3) {
                goto L393_l;
            }
        }
        if (value_121 == 0) {
            value_119 = *(s8 *)(self + 259);
            if (value_119 <= 8) {
                goto L429_l;
            }
        } else {
            goto L429_l;
        }
    L393_l:;
        ;
        if (value_121 == 0) {
            if (value_120 >= 2 && value_120 <= 6 && value_119 >= 10) {
                if (value_119 <= 11) {
                    goto L429_l;
                }
            }
        } else if (value_120 >= 2 && value_120 <= 6 && value_119 >= 0 && value_119 <= 1) {
            goto L429_l;
        }
        value_48 += 1000;
        limit_2 = limit_2 + *(s8 *)(self + 265) * 100 - 2000;
    } else {
        value_118 = *(s8 *)(self + 258);
        if (value_118 < 2 || value_118 > 6) {
            value_117 = *(s8 *)(self + 39);
            if ((value_117 != 1 || *(s8 *)(self + 259) >= 3) && (value_117 != 0 || *(s8 *)(self + 259) <= 8)) {
                if ((s8)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(self) & 56) != 0) {
                    value_116 = *(s32 *)(self + 414);
                    if (value_116 != 0) {
                        outfield_slot_value_5 = ((T *)value_116)->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_5 = 0;
                    }
                    if ((s16)(outfield_slot_value_5 & 2176) != 0) {
                        value_115 = *(s32 *)(self + 414);
                        if (value_115 != 0) {
                            outfield_slot_value_2_3 = ((T *)value_115)->get_outfield_slot_value_2(self);
                        } else {
                            outfield_slot_value_2_3 = 0;
                        }
                        if ((s16)(outfield_slot_value_2_3 & 2176) != 0) {
                            value_114 = *(s8 *)(self + 39);
                            if ((value_114 != 0 || *(s8 *)(self + 259) >= 3) && (value_114 != 1 || *(s8 *)(self + 259) <= 8)) {
                                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265);
                                value_48 += (s32)(((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 149)) * 10.0);
                                limit_2 -= 650;
                                goto L429_l;
                            }
                        }
                    }
                }
                if ((s8)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(self) & 56) != 0 && (s16)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(self) & 2176) != 0) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265);
                    value_48 += (s32)(((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 149)) * 10.0 - 250.0);
                    limit_2 -= 650;
                    goto L429_l;
                }
                value_48 -= 3000;
                limit_2 -= 650;
                goto L429_l;
            }
        }
        value_48 -= 3000;
    }
L429_l:;
    ;
    value_109 = *(s8 *)(self + 39);
    value_106 = *(s8 *)(self + 258);
    if (value_109 == 0) {
        if (value_106 >= 2) {
            if (value_106 <= 6) {
                value_113 = *(s8 *)(self + 259);
                if (value_113 >= 10) {
                    if (value_113 <= 11) {
                        goto L445_l;
                    }
                }
            }
        } else {
            goto L445_l;
        }
    } else if (value_106 >= 2) {
        if (value_106 <= 6) {
            value_112 = *(s8 *)(self + 259);
            if (value_112 >= 0 && value_112 <= 1) {
                goto L445_l;
            }
        }
    } else {
        goto L445_l;
    }
    if (value_106 >= 2 && value_106 <= 6) {
        value_111 = *(s32 *)(self + 414);
        if (*(s8 *)(value_111 + 0x8ea9) != 4) {
            outfield_slot_value_4 = ((T *)value_111)->get_outfield_slot_value(self);
            value_52 = *(s8 *)(self + 265);
            if ((s8)(outfield_slot_value_4 & 64) != 0) {
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = receiver + 1;
                limit_2 = limit_2 + value_52 * 500 - random_below((s32)((((((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * (limit + 1.0)) * limit) * limit) * limit) * 200.0));
                goto L456_l;
            }
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = receiver + 1;
            limit_2 = limit_2 + value_52 * 325 - random_below((s32)((((((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * (limit + 1.0)) * limit) * limit) * limit) * 200.0));
            goto L456_l;
        }
    }
L445_l:;
    ;
    if (value_109 == 0) {
        if (value_106 >= 2 && value_106 <= 6) {
            value_110 = *(s8 *)(self + 259);
            if (value_110 >= 10 && value_110 <= 11) {
                goto L475_l;
            }
        }
    } else if (value_106 >= 2 && value_106 <= 6) {
        value_105 = *(s8 *)(self + 259);
        if (value_105 >= 0 && value_105 <= 1) {
            goto L475_l;
        }
    }
    if ((value_109 != 1 || *(s8 *)(self + 259) < 6) && (value_109 != 0 || *(s8 *)(self + 259) >= 6)) {
        *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265) * 75;
        limit_2 -= (s32)(limit * 300.0 - (double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1));
    } else {
        goto L456_l;
    }
L455_l:;
    ;
    goto L456_l;
L475_l:;
    ;
    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265);
    limit_2 += (s32)((((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 153)) - *(float *)(self + 225)) * (20.0 - limit * 4.0));
    goto L455_l;
L456_l:;
    ;
    if (random_below((s32)*(float *)(self + 225)) == 0 && ((s8)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(self) & 64) != 0 || random_below(4) == 0)) {
        value_108 = *(s8 *)(self + 39);
        if ((value_108 != 1 || *(s8 *)(self + 259) < 6) && (value_108 != 0 || *(s8 *)(self + 259) >= 6) || *(s8 *)(self + 262) == 0 && *(s8 *)(self + 267) == 0) {
            value_104 = self + 258;
            if (value_108 == 1) {
                if (*(s8 *)value_104 >= 2 && *(s8 *)value_104 <= 6) {
                    value_107 = *(s8 *)(self + 259);
                    if (value_107 >= 10 && value_107 <= 11) {
                        value_102 = 1;
                        goto L482_l;
                    }
                }
            } else if (*(s8 *)value_104 >= 2 && *(s8 *)value_104 <= 6) {
                value_103 = *(s8 *)(self + 259);
                if (value_103 >= 0 && value_103 <= 1) {
                    value_102 = 1;
                    goto L482_l;
                }
            }
            value_102 = 0;
        L482_l:;
            ;
            number_4 = *(float *)(self + 149);
            *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = -(value_102 * 1000) + 1000;
            value_48 += (s32)(pow(number_4, 3.0) + (double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1));
        }
        if (limit >= 2.0 && limit < 4.5) {
            value_101 = *(s8 *)(self + 258);
            if (value_101 >= 2 && value_101 <= 6) {
                if (*(s8 *)(self + 265) != 0) {
                    result_9 = random_below((s32)*(float *)(self + 177));
                    limit_2 = limit_2 + *(s16 *)(self + 41) * 2 + result_9 * 400 + 2500;
                    goto L558_l;
                }
                goto L559_l;
            }
        }
        value_99 = self + 258;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)value_99 >= 2 && *(s8 *)value_99 <= 6) {
                value_100 = *(s8 *)(self + 259);
                if (value_100 >= 10) {
                    if (value_100 > 11) {
                        goto L559_l;
                    }
                } else {
                    goto L559_l;
                }
            } else {
                goto L559_l;
            }
        } else if (*(s8 *)value_99 >= 2 && *(s8 *)value_99 <= 6) {
            value_98 = *(s8 *)(self + 259);
            if (value_98 < 0 || value_98 > 1) {
                goto L559_l;
            }
        } else {
            goto L559_l;
        }
        *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 265);
        limit_2 += (s32)((20.0 - limit * 4.0) * ((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 153)));
        goto L559_l;
    }
    if ((s8)chosen_action != 4) {
        if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x2000000) != 0) {
            value_94 = *(s8 *)(self + 39);
            value_96 = *(s8 *)(self + 258);
            if (value_94 == 1) {
                if (value_96 >= 2 && value_96 <= 6) {
                    value_97 = *(s8 *)(self + 259);
                    if (value_97 >= 10) {
                        if (value_97 <= 11) {
                            goto L536_l;
                        }
                    }
                }
            } else if (value_96 >= 2 && value_96 <= 6) {
                value_95 = *(s8 *)(self + 259);
                if (value_95 >= 0 && value_95 <= 1) {
                    goto L536_l;
                }
            }
            if (value_78 < 2 && limit >= 2.0) {
                if (*(s16 *)&(*(s32 *)(whole_frame + 88)) != 0 && (value_94 == 1 && *(s8 *)(self + 259) >= 6 || value_94 == 0 && *(s8 *)(self + 259) < 6)) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = random_below(*(s8 *)(self + 262) * 2 + 20);
                    if ((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) >= limit) {
                        goto L536_l;
                    }
                }
                value_93 = *(s8 *)(self + 265);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(u8 *)(self + 17) * 300 + *(s16 *)(self + 41) * 10 - *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) + 4000;
                value_49 = *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = value_93;
                value_48 += (s32)((double)value_49 + ((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * *(float *)(self + 149)) * *(float *)(self + 225));
                value_92 = *(s8 *)(self + 258);
                if (value_92 < 2 || value_92 > 6) {
                    value_91 = *(s32 *)(self + 414);
                    if (value_91 != 0) {
                        outfield_slot_value_3 = ((T *)value_91)->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_3 = 0;
                    }
                    if ((s16)(outfield_slot_value_3 & 2176) != 0) {
                        value_90 = *(s32 *)(self + 414);
                        if (value_90 != 0) {
                            outfield_slot_value_2_2 = ((T *)value_90)->get_outfield_slot_value_2(self);
                        } else {
                            outfield_slot_value_2_2 = 0;
                        }
                        if ((s16)(outfield_slot_value_2_2 & 2176) != 0) {
                            value_89 = *(s8 *)(self + 39);
                            if ((value_89 != 1 || *(s8 *)(self + 259) >= 3) && (value_89 != 0 || *(s8 *)(self + 259) <= 8)) {
                                value_88 = ((T *)(value_89 * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25));
                                *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 4) = (s32)value_88;
                                if ((value_88 & 0x400000000i64) != 0) {
                                    value_48 += 500;
                                    *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) -= 250;
                                }
                            }
                        }
                    }
                }
            }
        }
    L536_l:;
        ;
        if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x8000000) != 0) {
            value_87 = *(s8 *)(self + 39);
            if (value_87 != 1 || *(s8 *)(self + 259) < 6) {
                if (value_87 == 0) {
                    value_86 = *(s8 *)(self + 259);
                    if (value_86 >= 6) {
                        if (value_87 == 0) {
                            if (value_86 == 11) {
                                value_85 = *(s8 *)(self + 258);
                                if (value_85 >= 3 && value_85 <= 5) {
                                    goto L554_l;
                                }
                            }
                            is_square_in_view_3 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
                            goto L552_l;
                        }
                    } else {
                        goto L554_l;
                    }
                }
                if (*(s8 *)(self + 259) == 0) {
                    value_84 = *(s8 *)(self + 258);
                    if (value_84 >= 3 && value_84 <= 5) {
                        goto L554_l;
                    }
                }
                is_square_in_view_3 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
            L552_l:;
                ;
                if (is_square_in_view_3 == 0) {
                    value_37 += 3500;
                }
            }
        }
    L554_l:;
        ;
        if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x20000000) != 0 && limit >= 2.0 && limit < 4.5) {
            result_8 = random_below((s32)*(float *)(self + 177));
            limit_2 = limit_2 + *(s16 *)(self + 41) * 2 + result_8 * 400;
        }
    }
L558_l:;
    ;
L559_l:;
    ;
    value_83 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
    if (value_83 < 2 || limit > 1.41 && value_83 < 4) {
        result_12 = ((T *)self)->check_turn_to_square(22, *(s8 *)(self + 258), *(s8 *)(self + 259), 4, (s8)((s8)(*(s8 *)(self + 39) - 1) != 0 ? 11 : 0), limit + 1.0, (u32)&(*(s16 *)(whole_frame + 146)));
        if (result_12 != 2 && result_12 != *(s8 *)(self + 44) && *(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) == 0) {
            limit_2 -= random_below(*(s8 *)(self + 45) * 300);
        }
    }
    if (limit < 5.0) {
        *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s16 *)&(*(s32 *)(whole_frame + 88)) * *(s16 *)&(*(s32 *)(whole_frame + 88)) * *(s16 *)&(*(s32 *)(whole_frame + 88));
        limit_2 -= (s32)((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) / (10.0 - limit));
    }
    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) == 3) {
        limit_2 -= 2000;
    }
    value_36 = value_11 * 100 - *&(*(s8 *)(whole_frame + 23)) * 100;
    value_35 = value_37 + value_36;
    value_47 = value_48 + value_36 - (s32)(((400.0 - *(float *)(self + 157) * 15.0) * number_3) * number_3);
    if (limit >= 1.0) {
        value_82 = *(s8 *)(self + 265);
        if (value_82 * value_82 * value_82 * value_82 > random_below((s32)(limit * 10000.0))) {
            value_77 = *(s8 *)(self + 39);
            value_80 = *(s8 *)(self + 258);
            if (value_77 == 1) {
                if (value_80 >= 2 && value_80 <= 6) {
                    value_81 = *(s8 *)(self + 259);
                    if (value_81 >= 10) {
                        if (value_81 <= 11) {
                            goto L591_l;
                        }
                    }
                }
            } else if (value_80 >= 2 && value_80 <= 6) {
                value_79 = *(s8 *)(self + 259);
                if (value_79 >= 0 && value_79 <= 1) {
                    goto L591_l;
                }
            }
            if (limit >= 2.0 && value_78 < 2 && ((value_77 != 1 || *(s8 *)(self + 259) < 6) && (value_77 != 0 || *(s8 *)(self + 259) >= 6) || *(s8 *)(self + 262) == 0 && *(s8 *)(self + 267) == 0)) {
                number_6 = *(float *)(self + 149);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s16 *)(self + 41) * 3;
                value_76 = *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1);
                *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = -*(s32 *)(*(u8 (*)[5])(whole_frame + 24)) + 0x2710;
                value_47 += random_below((s32)((pow(number_6, 3.0) + (double)value_76) + (double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1)));
            }
        L591_l:;
            ;
            if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 4 && receiver < 2 && (limit < 5.0 || limit < 7.0 && random_below(500) == 0)) {
                result_11 = random_below((s32)(limit * 10.0));
                if (result_11 < 10) {
                    result_11 = 10;
                }
                limit_2 += random_below(0x61a80 / result_11);
            }
            value_35 -= 0x2710;
            goto L617_l;
        }
    }
    value_74 = self + 258;
    if (*(s8 *)(self + 39) == 1) {
        if (*(s8 *)value_74 >= 2 && *(s8 *)value_74 <= 6) {
            value_75 = *(s8 *)(self + 259);
            if (value_75 >= 10) {
                if (value_75 <= 11) {
                    goto L617_l;
                }
            }
        }
    } else if (*(s8 *)value_74 >= 2 && *(s8 *)value_74 <= 6) {
        value_73 = *(s8 *)(self + 259);
        if (value_73 >= 0 && value_73 <= 1) {
            goto L617_l;
        }
    }
    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 262);
    result_10 = random_below((s32)((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) * 30.0));
    if (result_10 > random_below(200)) {
        value_72 = *(s32 *)(self + 414) + *(s8 *)(self + 259) * 90 + *(s8 *)(self + 258) * 1080 + 0x215e;
        count = 0;
        value_71 = *(s8 *)(self + 39) == 0;
        if (*(s8 *)(value_72 + value_71 + 88) > 0) {
            do {
                if (*(s8 *)(*(s32 *)(value_72 + value_71 * 44 + count * 4) + 36) != 0) {
                    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 23) * 100;
                    value_47 += random_below((s32)((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) + *(float *)(self + 149) * 125.0));
                }
                count++;
                value_71 = *(s8 *)(self + 39) == 0;
            } while (count < *(s8 *)(value_72 + value_71 + 88));
        }
    }
L617_l:;
    ;
    value_69 = *(s32 *)(self + 414);
    *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(value_69 + 0x8ea9);
    result_7 = -(*(s16 *)(self + 41) * 10) - *(s16 *)(self + 412) * 100 - (s32)((10000.0 - *(float *)(self + 77)) * -0.20000000298023224) - (s32)(pow((double)*(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1), 3.0) * -200.0);
    value_61 = *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4);
    if (value_61 != 0) {
        value_46 = *(s32 *)(*(u8 (*)[5])(whole_frame + 24));
        if (value_46 > 0) {
            value_70 = *(s8 *)&(*(s32 *)(whole_frame + 116));
            if (value_70 == 94 || value_70 == 8 || value_70 == 7 || value_70 == 6) {
                result_7 += value_46;
                goto L646_l;
            }
        }
    }
    value_68 = ((T *)(value_69 + *(s8 *)(self + 39) * 0x18e3 + 0x91e2))->fn_005b5270(*(s8 *)(self + 25));
    *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 4) = (s32)value_68;
    if ((value_68 & 0x400000000i64) != 0) {
        value_67 = *(s32 *)(self + 414);
        if (value_67 != 0) {
            outfield_slot_value = ((T *)value_67)->get_outfield_slot_value(self);
        } else {
            outfield_slot_value = 0;
        }
        if ((s16)(outfield_slot_value & 2176) != 0) {
            value_66 = *(s32 *)(self + 414);
            if (value_66 != 0) {
                outfield_slot_value_2 = ((T *)value_66)->get_outfield_slot_value_2(self);
            } else {
                outfield_slot_value_2 = 0;
            }
            if ((s16)(outfield_slot_value_2 & 2176) != 0) {
                value_63 = *(s8 *)(self + 259);
                if (value_63 != 0 && value_63 != 11) {
                    value_65 = *(s8 *)(self + 258);
                    if (value_65 < 2 || value_65 > 6) {
                        value_64 = *(s8 *)(self + 39);
                        if ((value_64 != 1 || value_63 >= 3) && (value_64 != 0 || value_63 <= 8)) {
                            if (limit < 5.0) {
                                value_47 += 0x1770;
                            }
                        } else {
                            value_47 += 2000;
                        }
                    }
                } else {
                    result_7 += 500;
                }
            }
        }
    }
L646_l:;
    ;
    if (*(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) == 0 && limit_2 > 2000 && *(s16 *)(self + 41) > -50) {
        result_7 += random_below(limit_2);
    }
    if (*(s8 *)(self + 262) == 0) {
        result_7 = random_below(result_7);
    }
    value_62 = *(s8 *)(self + 39);
    if (value_62 == 1 && *(s8 *)(self + 259) >= 6 || value_62 == 0 && *(s8 *)(self + 259) < 6) {
        result_7 = result_7 >= 0 ? result_7 : 0;
    }
    if (((T *)*(s32 *)(self + 414))->fn_006cb910(*(s8 *)(self + 258)) != 0) {
        value_59 = *(s32 *)(self + 414);
        if (value_59 == 0 || *(s8 *)(value_59 + 0x8ea9) < 3) {
            value_58 = *(s8 *)(self + 39);
            if (value_58 == 0 && *(s8 *)(self + 259) == 11 || value_58 == 1 && *(s8 *)(self + 259) == 0) {
                if (value_61 != 0) {
                    value_60 = *(s8 *)&(*(s32 *)(whole_frame + 116));
                    if (value_60 == 8 || value_60 == 7 || value_60 == 6) {
                        *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += 1500;
                        value_57 = ((T *)(value_59 + value_58 * 0x18e3 + 0x91e2))->fn_005b5270(*(s8 *)(self + 25));
                        *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 4) = (s32)value_57;
                        if ((value_57 & 0x400000000i64) != 0) {
                            *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += 1500;
                        }
                        goto L670_l;
                    }
                }
                if (random_below(10) != 0) {
                    value_32 = *(s32 *)(self + 414);
                    if (value_32 != 0) {
                        ((T *)self)->cross_or_clear_ball(*(s8 *)(value_32 + 0x8ea9), 0);
                        goto L860_l;
                    }
                    goto L814_l;
                }
            }
        }
    }
L670_l:;
    ;
    *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) += random_below(-(*(s8 *)(self + 262) * 50) + 1000);
    value_45 = value_47 + random_below(-(*(s8 *)(self + 262) * 50) + 1000) - result_7;
    value_34 = value_35 + random_below(-(*(s8 *)(self + 262) * 50) + 1000);
    value_33 = limit_2 + random_below(-(*(s8 *)(self + 262) * 50) + 1000);
    value_18 = 3;
    if (value_33 < value_45) {
        value_56 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
        value_18 = 3;
        if (value_56 != 4) {
            value_18 = 3;
            if (value_56 != -1) {
                value_55 = *(s8 *)(self + 39);
                if (value_55 == 0 && *(s8 *)(self + 258) == 4) {
                    value_18 = 3;
                    if (*(s8 *)(self + 259) == 11) {
                        goto L680_l;
                    }
                }
                if (value_55 == 1 && *(s8 *)(self + 258) == 4) {
                    value_18 = 3;
                    if (*(s8 *)(self + 259) == 0) {
                        goto L680_l;
                    }
                }
                value_18 = 4;
                value_33 = value_45;
            }
        }
    }
L680_l:;
    ;
    if (value_33 < value_34) {
        value_53 = *(s32 *)(self + 414);
        value_54 = *(s8 *)(value_53 + 0x8ea9);
        if (value_54 != 4 && value_54 != -1 && ((T *)value_53)->is_path_ahead_clear(self, 1) == 0 && (*(s16 *)(self + 408) != 16 || *(s8 *)(*(s8 *)(self + 39) + *(s32 *)(self + 414) + 0x8d46) < 12)) {
            value_18 = 2;
            value_33 = value_34;
        }
    }
    value_30 = *(s16 *)(self + 408);
    if (value_30 == 16 || *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != -1) {
        if (value_33 < *(s32 *)(*(u8 (*)[5])(whole_frame + 24)) && (s8)chosen_action != 4) {
            if (*(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) != 0) {
                value_18 = 1;
                goto L751_l;
            }
            if (players_beyond_row_count != 0) {
                value_31 = *(s8 *)(self + 39);
                if ((value_31 != 1 || *(s8 *)(self + 259) >= 3) && (value_31 != 0 || *(s8 *)(self + 259) <= 8)) {
                    goto L762_l;
                }
            }
            if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != 4) {
                value_18 = random_below((s16)(value_30 - 16) != 0 ? 2 : 10) != 0 ? 4 : 2;
            } else {
                goto L762_l;
            }
        }
        if (value_18 == 3) {
            value_28 = self + 259;
            if (*(s8 *)(self + 39) == 0) {
                if (*(s8 *)value_28 == 11) {
                    value_29 = *(s8 *)(self + 258);
                    if (value_29 >= value_18 && value_29 <= 5) {
                        goto L720_l;
                    }
                }
                is_square_in_view_2 = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
            } else {
                if (*(s8 *)value_28 == 0) {
                    value_27 = *(s8 *)(self + 258);
                    if (value_27 >= 3 && value_27 <= 5) {
                        goto L720_l;
                    }
                }
                is_square_in_view_2 = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
            }
            if (is_square_in_view_2 == 0) {
                value_25 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
                if (value_25 == 3) {
                    result_5 = *(s8 *)(self + 265);
                    if (result_5 > random_below(15) && limit < 2.1) {
                        value_18 = 3;
                    } else {
                        goto L750_l;
                    }
                } else {
                    if (value_25 == 4) {
                        value_18 = 1;
                        goto L751_l;
                    }
                    value_18 = 4;
                    goto L728_l;
                }
            }
        L720_l:;
            ;
            value_26 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
            if ((value_26 != 4 || limit < 2.0) && value_26 != -1) {
                value_23 = *(s8 *)(self + 39);
                if ((value_23 != 1 || *(s8 *)(self + 259) < 6) && (value_23 != 0 || *(s8 *)(self + 259) >= 6)) {
                    value_22 = *(s8 *)(self + 258);
                    if (value_22 >= 2 && value_22 <= 6) {
                        goto L751_l;
                    }
                    *&(*(s8 *)(whole_frame + 23)) = *(s8 *)(self + 265);
                    if (*&(*(s8 *)(whole_frame + 23)) >= random_below(120)) {
                        goto L751_l;
                    }
                }
                if ((s8)chosen_action != 4) {
                    if (*(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4) != 0) {
                        value_18 = 1;
                    } else {
                        value_19 = *(s32 *)(self + 414);
                        if ((value_19 == 0 || *(s8 *)(value_19 + 0x8ea9) < 3) && nearest_player_distance > 1.5) {
                            if (*(s16 *)(self + 408) != 2) {
                                value_21 = *(s8 *)(self + 265);
                                value_20 = random_below((s16)(s32)*(float *)(self + 149)) + value_21;
                                if (value_20 < random_below(50)) {
                                    goto L750_l;
                                }
                            }
                            value_18 = 4;
                        } else {
                            if (value_19 != 0) {
                                ((T *)self)->cross_or_clear_ball(*(s8 *)(value_19 + 0x8ea9), 0);
                                goto L860_l;
                            }
                            ((T *)self)->cross_or_clear_ball(0, 0);
                            goto L860_l;
                        }
                    }
                }
                goto L751_l;
            }
            value_18 = 1;
            goto L751_l;
        }
        if (value_18 != 4) {
            goto L751_l;
        }
    L728_l:;
        ;
        value_24 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea9);
        if (value_24 != 4 && value_24 != -1) {
            goto L751_l;
        }
        value_18 = 1;
        goto L751_l;
    }
L750_l:;
    ;
    value_18 = 2;
L751_l:;
    ;
    value_2 = *(s16 *)(self + 408);
    if (value_2 == 59) {
        value_18 = 3;
    }
    if ((s8)chosen_action == 4 && (value_18 == 1 || value_18 == 2 || value_11 == 0)) {
        value_18 = 3;
    }
    value_17 = value_18 - 1;
    switch ((s32)value_17) {
    case 0:
        target = *(s32 *)((*(u8 (*)[11])(whole_frame + 60)) + 4);
        if (target != 0) {
            extra_b = *(s32 *)(*(u8 (*)[18])(whole_frame + 128));
            extra_a = *&(*(s32 *)(whole_frame + 124));
            pass_data = *(s32 *)(*(u8 (*)[11])(whole_frame + 60));
            action = *&(*(s32 *)(whole_frame + 116));
            *(s16 *)(self + 408) = 108;
            ((T *)self)->play_delivery_to_square(action, target, pass_data, extra_a, extra_b);
            goto L860_l;
        }
        break;
    case 3:
        if ((s8)value_15 != 0) {
            if (*(s8 *)(self + 39) == 0) {
                if (*(s8 *)&(*(s32 *)(whole_frame + 92)) <= 4 && (*(s8 *)&(*(s32 *)(whole_frame + 92)) != 4 || random_below(2) != 0)) {
                    value_9 = 0;
                    value_8 = 11;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 0;
                    *&(*(s8 *)(whole_frame + 29)) = 11;
                    value_10 = 1;
                } else {
                    value_9 = 8;
                    value_8 = 11;
                    *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 8;
                    *&(*(s8 *)(whole_frame + 29)) = 11;
                    value_10 = 1;
                }
            } else if (*(s8 *)&(*(s32 *)(whole_frame + 92)) <= 4 && (*(s8 *)&(*(s32 *)(whole_frame + 92)) != 4 || random_below(2) != 0)) {
                value_9 = 0;
                value_8 = 0;
                *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 0;
                *&(*(s8 *)(whole_frame + 29)) = 0;
                value_10 = 1;
            } else {
                value_9 = 8;
                value_8 = 0;
                *(s8 *)(*(u8 (*)[8])(whole_frame + 7)) = 8;
                *&(*(s8 *)(whole_frame + 29)) = 0;
                value_10 = 1;
            }
        } else {
            value_9 = *(s8 *)(*(u8 (*)[8])(whole_frame + 7));
            value_8 = *&(*(s8 *)(whole_frame + 29));
        }
        value_13 = self + 259;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)value_13 == 11) {
                value_14 = *(s8 *)(self + 258);
                if (value_14 >= 3 && value_14 <= 5) {
                    goto L805_l;
                }
            }
            is_square_in_view = ((T *)self)->fn_006f9f90(4, 11, 0, 0.0, 0.0, 0);
        } else {
            if (*(s8 *)value_13 == 0) {
                value_12 = *(s8 *)(self + 258);
                if (value_12 >= 3 && value_12 <= 5) {
                    goto L805_l;
                }
            }
            is_square_in_view = ((T *)self)->fn_006f9f90(4, 0, 0, 0.0, 0.0, 0);
        }
        if (is_square_in_view == 0 && ((s8)value_10 == 0 || (s8)chosen_action == 4)) {
            from_row = *(s8 *)(self + 259);
            if (*(s8 *)(self + 39) == 0) {
                if (from_row < 9) {
                    ((T *)self)->turn_player_towards(*(s8 *)(self + 258), from_row, 4, (s8)(from_row + 3));
                } else {
                    ((T *)self)->turn_player_towards(*(s8 *)(self + 258), from_row, 4, 11);
                }
            } else {
                if (from_row > 3) {
                    to_row = from_row - 3;
                } else {
                    to_row = 0;
                }
                ((T *)self)->turn_player_towards(*(s8 *)(self + 258), from_row, 4, to_row);
            }
            ((T *)self)->move_player_towards(*(s8 *)(self + 258), *(s8 *)(self + 259), 15, 0, 0);
            *(s16 *)(self + 408) = 15;
            goto L860_l;
        }
        value_9 = *(s8 *)(*(u8 (*)[8])(whole_frame + 7));
        value_8 = *&(*(s8 *)(whole_frame + 29));
    L805_l:;
        ;
        if ((s8)value_10 == 0 && (s8)chosen_action != 4 && *(s8 *)(self + 265) == 0) {
            if (random_below(10) != 0 && ((T *)*(s32 *)(self + 414))->is_crossing_position(self, 4, (s8)(*(s8 *)(self + 39) != 0 ? 0 : 11)) == 0) {
                goto L810_l;
            }
        } else {
            if (value_9 < 0) {
                *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 0;
            } else {
                *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = 8;
                if (value_9 <= 8) {
                    *(s8 *)(*(u8 (*)[7])(whole_frame + 36)) = value_9;
                }
            }
            if (value_8 < 0) {
                value_8 = 0;
            } else if (value_8 > 11) {
                value_8 = 11;
            }
            value_7 = *(s8 *)(self + 39);
            *(s8 *)&(*(s32 *)(whole_frame + 32)) = value_8;
            if (value_7 == 0) {
                from_column = *(s8 *)(self + 258);
                if (*(s8 *)(*(u8 (*)[7])(whole_frame + 36)) >= from_column) {
                    goto L827_l;
                }
            }
            if (value_7 == 1) {
                from_column = *(s8 *)(self + 258);
                if (*(s8 *)(*(u8 (*)[7])(whole_frame + 36)) <= from_column) {
                    goto L827_l;
                }
            }
            ((T *)self)->turn_player_towards(*(s8 *)(self + 258), *(s8 *)(self + 259), *(s32 *)(*(u8 (*)[7])(whole_frame + 36)), *&(*(s32 *)(whole_frame + 32)));
            goto L831_l;
        L827_l:;
            ;
            ((T *)self)->turn_player_towards(from_column, *(s8 *)(self + 259), (*(s8 *)(*(u8 (*)[7])(whole_frame + 36)) + 4) / 2, (s8)(value_8 / 2 + (value_7 == 0 ? 6 : 0)));
        L831_l:;
            ;
            engine_2 = *(s32 *)(self + 414);
            if (*(s8 *)(engine_2 + 423) != 0) {
                value_6 = *(s32 *)(engine_2 + 0x8f7a);
                *(s8 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 39);
                *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(self + 46);
                ((T *)value_6)->add_match_event(0x1f44, engine_2, *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1), -1, -1, 0);
                *(s16 *)(self + 53) += 25;
            }
            value_5 = *(s16 *)(self + 408);
            if (value_5 != 18 && value_5 != 17) {
                if (*(s8 *)((*(u8 (*)[9])(whole_frame + 76)) + 4) != 0) {
                    value_4 = *(s32 *)(self + 414);
                    if (self == *(s32 *)(value_4 + 0xf5aa)) {
                        value_3 = *(s32 *)(value_4 + 0xf5a6);
                        if (value_3 != 0 && *(s16 *)(self + 41) > -100 && *(s16 *)(value_3 + 408) != 52 && *(s16 *)(value_3 + 408) != 55) {
                            *(s8 *)(value_3 + 3) += 1;
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 414) + 0xf5a6) + 53) += *(s16 *)(self + 41) / 3 + 275;
                            *(s32 *)(*(s32 *)(self + 414) + 0x4782) += 275;
                        }
                    }
                }
                ((T *)self)->move_player_towards(*(s32 *)(*(u8 (*)[7])(whole_frame + 36)), *&(*(s32 *)(whole_frame + 32)), 17, *(s8 *)(s32 *)((*(u8 (*)[9])(whole_frame + 76)) + 4), chosen_action);
                *(s16 *)(self + 408) = 17;
                goto L860_l;
            }
            ((T *)self)->move_player_towards(*(s32 *)(*(u8 (*)[7])(whole_frame + 36)), *&(*(s32 *)(whole_frame + 32)), 18, *(s8 *)(s32 *)((*(u8 (*)[9])(whole_frame + 76)) + 4), chosen_action);
            *(s16 *)(self + 408) = 18;
            goto L860_l;
        }
        break;
    case 1:
        goto L810_l;
    case 2:
        if ((s8)chosen_action == 4) {
            result_4 = 1;
            goto L846_l;
        }
        engine = *(s32 *)(self + 414);
        if (*(s8 *)(engine + 423) != 0 && value_2 != 59 && *(s8 *)(engine + 0x8ea9) == 0) {
            value = *(s32 *)(engine + 0x8f7a);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 7)) + 1) = *(s8 *)(self + 39);
            *(s8 *)((*(u8 (*)[8])(whole_frame + 51)) + 1) = *(s8 *)(self + 46);
            ((T *)value)->add_match_event(0x1f44, engine, *(s32 *)((*(u8 (*)[8])(whole_frame + 51)) + 1), *(s32 *)((*(u8 (*)[8])(whole_frame + 7)) + 1), -1, -1, 0);
            *(s16 *)(self + 53) += 25;
        }
        if (*&(*(s8 *)(whole_frame + 31)) != 0) {
            result = ((T *)self)->roll_shot_power((u32)&(*(s32 *)(whole_frame + 112)), (u32)(*(u8 (*)[9])(whole_frame + 76))) / 2 + *(s32 *)((*(u8 (*)[18])(whole_frame + 128)) + 12) / 2;
        } else {
            result = ((T *)self)->roll_shot_power((u32)&(*(s32 *)(whole_frame + 112)), (u32)(*(u8 (*)[9])(whole_frame + 76)));
        }
        assist_player = *(s32 *)&list;
        ((T *)self)->resolve_shot(*&(*(s32 *)(whole_frame + 112)), result, *(s32 *)(*(u8 (*)[9])(whole_frame + 76)), ((T *)*(s32 *)(self + 414))->check_foul_advantage(), assist_player, (u32)(u8 *)&list);
        goto L860_l;
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_pl_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x50bb);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    *(s16 *)(self + 408) = 9;
    goto L762_l;
L810_l:;
    ;
    ((T *)self)->dribble_ball(0);
    goto L813_l;
L762_l:;
    ;
    value_16 = *(s32 *)(self + 414);
    if (value_16 != 0) {
        ((T *)self)->cross_or_clear_ball(*(s8 *)(value_16 + 0x8ea9), 0);
        goto L860_l;
    }
L814_l:;
    ;
    ((T *)self)->cross_or_clear_ball(0, 0);
    goto L860_l;
L813_l:;
    ;
    *(s16 *)(self + 408) = 16;
    goto L860_l;
    }
L846_l:;
    ;
    return result_4;
L860_l:;
    ;
    result_4 = 0;
    goto L846_l;
}
