#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 match_pl_source[];  // g_00a16058
extern "C" u8 g_00a160b0[];
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 player_stats;  // g_00b74350
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    s64 fn_005b5270(s32);
    void append_item(s32, s32);  // fn_0068d0d0
    void adjust_team_ratings_around(s32, s32);  // fn_006bb8d0
    void record_pending_foul(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006bb9a0
    s16 get_outfield_slot_value(s32);  // fn_006c38c0
    s16 get_outfield_slot_value_2(s32);  // fn_006c38f0
    s32 find_interceptor(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006c87e0
    s8 is_shot_action(s32);  // fn_006cb650
    s16 get_direction_to_square(s32, s32, s32, s32);  // fn_006cb6c0
    s8 fn_006cb910(s32);
    s8 fn_006cb930(s32, s32);
    s8 fn_006cb960(s32, s32, s32);
    double get_square_distance(s32, s32, s32, s32);  // fn_006cc4e0
    s8 is_line_intercepted(s32, s32, s32, s32, s32, s32, s32);  // fn_006ccb60
    void put_ball_out_of_play(s32);  // fn_006cd490
    s8 is_player_in_offside_position(s32);  // fn_006cd5f0
    void knock_ball_loose(s32, s32, s32, s32, s32, s32, s32);  // fn_006cd770
    void remove_player_from_pitch(s32, s32);  // fn_006cda20
    s32 pick_set_piece_taker(s32, s32, s32);  // fn_006ceb90
    s8 check_tackle_foul(s32, s32, s32, s32, s32, s32, s32);  // fn_006cfc60
    void judge_foul(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006cfcd0
    void check_for_injuries(s32, s32, s32, s32, s32);  // fn_006cfe10
    void add_match_event(s32, s32, s32, s32, s32, s32, s32);  // fn_006d6f70
    void update_match_attributes(s32);  // fn_006eecb0
    void take_ball_possession();  // fn_006f0630
    double get_distance_to_square(s32, s32);  // fn_006f09b0
    void turn_player_towards(s32, s32, s32, s32);  // fn_006f4920
    s8 fn_006f5b20(s32);  // is_in_goalmouth
    u8 pass_ball_to_square(s32, s32, s32, s32, s32, s32, s32);  // fn_006fad40
    void add_team_match_event(s32, s32, s32, s32, s32);  // fn_007002f0
    s8 get_ball_column();  // fn_00700320
    s8 get_ball_row();  // fn_00700330
    s8 get_ball_height();  // fn_00700340
    void set_ball_height(s32);  // fn_00700350
    void set_ball_column(s32);  // fn_00700360
    void set_ball_row(s32);  // fn_00700370
    s8 get_ball_power();  // fn_00700380
    void set_ball_power(s32);  // fn_00700390
    void set_ball_direction(s32);  // fn_007003a0
    void set_last_touch_team(s32);  // fn_007003b0
    s8 get_restart_type();  // fn_00700400
    s32 get_event_log();  // fn_00700410
    void kick_toward_bottom_goal(float);  // fn_0070a910
    void kick_toward_top_goal(float);  // fn_0070c040
    s32 attempt_catch_ball(s32);  // fn_0070d430
    void check_turn_to_square(s32, s32, s32, s32, s32, float, s32);  // fn_00713e90
    void discipline_after_incident();  // fn_00716c90
    void discipline_for_offence(s32);  // fn_00716e10
    s8 adjust_rating(s32);  // fn_007172d0
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
};

#pragma optimize("p", on)
u8 T::pass_ball_to_square(s32 from_column, s32 from_row, s32 action, s32 ball_state, s32 receiver, s32 to_column, s32 to_row)
{
    u8 whole_frame[608];
    s32 self = (s32)this;

    u8 outs[0x38];
    u8 *pointer = outs + 0xc;
    u8 *pointer_2 = outs + 0x12;
    u8 *pointer_3 = outs + 0x18;
    u8 *pointer_4 = outs + 0x20;



    s8 result;
    s8 y2;
    s8 value;
    s8 result_2;
    s8 value_2;
    double number;
    float distance;
    s32 power;
    s32 value_3;
    s16 value_4;
    s32 result_3;
    u16 value_5;
    s32 to_y;
    s32 to_x;
    s8 ball_height;
    s8 result_4;
    s8 result_5;
    s32 result_6;
    s8 result_7;
    s32 result_8;
    s8 value_6;
    s8 result_9;
    s32 extra;
    s32 value_7;
    s8 team;
    s8 player;
    s32 engine;
    s32 event_id;
    s32 extra_2;
    s8 other_team;
    s8 other_player;
    s8 team_2;
    s8 player_2;
    s32 engine_2;
    s8 other_team_2;
    s8 other_player_2;
    s8 player_3;
    s32 engine_3;
    s8 other_team_3;
    s8 other_player_3;
    s8 player_4;
    s32 engine_4;
    s8 other_team_4;
    s8 other_player_4;
    s8 player_5;
    s32 engine_5;
    s8 other_team_5;
    s8 other_player_5;
    s8 player_6;
    s32 engine_6;
    s8 other_team_6;
    s8 other_player_6;
    s8 player_7;
    s32 engine_7;
    s8 other_team_7;
    s8 other_player_7;
    s8 player_8;
    s32 engine_8;
    s32 extra_3;
    s8 other_team_8;
    s8 other_player_8;
    s8 player_9;
    s32 engine_9;
    s8 other_team_9;
    s8 other_player_9;
    s8 player_10;
    s32 engine_10;
    s8 other_team_10;
    s8 other_player_10;
    s8 player_11;
    s32 engine_11;
    s8 other_team_11;
    s8 other_player_11;
    s8 player_12;
    s32 engine_12;
    s8 other_team_12;
    s8 other_player_12;
    s8 player_13;
    s32 engine_13;
    s8 other_team_13;
    s8 other_player_13;
    s8 player_14;
    s32 engine_14;
    s8 other_team_14;
    s8 other_player_14;
    s8 player_15;
    s32 engine_15;
    s32 extra_4;
    s8 other_team_15;
    s8 other_player_15;
    s8 player_16;
    s32 engine_16;
    s8 other_team_16;
    s8 other_player_16;
    s8 player_17;
    s32 engine_17;
    s8 other_team_17;
    s8 other_player_17;
    s8 player_18;
    s32 engine_18;
    s8 other_team_18;
    s8 other_player_18;
    s8 player_19;
    s32 engine_19;
    s8 other_team_19;
    s8 other_player_19;
    s8 player_20;
    s32 engine_20;
    s8 other_team_20;
    s8 other_player_20;
    s8 player_21;
    s32 engine_21;
    s8 other_team_21;
    s8 other_player_21;
    s8 player_22;
    s32 engine_22;
    s32 extra_5;
    s8 other_team_22;
    s8 other_player_22;
    s8 player_23;
    s32 engine_23;
    s8 other_team_23;
    s8 other_player_23;
    s8 player_24;
    s32 engine_24;
    s8 other_team_24;
    s8 other_player_24;
    s8 player_25;
    s32 engine_25;
    s8 other_team_25;
    s8 other_player_25;
    s8 player_26;
    s32 engine_26;
    s8 other_team_26;
    s8 other_player_26;
    s8 player_27;
    s32 engine_27;
    s8 other_team_27;
    s8 other_player_27;
    s8 player_28;
    s32 engine_28;
    s8 other_team_28;
    s8 other_player_28;
    s8 player_29;
    s32 engine_29;
    s8 other_team_29;
    s8 other_player_29;
    s8 player_30;
    s32 engine_30;
    s32 extra_6;
    s8 other_team_30;
    s8 other_player_30;
    s8 player_31;
    s32 engine_31;
    s8 other_team_31;
    s8 other_player_31;
    s8 player_32;
    s32 engine_32;
    s8 other_team_32;
    s8 other_player_32;
    s8 player_33;
    s32 engine_33;
    s8 other_team_33;
    s8 other_player_33;
    s8 player_34;
    s32 engine_34;
    s8 other_team_34;
    s8 other_player_34;
    s8 player_35;
    s32 engine_35;
    s8 other_team_35;
    s8 other_player_35;
    s8 player_36;
    s32 engine_36;
    s8 other_team_36;
    s8 other_player_36;
    s8 player_37;
    s32 engine_37;
    s32 extra_7;
    s8 other_team_37;
    s8 other_player_37;
    s8 player_38;
    s32 engine_38;
    s8 other_team_38;
    s8 other_player_38;
    s8 player_39;
    s32 engine_39;
    s8 other_team_39;
    s8 other_player_39;
    s8 player_40;
    s32 engine_40;
    s8 other_team_40;
    s8 other_player_40;
    s8 player_41;
    s32 engine_41;
    s8 other_team_41;
    s8 other_player_41;
    s8 player_42;
    s32 engine_42;
    s8 other_team_42;
    s8 other_player_42;
    s8 player_43;
    s32 engine_43;
    s8 other_team_43;
    s8 other_player_43;
    s8 player_44;
    s32 engine_44;
    s32 extra_8;
    s8 other_team_44;
    s8 other_player_44;
    s8 player_45;
    s32 engine_45;
    s8 other_team_45;
    s8 other_player_45;
    s8 player_46;
    s32 engine_46;
    s8 other_team_46;
    s8 other_player_46;
    s8 player_47;
    s32 engine_47;
    s8 other_team_47;
    s8 other_player_47;
    s8 player_48;
    s32 engine_48;
    s8 other_team_48;
    s8 other_player_48;
    s8 player_49;
    s32 engine_49;
    s8 other_team_49;
    s8 other_player_49;
    s8 player_50;
    s32 engine_50;
    s8 other_team_50;
    s8 other_player_50;
    s8 player_51;
    s32 engine_51;
    s32 extra_9;
    s8 other_team_51;
    s8 other_player_51;
    s8 player_52;
    s32 engine_52;
    s8 other_team_52;
    s8 other_player_52;
    s8 player_53;
    s32 engine_53;
    s8 other_team_53;
    s8 other_player_53;
    s8 player_54;
    s32 engine_54;
    s8 other_team_54;
    s8 other_player_54;
    s8 player_55;
    s32 engine_55;
    s8 other_team_55;
    s8 other_player_55;
    s8 player_56;
    s32 engine_56;
    s8 other_team_56;
    s8 other_player_56;
    s8 player_57;
    s32 engine_57;
    s8 other_team_57;
    s8 other_player_57;
    s8 player_58;
    s32 engine_58;
    s8 other_team_58;
    s8 other_player_58;
    s8 player_59;
    s32 engine_59;
    s8 other_team_59;
    s8 other_player_59;
    s8 team_3;
    s8 player_60;
    s32 engine_60;
    s8 other_team_60;
    s8 other_player_60;
    s8 team_4;
    s8 player_61;
    s32 engine_61;
    s8 other_team_61;
    s8 other_player_61;
    s8 team_5;
    s8 player_62;
    s32 engine_62;
    s8 other_team_62;
    s8 other_player_62;
    s8 team_6;
    s8 player_63;
    s32 engine_63;
    s8 other_team_63;
    s8 other_player_63;
    s8 team_7;
    s8 player_64;
    s32 engine_64;
    s8 other_team_64;
    s8 other_player_64;
    s8 team_8;
    s8 player_65;
    s32 engine_65;
    s8 other_team_65;
    s8 other_player_65;
    s8 team_9;
    s8 player_66;
    s32 engine_66;
    s8 other_team_66;
    s8 other_player_66;
    s8 team_10;
    s8 player_67;
    s32 engine_67;
    s8 other_team_67;
    s8 other_player_67;
    s8 team_11;
    s8 player_68;
    s32 engine_68;
    s8 other_team_68;
    s8 other_player_68;
    s8 team_12;
    s8 player_69;
    s32 engine_69;
    s8 other_team_69;
    s8 other_player_69;
    s8 team_13;
    s8 player_70;
    s32 engine_70;
    s8 other_team_70;
    s8 other_player_70;
    s8 team_14;
    s8 player_71;
    s32 engine_71;
    s8 other_team_71;
    s8 other_player_71;
    s8 team_15;
    s8 player_72;
    s32 engine_72;
    s8 other_team_72;
    s8 other_player_72;
    s8 team_16;
    s8 player_73;
    s32 engine_73;
    s8 other_team_73;
    s8 other_player_73;
    s8 team_17;
    s8 player_74;
    s32 engine_74;
    s8 other_team_74;
    s8 other_player_74;
    s8 team_18;
    s8 player_75;
    s32 engine_75;
    s8 other_team_75;
    s8 other_player_75;
    s8 team_19;
    s8 player_76;
    s32 engine_76;
    s8 other_team_76;
    s8 other_player_76;
    s8 team_20;
    s8 player_77;
    s32 engine_77;
    s8 other_team_77;
    s8 other_player_77;
    s8 team_21;
    s8 player_78;
    s32 engine_78;
    s8 other_team_78;
    s8 other_player_78;
    s8 team_22;
    s8 player_79;
    s32 engine_79;
    s8 other_team_79;
    s8 other_player_79;
    s8 team_23;
    s8 player_80;
    s32 engine_80;
    s8 other_team_80;
    s8 other_player_80;
    s8 team_24;
    s8 player_81;
    s32 engine_81;
    s8 other_team_81;
    s8 other_player_81;
    s8 team_25;
    s8 player_82;
    s32 engine_82;
    s8 other_team_82;
    s8 other_player_82;
    s8 team_26;
    s8 player_83;
    s32 engine_83;
    s8 other_team_83;
    s8 other_player_83;
    s8 team_27;
    s8 player_84;
    s32 engine_84;
    s8 other_team_84;
    s8 other_player_84;
    s8 team_28;
    s8 player_85;
    s32 engine_85;
    s8 other_team_85;
    s8 other_player_85;
    s8 team_29;
    s8 player_86;
    s32 engine_86;
    s8 other_team_86;
    s8 other_player_86;
    s8 team_30;
    s8 player_87;
    s32 engine_87;
    s8 other_team_87;
    s8 other_player_87;
    s8 team_31;
    s8 player_88;
    s32 engine_88;
    s8 other_team_88;
    s8 other_player_88;
    s8 team_32;
    s8 player_89;
    s32 engine_89;
    s8 other_team_89;
    s8 other_player_89;
    s8 player_90;
    s32 engine_90;
    s8 other_team_90;
    s8 other_player_90;
    s8 team_33;
    s8 player_91;
    s32 engine_91;
    s8 other_team_91;
    s8 other_player_91;
    s8 team_34;
    s8 player_92;
    s32 engine_92;
    s8 other_team_92;
    s8 other_player_92;
    s8 team_35;
    s8 player_93;
    s32 engine_93;
    s8 other_team_93;
    s8 other_player_93;
    s8 team_36;
    s8 player_94;
    s32 engine_94;
    s8 other_team_94;
    s8 other_player_94;
    s8 team_37;
    s8 player_95;
    s32 engine_95;
    s8 other_team_95;
    s8 other_player_95;
    s8 team_38;
    s8 player_96;
    s32 engine_96;
    s8 other_team_96;
    s8 other_player_96;
    s8 team_39;
    s8 player_97;
    s32 engine_97;
    s8 other_team_97;
    s8 other_player_97;
    s8 team_40;
    s8 player_98;
    s32 engine_98;
    s8 other_team_98;
    s8 other_player_98;
    s8 team_41;
    s8 player_99;
    s32 engine_99;
    s8 other_team_99;
    s8 other_player_99;
    s8 team_42;
    s8 player_100;
    s32 engine_100;
    s8 other_team_100;
    s8 other_player_100;
    s8 team_43;
    s8 player_101;
    s32 engine_101;
    s8 other_team_101;
    s8 other_player_101;
    s8 team_44;
    s8 player_102;
    s32 engine_102;
    s8 other_team_102;
    s8 other_player_102;
    s8 team_45;
    s8 player_103;
    s32 engine_103;
    s8 other_team_103;
    s8 other_player_103;
    s8 team_46;
    s8 player_104;
    s32 engine_104;
    s8 other_team_104;
    s8 other_player_104;
    s8 team_47;
    s8 player_105;
    s32 engine_105;
    s8 other_team_105;
    s8 other_player_105;
    s8 team_48;
    s8 player_106;
    s32 engine_106;
    s8 other_team_106;
    s8 other_player_106;
    s8 team_49;
    s8 player_107;
    s32 engine_107;
    s8 other_team_107;
    s8 other_player_107;
    s8 team_50;
    s8 player_108;
    s32 engine_108;
    s8 other_team_108;
    s8 other_player_108;
    s8 team_51;
    s8 player_109;
    s32 engine_109;
    s8 other_team_109;
    s8 other_player_109;
    s8 team_52;
    s8 player_110;
    s32 engine_110;
    s8 other_team_110;
    s8 other_player_110;
    s8 team_53;
    s8 player_111;
    s32 engine_111;
    s8 other_team_111;
    s8 other_player_111;
    s8 team_54;
    s8 player_112;
    s32 engine_112;
    s8 other_team_112;
    s8 other_player_112;
    s8 team_55;
    s8 player_113;
    s32 engine_113;
    s8 other_team_113;
    s8 other_player_113;
    s8 team_56;
    s8 player_114;
    s32 engine_114;
    s8 other_team_114;
    s8 other_player_114;
    s8 team_57;
    s8 player_115;
    s32 engine_115;
    s8 other_team_115;
    s8 other_player_115;
    s8 team_58;
    s8 player_116;
    s32 engine_116;
    s8 other_team_116;
    s8 other_player_116;
    s8 team_59;
    s8 player_117;
    s32 engine_117;
    s8 other_team_117;
    s8 other_player_117;
    s8 team_60;
    s8 player_118;
    s32 engine_118;
    s8 other_team_118;
    s8 other_player_118;
    s8 team_61;
    s8 player_119;
    s32 engine_119;
    s8 other_team_119;
    s8 other_player_119;
    s8 team_62;
    s8 player_120;
    s32 engine_120;
    s8 other_team_120;
    s8 other_player_120;
    s8 team_63;
    s8 player_121;
    s32 engine_121;
    s8 other_team_121;
    s8 other_player_121;
    s8 team_64;
    s8 player_122;
    s32 engine_122;
    s8 other_team_122;
    s8 other_player_122;
    s8 team_65;
    s8 player_123;
    s32 engine_123;
    s8 other_team_123;
    s8 other_player_123;
    s8 team_66;
    s8 player_124;
    s32 engine_124;
    s8 other_team_124;
    s8 other_player_124;
    s8 team_67;
    s8 player_125;
    s32 engine_125;
    s8 other_team_125;
    s8 other_player_125;
    s8 team_68;
    s8 player_126;
    s32 engine_126;
    s8 other_team_126;
    s8 other_player_126;
    s8 team_69;
    s8 player_127;
    s32 engine_127;
    s8 other_team_127;
    s8 other_player_127;
    s8 team_70;
    s8 player_128;
    s32 engine_128;
    s8 other_team_128;
    s8 other_player_128;
    s8 team_71;
    s8 player_129;
    s32 engine_129;
    s8 other_team_129;
    s8 other_player_129;
    s8 team_72;
    s8 player_130;
    s32 engine_130;
    s8 other_team_130;
    s8 other_player_130;
    s8 team_73;
    s8 player_131;
    s32 engine_131;
    s8 other_team_131;
    s8 other_player_131;
    s8 team_74;
    s8 player_132;
    s32 engine_132;
    s8 other_team_132;
    s8 other_player_132;
    s8 team_75;
    s8 player_133;
    s32 engine_133;
    s8 other_team_133;
    s8 other_player_133;
    s8 team_76;
    s8 player_134;
    s32 engine_134;
    s8 other_team_134;
    s8 other_player_134;
    s8 team_77;
    s8 player_135;
    s32 engine_135;
    s8 other_team_135;
    s8 other_player_135;
    s8 team_78;
    s8 player_136;
    s32 engine_136;
    s8 other_team_136;
    s8 other_player_136;
    s8 team_79;
    s8 player_137;
    s32 engine_137;
    s8 other_team_137;
    s8 other_player_137;
    s8 team_80;
    s8 player_138;
    s32 engine_138;
    s8 other_team_138;
    s8 other_player_138;
    s8 team_81;
    s8 player_139;
    s32 engine_139;
    s8 other_team_139;
    s8 other_player_139;
    s8 team_82;
    s8 player_140;
    s32 engine_140;
    s8 other_team_140;
    s8 other_player_140;
    s8 team_83;
    s8 player_141;
    s32 engine_141;
    s8 other_team_141;
    s8 other_player_141;
    s8 team_84;
    s8 player_142;
    s32 engine_142;
    s8 other_team_142;
    s8 other_player_142;
    s8 team_85;
    s8 player_143;
    s32 engine_143;
    s8 other_team_143;
    s8 other_player_143;
    s8 team_86;
    s8 player_144;
    s32 engine_144;
    s8 other_team_144;
    s8 other_player_144;
    s8 team_87;
    s8 player_145;
    s32 engine_145;
    s8 other_team_145;
    s8 other_player_145;
    s8 team_88;
    s8 player_146;
    s32 engine_146;
    s8 other_team_146;
    s8 other_player_146;
    s8 team_89;
    s8 player_147;
    s32 engine_147;
    s8 other_team_147;
    s8 other_player_147;
    s8 team_90;
    s8 player_148;
    s32 engine_148;
    s8 other_team_148;
    s8 other_player_148;
    s8 player_149;
    s32 engine_149;
    s32 extra_10;
    s8 other_team_149;
    s8 other_player_149;
    s8 player_150;
    s32 engine_150;
    s8 other_team_150;
    s8 other_player_150;
    s8 team_91;
    s8 player_151;
    s32 engine_151;
    s8 other_team_151;
    s8 other_player_151;
    s8 team_92;
    s8 player_152;
    s32 engine_152;
    s8 other_team_152;
    s8 other_player_152;
    s8 team_93;
    s8 player_153;
    s32 engine_153;
    s8 other_team_153;
    s8 other_player_153;
    s8 team_94;
    s8 player_154;
    s32 engine_154;
    s8 other_team_154;
    s8 other_player_154;
    s8 team_95;
    s8 player_155;
    s32 engine_155;
    s8 other_team_155;
    s8 other_player_155;
    s8 player_156;
    s32 engine_156;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 player_157;
    s8 team_96;
    s8 player_158;
    s32 engine_157;
    s8 team_97;
    s8 player_159;
    s8 value_17;
    s8 player_160;
    s32 engine_158;
    s8 team_98;
    s8 player_161;
    s32 engine_159;
    s8 team_99;
    s8 player_162;
    s8 value_18;
    s8 player_163;
    s32 engine_160;
    s8 player_164;
    s32 engine_161;
    s8 player_165;
    s32 engine_162;
    s8 player_166;
    s32 engine_163;
    s8 player_167;
    s8 value_19;
    s8 value_20;
    s32 value_21;
    s8 value_22;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s8 value_27;
    s8 player_168;
    s32 engine_164;
    s8 player_169;
    s32 engine_165;
    s8 player_170;
    s8 player_171;
    s32 engine_166;
    s8 player_172;
    s32 engine_167;
    s8 player_173;
    s8 player_174;
    s32 engine_168;
    s8 player_175;
    s32 engine_169;
    s8 player_176;
    s8 player_177;
    s32 engine_170;
    s8 player_178;
    s32 engine_171;
    s8 player_179;
    s32 engine_172;
    s8 player_180;
    s8 player_181;
    s32 engine_173;
    s8 player_182;
    s32 engine_174;
    s8 player_183;
    s8 player_184;
    s32 engine_175;
    s8 player_185;
    s32 engine_176;
    s8 player_186;
    s8 player_187;
    s32 engine_177;
    s8 player_188;
    s32 engine_178;
    s8 player_189;
    s8 player_190;
    s32 engine_179;
    s32 extra_11;
    s8 player_191;
    s32 engine_180;
    s8 player_192;
    s32 engine_181;
    s8 player_193;
    s32 engine_182;
    s8 player_194;
    s32 engine_183;
    s8 player_195;
    s32 engine_184;
    s8 player_196;
    s32 engine_185;
    s8 player_197;
    s32 engine_186;
    s8 team_100;
    s8 player_198;
    s32 engine_187;
    s8 team_101;
    s8 player_199;
    s32 engine_188;
    s8 player_200;
    s32 engine_189;
    s8 player_201;
    s32 engine_190;
    s8 team_102;
    s8 player_202;
    s32 engine_191;
    s8 team_103;
    s8 player_203;
    s8 is_in_goalmouth;
    u32 value_28;
    s32 value_29;
    s8 value_30;
    s8 value_31;
    s8 value_32;
    s8 value_33;
    s32 value_34;
    s32 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    s8 value_40;
    s8 value_41;
    s32 value_42;
    s8 value_43;
    s8 value_44;
    s32 value_45;
    s8 extra_12;
    double distance_2;
    s8 team_104;
    s8 value_46;
    s8 value_47;
    s8 value_48;
    double distance_3;
    s32 value_49;
    s16 value_50;
    s8 value_51;
    s32 value_52;
    s32 value_53;
    float number_2;
    double number_3;
    s8 value_54;
    s32 value_55;
    s32 limit;
    s32 value_56;
    u32 value_57;
    s8 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s16 value_62;
    double number_4;
    float number_5;
    s8 value_63;
    s32 value_64;
    s8 value_65;
    s32 result_10;
    s32 player_204;
    s8 value_66;
    s32 value_67;
    s8 outfield_slot_value;
    s32 value_68;
    s8 outfield_slot_value_2;
    s32 value_69;
    s8 team_105;
    s8 team_106;
    float number_6;
    u8 value_70;
    s8 value_71;
    s8 value_72;
    float number_7;
    u8 value_73;
    s8 value_74;
    s8 to_row_2;
    s8 from_row_2;
    s8 from_row_3;
    s32 value_75;
    s8 value_76;
    s32 value_77;
    s8 result_11;
    s32 value_78;
    s8 result_12;
    s32 value_79;
    s8 value_80;
    s32 value_81;
    s8 value_82;
    s16 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    u32 result_13;
    u32 value_89;
    s8 value_90;
    s32 value_91;
    u32 value_92;
    s8 value_93;
    s32 value_94;
    s8 value_95;
    s32 value_96;
    s8 value_97;
    s32 event_id_2;
    s8 value_98;
    s8 value_99;
    s8 team_107;
    s32 set_piece_taker;
    s8 team_108;
    s8 team_109;
    s8 value_100;
    s8 value_101;
    s8 value_102;
    s32 value_103;
    s8 team_110;
    s8 value_104;
    s32 event_id_3;
    s32 engine_192;
    s32 value_105;
    s8 value_106;
    s32 value_107;
    s32 value_108;
    s32 result_14;
    s8 value_109;
    s32 value_110;
    s8 other_team_156;
    s8 other_player_156;
    s8 team_111;
    s8 player_205;
    s32 result_15;
    s8 value_111;
    s32 value_112;
    s8 value_113;
    s8 value_114;
    s32 value_115;
    s32 value_116;
    s8 weighted_stat;
    s8 value_117;
    s32 club;
    s32 value_118;
    s32 value_119;
    s32 value_120;
    s8 value_121;
    s8 value_122;
    s32 value_123;
    u32 value_124;
    u32 value_125;
    s32 result_16;
    s32 value_126;
    s8 value_127;
    s32 value_128;
    s8 value_129;
    s32 value_130;
    s8 value_131;
    s16 limit_2;
    double number_8;
    s16 value_132;
    s32 error;
    s16 value_133;
    s16 value_134;
    s32 value_135;
    s16 value_136;
    s32 result_17;
    u32 value_137;
    s32 value_138;
    s16 outfield_slot_value_3;
    s32 value_139;
    s8 value_140;
    s8 value_141;
    s32 club_2;
    s16 outfield_slot_value_2_2;
    s32 value_142;
    s16 outfield_slot_value_4;
    s32 value_143;
    s8 value_144;
    s32 club_3;
    s8 outfield_slot_value_5;
    s32 value_145;
    s16 outfield_slot_value_2_3;
    s32 value_146;
    s16 outfield_slot_value_6;
    s32 value_147;
    s8 value_148;
    s16 outfield_slot_value_7;
    s32 value_149;
    s8 value_150;
    s8 value_151;
    s32 club_4;
    s16 outfield_slot_value_2_4;
    s32 value_152;
    s16 outfield_slot_value_8;
    s32 value_153;
    s8 value_154;
    s32 club_5;
    s8 outfield_slot_value_9;
    s32 value_155;
    s16 outfield_slot_value_2_5;
    s32 value_156;
    s16 outfield_slot_value_10;
    s32 value_157;
    s8 value_158;
    u32 value_159;
    float pressure;
    s16 action_2;
    double number_9;
    *(s32 *)pointer_3 = 0;
    event_id = -1;
    result_17 = random_below((-(s16)(s32)*(float *)(self + 77) + 0x2710) * (-(s16)(s32)*(float *)(self + 77) + 0x2710) / 0xc350);
    *(s8 *)&(*(s32 *)(outs + 0)) = 0;
    *(s8 *)pointer = 0;
    value_77 = 0;
    distance = ((T *)*(s32 *)(self + 414))->get_square_distance(from_column, from_row, to_column, to_row);
    if (*(float *)(self + 197) < 1.0) {
        number_9 = 1.0;
    } else {
        number_9 = *(float *)(self + 197);
    }
    error = random_below((s32)((((((double)distance * distance) * distance) * distance) * 4.0) / number_9));
    if (receiver == 0) {
        error = random_below((s16)error);
    }
    if (distance < 2.0 && (s8)action != 61 && (s8)action != 92) {
        error += (s32)(250.0 - distance * 125.0);
    }
    extra = 1;
    value_7 = (s8)(s32)(distance * 9.0 + 2.5) / 5 * 5;
    if (value_7 >= 1) {
        extra = (u8)value_7;
    }
    if ((s8)action != 54 && (s8)action != 92 && (s8)action != 61) {
        *(s8 *)(*(s8 *)(self + 39) + *(s32 *)(self + 414) + 421) = 1;
    }
    pressure = distance + 1.0;
    action_2 = (s8)action;
    *(s16 *)(pointer_2 + 2) = action_2;
    ((T *)self)->check_turn_to_square(action_2, from_column, from_row, to_column, to_row, pressure, (u32)&(*(s32 *)(whole_frame + 4)));
    value_135 = (s8)action;
    *&(*(s32 *)(whole_frame + 4)) = random_below(*(s16 *)&(*(s32 *)(whole_frame + 4)));
    value_159 = value_135 - 6;
    switch ((s32)value_159) {
    case 85:
    case 86:
        limit_2 = *(s16 *)(self + 404) - error;
        value_21 = 0;
        goto L115_l;
    case 87:
        value_134 = *(s16 *)(self + 304);
        goto L113_l;
    case 88:
        value_158 = *(s8 *)(self + 259);
        if (value_158 == 0 || value_158 == 11) {
            value_157 = *(s32 *)(self + 414);
            if (value_157 != 0) {
                outfield_slot_value_10 = ((T *)value_157)->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_10 = 0;
            }
            if ((s16)(outfield_slot_value_10 & 2176) != 0) {
                value_156 = *(s32 *)(self + 414);
                if (value_156 != 0) {
                    outfield_slot_value_2_5 = ((T *)value_156)->get_outfield_slot_value_2(self);
                } else {
                    outfield_slot_value_2_5 = 0;
                }
                if ((s16)(outfield_slot_value_2_5 & 2176) != 0) {
                    value_155 = *(s32 *)(self + 414);
                    if (value_155 != 0) {
                        outfield_slot_value_9 = ((T *)value_155)->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_9 = 0;
                    }
                    if ((s8)(outfield_slot_value_9 & 56) != 0 && (((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x400000000i64) != 0) {
                        club_5 = *(s32 *)(self + 249);
                        if (club_5 != 0 && is_managed_by_human(club_5, 0, 1, 0, 0) != 0) {
                            limit_2 = *(s16 *)(self + 298) - *(s16 *)&(*(s32 *)(whole_frame + 4)) + 75;
                            value_21 = 0;
                            goto L115_l;
                        }
                        goto L49_l;
                    }
                }
            }
        }
        value_154 = *(s8 *)(self + 259);
        if (value_154 == 0 || value_154 == 11) {
            value_153 = *(s32 *)(self + 414);
            if (value_153 != 0) {
                outfield_slot_value_8 = ((T *)value_153)->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_8 = 0;
            }
            if ((s16)(outfield_slot_value_8 & 2176) != 0) {
                value_152 = *(s32 *)(self + 414);
                if (value_152 != 0) {
                    outfield_slot_value_2_4 = ((T *)value_152)->get_outfield_slot_value_2(self);
                } else {
                    outfield_slot_value_2_4 = 0;
                }
                if ((s16)(outfield_slot_value_2_4 & 2176) != 0) {
                    club_4 = *(s32 *)(self + 249);
                    if (club_4 != 0 && is_managed_by_human(club_4, 0, 1, 0, 0) != 0) {
                        goto L49_l;
                    }
                    limit_2 = *(s16 *)(self + 298) - *(s16 *)&(*(s32 *)(whole_frame + 4)) + 45;
                    value_21 = 0;
                    goto L115_l;
                }
            }
        }
        value_150 = *(s8 *)(self + 259);
        if (value_150 != 0 && value_150 != 11) {
            value_151 = *(s8 *)(self + 39);
            if (value_151 == 1 && value_150 < 3 || value_151 == 0 && value_150 > 8) {
                value_149 = *(s32 *)(self + 414);
                if (value_149 != 0) {
                    outfield_slot_value_7 = ((T *)value_149)->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_7 = 0;
                }
                if ((s16)(outfield_slot_value_7 & 2176) != 0) {
                    goto L62_l;
                }
            }
            value_132 = *&(*(s32 *)(whole_frame + 4));
            value_133 = *(s16 *)(self + 298) - (s16)error / 3;
            goto L114_l;
        }
    L62_l:;
        ;
        limit_2 = *(s16 *)(self + 298) - *(s16 *)&(*(s32 *)(whole_frame + 4)) + 25;
        value_21 = 0;
        goto L115_l;
    L49_l:;
        ;
        limit_2 = *(s16 *)(self + 298) - *(s16 *)&(*(s32 *)(whole_frame + 4)) + 62;
        value_21 = 0;
        goto L115_l;
    case 46:
        value_21 = 1;
        value_136 = (s16)error / 5;
        break;
    case 84:
        value_21 = 1;
        limit_2 = *(s16 *)(self + 342) - error + 300;
        goto L115_l;
    case 49:
        value_21 = 1;
        value_136 = (s16)error / 5;
        break;
    case 48:
        value_21 = 1;
        limit_2 = *(s16 *)(self + 390) - error * 2;
        goto L115_l;
    case 0:
    case 1:
    case 2:
        value_148 = *(s8 *)(self + 259);
        if (value_148 == 0 || value_148 == 11) {
            value_147 = *(s32 *)(self + 414);
            if (value_147 != 0) {
                outfield_slot_value_6 = ((T *)value_147)->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_6 = 0;
            }
            if ((s16)(outfield_slot_value_6 & 2176) != 0) {
                value_146 = *(s32 *)(self + 414);
                if (value_146 != 0) {
                    outfield_slot_value_2_3 = ((T *)value_146)->get_outfield_slot_value_2(self);
                } else {
                    outfield_slot_value_2_3 = 0;
                }
                if ((s16)(outfield_slot_value_2_3 & 2176) != 0) {
                    value_145 = *(s32 *)(self + 414);
                    if (value_145 != 0) {
                        outfield_slot_value_5 = ((T *)value_145)->get_outfield_slot_value(self);
                    } else {
                        outfield_slot_value_5 = 0;
                    }
                    if ((s8)(outfield_slot_value_5 & 56) != 0 && (((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x400000000i64) != 0) {
                        club_3 = *(s32 *)(self + 249);
                        if (club_3 != 0 && is_managed_by_human(club_3, 0, 1, 0, 0) != 0) {
                            limit_2 = *(s16 *)(self + value_135 * 2 + 282) - *(s16 *)&(*(s32 *)(whole_frame + 4)) + 75;
                            value_21 = 0;
                            goto L115_l;
                        }
                        goto L98_l;
                    }
                }
            }
        }
        value_144 = *(s8 *)(self + 259);
        if (value_144 == 0 || value_144 == 11) {
            value_143 = *(s32 *)(self + 414);
            if (value_143 != 0) {
                outfield_slot_value_4 = ((T *)value_143)->get_outfield_slot_value(self);
            } else {
                outfield_slot_value_4 = 0;
            }
            if ((s16)(outfield_slot_value_4 & 2176) != 0) {
                value_142 = *(s32 *)(self + 414);
                if (value_142 != 0) {
                    outfield_slot_value_2_2 = ((T *)value_142)->get_outfield_slot_value_2(self);
                } else {
                    outfield_slot_value_2_2 = 0;
                }
                if ((s16)(outfield_slot_value_2_2 & 2176) != 0) {
                    club_2 = *(s32 *)(self + 249);
                    if (club_2 != 0 && is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                        goto L98_l;
                    }
                    limit_2 = *(s16 *)(self + value_135 * 2 + 282) - *(s16 *)&(*(s32 *)(whole_frame + 4)) + 45;
                    value_21 = 0;
                    goto L115_l;
                }
            }
        }
        value_140 = *(s8 *)(self + 259);
        if (value_140 != 0 && value_140 != 11) {
            value_141 = *(s8 *)(self + 39);
            if (value_141 == 1 && value_140 < 3 || value_141 == 0 && value_140 > 8) {
                value_139 = *(s32 *)(self + 414);
                if (value_139 != 0) {
                    outfield_slot_value_3 = ((T *)value_139)->get_outfield_slot_value(self);
                } else {
                    outfield_slot_value_3 = 0;
                }
                if ((s16)(outfield_slot_value_3 & 2176) != 0) {
                    goto L111_l;
                }
            }
            value_132 = *&(*(s32 *)(whole_frame + 4));
            value_133 = *(s16 *)(self + value_135 * 2 + 282) - (s16)error / 3;
            goto L114_l;
        }
    L111_l:;
        ;
        limit_2 = *(s16 *)(self + value_135 * 2 + 282) - *(s16 *)&(*(s32 *)(whole_frame + 4)) + 25;
        value_21 = 0;
        goto L115_l;
    L98_l:;
        ;
        limit_2 = *(s16 *)(self + value_135 * 2 + 282) - *(s16 *)&(*(s32 *)(whole_frame + 4)) + 62;
        value_21 = 0;
        goto L115_l;
    default:
        value_134 = *(s16 *)(self + value_135 * 2 + 282);
        goto L113_l;
    }
    limit_2 = *(s16 *)(self + 386) - value_136 + 300;
    goto L115_l;
L113_l:;
    ;
    value_133 = value_134 - *(s16 *)&(*(s32 *)(whole_frame + 4));
    value_132 = error;
L114_l:;
    ;
    limit_2 = value_133 - value_132;
    value_21 = 0;
L115_l:;
    ;
    value_20 = value_21;
    value_22 = value_21;
    value_23 = value_21;
    value_24 = value_21;
    value_25 = value_21;
    value_26 = value_21;
    value_27 = value_21;
    value_19 = value_21;
    value_138 = *(s32 *)(self + 414);
    if (*(s8 *)(value_138 + 0x8ea9) == 5 && distance > 2.1) {
        value_137 = *(s8 *)(value_138 + 0x4756) - 1;
        switch ((s32)value_137) {
        case 0:
            if (random_below(7) == 0) {
                number_8 = (double)limit_2 * 0.95;
            } else {
                goto L128_l;
            }
            break;
        case 1:
            if (random_below(5) == 0) {
                number_8 = (double)limit_2 * 0.925;
            } else {
                goto L128_l;
            }
            break;
        case 2:
            if (random_below(3) == 0) {
                number_8 = (double)limit_2 * 0.9;
            } else {
                goto L128_l;
            }
            break;
        case 3:
            if (random_below(3) == 0) {
                number_8 = (double)limit_2 * 0.875;
            } else {
                goto L128_l;
            }
            break;
        default:
            goto L128_l;
        }
        limit_2 = limit_2 * (s32)number_8;
    }
L128_l:;
    ;
    value_5 = *(s16 *)(self + 412) - random_below((s16)result_17);
    result_3 = random_below(limit_2);
    value_130 = *(s32 *)(self + 414);
    value_4 = value_5 + result_3 + *(s16 *)(self + 41);
    value_131 = *(s8 *)(value_130 + 0x8ea9);
    *(s32 *)(pointer_3 + 4) = (u16)value_4;
    if (value_131 != 4 && (s8)value_21 == 0) {
        player_204 = ((T *)value_130)->find_interceptor(self, *(s8 *)(self + 39), 108, (u32)pointer_2, (u32)&(*(s8 *)(outs + 39)), (u32)pointer_3, (u32)&(*(s32 *)(outs + 0)), (u32)&(*(s32 *)(outs + 48)), 0);
    } else {
        player_204 = 0;
    }
    ((T *)*(s32 *)(self + 414))->check_for_injuries(self, 108, player_204, (value_130 & 0xffff0000) | (u16)*(s8 *)&(*(s32 *)(outs + 0)), 0);
    if (player_204 != 0 && *(s16 *)pointer_3 >= *(s16 *)(self + 412) + 200) {
        *(s8 *)&(*(s32 *)(outs + 8)) = ((T *)*(s32 *)(self + 414))->check_tackle_foul(player_204, self, *&(*(s32 *)(outs + 0)), 108, (u32)(outs + 0x28), (u32)pointer_4, (u32)pointer);
        value_126 = *(s32 *)(self + 414);
        if (*(s8 *)(value_126 + 0x8ebb) != 0) {
            value_128 = player_204 + 258;
            if (*(s8 *)(self + 39) == 0) {
                if (*(s8 *)value_128 >= 2 && *(s8 *)value_128 <= 6) {
                    value_129 = *(s8 *)(player_204 + 259);
                    if (value_129 >= 10) {
                        if (value_129 > 11) {
                            goto L150_l;
                        }
                    } else {
                        goto L150_l;
                    }
                } else {
                    goto L150_l;
                }
            } else if (*(s8 *)value_128 >= 2 && *(s8 *)value_128 <= 6) {
                value_127 = *(s8 *)(player_204 + 259);
                if (value_127 < 0 || value_127 > 1) {
                    goto L150_l;
                }
            } else {
                goto L150_l;
            }
            if ((((T *)value_126)->is_shot_action(*&(*(s32 *)(outs + 0))) != 0 || *(s8 *)pointer != 0 || random_below(*(s16 *)(player_204 + 49)) < -10) && random_below(3) != 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2168, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), -1, -1, 0);
            }
        }
    L150_l:;
        ;
        if (*(s8 *)&(*(s32 *)(outs + 8)) != 0) {
            result_16 = random_below(10);
            value_94 = *&(*(s32 *)(outs + 48));
            if (result_16 == 0 && (s8)value_94 == 0) {
                ((T *)*(s32 *)(self + 414))->record_pending_foul(*(s8 *)&(*(s32 *)(outs + 0)), player_204, self, 0, *&(*(s32 *)(outs + 8)), *(s8 *)(self + 258), *(s8 *)(self + 259), *&(*(s32 *)(outs + 0x28)), *(s32 *)pointer_4);
                goto L347_l;
            }
            if (*(s8 *)&(*(s32 *)(outs + 8)) != 0) {
                ((T *)*(s32 *)(self + 414))->judge_foul(player_204, self, (u32)&(*(s32 *)(outs + 8)), *&(*(s32 *)(outs + 0x28)), *(s32 *)pointer_4, value_94, (u32)&(*(s32 *)(outs + 52)), *(s32 *)pointer);
                value_125 = *(s8 *)&(*(s32 *)(outs + 0)) - 1;
                switch ((s32)value_125) {
                case 44:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fea, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 41:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1feb, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 42:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fec, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 43:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fed, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 18:
                case 32:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fee, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 33:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff2, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 40:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fef, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 0:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff1, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 20:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff0, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 45:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff3, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 11:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff4, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                default:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe9, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                }
                value_124 = *(s8 *)&(*(s32 *)(outs + 8)) - 2;
                event_id_3 = -1;
                switch ((s32)value_124) {
                case 3:
                    event_id_3 = 0x1ff6;
                    break;
                case 1:
                    event_id_3 = 0x1ff7;
                    break;
                case 0:
                    event_id_3 = 0x1ff9;
                    break;
                case 2:
                    event_id_3 = 0x1ff8;
                    break;
                default:
                    if (*(s8 *)pointer_4 > random_below(7) + 2) {
                        event_id_3 = 0x210a;
                    }
                    break;
                }
                weighted_stat = (s32)((T *)player_stats)->get_weighted_stat(*(s32 *)(player_204 + 109), 11, 2, 6.5);
                value_123 = *(s32 *)(self + 414);
                if (value_123 != 0 && *(s32 *)(value_123 + 0x478e) != 0) {
                    value_122 = *(s8 *)&(*(s32 *)(outs + 8));
                    if (value_122 == 5 || value_122 == 4) {
                        value_121 = *(s8 *)&(*(s32 *)(outs + 0x28));
                        if (value_121 == 10 || value_121 == 5 || value_121 == 11) {
                            value_120 = *(s32 *)(player_204 + 105);
                            if (value_120 != 0) {
                                value_118 = *(s32 *)person_count;
                                if (*(s32 *)value_120 < value_118) {
                                    value_119 = *(s32 *)(self + 105);
                                    if (value_119 == 0 || *(s32 *)value_119 < value_118) {
                                        club = *(s32 *)(player_204 + 249);
                                        if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                            value_116 = weighted_stat;
                                            if (*(s8 *)(*(s32 *)(player_204 + 105) + 91) < value_116 + 10) {
                                                value_117 = 15 - weighted_stat;
                                                if (*(s8 *)(*(s32 *)(player_204 + 109) + 28) > (s8)(random_below(5) + value_117) && *(s8 *)(*(s32 *)(player_204 + 109) + 37) > (s8)(random_below(5) + value_117) && *(s16 *)(*(s32 *)(player_204 + 109) + 11) > (s16)(random_below(3500) + 3000) && value_116 > random_below(3) + 1) {
                                                    *(s32 *)(*(u8 (*)[28])(whole_frame + 68)) = *(s32 *)*(s32 *)(player_204 + 105);
                                                    *(s32 *)((*(u8 (*)[28])(whole_frame + 68)) + 4) = *(s32 *)*(s32 *)(player_204 + 249);
                                                    value_115 = *(s32 *)*(s32 *)(self + 105);
                                                    *(s8 *)((*(u8 (*)[28])(whole_frame + 68)) + 12) = 0;
                                                    *(s32 *)((*(u8 (*)[28])(whole_frame + 68)) + 21) = value_115;
                                                    *(s8 *)((*(u8 (*)[28])(whole_frame + 68)) + 13) = *(s8 *)(self + 39);
                                                    *(s8 *)((*(u8 (*)[28])(whole_frame + 68)) + 14) = 0;
                                                    *(s32 *)((*(u8 (*)[28])(whole_frame + 68)) + 15) = -1;
                                                    *(s16 *)((*(u8 (*)[28])(whole_frame + 68)) + 19) = 130;
                                                    *(s32 *)((*(u8 (*)[28])(whole_frame + 68)) + 8) = 0;
                                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x478e))->append_item((u32)(*(u8 (*)[28])(whole_frame + 68)), 25);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (*(s8 *)&(*(s32 *)(outs + 8)) == 7) {
                    event_id_2 = 0x1f79;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                } else {
                    value_112 = self + 258;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)value_112 >= 2 && *(s8 *)value_112 <= 6) {
                            value_114 = *(s8 *)(self + 259);
                            if (value_114 >= 10 && value_114 <= 11) {
                                goto L228_l;
                            }
                        }
                    } else if (*(s8 *)value_112 >= 2 && *(s8 *)value_112 <= 6) {
                        value_111 = *(s8 *)(self + 259);
                        if (value_111 >= 0 && value_111 <= 1) {
                            goto L228_l;
                        }
                    }
                    event_id_2 = 0x1f79;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 6;
                    goto L216_l;
                L228_l:;
                    ;
                    if ((s16)event_id_3 == -1) {
                        result_15 = random_below(4);
                        switch (result_15) {
                        case 1:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ec, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            break;
                        case 0:
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                            break;
                        }
                    }
                    event_id_2 = 0x1f7a;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 5;
                    *(s32 *)(*(s32 *)(self + 414) + 0x478a) = self;
                    *(s16 *)(player_204 + 53) -= 500;
                    if (random_below(*(s8 *)(*(s32 *)(player_204 + 105) + 90)) == 0) {
                        event_id_2 = 0x1f7a;
                        if (((T *)player_204)->adjust_rating((s8)-random_below(10)) != 0) {
                            ((T *)player_204)->update_match_attributes(0);
                            event_id_2 = 0x1f7a;
                        }
                    }
                }
            L216_l:;
                ;
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(self + 258);
                *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
                *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39);
                *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                if ((s16)event_id_2 == 0x1f7a) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f7a, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                }
                if ((s16)event_id_3 > -1) {
                    value_113 = *(s8 *)&(*(s32 *)(outs + 0));
                    if ((value_113 == 44 || value_113 == 47) && *(s8 *)pointer != 0) {
                        other_team_156 = *(s8 *)(player_204 + 39);
                        other_player_156 = *(s8 *)(player_204 + 46);
                        team_111 = *(s8 *)(self + 39);
                        player_205 = *(s8 *)(self + 46);
                        value_110 = self + 414;
                        if (value_113 == 47) {
                            ((T *)*(s32 *)(*(s32 *)value_110 + 0x8f7a))->add_match_event(0x21da, *(s32 *)value_110, player_205, team_111, other_player_156, other_team_156, 0);
                        } else {
                            ((T *)*(s32 *)(*(s32 *)value_110 + 0x8f7a))->add_match_event(0x21d9, *(s32 *)value_110, player_205, team_111, other_player_156, other_team_156, 0);
                        }
                        value_109 = *(s8 *)&(*(s32 *)(outs + 8));
                        if (value_109 == 6 || value_109 == 3 || value_109 == 4 || value_109 == 5 || (s16)event_id_2 == 0x1f7a) {
                            *(s8 *)(player_204 + 22) = 1;
                        }
                    }
                    if (random_below(4) == 0) {
                        result_14 = random_below(*(s8 *)pointer_4);
                        if (result_14 > random_below(20)) {
                            engine_192 = *(s32 *)(self + 414);
                            value_106 = *(s8 *)(player_204 + 39);
                            value_108 = engine_192 + 0x4792;
                            if (value_106 == 0) {
                                value_107 = *(s32 *)(*(s32 *)value_108 + 32);
                            } else {
                                value_107 = *(s32 *)(*(s32 *)value_108 + 28);
                            }
                            if (*(s32 *)(value_107 + 83) != 0) {
                                if (value_106 == 0) {
                                    value_105 = *(s32 *)(*(s32 *)(engine_192 + 0x4792) + 32);
                                } else {
                                    value_105 = *(s32 *)(*(s32 *)(engine_192 + 0x4792) + 28);
                                }
                                if (*(s8 *)(*(s32 *)(value_105 + 83) + 119) == 8) {
                                    ((T *)*(s32 *)(engine_192 + 0x8f7a))->add_match_event(0x20f5, engine_192, 0, 0, -1, -1, 0);
                                }
                            }
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2109, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), -1, -1, 0);
                    }
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_3, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), -1, -1, 0);
                    value_104 = *(s8 *)&(*(s32 *)(outs + 8));
                    if (value_104 == 6 || value_104 == 3 || value_104 == 4 || value_104 == 5) {
                        ((T *)*(s32 *)(self + 414))->remove_player_from_pitch(player_204, 0);
                    }
                }
                if ((s16)event_id_2 != 0x1f7a) {
                    set_piece_taker = ((T *)*(s32 *)(self + 414))->pick_set_piece_taker(*(s8 *)(self + 39), (result_17 & 0xffffff00) | *(u8 *)(*(s32 *)(self + 414) + 0x8eb2), 0);
                    if (set_piece_taker == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(event_id_2, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, set_piece_taker);
                    } else {
                        team_110 = *(s8 *)(self + 39);
                        value_103 = self + 414;
                        if (*(s8 *)&(*(s32 *)(outs + 8)) == 7) {
                            ((T *)*(s32 *)(*(s32 *)value_103 + 0x8f7a))->add_match_event(0x21e2, *(s32 *)value_103, *(s8 *)(set_piece_taker + 46), team_110, -1, -1, 0);
                        } else {
                            ((T *)*(s32 *)(*(s32 *)value_103 + 0x8f7a))->add_match_event(event_id_2, *(s32 *)value_103, -1, team_110, -1, -1, 0);
                        }
                        if ((s16)event_id_2 == 0x1f79 && *(s8 *)pointer == 0) {
                            if (*(s8 *)&(*(s32 *)(outs + 8)) == 7) {
                                team_109 = *(s8 *)(self + 39);
                                if (team_109 == 1) {
                                    value_101 = *(s8 *)(self + 259);
                                    if (value_101 < 4) {
                                        goto L279_l;
                                    }
                                }
                                if (team_109 == 0) {
                                    value_101 = *(s8 *)(self + 259);
                                    if (value_101 <= 7) {
                                        goto L306_l;
                                    }
                                } else {
                                    goto L306_l;
                                }
                            L279_l:;
                                ;
                                value_102 = *(s8 *)(self + 258);
                                if (team_109 == 0) {
                                    if (value_102 >= 2 && value_102 <= 6 && value_101 >= 10) {
                                        if (value_101 <= 11) {
                                            goto L306_l;
                                        }
                                    }
                                } else if (value_102 >= 2 && value_102 <= 6 && value_101 >= 0 && value_101 <= 1) {
                                    goto L306_l;
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e1, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), team_109, -1, -1, 0);
                            } else {
                                value_100 = *(s8 *)(self + 258);
                                if (value_100 < 2 || value_100 > 6) {
                                    team_108 = *(s8 *)(self + 39);
                                    if (team_108 == 1 && *(s8 *)(self + 259) < 4 || team_108 == 0 && *(s8 *)(self + 259) > 7) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21df, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), team_108, -1, -1, 0);
                                        goto L306_l;
                                    }
                                }
                                team_107 = *(s8 *)(self + 39);
                                if (team_107 == 1 && *(s8 *)(self + 259) < 4 || team_107 == 0 && *(s8 *)(self + 259) > 7) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21e0, *(s32 *)(self + 414), *(s8 *)(set_piece_taker + 46), team_107, -1, -1, 0);
                                }
                            }
                        }
                    }
                }
            L306_l:;
                ;
                if (((T *)*(s32 *)(self + 414))->is_shot_action(*&(*(s32 *)(outs + 0))) == 0) {
                    if (*(s8 *)pointer != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20dd, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        value_99 = *(s8 *)&(*(s32 *)(outs + 8));
                        if (value_99 == 4 || value_99 == 5) {
                            *(s8 *)(player_204 + 22) = 1;
                        }
                        if ((*(s8 *)&(*(s32 *)(outs + 8)) == 6 || *(s8 *)&(*(s32 *)(outs + 8)) == 3 || *(s8 *)&(*(s32 *)(outs + 8)) == 4 || *(s8 *)&(*(s32 *)(outs + 8)) == 5 || (s16)event_id_2 == 0x1f7a) && random_below(2) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                    } else if (random_below(9) == 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20df, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        if (random_below(3) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e0, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                        value_98 = *(s8 *)&(*(s32 *)(outs + 8));
                        if ((value_98 == 6 || value_98 == 3 || value_98 == 4 || value_98 == 5 || (s16)event_id_2 == 0x1f7a) && random_below(2) == 0) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20d9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                    }
                    ((T *)*(s32 *)(self + 414))->adjust_team_ratings_around(player_204, *&(*(s32 *)(outs + 52)));
                    ((T *)player_204)->discipline_for_offence(0);
                }
                *(s16 *)(player_204 + 53) -= 25;
                return 0;
            }
        } else {
            value_94 = *&(*(s32 *)(outs + 48));
        }
        value_77 = 0;
        if (*(s8 *)pointer != 0) {
            value_96 = self + 258;
            if (*(s8 *)(self + 39) == 0) {
                if (*(s8 *)value_96 >= 2 && *(s8 *)value_96 <= 6) {
                    value_97 = *(s8 *)(self + 259);
                    if (value_97 >= 10) {
                        if (value_97 <= 11) {
                            goto L346_l;
                        }
                    }
                }
            } else if (*(s8 *)value_96 >= 2 && *(s8 *)value_96 <= 6) {
                value_95 = *(s8 *)(self + 259);
                if (value_95 >= 0 && value_95 <= 1) {
                    goto L346_l;
                }
            }
            value_77 = 0;
            if ((s8)value_94 == 0) {
                goto L347_l;
            }
        L346_l:;
            ;
            value_77 = 1;
        }
    L347_l:;
        ;
        *(s16 *)(player_204 + 408) = *(s8 *)&(*(s32 *)(outs + 0));
        *(s8 *)(player_204 + 4) += 1;
        if ((s8)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(player_204) & 48) != 0 && (s16)(((T *)*(s32 *)(self + 414))->get_outfield_slot_value(player_204) & 2176) != 0) {
            *(s16 *)(player_204 + 53) -= 59;
        } else {
            *(s16 *)(player_204 + 53) -= 70;
        }
        if (((T *)*(s32 *)(self + 414))->is_shot_action(*&(*(s32 *)(outs + 0))) != 0 || *(s8 *)pointer != 0 || random_below(*(s16 *)(player_204 + 49)) < -10) {
            value_91 = player_204 + 258;
            if (*(s8 *)(player_204 + 39) == 1) {
                if (*(s8 *)value_91 >= 2 && *(s8 *)value_91 <= 6) {
                    value_93 = *(s8 *)(player_204 + 259);
                    if (value_93 < 10 || value_93 > 11) {
                        goto L359_l;
                    }
                } else {
                    goto L359_l;
                }
            } else {
                if (*(s8 *)value_91 < 2 || *(s8 *)value_91 > 6) {
                    goto L359_l;
                }
                value_90 = *(s8 *)(player_204 + 259);
                if (value_90 < 0 || value_90 > 1) {
                    goto L359_l;
                }
            }
            if (random_below(2) == 0) {
                value_89 = *(s8 *)&(*(s32 *)(outs + 0)) - 1;
                switch ((s32)value_89) {
                case 44:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fea, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 41:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1feb, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 42:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fec, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 43:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fed, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 18:
                case 32:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fee, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 33:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff2, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 40:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fef, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 0:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff1, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 20:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff0, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 45:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff3, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                case 11:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1ff4, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                default:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1fe9, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                    break;
                }
                result_13 = random_below(50);
                switch ((s32)result_13) {
                case 0:
                case 2:
                case 3:
                case 4:
                case 5:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20eb, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player_204 + 39) == 0), -1, -1, 0);
                    goto L415_l;
                case 1:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20ea, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player_204 + 39) == 0), -1, -1, 0);
                    goto L415_l;
                default:
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x20e8, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(player_204 + 39) == 0), -1, -1, 0);
                    goto L415_l;
                }
            }
        }
    L359_l:;
        ;
        value_92 = *(s8 *)&(*(s32 *)(outs + 0)) - 1;
        switch ((s32)value_92) {
        case 0:
            if (((T *)player_204)->attempt_catch_ball((s16)(*(s32 *)pointer_3 - 200)) == 0) {
                return 0;
            }
            break;
        case 40:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f61, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            break;
        case 18:
        case 32:
        case 44:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f62, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            break;
        case 33:
        case 43:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2150, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            break;
        case 41:
        case 42:
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f64, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
            break;
        case 20:
        case 45:
            value_85 = self + 39;
            value_86 = self + 46;
            value_87 = player_204 + 39;
            value_88 = player_204 + 46;
            value_84 = self + 414;
            if (((double)random_below(6) + *(float *)(player_204 + 173)) + 3.0 < *(float *)(self + 173)) {
                ((T *)*(s32 *)(*(s32 *)value_84 + 0x8f7a))->add_match_event(0x2164, *(s32 *)value_84, *(s8 *)value_88, *(s8 *)value_87, *(s8 *)value_86, *(s8 *)value_85, 0);
            } else {
                ((T *)*(s32 *)(*(s32 *)value_84 + 0x8f7a))->add_match_event(0x1f5d, *(s32 *)value_84, *(s8 *)value_88, *(s8 *)value_87, *(s8 *)value_86, *(s8 *)value_85, 0);
            }
            break;
        }
    L415_l:;
        ;
        ((T *)player_204)->take_ball_possession();
        value_83 = *(s32 *)pointer_3 - 400;
        *(s16 *)(player_204 + 412) = value_83;
        if (value_83 > 200) {
            *(s16 *)(player_204 + 412) = 200;
        } else if (value_83 < -200) {
            *(s16 *)(player_204 + 412) = -200;
        }
        value_82 = *(s8 *)&(*(s32 *)(outs + 0));
        value_81 = 100;
        if (value_82 != 19) {
            if (value_82 == 33 || value_82 == 45) {
                value_81 = 250;
            }
        } else {
            value_81 = 400;
        }
        if (*(s16 *)(player_204 + 412) < (s16)value_81) {
            value_79 = *(s32 *)(self + 414);
            value_80 = *(s8 *)(value_79 + 0x8ea9);
            if (value_80 != 4 && value_80 != -1) {
                ((T *)value_79)->knock_ball_loose(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, (s8)(*(s8 *)(self + 39) == 0), 0, 1, 0);
                if (*(s8 *)(*(s32 *)(self + 414) + 0x8eb2) == 0) {
                    result_12 = *(s8 *)(player_204 + 269);
                    result_11 = *(s8 *)(player_204 + 268);
                    value_78 = result_12 > random_below(10) ? 2 : 3;
                    *(s8 *)(player_204 + 43) = random_below(value_78 - (result_11 > random_below(10)));
                    value_67 = 1;
                    goto L477_l;
                }
                value_67 = 0;
                if (value_77 != 0) {
                    ((T *)self)->discipline_after_incident();
                    value_67 = 0;
                }
                goto L477_l;
            }
        }
        value_75 = *(s32 *)(self + 414);
        value_76 = *(s8 *)(value_75 + 0x8ea9);
        value_67 = 0;
        if (value_76 < 4) {
            if (value_76 > -1) {
                *(s8 *)(value_75 + 0x8ea9) = 0;
            }
            if (*(s8 *)(player_204 + 39) == 0 && *(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != -1) {
                from_row_3 = *(s8 *)(self + 259);
                if (from_row_3 < 9) {
                    ((T *)player_204)->turn_player_towards(*(s8 *)(self + 258), from_row_3, 4, (s8)(from_row_3 + 3));
                } else {
                    ((T *)player_204)->turn_player_towards(*(s8 *)(self + 258), from_row_3, 4, 11);
                }
            } else {
                from_row_2 = *(s8 *)(self + 259);
                if (from_row_2 > 3) {
                    to_row_2 = from_row_2 - 3;
                } else {
                    to_row_2 = 0;
                }
                ((T *)player_204)->turn_player_towards(*(s8 *)(self + 258), from_row_2, 4, to_row_2);
            }
            value_72 = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11;
            if (*(s8 *)&(*(s32 *)(outs + 0)) == 21) {
                value_73 = *(u8 *)(player_204 + 7);
                if (value_73 != 0) {
                    number_7 = (double)*(u8 *)(player_204 + 8) / (double)value_73;
                } else {
                    number_7 = 0.0;
                }
                value_67 = 0;
                if (value_72 > (s8)(random_below(20) + 55)) {
                    team_106 = *(s8 *)(player_204 + 39);
                    if (team_106 != 0) {
                        value_74 = *(s8 *)(*(s32 *)(player_204 + 414) + 0xf5bd);
                    } else {
                        value_74 = *(s8 *)(*(s32 *)(player_204 + 414) + 0xf5f3);
                    }
                    value_67 = 0;
                    if (value_74 == 0) {
                        value_67 = 0;
                        if (number_7 > 0.725) {
                            value_67 = 0;
                            if (*(u8 *)(player_204 + 8) > 3) {
                                value_67 = 0;
                                if (*(s8 *)(player_204 + 9) != 0) {
                                    value_67 = 0;
                                    if (*(s16 *)(player_204 + 53) > 0x1a5e) {
                                        value_67 = 0;
                                        if (*(s8 *)(player_204 + 253) == 0) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21ce, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), team_106, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                        } else {
                                            goto L477_l;
                                        }
                                    } else {
                                        goto L477_l;
                                    }
                                } else {
                                    goto L477_l;
                                }
                            } else {
                                goto L477_l;
                            }
                        } else {
                            goto L477_l;
                        }
                    } else {
                        goto L477_l;
                    }
                } else {
                    goto L477_l;
                }
            } else {
                value_70 = *(u8 *)(player_204 + 4);
                if (value_70 != 0) {
                    number_6 = (double)*(u8 *)(player_204 + 5) / (double)value_70;
                } else {
                    number_6 = 0.0;
                }
                value_67 = 0;
                if (value_72 > (s8)(random_below(20) + 65)) {
                    team_105 = *(s8 *)(player_204 + 39);
                    if (team_105 != 0) {
                        value_71 = *(s8 *)(*(s32 *)(player_204 + 414) + 0xf5bd);
                    } else {
                        value_71 = *(s8 *)(*(s32 *)(player_204 + 414) + 0xf5f3);
                    }
                    value_67 = 0;
                    if (value_71 == 0) {
                        value_67 = 0;
                        if (number_6 > 0.725) {
                            value_67 = 0;
                            if (*(u8 *)(player_204 + 6) > 1) {
                                value_67 = 0;
                                if (*(s16 *)(player_204 + 53) > 0x1a5e) {
                                    value_67 = 0;
                                    if (*(s8 *)(player_204 + 253) == 0) {
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x21cd, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), team_105, *(s8 *)(self + 46), *(s8 *)(self + 39), 0);
                                    } else {
                                        goto L477_l;
                                    }
                                } else {
                                    goto L477_l;
                                }
                            } else {
                                goto L477_l;
                            }
                        } else {
                            goto L477_l;
                        }
                    } else {
                        goto L477_l;
                    }
                } else {
                    goto L477_l;
                }
            }
            *(s8 *)(player_204 + 253) = 1;
            value_67 = 0;
        }
    L477_l:;
        ;
        *(s8 *)(player_204 + 5) += 1;
        value_69 = *(s32 *)(player_204 + 414);
        if (value_69 != 0) {
            outfield_slot_value_2 = ((T *)value_69)->get_outfield_slot_value(player_204);
        } else {
            outfield_slot_value_2 = 0;
        }
        if ((s8)(outfield_slot_value_2 & 4) == 0) {
            value_68 = *(s32 *)(player_204 + 414);
            if (value_68 != 0) {
                outfield_slot_value = ((T *)value_68)->get_outfield_slot_value(player_204);
            } else {
                outfield_slot_value = 0;
            }
            if ((s8)(outfield_slot_value & 2) == 0) {
                value_66 = value_67;
                *(s16 *)(player_204 + 53) += value_66 != 0 ? 240 : 400;
                goto L487_l;
            }
        }
        value_66 = value_67;
        *(s16 *)(player_204 + 53) += value_66 != 0 ? 120 : 200;
    L487_l:;
        ;
        *(s8 *)(self + 43) += *(s8 *)pointer_2;
        if ((*(float *)((u32)distance_table + ((s8)abs(*(s8 *)(player_204 + 259) - (s8)(*(s8 *)(player_204 + 39) != 0 ? 11 : 0)) * 36 + (s8)abs(*(s8 *)(player_204 + 258) - 4) * 4)) <= 1.0 || ((T *)*(s32 *)(player_204 + 414))->is_player_in_offside_position(player_204) != 0) && *(s16 *)(self + 41) > 0) {
            *(s8 *)(player_204 + 6) += 1;
        }
        if (value_66 != 0) {
            result_10 = random_below(7);
            if (result_10 == 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x1f41, *(s32 *)(self + 414), *(s8 *)(player_204 + 46), *(s8 *)(player_204 + 39), -1, -1, result_10);
                return 0;
            }
        }
    } else {
        value_64 = self + 258;
        if (*(s8 *)(self + 39) == 0) {
            if (*(s8 *)value_64 >= 2 && *(s8 *)value_64 <= 6) {
                value_65 = *(s8 *)(self + 259);
                if (value_65 >= 10) {
                    if (value_65 <= 11) {
                        goto L512_l;
                    }
                }
            }
        } else if (*(s8 *)value_64 >= 2 && *(s8 *)value_64 <= 6) {
            value_63 = *(s8 *)(self + 259);
            if (value_63 >= 0 && value_63 <= 1) {
                goto L512_l;
            }
        }
        if (random_below(*(s16 *)(self + 49)) < -10) {
            number_4 = *(float *)(self + 418) * 1.0499999523162842;
            *(float *)(self + 418) = number_4;
            number_5 = (double)(-(*(s8 *)(*(s32 *)(self + 105) + 93) * 2) + 50);
            if (number_4 <= number_5) {
                number_4 = number_5;
            }
            *(float *)(self + 418) = number_4;
            if (number_4 > 100.0) {
                *(s32 *)(self + 418) = 0x42c80000;
            }
            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211d, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
            if (random_below(*(s8 *)(*(s32 *)(self + 105) + 90) * 20 + 10) == 0 && ((T *)self)->adjust_rating((s8)-random_below(3)) != 0) {
                ((T *)self)->update_match_attributes(0);
            }
        }
    L512_l:;
        ;
        value_62 = *(s16 *)(pointer_2 + 2);
        *(s32 *)(*(s32 *)(self + 414) + 0xf576) = self;
        *(s16 *)(*(s32 *)(self + 414) + 0x8d4a) = value_62;
        *(s8 *)(self + 1) += 1;
        if (random_below(*(s8 *)(*(s32 *)(self + 105) + 90) * 20 + 10) == 0 && ((T *)self)->adjust_rating((s8)-random_below(3)) != 0) {
            value_61 = 0;
            ((T *)self)->update_match_attributes(0);
        } else {
            value_61 = 0;
        }
        value_11 = *(s32 *)(self + 414);
        value_10 = 0;
        if (*(s32 *)(value_11 + 0xf582) != value_61) {
            value_10 = *(s8 *)(value_11 + 423);
            *(s32 *)(value_11 + 0x4786) = value_61;
            *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = -1;
            *(s32 *)(*(s32 *)(self + 414) + 0xf582) = value_61;
            *(s8 *)(*(s32 *)(self + 414) + 423) = 0;
            *(s16 *)(self + 41) = value_61;
            *(s16 *)(self + 412) = value_61;
        }
        value_60 = *(s32 *)(self + 414);
        *(s16 *)(value_60 + 0x8ed6) = value_4 - *(s32 *)pointer_3;
        *(s8 *)(value_60 + 0x8eb9) = from_column;
        *(s8 *)(value_60 + 0x8ea6) = from_row;
        value_59 = *(s32 *)(self + 414);
        value_58 = *(s8 *)(value_59 + 0x4756);
        *(s32 *)(pointer_2 + 2) = *(s8 *)(value_59 + 0x8ea9);
        value_57 = value_58 - 1;
        number_2 = (double)*(s32 *)(pointer_2 + 2) * 0.3 + 1.0;
        switch ((s32)value_57) {
        case 0:
            number_3 = number_2 * 1.2000000476837158;
            break;
        case 1:
            number_3 = number_2 * 1.399999976158142;
            break;
        case 2:
            number_3 = number_2 * 1.600000023841858;
            break;
        case 3:
            number_3 = number_2 * 1.7999999523162842;
            break;
        default:
            goto L525_l;
        }
        number_2 = number_3;
    L525_l:;
        ;
        value_3 = value_4;
        if (value_3 - *(s16 *)pointer_3 < random_below((s32)(((double)number_2 * number_2) * 10.0))) {
            limit = (s8)(s32)(((double)number_2 * distance + 1.0) * 0.5);
            value_2 = to_column - random_below(limit);
            result_2 = random_below(limit);
            value_56 = *(s32 *)(self + 414);
            value = value_2 + result_2;
            *(s8 *)(pointer_2 + 2) = value;
            if (value_56 != 0 && ((T *)value_56)->get_outfield_slot_value(self) == 1 && random_below(*(s16 *)(self + 41) * 50 + 0x4e20) != 0) {
                y2 = to_row;
            } else {
                *(s8 *)(pointer_2 + 1) = to_row - random_below(limit);
                y2 = *(s8 *)(pointer_2 + 1) + random_below(limit);
            }
            if (value != (s8)to_column || y2 != (s8)to_row) {
                if (receiver != 0) {
                    value_55 = *(s32 *)(self + 414);
                    if (value_55 != 0 && ((T *)value_55)->get_outfield_slot_value(self) == 1) {
                        *(s16 *)(self + 53) -= 50;
                    } else {
                        value_54 = *(s8 *)(self + 39);
                        if ((value_54 == 1 && (s8)from_row >= 6 || value_54 == 0 && (s8)from_row < 6) && (value_54 == 1 && y2 >= 6 || value_54 == 0 && y2 < 6)) {
                            *(s16 *)(self + 53) -= 110;
                        }
                    }
                    if ((s8)action != 8 && (s8)action != 7 && (s8)action != 94 && (s8)action != 6) {
                        *(s16 *)(self + 53) -= 100;
                    } else {
                        *(s16 *)(self + 53) -= 15;
                    }
                }
                *(s8 *)&to_row = y2;
                *(s8 *)&to_column = value;
                distance = ((T *)*(s32 *)(self + 414))->get_square_distance(from_column, from_row, *(s32 *)(pointer_2 + 2), (u8)y2);
            }
        }
        if (receiver != 0) {
            if (*(s8 *)ball_state != 0 && ((T *)*(s32 *)(self + 414))->fn_006cb930(*(s8 *)(self + 39), to_row) != 0) {
                value_53 = *(s32 *)(self + 414);
                if (value_53 != 0 && ((T *)value_53)->get_outfield_slot_value(self) == 1) {
                    *(s16 *)(self + 53) -= 13;
                    goto L577_l;
                }
            } else {
                value_52 = *(s32 *)(self + 414);
                if (value_52 != 0 && ((T *)value_52)->get_outfield_slot_value(self) == 1) {
                    *(s16 *)(self + 53) -= 66;
                } else {
                    value_51 = *(s8 *)(self + 39);
                    if ((value_51 == 1 && (s8)from_row >= 6 || value_51 == 0 && (s8)from_row < 6) && (value_51 == 1 && (s8)to_row >= 6 || value_51 == 0 && (s8)to_row < 6)) {
                        *(s16 *)(self + 53) -= 100;
                    }
                }
                if ((s8)action != 8 && (s8)action != 7 && (s8)action != 6) {
                    *(s16 *)(self + 53) -= 72;
                    goto L577_l;
                }
            }
            *(s16 *)(self + 53) -= 20;
        } else {
            *(s16 *)(self + 53) -= 36;
        }
    L577_l:;
        ;
        value_50 = *(s16 *)(self + 408);
        if (value_50 != 18 && value_50 != 17 && value_50 != 16 && value_50 != 15) {
            if ((s8)action != 8) {
                if ((s8)action != 6 && (s8)action != 7 && (s8)action != 94 && (s8)value_21 == 0 && (s8)extra >= -random_below(20) + 30) {
                    value_49 = *(s32 *)(self + 414);
                    if (*(s8 *)(value_49 + 0x8ea9) < 3 && (value_49 == 0 || ((T *)value_49)->get_outfield_slot_value(self) != 1) && random_below(3) == 0) {
                        if (*(s8 *)(self + 39) == 0) {
                            distance_3 = *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
                        } else {
                            distance_3 = ((T *)self)->get_distance_to_square(4, 0);
                        }
                        if ((s8)(s32)(distance_3 * 9.0 + 2.5) / 5 * 5 < 1) {
                            extra_12 = 1;
                        } else {
                            if (*(s8 *)(self + 39) == 0) {
                                distance_2 = *(float *)((u32)distance_table + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
                            } else {
                                distance_2 = ((T *)self)->get_distance_to_square(4, 0);
                            }
                            extra_12 = (s8)(s32)(distance_2 * 9.0 + 2.5) / 5 * 5;
                        }
                        team_104 = *(s8 *)(self + 39);
                        if (team_104 == 0) {
                            value_47 = *(s8 *)(self + 259);
                            if (value_47 > 7) {
                                goto L604_l;
                            }
                        }
                        if (!(team_104 == 1 && ((((((((((((value_47 = *(s8 *)(self + 259)))))))))))), value_47 < 4))) {
                            if (!(team_104 == 1 && *(s8 *)(self + 259) > 7)) {
                                if (!(team_104 == 0 && *(s8 *)(self + 259) < 4)) {
                                    if (team_104 != 0 || *(s8 *)(self + 258) >= 2) {
                                        if (team_104 != 1 || *(s8 *)(self + 258) <= 6) {
                                            if ((team_104 != 0 || *(s8 *)(self + 258) <= 6) && (team_104 != 1 || *(s8 *)(self + 258) >= 2)) {
                                                if (abs(*(s8 *)(self + 258) - 4) < 2) {
                                                    value_46 = *(s8 *)(self + 259);
                                                    if ((value_46 == 5 || value_46 == 6) && random_below(2) != 0) {
                                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, extra_12);
                                                    }
                                                }
                                                goto L664_l;
                                            }
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215f, *(s32 *)(self + 414), *(s8 *)(self + 46), team_104, -1, -1, extra_12);
                                            goto L664_l;
                                        }
                                    }
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215d, *(s32 *)(self + 414), *(s8 *)(self + 46), team_104, -1, -1, extra_12);
                                    goto L664_l;
                                }
                            }
                            if ((team_104 != 0 || *(s8 *)(self + 258) >= 2) && (team_104 != 1 || *(s8 *)(self + 258) <= 6)) {
                                if ((team_104 != 0 || *(s8 *)(self + 258) <= 6) && (team_104 != 1 || *(s8 *)(self + 258) >= 2)) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215b, *(s32 *)(self + 414), *(s8 *)(self + 46), team_104, -1, -1, extra_12);
                                    goto L664_l;
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215c, *(s32 *)(self + 414), *(s8 *)(self + 46), team_104, -1, -1, extra_12);
                                goto L664_l;
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x215a, *(s32 *)(self + 414), *(s8 *)(self + 46), team_104, -1, -1, extra_12);
                            goto L664_l;
                        }
                    L604_l:;
                        ;
                        if ((team_104 != 0 || *(s8 *)(self + 258) >= 2) && (team_104 != 1 || *(s8 *)(self + 258) <= 6)) {
                            if ((team_104 != 0 || *(s8 *)(self + 258) <= 6) && (team_104 != 1 || *(s8 *)(self + 258) >= 2)) {
                                value_48 = *(s8 *)(self + 258);
                                if (team_104 == 0) {
                                    if (value_48 >= 2 && value_48 <= 6 && value_47 >= 10) {
                                        if (value_47 <= 11) {
                                            goto L664_l;
                                        }
                                    }
                                } else if (value_48 >= 2 && value_48 <= 6 && value_47 >= 0 && value_47 <= 1) {
                                    goto L664_l;
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2161, *(s32 *)(self + 414), *(s8 *)(self + 46), team_104, -1, -1, extra_12);
                            } else {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2162, *(s32 *)(self + 414), *(s8 *)(self + 46), team_104, -1, -1, extra_12);
                            }
                        } else {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x2160, *(s32 *)(self + 414), *(s8 *)(self + 46), team_104, -1, -1, extra_12);
                        }
                    }
                }
            } else {
                goto L751_l;
            }
        }
    L664_l:;
        ;
        if ((s8)action != 8 && (s8)action != 6 && (s8)action != 7 && (s8)action != 94) {
            value_8 = 0;
            if (receiver != 0) {
                value_45 = *(s32 *)(receiver + 414);
                value_8 = 0;
                if (value_45 != 0) {
                    value_8 = 0;
                    if (((T *)value_45)->get_outfield_slot_value(receiver) == 1) {
                        value_8 = -128;
                    }
                }
            }
            value_44 = *(s8 *)(self + 39);
            if ((value_44 != 0 || (s8)to_row <= (s8)from_row) && (value_44 != 1 || (s8)to_row >= (s8)from_row)) {
                if (value_44 == 0 && (s8)to_row < (s8)from_row || value_44 == 1 && (s8)to_row > (s8)from_row) {
                    value_8 = value_8 | 8;
                }
            } else {
                value_8 = value_8 | 1;
            }
            value_35 = (s8)to_row;
            value_34 = (s8)from_row;
            value_42 = abs(value_35 - value_34);
            if (value_42 < 2) {
                value_41 = from_column;
                if (value_44 == 0 && (s8)to_column < value_41 || *(s8 *)(self + 39) == 1 && (s8)to_column > value_41) {
                    if (value_42 <= abs((s8)to_column - value_41)) {
                        value_8 = value_8 | 2;
                        goto L696_l;
                    }
                    value_41 = from_column;
                }
                value_43 = *(s8 *)(self + 39);
                if ((value_43 == 0 && (s8)to_column > value_41 || value_43 == 1 && (s8)to_column < value_41) && value_42 <= abs((s8)to_column - value_41)) {
                    value_8 = value_8 | 4;
                }
            }
        L696_l:;
            ;
            value_37 = *(s8 *)(self + 39);
            value_39 = *(s8 *)(self + 258);
            if (value_37 == 0) {
                if (value_39 >= 2 && value_39 <= 6) {
                    value_40 = *(s8 *)(self + 259);
                    if (value_40 >= 10) {
                        if (value_40 <= 11) {
                            goto L708_l;
                        }
                    }
                }
            } else if (value_39 >= 2 && value_39 <= 6) {
                value_38 = *(s8 *)(self + 259);
                if (value_38 >= 0 && value_38 <= 1) {
                    goto L708_l;
                }
            }
            if (((T *)*(s32 *)(self + 414))->fn_006cb960((s8)(value_37 == 0), to_column, to_row) != 0) {
                value_8 = value_8 | 16;
            }
        L708_l:;
            ;
            value_36 = *(s8 *)(self + 39);
            if (value_36 == 1 && *(s8 *)(self + 259) < 3 || value_36 == 0 && (*(s8 *)(self + 259) > 8 || value_36 == 0 && value_35 > value_34 + 3) || value_36 == 1 && value_35 < value_34 - 3) {
                if (((T *)*(s32 *)(self + 414))->fn_006cb910(to_column) != 0) {
                    value_33 = *(s8 *)(self + 39);
                    if (value_33 == 0 && (s8)to_column < *(s8 *)(self + 258) && (s8)to_column < 2 || value_33 == 1 && (s8)to_column > *(s8 *)(self + 258) && (s8)to_column > 6) {
                        value_8 = value_8 | 32;
                        goto L733_l;
                    }
                }
                if (((T *)*(s32 *)(self + 414))->fn_006cb910(to_column) != 0) {
                    value_32 = *(s8 *)(self + 39);
                    if (value_32 == 0 && (s8)to_column > *(s8 *)(self + 258) && (s8)to_column > 6 || value_32 == 1 && (s8)to_column < *(s8 *)(self + 258) && (s8)to_column < 2) {
                        value_8 = value_8 | 64;
                    }
                }
            }
        L733_l:;
            ;
            team_2 = *(s8 *)(self + 39);
            if (team_2 == 0) {
                value_31 = to_row;
                if ((s8)to_column == 4 && value_31 == 12 && distance < 2.0) {
                    *(s8 *)&action = ((s8)action != 61 ? 93 : 92);
                    event_id = -1;
                    goto L766_l;
                }
            } else {
                value_31 = to_row;
            }
            if (team_2 == 1 && (s8)to_column == 4 && value_31 == -1 && distance < 2.0) {
                *(s8 *)&action = ((s8)action != 61 ? 93 : 92);
                event_id = -1;
                value_19 = value_27;
                goto L766_l;
            }
            event_id = -1;
            value_19 = value_26;
            if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) < 4) {
                event_id = -1;
                value_19 = value_25;
                if ((s8)action != 93) {
                    event_id = -1;
                    value_19 = value_24;
                    if ((s8)action != 92) {
                        event_id = -1;
                        value_19 = value_23;
                        if ((s8)to_column == 4) {
                            if (value_31 != -1) {
                                event_id = -1;
                                value_19 = value_22;
                                if (value_31 != 12) {
                                    goto L766_l;
                                }
                            }
                            event_id = 0x211f;
                            value_19 = value_20;
                            goto L766_l;
                        }
                        goto L766_l;
                    }
                    goto L766_l;
                }
                goto L766_l;
            }
            goto L766_l;
        }
    L751_l:;
        ;
        team_2 = *(s8 *)(self + 39);
        if (team_2 != 0 || (s8)from_column >= 3) {
            if (!(team_2 == 1 && (s8)from_column > 5)) {
                if (team_2 != 1 || (s8)from_column >= 3) {
                    value_9 = 0;
                    if (team_2 == 0) {
                        value_9 = 0;
                        if ((s8)from_column <= 5) {
                            goto L761_l;
                        }
                    } else {
                        goto L761_l;
                    }
                }
                value_9 = 2;
                goto L761_l;
            }
        }
        value_9 = 1;
    L761_l:;
        ;
        value_19 = value_9;
        value_30 = abs((s8)from_column - 4) - abs((s8)from_column - (s8)to_column);
        if (value_30 > 0) {
            value_8 = value_9;
            value_19 = value_9 | 8;
            goto L767_l;
        }
        if (value_30 < 0) {
            value_8 = value_9;
            value_19 = value_9 | 4;
            goto L767_l;
        }
        value_8 = value_9;
        event_id = -1;
    L766_l:;
        ;
    L767_l:;
        ;
        value_29 = (s8)action;
        *(s32 *)(pointer_2 + 2) = value_29;
        value_28 = value_29 - 6;
        switch ((s32)value_28) {
        case 3:
            if (((s8)to_row < 12 || team_2 != 1) && ((s8)to_row >= 0 || team_2 != 0)) {
                is_in_goalmouth = ((T *)self)->fn_006f5b20(team_2);
                engine_191 = *(s32 *)(self + 414);
                if (is_in_goalmouth == 0) {
                    team_103 = *(s8 *)(self + 39);
                    player_203 = *(s8 *)(self + 46);
                    ((T *)((T *)engine_191)->get_event_log())->add_team_match_event(0x2157, engine_191, player_203, team_103, (s8)extra);
                } else {
                    team_102 = *(s8 *)(self + 39);
                    player_202 = *(s8 *)(self + 46);
                    ((T *)((T *)engine_191)->get_event_log())->add_team_match_event(0x1f70, engine_191, player_202, team_102, (s8)extra);
                }
            } else if ((s8)to_column != 4 && random_below(4) != 0) {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x210e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, (s8)extra);
            } else {
                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->add_match_event(0x211a, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, (s8)extra);
            }
            break;
        case 56:
            engine_190 = *(s32 *)(self + 414);
            player_201 = *(s8 *)(self + 46);
            ((T *)((T *)engine_190)->get_event_log())->add_team_match_event(0x2134, engine_190, player_201, team_2, (s8)extra);
            break;
        case 85:
            if ((s8)to_row < 12 && (s8)to_row >= 0) {
                engine_189 = *(s32 *)(self + 414);
                player_200 = *(s8 *)(self + 46);
                ((T *)((T *)engine_189)->get_event_log())->add_team_match_event(0x1f6f, engine_189, player_200, team_2, (s8)extra);
            } else if ((s8)to_column != 4 && random_below(4) != 0) {
                team_101 = *(s8 *)(self + 39);
                engine_188 = *(s32 *)(self + 414);
                player_199 = *(s8 *)(self + 46);
                ((T *)((T *)engine_188)->get_event_log())->add_team_match_event(0x210d, engine_188, player_199, team_101, (s8)extra);
            } else {
                team_100 = *(s8 *)(self + 39);
                engine_187 = *(s32 *)(self + 414);
                player_198 = *(s8 *)(self + 46);
                ((T *)((T *)engine_187)->get_event_log())->add_team_match_event(0x2119, engine_187, player_198, team_100, (s8)extra);
            }
            break;
        case 87:
            if ((s8)(value_8 & 16) != 0) {
                engine_186 = *(s32 *)(self + 414);
                player_197 = *(s8 *)(self + 46);
                ((T *)((T *)engine_186)->get_event_log())->add_team_match_event(0x20b2, engine_186, player_197, team_2, (s8)extra);
            } else if ((s8)(value_8 & 32) != 0) {
                engine_185 = *(s32 *)(self + 414);
                player_196 = *(s8 *)(self + 46);
                ((T *)((T *)engine_185)->get_event_log())->add_team_match_event(0x20b3, engine_185, player_196, team_2, (s8)extra);
            } else if ((s8)(value_8 & 64) != 0) {
                engine_184 = *(s32 *)(self + 414);
                player_195 = *(s8 *)(self + 46);
                ((T *)((T *)engine_184)->get_event_log())->add_team_match_event(0x20b4, engine_184, player_195, team_2, (s8)extra);
            } else if ((s8)(value_8 & 2) != 0) {
                engine_183 = *(s32 *)(self + 414);
                player_194 = *(s8 *)(self + 46);
                ((T *)((T *)engine_183)->get_event_log())->add_team_match_event(0x20af, engine_183, player_194, team_2, (s8)extra);
            } else if ((s8)(value_8 & 4) != 0) {
                engine_182 = *(s32 *)(self + 414);
                player_193 = *(s8 *)(self + 46);
                ((T *)((T *)engine_182)->get_event_log())->add_team_match_event(0x20b0, engine_182, player_193, team_2, (s8)extra);
            } else if ((s8)(value_8 & 1) != 0) {
                engine_181 = *(s32 *)(self + 414);
                player_192 = *(s8 *)(self + 46);
                ((T *)((T *)engine_181)->get_event_log())->add_team_match_event(0x20ae, engine_181, player_192, team_2, (s8)extra);
            } else {
                extra_11 = (s8)extra;
                engine_180 = *(s32 *)(self + 414);
                player_191 = *(s8 *)(self + 46);
                if ((s8)(value_8 & 8) != 0) {
                    ((T *)((T *)engine_180)->get_event_log())->add_team_match_event(0x20b1, engine_180, player_191, team_2, extra_11);
                } else {
                    ((T *)((T *)engine_180)->get_event_log())->add_team_match_event(0x1f72, engine_180, player_191, team_2, extra_11);
                }
            }
            break;
        case 0:
        case 2:
        case 88:
            if ((s8)(value_19 & 1) != 0) {
                if (value_10 != 0) {
                    if ((s8)(value_19 & 8) != 0) {
                        player_190 = *(s8 *)(self + 46);
                        engine_179 = *(s32 *)(self + 414);
                        ((T *)((T *)engine_179)->get_event_log())->add_team_match_event(0x20c3, engine_179, player_190, team_2, 0);
                    } else {
                        engine_178 = *(s32 *)(self + 414);
                        if ((s8)(value_19 & 4) != 0) {
                            player_189 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_178)->get_event_log())->add_team_match_event(0x20c1, engine_178, player_189, team_2, 0);
                        } else {
                            player_188 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_178)->get_event_log())->add_team_match_event(0x20bf, engine_178, player_188, team_2, 0);
                        }
                    }
                } else if ((s8)(value_19 & 8) != 0) {
                    engine_177 = *(s32 *)(self + 414);
                    player_187 = *(s8 *)(self + 46);
                    ((T *)((T *)engine_177)->get_event_log())->add_team_match_event(0x20bd, engine_177, player_187, team_2, 0);
                } else {
                    engine_176 = *(s32 *)(self + 414);
                    if ((s8)(value_19 & 4) != 0) {
                        player_186 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_176)->get_event_log())->add_team_match_event(0x20bb, engine_176, player_186, team_2, 0);
                    } else {
                        player_185 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_176)->get_event_log())->add_team_match_event(0x20b9, engine_176, player_185, team_2, 0);
                    }
                }
            } else if ((s8)(value_19 & 2) != 0) {
                if (value_10 != 0) {
                    if ((s8)(value_19 & 8) != 0) {
                        player_184 = *(s8 *)(self + 46);
                        engine_175 = *(s32 *)(self + 414);
                        ((T *)((T *)engine_175)->get_event_log())->add_team_match_event(0x20c4, engine_175, player_184, team_2, 0);
                    } else {
                        engine_174 = *(s32 *)(self + 414);
                        if ((s8)(value_19 & 4) != 0) {
                            player_183 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_174)->get_event_log())->add_team_match_event(0x20c2, engine_174, player_183, team_2, 0);
                        } else {
                            player_182 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_174)->get_event_log())->add_team_match_event(0x20c0, engine_174, player_182, team_2, 0);
                        }
                    }
                } else if ((s8)(value_19 & 8) != 0) {
                    engine_173 = *(s32 *)(self + 414);
                    player_181 = *(s8 *)(self + 46);
                    ((T *)((T *)engine_173)->get_event_log())->add_team_match_event(0x20be, engine_173, player_181, team_2, 0);
                } else {
                    engine_172 = *(s32 *)(self + 414);
                    if ((s8)(value_19 & 4) != 0) {
                        player_180 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_172)->get_event_log())->add_team_match_event(0x20bc, engine_172, player_180, team_2, 0);
                    } else {
                        player_179 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_172)->get_event_log())->add_team_match_event(0x20ba, engine_172, player_179, team_2, 0);
                    }
                }
            } else {
                player_178 = *(s8 *)(self + 46);
                engine_171 = *(s32 *)(self + 414);
                ((T *)((T *)engine_171)->get_event_log())->add_team_match_event(0x1f73, engine_171, player_178, team_2, 0);
            }
            break;
        case 1:
            if ((s8)(value_19 & 1) != 0) {
                if (value_10 != 0) {
                    if ((s8)(value_19 & 8) != 0) {
                        engine_170 = *(s32 *)(self + 414);
                        player_177 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_170)->get_event_log())->add_team_match_event(0x20cf, engine_170, player_177, team_2, 0);
                    } else {
                        engine_169 = *(s32 *)(self + 414);
                        if ((s8)(value_19 & 4) != 0) {
                            player_176 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_169)->get_event_log())->add_team_match_event(0x20cd, engine_169, player_176, team_2, 0);
                        } else {
                            player_175 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_169)->get_event_log())->add_team_match_event(0x20cb, engine_169, player_175, team_2, 0);
                        }
                    }
                } else if ((s8)(value_19 & 8) != 0) {
                    player_174 = *(s8 *)(self + 46);
                    engine_168 = *(s32 *)(self + 414);
                    ((T *)((T *)engine_168)->get_event_log())->add_team_match_event(0x20c9, engine_168, player_174, team_2, 0);
                } else {
                    engine_167 = *(s32 *)(self + 414);
                    if ((s8)(value_19 & 4) != 0) {
                        player_173 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_167)->get_event_log())->add_team_match_event(0x20c7, engine_167, player_173, team_2, 0);
                    } else {
                        player_172 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_167)->get_event_log())->add_team_match_event(0x20c5, engine_167, player_172, team_2, 0);
                    }
                }
            } else if ((s8)(value_19 & 2) != 0) {
                if (value_10 != 0) {
                    if ((s8)(value_19 & 8) != 0) {
                        engine_166 = *(s32 *)(self + 414);
                        player_171 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_166)->get_event_log())->add_team_match_event(0x20d0, engine_166, player_171, team_2, 0);
                    } else {
                        engine_165 = *(s32 *)(self + 414);
                        if ((s8)(value_19 & 4) != 0) {
                            player_170 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_165)->get_event_log())->add_team_match_event(0x20ce, engine_165, player_170, team_2, 0);
                        } else {
                            player_169 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_165)->get_event_log())->add_team_match_event(0x20cc, engine_165, player_169, team_2, 0);
                        }
                    }
                } else if ((s8)(value_19 & 8) != 0) {
                    player_168 = *(s8 *)(self + 46);
                    engine_164 = *(s32 *)(self + 414);
                    ((T *)((T *)engine_164)->get_event_log())->add_team_match_event(0x20ca, engine_164, player_168, team_2, 0);
                } else {
                    engine_163 = *(s32 *)(self + 414);
                    if ((s8)(value_19 & 4) != 0) {
                        player_167 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_163)->get_event_log())->add_team_match_event(0x20c8, engine_163, player_167, team_2, 0);
                    } else {
                        player_166 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_163)->get_event_log())->add_team_match_event(0x20c6, engine_163, player_166, team_2, 0);
                    }
                }
            } else {
                engine_162 = *(s32 *)(self + 414);
                player_165 = *(s8 *)(self + 46);
                ((T *)((T *)engine_162)->get_event_log())->add_team_match_event(0x21e4, engine_162, player_165, team_2, 0);
            }
            break;
        case 86:
            engine_161 = *(s32 *)(self + 414);
            player_164 = *(s8 *)(self + 46);
            ((T *)((T *)engine_161)->get_event_log())->add_team_match_event(0x1f71, engine_161, player_164, team_2, (s8)extra);
            break;
        case 55:
            if ((s8)(value_8 & 128) != 0 && (s8)(value_8 & 1) == 0) {
                other_team_155 = *(s8 *)(receiver + 39);
                engine_156 = *(s32 *)(self + 414);
                other_player_155 = *(s8 *)(receiver + 46);
                player_156 = *(s8 *)(self + 46);
                ((T *)((T *)engine_156)->get_event_log())->add_match_event(0x2148, engine_156, player_156, team_2, other_player_155, other_team_155, 0);
            } else if (((T *)*(s32 *)(self + 414))->fn_006cb960((s8)(team_2 == 0), to_column, to_row) != 0) {
                other_team_154 = *(s8 *)(receiver + 39);
                other_player_154 = *(s8 *)(receiver + 46);
                engine_155 = *(s32 *)(self + 414);
                team_95 = *(s8 *)(self + 39);
                player_155 = *(s8 *)(self + 46);
                ((T *)((T *)engine_155)->get_event_log())->add_match_event(0x21d5, engine_155, player_155, team_95, other_player_154, other_team_154, 0);
            } else if ((s8)(value_8 & 2) != 0) {
                other_team_153 = *(s8 *)(receiver + 39);
                other_player_153 = *(s8 *)(receiver + 46);
                engine_154 = *(s32 *)(self + 414);
                team_94 = *(s8 *)(self + 39);
                player_154 = *(s8 *)(self + 46);
                ((T *)((T *)engine_154)->get_event_log())->add_match_event(0x20b6, engine_154, player_154, team_94, other_player_153, other_team_153, 0);
            } else if ((s8)(value_8 & 4) != 0) {
                other_team_152 = *(s8 *)(receiver + 39);
                other_player_152 = *(s8 *)(receiver + 46);
                engine_153 = *(s32 *)(self + 414);
                team_93 = *(s8 *)(self + 39);
                player_153 = *(s8 *)(self + 46);
                ((T *)((T *)engine_153)->get_event_log())->add_match_event(0x20b7, engine_153, player_153, team_93, other_player_152, other_team_152, 0);
            } else if ((s8)(value_8 & 1) != 0) {
                other_team_151 = *(s8 *)(receiver + 39);
                other_player_151 = *(s8 *)(receiver + 46);
                engine_152 = *(s32 *)(self + 414);
                team_92 = *(s8 *)(self + 39);
                player_152 = *(s8 *)(self + 46);
                ((T *)((T *)engine_152)->get_event_log())->add_match_event(0x20b5, engine_152, player_152, team_92, other_player_151, other_team_151, 0);
            } else {
                other_team_150 = *(s8 *)(receiver + 39);
                other_player_150 = *(s8 *)(receiver + 46);
                engine_151 = *(s32 *)(self + 414);
                team_91 = *(s8 *)(self + 39);
                player_151 = *(s8 *)(self + 46);
                if ((s8)(value_8 & 8) != 0) {
                    ((T *)((T *)engine_151)->get_event_log())->add_match_event(0x20b8, engine_151, player_151, team_91, other_player_150, other_team_150, 0);
                } else {
                    ((T *)((T *)engine_151)->get_event_log())->add_match_event(0x1f6d, engine_151, player_151, team_91, other_player_150, other_team_150, 0);
                }
            }
            break;
        case 46:
            if (distance < 3.0) {
                engine_160 = *(s32 *)(self + 414);
                player_163 = *(s8 *)(self + 46);
                ((T *)((T *)engine_160)->get_event_log())->add_team_match_event(0x2130, engine_160, player_163, team_2, (s8)extra);
            } else {
                value_18 = ((T *)*(s32 *)(self + 414))->fn_006cb960((s8)(team_2 == 0), to_column, to_row);
                engine_159 = *(s32 *)(self + 414);
                if (value_18 == 0) {
                    team_99 = *(s8 *)(self + 39);
                    player_162 = *(s8 *)(self + 46);
                    ((T *)((T *)engine_159)->get_event_log())->add_team_match_event(0x2131, engine_159, player_162, team_99, (s8)extra);
                } else {
                    team_98 = *(s8 *)(self + 39);
                    player_161 = *(s8 *)(self + 46);
                    ((T *)((T *)engine_159)->get_event_log())->add_team_match_event(0x1f80, engine_159, player_161, team_98, (s8)extra);
                }
            }
            break;
        case 84:
            engine_158 = *(s32 *)(self + 414);
            player_160 = *(s8 *)(self + 46);
            ((T *)((T *)engine_158)->get_event_log())->add_team_match_event(0x1f7e, engine_158, player_160, team_2, (s8)extra);
            break;
        case 49:
            value_17 = ((T *)self)->fn_006cb910(to_column);
            engine_157 = *(s32 *)(self + 414);
            if (value_17 != 0) {
                team_97 = *(s8 *)(self + 39);
                player_159 = *(s8 *)(self + 46);
                ((T *)((T *)engine_157)->get_event_log())->add_team_match_event(0x21bc, engine_157, player_159, team_97, (s8)extra);
            } else {
                team_96 = *(s8 *)(self + 39);
                player_158 = *(s8 *)(self + 46);
                ((T *)((T *)engine_157)->get_event_log())->add_team_match_event(0x1f7d, engine_157, player_158, team_96, (s8)extra);
            }
            break;
        case 48:
            extra_10 = (s8)extra;
            engine_150 = *(s32 *)(self + 414);
            if (receiver != 0) {
                other_team_149 = *(s8 *)(receiver + 39);
                other_player_149 = *(s8 *)(receiver + 46);
                player_150 = *(s8 *)(self + 46);
                ((T *)((T *)engine_150)->get_event_log())->add_match_event(0x1f7b, engine_150, player_150, team_2, other_player_149, other_team_149, extra_10);
            } else {
                player_157 = *(s8 *)(self + 46);
                ((T *)((T *)engine_150)->get_event_log())->add_team_match_event(0x1f7c, engine_150, player_157, team_2, extra_10);
            }
            break;
        case 25:
            if ((s8)(value_8 & 128) != 0 && (s8)(value_8 & 1) == 0) {
                other_team_148 = *(s8 *)(receiver + 39);
                engine_149 = *(s32 *)(self + 414);
                other_player_148 = *(s8 *)(receiver + 46);
                player_149 = *(s8 *)(self + 46);
                ((T *)((T *)engine_149)->get_event_log())->add_match_event(0x214a, engine_149, player_149, team_2, other_player_148, other_team_148, 0);
            } else if (((T *)*(s32 *)(self + 414))->get_ball_height() == 0) {
                value_16 = *(s8 *)ball_state;
                if (value_16 == 0 && value_10 == 0) {
                    if ((s8)(value_8 & 16) != 0) {
                        other_team_147 = *(s8 *)(receiver + 39);
                        engine_148 = *(s32 *)(self + 414);
                        other_player_147 = *(s8 *)(receiver + 46);
                        team_90 = *(s8 *)(self + 39);
                        player_148 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_148)->get_event_log())->add_match_event(0x2026, engine_148, player_148, team_90, other_player_147, other_team_147, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 32) != 0) {
                        other_team_146 = *(s8 *)(receiver + 39);
                        engine_147 = *(s32 *)(self + 414);
                        other_player_146 = *(s8 *)(receiver + 46);
                        team_89 = *(s8 *)(self + 39);
                        player_147 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_147)->get_event_log())->add_match_event(0x2027, engine_147, player_147, team_89, other_player_146, other_team_146, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 64) != 0) {
                        other_team_145 = *(s8 *)(receiver + 39);
                        engine_146 = *(s32 *)(self + 414);
                        other_player_145 = *(s8 *)(receiver + 46);
                        team_88 = *(s8 *)(self + 39);
                        player_146 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_146)->get_event_log())->add_match_event(0x2028, engine_146, player_146, team_88, other_player_145, other_team_145, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 2) != 0) {
                        other_team_144 = *(s8 *)(receiver + 39);
                        engine_145 = *(s32 *)(self + 414);
                        other_player_144 = *(s8 *)(receiver + 46);
                        team_87 = *(s8 *)(self + 39);
                        player_145 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_145)->get_event_log())->add_match_event(0x2023, engine_145, player_145, team_87, other_player_144, other_team_144, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 4) != 0) {
                        other_team_143 = *(s8 *)(receiver + 39);
                        engine_144 = *(s32 *)(self + 414);
                        other_player_143 = *(s8 *)(receiver + 46);
                        team_86 = *(s8 *)(self + 39);
                        player_144 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_144)->get_event_log())->add_match_event(0x2024, engine_144, player_144, team_86, other_player_143, other_team_143, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 1) != 0) {
                        other_team_142 = *(s8 *)(receiver + 39);
                        engine_143 = *(s32 *)(self + 414);
                        other_player_142 = *(s8 *)(receiver + 46);
                        team_85 = *(s8 *)(self + 39);
                        player_143 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_143)->get_event_log())->add_match_event(0x2022, engine_143, player_143, team_85, other_player_142, other_team_142, (s8)extra);
                        break;
                    }
                    engine_142 = *(s32 *)(self + 414);
                    if ((s8)(value_8 & 8) != 0) {
                        other_team_141 = *(s8 *)(receiver + 39);
                        other_player_141 = *(s8 *)(receiver + 46);
                        team_84 = *(s8 *)(self + 39);
                        player_142 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_142)->get_event_log())->add_match_event(0x2025, engine_142, player_142, team_84, other_player_141, other_team_141, (s8)extra);
                        break;
                    }
                } else {
                    if (value_16 == 0 && value_10 != 0) {
                        if ((s8)(value_8 & 16) != 0) {
                            other_team_139 = *(s8 *)(receiver + 39);
                            engine_140 = *(s32 *)(self + 414);
                            other_player_139 = *(s8 *)(receiver + 46);
                            team_82 = *(s8 *)(self + 39);
                            player_140 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_140)->get_event_log())->add_match_event(0x202d, engine_140, player_140, team_82, other_player_139, other_team_139, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 32) != 0) {
                            other_team_138 = *(s8 *)(receiver + 39);
                            engine_139 = *(s32 *)(self + 414);
                            other_player_138 = *(s8 *)(receiver + 46);
                            team_81 = *(s8 *)(self + 39);
                            player_139 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_139)->get_event_log())->add_match_event(0x202e, engine_139, player_139, team_81, other_player_138, other_team_138, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 64) != 0) {
                            other_team_137 = *(s8 *)(receiver + 39);
                            engine_138 = *(s32 *)(self + 414);
                            other_player_137 = *(s8 *)(receiver + 46);
                            team_80 = *(s8 *)(self + 39);
                            player_138 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_138)->get_event_log())->add_match_event(0x202f, engine_138, player_138, team_80, other_player_137, other_team_137, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 2) != 0) {
                            other_team_136 = *(s8 *)(receiver + 39);
                            engine_137 = *(s32 *)(self + 414);
                            other_player_136 = *(s8 *)(receiver + 46);
                            team_79 = *(s8 *)(self + 39);
                            player_137 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_137)->get_event_log())->add_match_event(0x202a, engine_137, player_137, team_79, other_player_136, other_team_136, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 4) != 0) {
                            other_team_135 = *(s8 *)(receiver + 39);
                            engine_136 = *(s32 *)(self + 414);
                            other_player_135 = *(s8 *)(receiver + 46);
                            team_78 = *(s8 *)(self + 39);
                            player_136 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_136)->get_event_log())->add_match_event(0x202b, engine_136, player_136, team_78, other_player_135, other_team_135, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 1) != 0) {
                            other_team_134 = *(s8 *)(receiver + 39);
                            engine_135 = *(s32 *)(self + 414);
                            other_player_134 = *(s8 *)(receiver + 46);
                            team_77 = *(s8 *)(self + 39);
                            player_135 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_135)->get_event_log())->add_match_event(0x2029, engine_135, player_135, team_77, other_player_134, other_team_134, (s8)extra);
                            break;
                        }
                        engine_134 = *(s32 *)(self + 414);
                        if ((s8)(value_8 & 8) != 0) {
                            other_team_133 = *(s8 *)(receiver + 39);
                            other_player_133 = *(s8 *)(receiver + 46);
                            team_76 = *(s8 *)(self + 39);
                            player_134 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_134)->get_event_log())->add_match_event(0x202c, engine_134, player_134, team_76, other_player_133, other_team_133, (s8)extra);
                            break;
                        }
                    } else {
                        if (value_16 != 0) {
                            if (value_10 == 0) {
                                if ((s8)(value_8 & 16) != 0) {
                                    other_team_132 = *(s8 *)(receiver + 39);
                                    engine_133 = *(s32 *)(self + 414);
                                    other_player_132 = *(s8 *)(receiver + 46);
                                    team_75 = *(s8 *)(self + 39);
                                    player_133 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_133)->get_event_log())->add_match_event(0x2034, engine_133, player_133, team_75, other_player_132, other_team_132, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 32) != 0) {
                                    other_team_131 = *(s8 *)(receiver + 39);
                                    engine_132 = *(s32 *)(self + 414);
                                    other_player_131 = *(s8 *)(receiver + 46);
                                    team_74 = *(s8 *)(self + 39);
                                    player_132 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_132)->get_event_log())->add_match_event(0x2035, engine_132, player_132, team_74, other_player_131, other_team_131, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 64) != 0) {
                                    other_team_130 = *(s8 *)(receiver + 39);
                                    engine_131 = *(s32 *)(self + 414);
                                    other_player_130 = *(s8 *)(receiver + 46);
                                    team_73 = *(s8 *)(self + 39);
                                    player_131 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_131)->get_event_log())->add_match_event(0x2036, engine_131, player_131, team_73, other_player_130, other_team_130, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 2) != 0) {
                                    other_team_129 = *(s8 *)(receiver + 39);
                                    engine_130 = *(s32 *)(self + 414);
                                    other_player_129 = *(s8 *)(receiver + 46);
                                    team_72 = *(s8 *)(self + 39);
                                    player_130 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_130)->get_event_log())->add_match_event(0x2031, engine_130, player_130, team_72, other_player_129, other_team_129, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 4) != 0) {
                                    other_team_128 = *(s8 *)(receiver + 39);
                                    engine_129 = *(s32 *)(self + 414);
                                    other_player_128 = *(s8 *)(receiver + 46);
                                    team_71 = *(s8 *)(self + 39);
                                    player_129 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_129)->get_event_log())->add_match_event(0x2032, engine_129, player_129, team_71, other_player_128, other_team_128, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 1) != 0) {
                                    other_team_127 = *(s8 *)(receiver + 39);
                                    engine_128 = *(s32 *)(self + 414);
                                    other_player_127 = *(s8 *)(receiver + 46);
                                    team_70 = *(s8 *)(self + 39);
                                    player_128 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_128)->get_event_log())->add_match_event(0x2030, engine_128, player_128, team_70, other_player_127, other_team_127, (s8)extra);
                                    break;
                                }
                                engine_127 = *(s32 *)(self + 414);
                                if ((s8)(value_8 & 8) != 0) {
                                    other_team_126 = *(s8 *)(receiver + 39);
                                    other_player_126 = *(s8 *)(receiver + 46);
                                    team_69 = *(s8 *)(self + 39);
                                    player_127 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_127)->get_event_log())->add_match_event(0x2033, engine_127, player_127, team_69, other_player_126, other_team_126, (s8)extra);
                                    break;
                                }
                                goto L919_l;
                            }
                        }
                        if ((s8)(value_8 & 16) != 0) {
                            other_team_125 = *(s8 *)(receiver + 39);
                            engine_126 = *(s32 *)(self + 414);
                            other_player_125 = *(s8 *)(receiver + 46);
                            team_68 = *(s8 *)(self + 39);
                            player_126 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_126)->get_event_log())->add_match_event(0x203b, engine_126, player_126, team_68, other_player_125, other_team_125, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 32) != 0) {
                            other_team_124 = *(s8 *)(receiver + 39);
                            engine_125 = *(s32 *)(self + 414);
                            other_player_124 = *(s8 *)(receiver + 46);
                            team_67 = *(s8 *)(self + 39);
                            player_125 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_125)->get_event_log())->add_match_event(0x203c, engine_125, player_125, team_67, other_player_124, other_team_124, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 64) != 0) {
                            other_team_123 = *(s8 *)(receiver + 39);
                            engine_124 = *(s32 *)(self + 414);
                            other_player_123 = *(s8 *)(receiver + 46);
                            team_66 = *(s8 *)(self + 39);
                            player_124 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_124)->get_event_log())->add_match_event(0x203d, engine_124, player_124, team_66, other_player_123, other_team_123, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 2) != 0) {
                            other_team_122 = *(s8 *)(receiver + 39);
                            engine_123 = *(s32 *)(self + 414);
                            other_player_122 = *(s8 *)(receiver + 46);
                            team_65 = *(s8 *)(self + 39);
                            player_123 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_123)->get_event_log())->add_match_event(0x2038, engine_123, player_123, team_65, other_player_122, other_team_122, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 4) != 0) {
                            other_team_121 = *(s8 *)(receiver + 39);
                            engine_122 = *(s32 *)(self + 414);
                            other_player_121 = *(s8 *)(receiver + 46);
                            team_64 = *(s8 *)(self + 39);
                            player_122 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_122)->get_event_log())->add_match_event(0x2039, engine_122, player_122, team_64, other_player_121, other_team_121, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 1) != 0) {
                            other_team_120 = *(s8 *)(receiver + 39);
                            engine_121 = *(s32 *)(self + 414);
                            other_player_120 = *(s8 *)(receiver + 46);
                            team_63 = *(s8 *)(self + 39);
                            player_121 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_121)->get_event_log())->add_match_event(0x2037, engine_121, player_121, team_63, other_player_120, other_team_120, (s8)extra);
                            break;
                        }
                        engine_120 = *(s32 *)(self + 414);
                        if ((s8)(value_8 & 8) != 0) {
                            other_team_119 = *(s8 *)(receiver + 39);
                            other_player_119 = *(s8 *)(receiver + 46);
                            team_62 = *(s8 *)(self + 39);
                            player_120 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_120)->get_event_log())->add_match_event(0x203a, engine_120, player_120, team_62, other_player_119, other_team_119, (s8)extra);
                            break;
                        }
                    }
                }
            L919_l:;
                ;
                engine_141 = *(s32 *)(self + 414);
                other_team_140 = *(s8 *)(receiver + 39);
                other_player_140 = *(s8 *)(receiver + 46);
                team_83 = *(s8 *)(self + 39);
                player_141 = *(s8 *)(self + 46);
                ((T *)((T *)engine_141)->get_event_log())->add_match_event(0x1f67, engine_141, player_141, team_83, other_player_140, other_team_140, (s8)extra);
            } else {
                value_15 = *(s8 *)ball_state;
                if (value_15 == 0 && value_10 == 0) {
                    if ((s8)(value_8 & 16) != 0) {
                        other_team_118 = *(s8 *)(receiver + 39);
                        engine_119 = *(s32 *)(self + 414);
                        other_player_118 = *(s8 *)(receiver + 46);
                        team_61 = *(s8 *)(self + 39);
                        player_119 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_119)->get_event_log())->add_match_event(0x2042, engine_119, player_119, team_61, other_player_118, other_team_118, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 32) != 0) {
                        other_team_117 = *(s8 *)(receiver + 39);
                        engine_118 = *(s32 *)(self + 414);
                        other_player_117 = *(s8 *)(receiver + 46);
                        team_60 = *(s8 *)(self + 39);
                        player_118 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_118)->get_event_log())->add_match_event(0x2043, engine_118, player_118, team_60, other_player_117, other_team_117, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 64) != 0) {
                        other_team_116 = *(s8 *)(receiver + 39);
                        engine_117 = *(s32 *)(self + 414);
                        other_player_116 = *(s8 *)(receiver + 46);
                        team_59 = *(s8 *)(self + 39);
                        player_117 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_117)->get_event_log())->add_match_event(0x2044, engine_117, player_117, team_59, other_player_116, other_team_116, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 2) != 0) {
                        other_team_115 = *(s8 *)(receiver + 39);
                        engine_116 = *(s32 *)(self + 414);
                        other_player_115 = *(s8 *)(receiver + 46);
                        team_58 = *(s8 *)(self + 39);
                        player_116 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_116)->get_event_log())->add_match_event(0x203f, engine_116, player_116, team_58, other_player_115, other_team_115, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 4) != 0) {
                        other_team_114 = *(s8 *)(receiver + 39);
                        engine_115 = *(s32 *)(self + 414);
                        other_player_114 = *(s8 *)(receiver + 46);
                        team_57 = *(s8 *)(self + 39);
                        player_115 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_115)->get_event_log())->add_match_event(0x2040, engine_115, player_115, team_57, other_player_114, other_team_114, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 1) != 0) {
                        other_team_113 = *(s8 *)(receiver + 39);
                        engine_114 = *(s32 *)(self + 414);
                        other_player_113 = *(s8 *)(receiver + 46);
                        team_56 = *(s8 *)(self + 39);
                        player_114 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_114)->get_event_log())->add_match_event(0x203e, engine_114, player_114, team_56, other_player_113, other_team_113, (s8)extra);
                        break;
                    }
                    engine_113 = *(s32 *)(self + 414);
                    if ((s8)(value_8 & 8) != 0) {
                        other_team_112 = *(s8 *)(receiver + 39);
                        other_player_112 = *(s8 *)(receiver + 46);
                        team_55 = *(s8 *)(self + 39);
                        player_113 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_113)->get_event_log())->add_match_event(0x2041, engine_113, player_113, team_55, other_player_112, other_team_112, (s8)extra);
                        break;
                    }
                } else {
                    if (value_15 == 0 && value_10 != 0) {
                        if ((s8)(value_8 & 16) != 0) {
                            other_team_111 = *(s8 *)(receiver + 39);
                            engine_112 = *(s32 *)(self + 414);
                            other_player_111 = *(s8 *)(receiver + 46);
                            team_54 = *(s8 *)(self + 39);
                            player_112 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_112)->get_event_log())->add_match_event(0x2049, engine_112, player_112, team_54, other_player_111, other_team_111, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 32) != 0) {
                            other_team_110 = *(s8 *)(receiver + 39);
                            engine_111 = *(s32 *)(self + 414);
                            other_player_110 = *(s8 *)(receiver + 46);
                            team_53 = *(s8 *)(self + 39);
                            player_111 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_111)->get_event_log())->add_match_event(0x204a, engine_111, player_111, team_53, other_player_110, other_team_110, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 64) != 0) {
                            other_team_109 = *(s8 *)(receiver + 39);
                            engine_110 = *(s32 *)(self + 414);
                            other_player_109 = *(s8 *)(receiver + 46);
                            team_52 = *(s8 *)(self + 39);
                            player_110 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_110)->get_event_log())->add_match_event(0x204b, engine_110, player_110, team_52, other_player_109, other_team_109, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 2) != 0) {
                            other_team_108 = *(s8 *)(receiver + 39);
                            engine_109 = *(s32 *)(self + 414);
                            other_player_108 = *(s8 *)(receiver + 46);
                            team_51 = *(s8 *)(self + 39);
                            player_109 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_109)->get_event_log())->add_match_event(0x2046, engine_109, player_109, team_51, other_player_108, other_team_108, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 4) != 0) {
                            other_team_107 = *(s8 *)(receiver + 39);
                            engine_108 = *(s32 *)(self + 414);
                            other_player_107 = *(s8 *)(receiver + 46);
                            team_50 = *(s8 *)(self + 39);
                            player_108 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_108)->get_event_log())->add_match_event(0x2047, engine_108, player_108, team_50, other_player_107, other_team_107, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 1) != 0) {
                            other_team_106 = *(s8 *)(receiver + 39);
                            engine_107 = *(s32 *)(self + 414);
                            other_player_106 = *(s8 *)(receiver + 46);
                            team_49 = *(s8 *)(self + 39);
                            player_107 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_107)->get_event_log())->add_match_event(0x2045, engine_107, player_107, team_49, other_player_106, other_team_106, (s8)extra);
                            break;
                        }
                        engine_106 = *(s32 *)(self + 414);
                        if ((s8)(value_8 & 8) != 0) {
                            other_team_105 = *(s8 *)(receiver + 39);
                            other_player_105 = *(s8 *)(receiver + 46);
                            team_48 = *(s8 *)(self + 39);
                            player_106 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_106)->get_event_log())->add_match_event(0x2048, engine_106, player_106, team_48, other_player_105, other_team_105, (s8)extra);
                            break;
                        }
                    } else {
                        if (value_15 != 0) {
                            if (value_10 == 0) {
                                if ((s8)(value_8 & 16) != 0) {
                                    other_team_104 = *(s8 *)(receiver + 39);
                                    engine_105 = *(s32 *)(self + 414);
                                    other_player_104 = *(s8 *)(receiver + 46);
                                    team_47 = *(s8 *)(self + 39);
                                    player_105 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_105)->get_event_log())->add_match_event(0x2050, engine_105, player_105, team_47, other_player_104, other_team_104, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 32) != 0) {
                                    other_team_103 = *(s8 *)(receiver + 39);
                                    engine_104 = *(s32 *)(self + 414);
                                    other_player_103 = *(s8 *)(receiver + 46);
                                    team_46 = *(s8 *)(self + 39);
                                    player_104 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_104)->get_event_log())->add_match_event(0x2051, engine_104, player_104, team_46, other_player_103, other_team_103, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 64) != 0) {
                                    other_team_102 = *(s8 *)(receiver + 39);
                                    engine_103 = *(s32 *)(self + 414);
                                    other_player_102 = *(s8 *)(receiver + 46);
                                    team_45 = *(s8 *)(self + 39);
                                    player_103 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_103)->get_event_log())->add_match_event(0x2052, engine_103, player_103, team_45, other_player_102, other_team_102, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 2) != 0) {
                                    other_team_101 = *(s8 *)(receiver + 39);
                                    engine_102 = *(s32 *)(self + 414);
                                    other_player_101 = *(s8 *)(receiver + 46);
                                    team_44 = *(s8 *)(self + 39);
                                    player_102 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_102)->get_event_log())->add_match_event(0x204d, engine_102, player_102, team_44, other_player_101, other_team_101, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 4) != 0) {
                                    other_team_100 = *(s8 *)(receiver + 39);
                                    engine_101 = *(s32 *)(self + 414);
                                    other_player_100 = *(s8 *)(receiver + 46);
                                    team_43 = *(s8 *)(self + 39);
                                    player_101 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_101)->get_event_log())->add_match_event(0x204e, engine_101, player_101, team_43, other_player_100, other_team_100, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 1) != 0) {
                                    other_team_99 = *(s8 *)(receiver + 39);
                                    engine_100 = *(s32 *)(self + 414);
                                    other_player_99 = *(s8 *)(receiver + 46);
                                    team_42 = *(s8 *)(self + 39);
                                    player_100 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_100)->get_event_log())->add_match_event(0x204c, engine_100, player_100, team_42, other_player_99, other_team_99, (s8)extra);
                                    break;
                                }
                                engine_99 = *(s32 *)(self + 414);
                                if ((s8)(value_8 & 8) != 0) {
                                    other_team_98 = *(s8 *)(receiver + 39);
                                    other_player_98 = *(s8 *)(receiver + 46);
                                    team_41 = *(s8 *)(self + 39);
                                    player_99 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_99)->get_event_log())->add_match_event(0x204f, engine_99, player_99, team_41, other_player_98, other_team_98, (s8)extra);
                                    break;
                                }
                                goto L1028_l;
                            }
                        }
                        if ((s8)(value_8 & 16) != 0) {
                            other_team_97 = *(s8 *)(receiver + 39);
                            engine_98 = *(s32 *)(self + 414);
                            other_player_97 = *(s8 *)(receiver + 46);
                            team_40 = *(s8 *)(self + 39);
                            player_98 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_98)->get_event_log())->add_match_event(0x2057, engine_98, player_98, team_40, other_player_97, other_team_97, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 32) != 0) {
                            other_team_96 = *(s8 *)(receiver + 39);
                            engine_97 = *(s32 *)(self + 414);
                            other_player_96 = *(s8 *)(receiver + 46);
                            team_39 = *(s8 *)(self + 39);
                            player_97 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_97)->get_event_log())->add_match_event(0x2058, engine_97, player_97, team_39, other_player_96, other_team_96, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 64) != 0) {
                            other_team_95 = *(s8 *)(receiver + 39);
                            engine_96 = *(s32 *)(self + 414);
                            other_player_95 = *(s8 *)(receiver + 46);
                            team_38 = *(s8 *)(self + 39);
                            player_96 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_96)->get_event_log())->add_match_event(0x2059, engine_96, player_96, team_38, other_player_95, other_team_95, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 2) != 0) {
                            other_team_94 = *(s8 *)(receiver + 39);
                            engine_95 = *(s32 *)(self + 414);
                            other_player_94 = *(s8 *)(receiver + 46);
                            team_37 = *(s8 *)(self + 39);
                            player_95 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_95)->get_event_log())->add_match_event(0x2054, engine_95, player_95, team_37, other_player_94, other_team_94, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 4) != 0) {
                            other_team_93 = *(s8 *)(receiver + 39);
                            engine_94 = *(s32 *)(self + 414);
                            other_player_93 = *(s8 *)(receiver + 46);
                            team_36 = *(s8 *)(self + 39);
                            player_94 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_94)->get_event_log())->add_match_event(0x2055, engine_94, player_94, team_36, other_player_93, other_team_93, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 1) != 0) {
                            other_team_92 = *(s8 *)(receiver + 39);
                            engine_93 = *(s32 *)(self + 414);
                            other_player_92 = *(s8 *)(receiver + 46);
                            team_35 = *(s8 *)(self + 39);
                            player_93 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_93)->get_event_log())->add_match_event(0x2053, engine_93, player_93, team_35, other_player_92, other_team_92, (s8)extra);
                            break;
                        }
                        engine_92 = *(s32 *)(self + 414);
                        if ((s8)(value_8 & 8) != 0) {
                            other_team_91 = *(s8 *)(receiver + 39);
                            other_player_91 = *(s8 *)(receiver + 46);
                            team_34 = *(s8 *)(self + 39);
                            player_92 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_92)->get_event_log())->add_match_event(0x2056, engine_92, player_92, team_34, other_player_91, other_team_91, (s8)extra);
                            break;
                        }
                    }
                }
            L1028_l:;
                ;
                engine_91 = *(s32 *)(self + 414);
                other_team_90 = *(s8 *)(receiver + 39);
                other_player_90 = *(s8 *)(receiver + 46);
                team_33 = *(s8 *)(self + 39);
                player_91 = *(s8 *)(self + 46);
                ((T *)((T *)engine_91)->get_event_log())->add_match_event(0x1f67, engine_91, player_91, team_33, other_player_90, other_team_90, (s8)extra);
            }
            break;
        case 5:
            if ((s8)(value_8 & 128) != 0 && (s8)(value_8 & 1) == 0) {
                other_team_89 = *(s8 *)(receiver + 39);
                engine_90 = *(s32 *)(self + 414);
                other_player_89 = *(s8 *)(receiver + 46);
                player_90 = *(s8 *)(self + 46);
                ((T *)((T *)engine_90)->get_event_log())->add_match_event(0x214a, engine_90, player_90, team_2, other_player_89, other_team_89, 0);
            } else if (((T *)receiver)->fn_006f5b20((s8)(team_2 == 0)) != 0 && ((T *)self)->fn_006f5b20((s8)(*(s8 *)(self + 39) == 0)) != 0 && distance < 2.0) {
                other_team_88 = *(s8 *)(receiver + 39);
                engine_89 = *(s32 *)(self + 414);
                other_player_88 = *(s8 *)(receiver + 46);
                team_32 = *(s8 *)(self + 39);
                player_89 = *(s8 *)(self + 46);
                ((T *)((T *)engine_89)->get_event_log())->add_match_event(0x2021, engine_89, player_89, team_32, other_player_88, other_team_88, (s8)extra);
            } else {
                value_14 = *(s8 *)ball_state;
                if (value_14 == 0 && value_10 == 0) {
                    if ((s8)(value_8 & 16) != 0) {
                        other_team_87 = *(s8 *)(receiver + 39);
                        engine_88 = *(s32 *)(self + 414);
                        other_player_87 = *(s8 *)(receiver + 46);
                        team_31 = *(s8 *)(self + 39);
                        player_88 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_88)->get_event_log())->add_match_event(0x205e, engine_88, player_88, team_31, other_player_87, other_team_87, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 32) != 0) {
                        other_team_86 = *(s8 *)(receiver + 39);
                        engine_87 = *(s32 *)(self + 414);
                        other_player_86 = *(s8 *)(receiver + 46);
                        team_30 = *(s8 *)(self + 39);
                        player_87 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_87)->get_event_log())->add_match_event(0x205f, engine_87, player_87, team_30, other_player_86, other_team_86, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 64) != 0) {
                        other_team_85 = *(s8 *)(receiver + 39);
                        engine_86 = *(s32 *)(self + 414);
                        other_player_85 = *(s8 *)(receiver + 46);
                        team_29 = *(s8 *)(self + 39);
                        player_86 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_86)->get_event_log())->add_match_event(0x2060, engine_86, player_86, team_29, other_player_85, other_team_85, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 2) != 0) {
                        other_team_84 = *(s8 *)(receiver + 39);
                        engine_85 = *(s32 *)(self + 414);
                        other_player_84 = *(s8 *)(receiver + 46);
                        team_28 = *(s8 *)(self + 39);
                        player_85 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_85)->get_event_log())->add_match_event(0x205b, engine_85, player_85, team_28, other_player_84, other_team_84, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 4) != 0) {
                        other_team_83 = *(s8 *)(receiver + 39);
                        engine_84 = *(s32 *)(self + 414);
                        other_player_83 = *(s8 *)(receiver + 46);
                        team_27 = *(s8 *)(self + 39);
                        player_84 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_84)->get_event_log())->add_match_event(0x205c, engine_84, player_84, team_27, other_player_83, other_team_83, (s8)extra);
                        break;
                    }
                    if ((s8)(value_8 & 1) != 0) {
                        other_team_82 = *(s8 *)(receiver + 39);
                        engine_83 = *(s32 *)(self + 414);
                        other_player_82 = *(s8 *)(receiver + 46);
                        team_26 = *(s8 *)(self + 39);
                        player_83 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_83)->get_event_log())->add_match_event(0x205a, engine_83, player_83, team_26, other_player_82, other_team_82, (s8)extra);
                        break;
                    }
                    engine_82 = *(s32 *)(self + 414);
                    if ((s8)(value_8 & 8) != 0) {
                        other_team_81 = *(s8 *)(receiver + 39);
                        other_player_81 = *(s8 *)(receiver + 46);
                        team_25 = *(s8 *)(self + 39);
                        player_82 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_82)->get_event_log())->add_match_event(0x205d, engine_82, player_82, team_25, other_player_81, other_team_81, (s8)extra);
                        break;
                    }
                } else {
                    if (value_14 == 0 && value_10 != 0) {
                        if ((s8)(value_8 & 16) != 0) {
                            other_team_80 = *(s8 *)(receiver + 39);
                            engine_81 = *(s32 *)(self + 414);
                            other_player_80 = *(s8 *)(receiver + 46);
                            team_24 = *(s8 *)(self + 39);
                            player_81 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_81)->get_event_log())->add_match_event(0x2065, engine_81, player_81, team_24, other_player_80, other_team_80, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 32) != 0) {
                            other_team_79 = *(s8 *)(receiver + 39);
                            engine_80 = *(s32 *)(self + 414);
                            other_player_79 = *(s8 *)(receiver + 46);
                            team_23 = *(s8 *)(self + 39);
                            player_80 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_80)->get_event_log())->add_match_event(0x2066, engine_80, player_80, team_23, other_player_79, other_team_79, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 64) != 0) {
                            other_team_78 = *(s8 *)(receiver + 39);
                            engine_79 = *(s32 *)(self + 414);
                            other_player_78 = *(s8 *)(receiver + 46);
                            team_22 = *(s8 *)(self + 39);
                            player_79 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_79)->get_event_log())->add_match_event(0x2067, engine_79, player_79, team_22, other_player_78, other_team_78, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 2) != 0) {
                            other_team_77 = *(s8 *)(receiver + 39);
                            engine_78 = *(s32 *)(self + 414);
                            other_player_77 = *(s8 *)(receiver + 46);
                            team_21 = *(s8 *)(self + 39);
                            player_78 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_78)->get_event_log())->add_match_event(0x2062, engine_78, player_78, team_21, other_player_77, other_team_77, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 4) != 0) {
                            other_team_76 = *(s8 *)(receiver + 39);
                            engine_77 = *(s32 *)(self + 414);
                            other_player_76 = *(s8 *)(receiver + 46);
                            team_20 = *(s8 *)(self + 39);
                            player_77 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_77)->get_event_log())->add_match_event(0x2063, engine_77, player_77, team_20, other_player_76, other_team_76, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 1) != 0) {
                            other_team_75 = *(s8 *)(receiver + 39);
                            engine_76 = *(s32 *)(self + 414);
                            other_player_75 = *(s8 *)(receiver + 46);
                            team_19 = *(s8 *)(self + 39);
                            player_76 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_76)->get_event_log())->add_match_event(0x2061, engine_76, player_76, team_19, other_player_75, other_team_75, (s8)extra);
                            break;
                        }
                        engine_75 = *(s32 *)(self + 414);
                        if ((s8)(value_8 & 8) != 0) {
                            other_team_74 = *(s8 *)(receiver + 39);
                            other_player_74 = *(s8 *)(receiver + 46);
                            team_18 = *(s8 *)(self + 39);
                            player_75 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_75)->get_event_log())->add_match_event(0x2064, engine_75, player_75, team_18, other_player_74, other_team_74, (s8)extra);
                            break;
                        }
                    } else {
                        if (value_14 != 0) {
                            if (value_10 == 0) {
                                if ((s8)(value_8 & 16) != 0) {
                                    other_team_73 = *(s8 *)(receiver + 39);
                                    engine_74 = *(s32 *)(self + 414);
                                    other_player_73 = *(s8 *)(receiver + 46);
                                    team_17 = *(s8 *)(self + 39);
                                    player_74 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_74)->get_event_log())->add_match_event(0x206c, engine_74, player_74, team_17, other_player_73, other_team_73, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 32) != 0) {
                                    other_team_72 = *(s8 *)(receiver + 39);
                                    engine_73 = *(s32 *)(self + 414);
                                    other_player_72 = *(s8 *)(receiver + 46);
                                    team_16 = *(s8 *)(self + 39);
                                    player_73 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_73)->get_event_log())->add_match_event(0x206d, engine_73, player_73, team_16, other_player_72, other_team_72, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 64) != 0) {
                                    other_team_71 = *(s8 *)(receiver + 39);
                                    engine_72 = *(s32 *)(self + 414);
                                    other_player_71 = *(s8 *)(receiver + 46);
                                    team_15 = *(s8 *)(self + 39);
                                    player_72 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_72)->get_event_log())->add_match_event(0x206e, engine_72, player_72, team_15, other_player_71, other_team_71, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 2) != 0) {
                                    other_team_70 = *(s8 *)(receiver + 39);
                                    engine_71 = *(s32 *)(self + 414);
                                    other_player_70 = *(s8 *)(receiver + 46);
                                    team_14 = *(s8 *)(self + 39);
                                    player_71 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_71)->get_event_log())->add_match_event(0x2069, engine_71, player_71, team_14, other_player_70, other_team_70, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 4) != 0) {
                                    other_team_69 = *(s8 *)(receiver + 39);
                                    engine_70 = *(s32 *)(self + 414);
                                    other_player_69 = *(s8 *)(receiver + 46);
                                    team_13 = *(s8 *)(self + 39);
                                    player_70 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_70)->get_event_log())->add_match_event(0x206a, engine_70, player_70, team_13, other_player_69, other_team_69, (s8)extra);
                                    break;
                                }
                                if ((s8)(value_8 & 1) != 0) {
                                    other_team_68 = *(s8 *)(receiver + 39);
                                    engine_69 = *(s32 *)(self + 414);
                                    other_player_68 = *(s8 *)(receiver + 46);
                                    team_12 = *(s8 *)(self + 39);
                                    player_69 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_69)->get_event_log())->add_match_event(0x2068, engine_69, player_69, team_12, other_player_68, other_team_68, (s8)extra);
                                    break;
                                }
                                engine_68 = *(s32 *)(self + 414);
                                if ((s8)(value_8 & 8) != 0) {
                                    other_team_67 = *(s8 *)(receiver + 39);
                                    other_player_67 = *(s8 *)(receiver + 46);
                                    team_11 = *(s8 *)(self + 39);
                                    player_68 = *(s8 *)(self + 46);
                                    ((T *)((T *)engine_68)->get_event_log())->add_match_event(0x206b, engine_68, player_68, team_11, other_player_67, other_team_67, (s8)extra);
                                    break;
                                }
                                goto L1098_l;
                            }
                        }
                        if ((s8)(value_8 & 16) != 0) {
                            other_team_66 = *(s8 *)(receiver + 39);
                            engine_67 = *(s32 *)(self + 414);
                            other_player_66 = *(s8 *)(receiver + 46);
                            team_10 = *(s8 *)(self + 39);
                            player_67 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_67)->get_event_log())->add_match_event(0x2073, engine_67, player_67, team_10, other_player_66, other_team_66, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 32) != 0) {
                            other_team_65 = *(s8 *)(receiver + 39);
                            engine_66 = *(s32 *)(self + 414);
                            other_player_65 = *(s8 *)(receiver + 46);
                            team_9 = *(s8 *)(self + 39);
                            player_66 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_66)->get_event_log())->add_match_event(0x2074, engine_66, player_66, team_9, other_player_65, other_team_65, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 64) != 0) {
                            other_team_64 = *(s8 *)(receiver + 39);
                            engine_65 = *(s32 *)(self + 414);
                            other_player_64 = *(s8 *)(receiver + 46);
                            team_8 = *(s8 *)(self + 39);
                            player_65 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_65)->get_event_log())->add_match_event(0x2075, engine_65, player_65, team_8, other_player_64, other_team_64, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 2) != 0) {
                            other_team_63 = *(s8 *)(receiver + 39);
                            engine_64 = *(s32 *)(self + 414);
                            other_player_63 = *(s8 *)(receiver + 46);
                            team_7 = *(s8 *)(self + 39);
                            player_64 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_64)->get_event_log())->add_match_event(0x2070, engine_64, player_64, team_7, other_player_63, other_team_63, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 4) != 0) {
                            other_team_62 = *(s8 *)(receiver + 39);
                            engine_63 = *(s32 *)(self + 414);
                            other_player_62 = *(s8 *)(receiver + 46);
                            team_6 = *(s8 *)(self + 39);
                            player_63 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_63)->get_event_log())->add_match_event(0x2071, engine_63, player_63, team_6, other_player_62, other_team_62, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 1) != 0) {
                            other_team_61 = *(s8 *)(receiver + 39);
                            engine_62 = *(s32 *)(self + 414);
                            other_player_61 = *(s8 *)(receiver + 46);
                            team_5 = *(s8 *)(self + 39);
                            player_62 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_62)->get_event_log())->add_match_event(0x206f, engine_62, player_62, team_5, other_player_61, other_team_61, (s8)extra);
                            break;
                        }
                        engine_61 = *(s32 *)(self + 414);
                        if ((s8)(value_8 & 8) != 0) {
                            other_team_60 = *(s8 *)(receiver + 39);
                            other_player_60 = *(s8 *)(receiver + 46);
                            team_4 = *(s8 *)(self + 39);
                            player_61 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_61)->get_event_log())->add_match_event(0x2072, engine_61, player_61, team_4, other_player_60, other_team_60, (s8)extra);
                            break;
                        }
                    }
                }
            L1098_l:;
                ;
                engine_60 = *(s32 *)(self + 414);
                other_team_59 = *(s8 *)(receiver + 39);
                other_player_59 = *(s8 *)(receiver + 46);
                team_3 = *(s8 *)(self + 39);
                player_60 = *(s8 *)(self + 46);
                ((T *)((T *)engine_60)->get_event_log())->add_match_event(0x1f69, engine_60, player_60, team_3, other_player_59, other_team_59, (s8)extra);
            }
            break;
        case 24:
            if ((s8)(value_8 & 128) != 0 && (s8)(value_8 & 1) == 0) {
                other_team_58 = *(s8 *)(receiver + 39);
                engine_59 = *(s32 *)(self + 414);
                other_player_58 = *(s8 *)(receiver + 46);
                player_59 = *(s8 *)(self + 46);
                ((T *)((T *)engine_59)->get_event_log())->add_match_event(0x214c, engine_59, player_59, team_2, other_player_58, other_team_58, 0);
            } else {
                value_13 = *(s8 *)ball_state;
                if (value_13 == 0 && value_10 == 0) {
                    if ((s8)(value_8 & 16) != 0) {
                        other_team_57 = *(s8 *)(receiver + 39);
                        engine_58 = *(s32 *)(self + 414);
                        other_player_57 = *(s8 *)(receiver + 46);
                        player_58 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_58)->get_event_log())->add_match_event(0x2096, engine_58, player_58, team_2, other_player_57, other_team_57, (s8)extra);
                    } else if ((s8)(value_8 & 32) != 0) {
                        other_team_56 = *(s8 *)(receiver + 39);
                        engine_57 = *(s32 *)(self + 414);
                        other_player_56 = *(s8 *)(receiver + 46);
                        player_57 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_57)->get_event_log())->add_match_event(0x2097, engine_57, player_57, team_2, other_player_56, other_team_56, (s8)extra);
                    } else if ((s8)(value_8 & 64) != 0) {
                        other_team_55 = *(s8 *)(receiver + 39);
                        engine_56 = *(s32 *)(self + 414);
                        other_player_55 = *(s8 *)(receiver + 46);
                        player_56 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_56)->get_event_log())->add_match_event(0x2098, engine_56, player_56, team_2, other_player_55, other_team_55, (s8)extra);
                    } else if ((s8)(value_8 & 2) != 0) {
                        other_team_54 = *(s8 *)(receiver + 39);
                        engine_55 = *(s32 *)(self + 414);
                        other_player_54 = *(s8 *)(receiver + 46);
                        player_55 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_55)->get_event_log())->add_match_event(0x2093, engine_55, player_55, team_2, other_player_54, other_team_54, (s8)extra);
                    } else if ((s8)(value_8 & 4) != 0) {
                        other_team_53 = *(s8 *)(receiver + 39);
                        engine_54 = *(s32 *)(self + 414);
                        other_player_53 = *(s8 *)(receiver + 46);
                        player_54 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_54)->get_event_log())->add_match_event(0x2094, engine_54, player_54, team_2, other_player_53, other_team_53, (s8)extra);
                    } else if ((s8)(value_8 & 1) != 0) {
                        other_team_52 = *(s8 *)(receiver + 39);
                        engine_53 = *(s32 *)(self + 414);
                        other_player_52 = *(s8 *)(receiver + 46);
                        player_53 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_53)->get_event_log())->add_match_event(0x2092, engine_53, player_53, team_2, other_player_52, other_team_52, (s8)extra);
                    } else {
                        extra_9 = (s8)extra;
                        other_team_51 = *(s8 *)(receiver + 39);
                        engine_52 = *(s32 *)(self + 414);
                        other_player_51 = *(s8 *)(receiver + 46);
                        player_52 = *(s8 *)(self + 46);
                        if ((s8)(value_8 & 8) != 0) {
                            ((T *)((T *)engine_52)->get_event_log())->add_match_event(0x2095, engine_52, player_52, team_2, other_player_51, other_team_51, extra_9);
                        } else {
                            ((T *)((T *)engine_52)->get_event_log())->add_match_event(0x1f6a, engine_52, player_52, team_2, other_player_51, other_team_51, extra_9);
                        }
                    }
                } else {
                    if (value_13 == 0 && value_10 != 0) {
                        if ((s8)(value_8 & 16) != 0) {
                            other_team_50 = *(s8 *)(receiver + 39);
                            engine_51 = *(s32 *)(self + 414);
                            other_player_50 = *(s8 *)(receiver + 46);
                            player_51 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_51)->get_event_log())->add_match_event(0x209d, engine_51, player_51, team_2, other_player_50, other_team_50, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 32) != 0) {
                            other_team_49 = *(s8 *)(receiver + 39);
                            engine_50 = *(s32 *)(self + 414);
                            other_player_49 = *(s8 *)(receiver + 46);
                            player_50 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_50)->get_event_log())->add_match_event(0x209e, engine_50, player_50, team_2, other_player_49, other_team_49, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 64) != 0) {
                            other_team_48 = *(s8 *)(receiver + 39);
                            engine_49 = *(s32 *)(self + 414);
                            other_player_48 = *(s8 *)(receiver + 46);
                            player_49 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_49)->get_event_log())->add_match_event(0x209f, engine_49, player_49, team_2, other_player_48, other_team_48, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 2) != 0) {
                            other_team_47 = *(s8 *)(receiver + 39);
                            engine_48 = *(s32 *)(self + 414);
                            other_player_47 = *(s8 *)(receiver + 46);
                            player_48 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_48)->get_event_log())->add_match_event(0x209a, engine_48, player_48, team_2, other_player_47, other_team_47, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 4) != 0) {
                            other_team_46 = *(s8 *)(receiver + 39);
                            engine_47 = *(s32 *)(self + 414);
                            other_player_46 = *(s8 *)(receiver + 46);
                            player_47 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_47)->get_event_log())->add_match_event(0x209b, engine_47, player_47, team_2, other_player_46, other_team_46, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 1) != 0) {
                            other_team_45 = *(s8 *)(receiver + 39);
                            engine_46 = *(s32 *)(self + 414);
                            other_player_45 = *(s8 *)(receiver + 46);
                            player_46 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_46)->get_event_log())->add_match_event(0x2099, engine_46, player_46, team_2, other_player_45, other_team_45, (s8)extra);
                            break;
                        }
                        extra_8 = (s8)extra;
                        other_team_44 = *(s8 *)(receiver + 39);
                        engine_45 = *(s32 *)(self + 414);
                        other_player_44 = *(s8 *)(receiver + 46);
                        player_45 = *(s8 *)(self + 46);
                        if ((s8)(value_8 & 8) != 0) {
                            ((T *)((T *)engine_45)->get_event_log())->add_match_event(0x209c, engine_45, player_45, team_2, other_player_44, other_team_44, extra_8);
                            break;
                        }
                        ((T *)((T *)engine_45)->get_event_log())->add_match_event(0x1f6a, engine_45, player_45, team_2, other_player_44, other_team_44, extra_8);
                        break;
                    }
                    if (value_13 != 0) {
                        if (value_10 == 0) {
                            if ((s8)(value_8 & 16) != 0) {
                                other_team_43 = *(s8 *)(receiver + 39);
                                engine_44 = *(s32 *)(self + 414);
                                other_player_43 = *(s8 *)(receiver + 46);
                                player_44 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_44)->get_event_log())->add_match_event(0x20a4, engine_44, player_44, team_2, other_player_43, other_team_43, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 32) != 0) {
                                other_team_42 = *(s8 *)(receiver + 39);
                                engine_43 = *(s32 *)(self + 414);
                                other_player_42 = *(s8 *)(receiver + 46);
                                player_43 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_43)->get_event_log())->add_match_event(0x20a5, engine_43, player_43, team_2, other_player_42, other_team_42, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 64) != 0) {
                                other_team_41 = *(s8 *)(receiver + 39);
                                engine_42 = *(s32 *)(self + 414);
                                other_player_41 = *(s8 *)(receiver + 46);
                                player_42 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_42)->get_event_log())->add_match_event(0x20a6, engine_42, player_42, team_2, other_player_41, other_team_41, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 2) != 0) {
                                other_team_40 = *(s8 *)(receiver + 39);
                                engine_41 = *(s32 *)(self + 414);
                                other_player_40 = *(s8 *)(receiver + 46);
                                player_41 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_41)->get_event_log())->add_match_event(0x20a1, engine_41, player_41, team_2, other_player_40, other_team_40, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 4) != 0) {
                                other_team_39 = *(s8 *)(receiver + 39);
                                engine_40 = *(s32 *)(self + 414);
                                other_player_39 = *(s8 *)(receiver + 46);
                                player_40 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_40)->get_event_log())->add_match_event(0x20a2, engine_40, player_40, team_2, other_player_39, other_team_39, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 1) != 0) {
                                other_team_38 = *(s8 *)(receiver + 39);
                                engine_39 = *(s32 *)(self + 414);
                                other_player_38 = *(s8 *)(receiver + 46);
                                player_39 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_39)->get_event_log())->add_match_event(0x20a0, engine_39, player_39, team_2, other_player_38, other_team_38, (s8)extra);
                                break;
                            }
                            extra_7 = (s8)extra;
                            other_team_37 = *(s8 *)(receiver + 39);
                            engine_38 = *(s32 *)(self + 414);
                            other_player_37 = *(s8 *)(receiver + 46);
                            player_38 = *(s8 *)(self + 46);
                            if ((s8)(value_8 & 8) != 0) {
                                ((T *)((T *)engine_38)->get_event_log())->add_match_event(0x20a3, engine_38, player_38, team_2, other_player_37, other_team_37, extra_7);
                                break;
                            }
                            ((T *)((T *)engine_38)->get_event_log())->add_match_event(0x1f6a, engine_38, player_38, team_2, other_player_37, other_team_37, extra_7);
                            break;
                        }
                    }
                    if ((s8)(value_8 & 16) != 0) {
                        other_team_36 = *(s8 *)(receiver + 39);
                        engine_37 = *(s32 *)(self + 414);
                        other_player_36 = *(s8 *)(receiver + 46);
                        player_37 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_37)->get_event_log())->add_match_event(0x20ab, engine_37, player_37, team_2, other_player_36, other_team_36, (s8)extra);
                    } else if ((s8)(value_8 & 32) != 0) {
                        other_team_35 = *(s8 *)(receiver + 39);
                        engine_36 = *(s32 *)(self + 414);
                        other_player_35 = *(s8 *)(receiver + 46);
                        player_36 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_36)->get_event_log())->add_match_event(0x20ac, engine_36, player_36, team_2, other_player_35, other_team_35, (s8)extra);
                    } else if ((s8)(value_8 & 64) != 0) {
                        other_team_34 = *(s8 *)(receiver + 39);
                        engine_35 = *(s32 *)(self + 414);
                        other_player_34 = *(s8 *)(receiver + 46);
                        player_35 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_35)->get_event_log())->add_match_event(0x20ad, engine_35, player_35, team_2, other_player_34, other_team_34, (s8)extra);
                    } else if ((s8)(value_8 & 2) != 0) {
                        other_team_33 = *(s8 *)(receiver + 39);
                        engine_34 = *(s32 *)(self + 414);
                        other_player_33 = *(s8 *)(receiver + 46);
                        player_34 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_34)->get_event_log())->add_match_event(0x20a8, engine_34, player_34, team_2, other_player_33, other_team_33, (s8)extra);
                    } else if ((s8)(value_8 & 4) != 0) {
                        other_team_32 = *(s8 *)(receiver + 39);
                        engine_33 = *(s32 *)(self + 414);
                        other_player_32 = *(s8 *)(receiver + 46);
                        player_33 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_33)->get_event_log())->add_match_event(0x20a9, engine_33, player_33, team_2, other_player_32, other_team_32, (s8)extra);
                    } else if ((s8)(value_8 & 1) != 0) {
                        other_team_31 = *(s8 *)(receiver + 39);
                        engine_32 = *(s32 *)(self + 414);
                        other_player_31 = *(s8 *)(receiver + 46);
                        player_32 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_32)->get_event_log())->add_match_event(0x20a7, engine_32, player_32, team_2, other_player_31, other_team_31, (s8)extra);
                    } else {
                        extra_6 = (s8)extra;
                        other_team_30 = *(s8 *)(receiver + 39);
                        engine_31 = *(s32 *)(self + 414);
                        other_player_30 = *(s8 *)(receiver + 46);
                        player_31 = *(s8 *)(self + 46);
                        if ((s8)(value_8 & 8) != 0) {
                            ((T *)((T *)engine_31)->get_event_log())->add_match_event(0x20aa, engine_31, player_31, team_2, other_player_30, other_team_30, extra_6);
                        } else {
                            ((T *)((T *)engine_31)->get_event_log())->add_match_event(0x1f6a, engine_31, player_31, team_2, other_player_30, other_team_30, extra_6);
                        }
                    }
                }
            }
            break;
        case 54:
            if ((s8)(value_8 & 128) != 0 && (s8)(value_8 & 1) == 0) {
                other_team_29 = *(s8 *)(receiver + 39);
                engine_30 = *(s32 *)(self + 414);
                other_player_29 = *(s8 *)(receiver + 46);
                player_30 = *(s8 *)(self + 46);
                ((T *)((T *)engine_30)->get_event_log())->add_match_event(0x214c, engine_30, player_30, team_2, other_player_29, other_team_29, 0);
            } else {
                value_12 = *(s8 *)ball_state;
                if (value_12 == 0 && value_10 == 0) {
                    if ((s8)(value_8 & 16) != 0) {
                        other_team_28 = *(s8 *)(receiver + 39);
                        engine_29 = *(s32 *)(self + 414);
                        other_player_28 = *(s8 *)(receiver + 46);
                        player_29 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_29)->get_event_log())->add_match_event(0x207a, engine_29, player_29, team_2, other_player_28, other_team_28, (s8)extra);
                    } else if ((s8)(value_8 & 32) != 0) {
                        other_team_27 = *(s8 *)(receiver + 39);
                        engine_28 = *(s32 *)(self + 414);
                        other_player_27 = *(s8 *)(receiver + 46);
                        player_28 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_28)->get_event_log())->add_match_event(0x207b, engine_28, player_28, team_2, other_player_27, other_team_27, (s8)extra);
                    } else if ((s8)(value_8 & 64) != 0) {
                        other_team_26 = *(s8 *)(receiver + 39);
                        engine_27 = *(s32 *)(self + 414);
                        other_player_26 = *(s8 *)(receiver + 46);
                        player_27 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_27)->get_event_log())->add_match_event(0x207c, engine_27, player_27, team_2, other_player_26, other_team_26, (s8)extra);
                    } else if ((s8)(value_8 & 2) != 0) {
                        other_team_25 = *(s8 *)(receiver + 39);
                        engine_26 = *(s32 *)(self + 414);
                        other_player_25 = *(s8 *)(receiver + 46);
                        player_26 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_26)->get_event_log())->add_match_event(0x2077, engine_26, player_26, team_2, other_player_25, other_team_25, (s8)extra);
                    } else if ((s8)(value_8 & 4) != 0) {
                        other_team_24 = *(s8 *)(receiver + 39);
                        engine_25 = *(s32 *)(self + 414);
                        other_player_24 = *(s8 *)(receiver + 46);
                        player_25 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_25)->get_event_log())->add_match_event(0x2078, engine_25, player_25, team_2, other_player_24, other_team_24, (s8)extra);
                    } else if ((s8)(value_8 & 1) != 0) {
                        other_team_23 = *(s8 *)(receiver + 39);
                        engine_24 = *(s32 *)(self + 414);
                        other_player_23 = *(s8 *)(receiver + 46);
                        player_24 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_24)->get_event_log())->add_match_event(0x2076, engine_24, player_24, team_2, other_player_23, other_team_23, (s8)extra);
                    } else {
                        extra_5 = (s8)extra;
                        other_team_22 = *(s8 *)(receiver + 39);
                        engine_23 = *(s32 *)(self + 414);
                        other_player_22 = *(s8 *)(receiver + 46);
                        player_23 = *(s8 *)(self + 46);
                        if ((s8)(value_8 & 8) != 0) {
                            ((T *)((T *)engine_23)->get_event_log())->add_match_event(0x2079, engine_23, player_23, team_2, other_player_22, other_team_22, extra_5);
                        } else {
                            ((T *)((T *)engine_23)->get_event_log())->add_match_event(0x1f6b, engine_23, player_23, team_2, other_player_22, other_team_22, extra_5);
                        }
                    }
                } else {
                    if (value_12 == 0 && value_10 != 0) {
                        if ((s8)(value_8 & 16) != 0) {
                            other_team_21 = *(s8 *)(receiver + 39);
                            engine_22 = *(s32 *)(self + 414);
                            other_player_21 = *(s8 *)(receiver + 46);
                            player_22 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_22)->get_event_log())->add_match_event(0x2081, engine_22, player_22, team_2, other_player_21, other_team_21, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 32) != 0) {
                            other_team_20 = *(s8 *)(receiver + 39);
                            engine_21 = *(s32 *)(self + 414);
                            other_player_20 = *(s8 *)(receiver + 46);
                            player_21 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_21)->get_event_log())->add_match_event(0x2082, engine_21, player_21, team_2, other_player_20, other_team_20, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 64) != 0) {
                            other_team_19 = *(s8 *)(receiver + 39);
                            engine_20 = *(s32 *)(self + 414);
                            other_player_19 = *(s8 *)(receiver + 46);
                            player_20 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_20)->get_event_log())->add_match_event(0x2083, engine_20, player_20, team_2, other_player_19, other_team_19, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 2) != 0) {
                            other_team_18 = *(s8 *)(receiver + 39);
                            engine_19 = *(s32 *)(self + 414);
                            other_player_18 = *(s8 *)(receiver + 46);
                            player_19 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_19)->get_event_log())->add_match_event(0x207e, engine_19, player_19, team_2, other_player_18, other_team_18, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 4) != 0) {
                            other_team_17 = *(s8 *)(receiver + 39);
                            engine_18 = *(s32 *)(self + 414);
                            other_player_17 = *(s8 *)(receiver + 46);
                            player_18 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_18)->get_event_log())->add_match_event(0x207f, engine_18, player_18, team_2, other_player_17, other_team_17, (s8)extra);
                            break;
                        }
                        if ((s8)(value_8 & 1) != 0) {
                            other_team_16 = *(s8 *)(receiver + 39);
                            engine_17 = *(s32 *)(self + 414);
                            other_player_16 = *(s8 *)(receiver + 46);
                            player_17 = *(s8 *)(self + 46);
                            ((T *)((T *)engine_17)->get_event_log())->add_match_event(0x207d, engine_17, player_17, team_2, other_player_16, other_team_16, (s8)extra);
                            break;
                        }
                        extra_4 = (s8)extra;
                        other_team_15 = *(s8 *)(receiver + 39);
                        engine_16 = *(s32 *)(self + 414);
                        other_player_15 = *(s8 *)(receiver + 46);
                        player_16 = *(s8 *)(self + 46);
                        if ((s8)(value_8 & 8) != 0) {
                            ((T *)((T *)engine_16)->get_event_log())->add_match_event(0x2080, engine_16, player_16, team_2, other_player_15, other_team_15, extra_4);
                            break;
                        }
                        ((T *)((T *)engine_16)->get_event_log())->add_match_event(0x1f6b, engine_16, player_16, team_2, other_player_15, other_team_15, extra_4);
                        break;
                    }
                    if (value_12 != 0) {
                        if (value_10 == 0) {
                            if ((s8)(value_8 & 16) != 0) {
                                other_team_14 = *(s8 *)(receiver + 39);
                                engine_15 = *(s32 *)(self + 414);
                                other_player_14 = *(s8 *)(receiver + 46);
                                player_15 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_15)->get_event_log())->add_match_event(0x2088, engine_15, player_15, team_2, other_player_14, other_team_14, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 32) != 0) {
                                other_team_13 = *(s8 *)(receiver + 39);
                                engine_14 = *(s32 *)(self + 414);
                                other_player_13 = *(s8 *)(receiver + 46);
                                player_14 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_14)->get_event_log())->add_match_event(0x2089, engine_14, player_14, team_2, other_player_13, other_team_13, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 64) != 0) {
                                other_team_12 = *(s8 *)(receiver + 39);
                                engine_13 = *(s32 *)(self + 414);
                                other_player_12 = *(s8 *)(receiver + 46);
                                player_13 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_13)->get_event_log())->add_match_event(0x208a, engine_13, player_13, team_2, other_player_12, other_team_12, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 2) != 0) {
                                other_team_11 = *(s8 *)(receiver + 39);
                                engine_12 = *(s32 *)(self + 414);
                                other_player_11 = *(s8 *)(receiver + 46);
                                player_12 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_12)->get_event_log())->add_match_event(0x2085, engine_12, player_12, team_2, other_player_11, other_team_11, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 4) != 0) {
                                other_team_10 = *(s8 *)(receiver + 39);
                                engine_11 = *(s32 *)(self + 414);
                                other_player_10 = *(s8 *)(receiver + 46);
                                player_11 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_11)->get_event_log())->add_match_event(0x2086, engine_11, player_11, team_2, other_player_10, other_team_10, (s8)extra);
                                break;
                            }
                            if ((s8)(value_8 & 1) != 0) {
                                other_team_9 = *(s8 *)(receiver + 39);
                                engine_10 = *(s32 *)(self + 414);
                                other_player_9 = *(s8 *)(receiver + 46);
                                player_10 = *(s8 *)(self + 46);
                                ((T *)((T *)engine_10)->get_event_log())->add_match_event(0x2084, engine_10, player_10, team_2, other_player_9, other_team_9, (s8)extra);
                                break;
                            }
                            extra_3 = (s8)extra;
                            other_team_8 = *(s8 *)(receiver + 39);
                            engine_9 = *(s32 *)(self + 414);
                            other_player_8 = *(s8 *)(receiver + 46);
                            player_9 = *(s8 *)(self + 46);
                            if ((s8)(value_8 & 8) != 0) {
                                ((T *)((T *)engine_9)->get_event_log())->add_match_event(0x2087, engine_9, player_9, team_2, other_player_8, other_team_8, extra_3);
                                break;
                            }
                            ((T *)((T *)engine_9)->get_event_log())->add_match_event(0x1f6b, engine_9, player_9, team_2, other_player_8, other_team_8, extra_3);
                            break;
                        }
                    }
                    if ((s8)(value_8 & 16) != 0) {
                        other_team_7 = *(s8 *)(receiver + 39);
                        engine_8 = *(s32 *)(self + 414);
                        other_player_7 = *(s8 *)(receiver + 46);
                        player_8 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_8)->get_event_log())->add_match_event(0x208f, engine_8, player_8, team_2, other_player_7, other_team_7, (s8)extra);
                    } else if ((s8)(value_8 & 32) != 0) {
                        other_team_6 = *(s8 *)(receiver + 39);
                        engine_7 = *(s32 *)(self + 414);
                        other_player_6 = *(s8 *)(receiver + 46);
                        player_7 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_7)->get_event_log())->add_match_event(0x2090, engine_7, player_7, team_2, other_player_6, other_team_6, (s8)extra);
                    } else if ((s8)(value_8 & 64) != 0) {
                        other_team_5 = *(s8 *)(receiver + 39);
                        engine_6 = *(s32 *)(self + 414);
                        other_player_5 = *(s8 *)(receiver + 46);
                        player_6 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_6)->get_event_log())->add_match_event(0x2091, engine_6, player_6, team_2, other_player_5, other_team_5, (s8)extra);
                    } else if ((s8)(value_8 & 2) != 0) {
                        other_team_4 = *(s8 *)(receiver + 39);
                        engine_5 = *(s32 *)(self + 414);
                        other_player_4 = *(s8 *)(receiver + 46);
                        player_5 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_5)->get_event_log())->add_match_event(0x208c, engine_5, player_5, team_2, other_player_4, other_team_4, (s8)extra);
                    } else if ((s8)(value_8 & 4) != 0) {
                        other_team_3 = *(s8 *)(receiver + 39);
                        engine_4 = *(s32 *)(self + 414);
                        other_player_3 = *(s8 *)(receiver + 46);
                        player_4 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_4)->get_event_log())->add_match_event(0x208d, engine_4, player_4, team_2, other_player_3, other_team_3, (s8)extra);
                    } else if ((s8)(value_8 & 1) != 0) {
                        other_team_2 = *(s8 *)(receiver + 39);
                        engine_3 = *(s32 *)(self + 414);
                        other_player_2 = *(s8 *)(receiver + 46);
                        player_3 = *(s8 *)(self + 46);
                        ((T *)((T *)engine_3)->get_event_log())->add_match_event(0x208b, engine_3, player_3, team_2, other_player_2, other_team_2, (s8)extra);
                    } else {
                        extra_2 = (s8)extra;
                        other_team = *(s8 *)(receiver + 39);
                        engine_2 = *(s32 *)(self + 414);
                        other_player = *(s8 *)(receiver + 46);
                        player_2 = *(s8 *)(self + 46);
                        if ((s8)(value_8 & 8) != 0) {
                            ((T *)((T *)engine_2)->get_event_log())->add_match_event(0x208e, engine_2, player_2, team_2, other_player, other_team, extra_2);
                        } else {
                            ((T *)((T *)engine_2)->get_event_log())->add_match_event(0x1f6b, engine_2, player_2, team_2, other_player, other_team, extra_2);
                        }
                    }
                }
            }
            break;
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 47:
        case 50:
        case 51:
        case 52:
        case 53:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
            goto L1731_l;
        default:
            goto L1731_l;
        }
        if ((s16)event_id > -1) {
            engine = *(s32 *)(self + 414);
            team = *(s8 *)(self + 39);
            player = *(s8 *)(self + 46);
            ((T *)((T *)engine)->get_event_log())->add_team_match_event(event_id, engine, player, team, (s8)extra);
        }
        if ((s8)action != 52 && (s8)action != 55) {
            if ((s8)action != 30 && (s8)action != 8) {
                if ((s8)action != 60 && (s8)action != 31 && (s8)action != 32) {
                    if ((s8)action != 11 && (s8)action != 7) {
                        if ((s8)action != 9 && (s8)action != 62 && (s8)action != 90) {
                            if (random_below(3) != 0) {
                                ((T *)*(s32 *)(self + 414))->set_ball_height((s8)(2 - random_below(2)));
                                goto L1662_l;
                            }
                            value_6 = 4 - random_below(4);
                        } else {
                            if (random_below(35) != 0) {
                                result_9 = 0;
                            } else {
                                result_9 = random_below(2);
                            }
                            ((T *)*(s32 *)(self + 414))->set_ball_height((s8)(4 - result_9));
                            result_4 = random_below(2) + 2;
                            goto L1681_l;
                        }
                    } else {
                        value_6 = random_below(7) == 0;
                    }
                    ((T *)*(s32 *)(self + 414))->set_ball_height(value_6);
                L1662_l:;
                    ;
                    result_4 = random_below(2);
                    goto L1681_l;
                }
                result_8 = random_below(3);
                result_7 = result_8;
                if (result_8 != 0) {
                    result_7 = random_below(4);
                }
                ((T *)*(s32 *)(self + 414))->set_ball_height((s8)(4 - result_7));
                result_5 = random_below(2);
                goto L1680_l;
            }
            ((T *)*(s32 *)(self + 414))->set_ball_height(4);
        } else if (distance < 3.0 && ((T *)*(s32 *)(self + 414))->fn_006cb960((s8)(*(s8 *)(self + 39) == 0), to_column, to_row) == 0) {
            ((T *)*(s32 *)(self + 414))->set_ball_height(0);
        } else {
            if (random_below(40) != 0) {
                result_6 = 4;
            } else {
                result_6 = random_below(3);
            }
            ((T *)*(s32 *)(self + 414))->set_ball_height(result_6);
        }
        result_5 = random_below(3);
    L1680_l:;
        ;
        result_4 = result_5 + 1;
    L1681_l:;
        ;
        ((T *)*(s32 *)(self + 414))->set_ball_power(result_4);
        ball_height = ((T *)*(s32 *)(self + 414))->get_ball_height();
        if (*(s8 *)ball_state != 0 && ball_height > 0 && random_below(3) == 0 || ball_height < 4 && *(s16 *)(self + 412) > random_below(200)) {
            ((T *)*(s32 *)(self + 414))->set_ball_height((s8)(ball_height - random_below(2)));
        }
        if ((s8)to_row < 11) {
            to_y = (s8)to_row;
            if (to_y <= 0) {
                to_y = 0;
            }
        } else {
            to_y = 11;
        }
        if ((s8)to_column < 8) {
            to_x = (s8)to_column;
            if (to_x <= 0) {
                to_x = 0;
            }
        } else {
            to_x = 8;
        }
        ((T *)*(s32 *)(self + 414))->set_ball_direction(((T *)*(s32 *)(self + 414))->get_direction_to_square(from_column, from_row, to_x, to_y));
        ((T *)*(s32 *)(self + 414))->set_last_touch_team(*(s8 *)(self + 39));
        if (receiver != 0 && ((s8)to_column != *(s8 *)(receiver + 258) || (s8)to_row != *(s8 *)(receiver + 259))) {
            *(s8 *)ball_state = 1;
        }
        power = -100;
        if (*(s16 *)(pointer_3 + 4) > -100) {
            power = value_3;
        }
        if (((T *)*(s32 *)(self + 414))->is_line_intercepted(from_column, from_row, to_column, to_row, action, power, 1) != 0) {
            if (((T *)*(s32 *)(self + 414))->get_restart_type() == 0 && (((T *)*(s32 *)(self + 414))->get_ball_column() < 0 || ((T *)*(s32 *)(self + 414))->get_ball_column() >= 9 || ((T *)*(s32 *)(self + 414))->get_ball_row() < 0 || ((T *)*(s32 *)(self + 414))->get_ball_row() >= 12)) {
                ((T *)*(s32 *)(self + 414))->put_ball_out_of_play((s8)(*(s8 *)(self + 39) == 0));
                return 0;
            }
            return 0;
        }
        if ((s8)to_column == 4) {
            if ((s8)to_row != 12) {
                if ((s8)to_row != -1) {
                    goto L1721_l;
                }
            } else if ((s8)to_row != -1) {
                if ((s8)to_row == 12) {
                    if (*(s8 *)(self + 39) != 0) {
                        ((T *)self)->kick_toward_top_goal(distance);
                    } else {
                        goto L1719_l;
                    }
                }
                goto L1720_l;
            }
            if (*(s8 *)(self + 39) == 0) {
                ((T *)self)->kick_toward_top_goal(distance);
                goto L1720_l;
            }
        L1719_l:;
            ;
            ((T *)self)->kick_toward_bottom_goal(distance);
        L1720_l:;
            ;
            if (((T *)*(s32 *)(self + 414))->get_restart_type() != 0) {
                return 0;
            }
        }
    L1721_l:;
        ;
        *(s32 *)(pointer_3 + 4) = ((T *)*(s32 *)(self + 414))->get_ball_power();
        if ((double)*(s32 *)(pointer_3 + 4) + 0.2 < 1.0) {
            number = 1.0;
        } else {
            *(s32 *)(pointer_3 + 4) = ((T *)*(s32 *)(self + 414))->get_ball_power();
            number = (double)*(s32 *)(pointer_3 + 4) + 0.2;
        }
        *(s8 *)(*(s32 *)(self + 414) + 453) = (s32)(((double)distance + distance) / number + 0.5);
        *(s8 *)(*(s32 *)(self + 414) + 454) = to_column;
        *(s8 *)(*(s32 *)(self + 414) + 455) = to_row;
        *(s8 *)(*(s32 *)(self + 414) + 456) = *(s8 *)(self + 258);
        *(s8 *)(*(s32 *)(self + 414) + 457) = *(s8 *)(self + 259);
        *(s32 *)(*(s32 *)(self + 414) + 0x477e) = receiver;
        ((T *)*(s32 *)(self + 414))->set_ball_column(to_column);
        ((T *)*(s32 *)(self + 414))->set_ball_row(to_row);
        if (((T *)*(s32 *)(self + 414))->get_ball_column() < 0 || ((T *)*(s32 *)(self + 414))->get_ball_column() >= 9 || ((T *)*(s32 *)(self + 414))->get_ball_row() < 0 || ((T *)*(s32 *)(self + 414))->get_ball_row() >= 12) {
            ((T *)*(s32 *)(self + 414))->put_ball_out_of_play(*(s8 *)(self + 39));
        }
        result = ((T *)*(s32 *)(self + 414))->get_restart_type() == 0;
        return result;
    L1731_l:;
        ;
        print_to_text((u32)text_buffer, (u32)g_00a160b0, *(s32 *)(pointer_2 + 2));
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)match_pl_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2a3d);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    return 0;
}
