#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 match_eng_source[];  // g_00a15884
extern "C" u8 g_00a15954[];
extern "C" u8 distance_table[];  // g_00a15e44
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
extern "C" s32 abs(s32);
s16 get_reputation_seen_by(s32, s32, s32);  // fn_005407e0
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
    s32 find_interceptor(s32, s8, s8, s32, s32, s32, s32, s32, s8);  // fn_006c87e0
    s8 get_clear_run_on_goal(s32);  // fn_006cb780
    void drain_player_energy(float, s32);  // fn_006f56c0
    s8 fn_006f5b20(s32);  // is_in_goalmouth
    s16 get_action_skill(s32, s32, s32);  // fn_0070d690
    s8 is_in_own_defensive_end();  // fn_0070def0
    s8 is_in_wide_column();  // fn_0070df20
    s8 is_in_attacking_end();  // fn_0070df40
    s8 get_team_index();  // fn_00714d30
    s64 get_player_instructions();  // fn_007163c0
    s8 get_player_weighted_score(s32);  // fn_007165b0
    s16 get_player_flags();  // fn_00717410
};

#pragma optimize("p", on)
s32 T::find_interceptor(s32 passer, s8 team, s8 action, s32 value, s32 value_2, s32 out_score, s32 out_move, s32 flag, s8 value_3)
{
    u8 whole_frame[568];
    s32 self = (s32)this;



    s32 best;
    s32 candidate;
    s32 count;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s16 score;
    s8 result;
    s8 value_9;
    s32 value_10;
    s32 value_11;
    s16 result_2;
    s8 value_12;
    s32 value_13;
    s8 value_14;
    s8 is_in_goalmouth;
    s8 is_in_goalmouth_2;
    s16 reputation_seen_by;
    s32 result_3;
    s8 value_15;
    s32 value_16;
    s8 value_17;
    s32 value_18;
    s32 value_19;
    s8 value_20;
    s32 value_21;
    s8 team_index;
    s8 value_22;
    s32 count_2;
    s8 value_23;
    s32 value_24;
    s8 team_index_2;
    s32 value_25;
    s32 value_26;
    u32 result_4;
    s32 value_27;
    u32 result_5;
    s32 value_28;
    u32 result_6;
    s32 value_29;
    s16 value_30;
    s32 value_31;
    s16 value_32;
    s16 value_33;
    s16 value_34;
    s16 value_35;
    s16 value_36;
    s16 value_37;
    s16 value_38;
    s32 value_39;
    s32 value_40;
    u32 result_7;
    s8 value_41;
    s32 value_42;
    s8 value_43;
    u32 result_8;
    s8 value_44;
    s32 value_45;
    s8 value_46;
    u32 result_9;
    float number;
    double number_2;
    s32 value_47;
    s32 value_48;
    s8 clear_run;
    s32 limit;
    s32 value_49;
    s32 value_50;
    s8 value_51;
    s32 limit_2;
    s8 value_52;
    u32 value_53;
    double number_3;
    s16 result_10;
    s16 value_54;
    s32 limit_3;
    s8 value_55;
    s32 result_11;
    s32 value_56;
    double number_4;
    double goal_distance;
    s8 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s8 value_61;
    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) = self;
    best = 0;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) = 0;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) = 1;
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 0;
    *(s8 *)flag = 0;
    if (passer != 0) {
        team = ((T *)passer)->get_team_index();
    }
    value_61 = *(s8 *)(self + 0x8ea9);
    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26) = team == 0;
    if (value_61 == -1 && (passer == *(s32 *)(self + 0xf59e) || passer == *(s32 *)(self + 0xf5a2))) {
        return 0;
    }
    value_7 = *(s8 *)(self + 0x8ea7);
    value_58 = value_7 - 4;
    if ((s8)(team == 0) == 1) {
        value_8 = *(s8 *)(self + 0x8ea8);
        value_57 = abs(value_58);
        value_60 = value_8 - 11;
    } else {
        value_8 = *(s8 *)(self + 0x8ea8);
        value_57 = abs(value_58);
        value_60 = value_8;
    }
    value_59 = abs(value_60);
    if (value_57 >= 0 && value_57 <= 8 && (s8)value_59 >= 0 && (s8)value_59 <= 11) {
        goal_distance = *(float *)((u32)distance_table + ((s8)value_59 * 36 + value_57 * 4));
    } else {
        goal_distance = 1000.0;
    }
    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) = goal_distance + 0.5;
    if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) > 1.0) {
        number_4 = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) = number_4 * number_4 + number_4 + 1.0;
    }
    value_5 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
    value_6 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + value_8 * 90 + value_7 * 1080 + 0x215e;
    count = 0;
    if (*(s8 *)(value_5 + value_6 + 88) > 0) {
        value_4 = value_5 * 11;
        do {
            candidate = *(s32 *)(value_6 + value_4 * 4 + count * 4);
            if (candidate == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)match_eng_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2d9a);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            if (*(s8 *)(candidate + 25) >= 0 && *(s8 *)(candidate + 43) < 2) {
                if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) == 4) {
                    number_3 = 3.5;
                } else {
                    if ((((T *)candidate)->get_player_instructions() & 512) != 0) {
                        value_56 = *(s32 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + value_5 * 0x18e3 + 0x9766);
                        if ((s8)(value_56 & 32) != 0) {
                            number_3 = 0.5;
                            goto L35_l;
                        }
                        if ((s8)(value_56 & 64) != 0) {
                            number_3 = 4.0;
                            goto L35_l;
                        }
                    } else {
                        if ((((T *)candidate)->get_player_instructions() & 2048) != 0) {
                            number_3 = 0.5;
                            goto L35_l;
                        }
                        if ((((T *)candidate)->get_player_instructions() & 0x1000) != 0) {
                            number_3 = 4.0;
                            goto L35_l;
                        }
                    }
                    number_3 = 2.0;
                }
            L35_l:;
                ;
                *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = number_3;
                if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) > 5.0) {
                    number_3 = number_3 * 0.05000000074505806;
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = number_3;
                }
                if (passer != 0) {
                    if (passer == *(s32 *)(candidate + 422)) {
                        number_3 = number_3 * 2.25;
                        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = number_3;
                    }
                    if (*(s32 *)(candidate + 426) == passer) {
                        number_3 += number_3;
                        *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = number_3;
                    }
                    if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) < 4) {
                        value_55 = *(s8 *)(candidate + 262);
                        value_54 = *(s16 *)(passer + 412);
                        result_11 = random_below(-value_55 + 30);
                        limit_3 = -value_55 + 30;
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = result_11;
                        result_10 = random_below(limit_3);
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (s16)(value_54 + result_10 * 6 - *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 6);
                        number_3 = ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 0.0025 + 1.0) * *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2);
                    }
                }
                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(candidate + 36) * *(s8 *)(candidate + 262);
                *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = ((0.075 - (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) * 0.0025) * *(float *)(candidate + 117) + 0.5) * number_3;
                if (((T *)candidate)->get_player_flags() != 1) {
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = *(float *)(candidate + 77) * (*(float *)(candidate + 77) * 1e-08) * *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2);
                }
                if (*(s8 *)(value_5 + *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 427) == 5) {
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) * 0.25;
                }
                if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2) < 0.05) {
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 2) = 0x3d4ccccd;
                }
                value_53 = action - 12;
                switch ((s32)value_53) {
                case 9:
                case 25:
                case 34:
                case 44:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (*(s8 *)(candidate + 258) == 4) {
                            value_52 = *(s8 *)(candidate + 259);
                            if (value_52 == 0 || value_52 == 11) {
                                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(value_5 + value_6 + 88);
                                value_50 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                                *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(candidate + 262);
                                limit = (s32)(pow((double)value_50, 5.0) * (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) + 10.0);
                                goto L66_l;
                            }
                        }
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(value_5 + value_6 + 88);
                        value_49 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(candidate + 262);
                        limit = (s32)(pow((double)value_49, 5.0) * (double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) + 3.0);
                    } else {
                        limit_2 = 100;
                        if (*(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) >= 2.0) {
                            limit_2 = 10;
                        }
                        *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = random_below(limit_2);
                        if ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) <= *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14)) {
                            if ((s16)(*(s16 *)(candidate + 408) & 256) == 0 && (passer == 0 || ((T *)passer)->get_player_flags() != 1)) {
                                limit = 3;
                            } else {
                                limit = 1;
                            }
                        } else {
                            goto L67_l;
                        }
                    }
                L66_l:;
                    ;
                    value_51 = *(s8 *)(candidate + 266);
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = random_below((s32)((double)*(float *)(candidate + 173) + *(float *)(candidate + 173))) + value_51;
                    if (*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) <= random_below((s16)limit)) {
                        goto L240_l;
                    }
                L67_l:;
                    ;
                    value_10 = 21;
                    value_13 = 46;
                    value_11 = (u8)(random_below(5) != 0 ? -1 : 47);
                    break;
                case 3:
                case 4:
                case 91:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_48 = 3;
                    } else {
                        value_48 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 5 : 10;
                    }
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = *(s8 *)(candidate + 269) + *(s8 *)(candidate + 266);
                    value_47 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6);
                    number_2 = *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (s16)value_48;
                    number = (double)value_47 - number_2;
                    *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = random_below((s32)((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2)));
                    if ((double)*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 6) < number) {
                        result_9 = random_below(4);
                        switch ((s32)result_9) {
                        case 3:
                            value_10 = 33;
                            goto L169_l;
                        case 2:
                            value_10 = 33;
                            goto L168_l;
                        case 1:
                            value_10 = 33;
                            goto L167_l;
                        case 0:
                            value_10 = 33;
                            goto L166_l;
                        default:
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                split_path((u32)match_eng_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x2f8a);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    } else {
                        goto L240_l;
                    }
                    break;
                case 5:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (best == 0 && *(s8 *)(value_5 + value_6 + 88) <= 1) {
                            value_46 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
                            if (value_46 == 0) {
                                if (*(s8 *)(candidate + 259) <= 0) {
                                    if (*(s8 *)(candidate + 258) != 4) {
                                        goto L103_l;
                                    }
                                } else {
                                    goto L103_l;
                                }
                            } else if (value_46 == 1 && (*(s8 *)(candidate + 259) < 11 || *(s8 *)(candidate + 258) != 4)) {
                                goto L103_l;
                            }
                            value_45 = 2;
                        } else {
                            value_45 = 12;
                        }
                    } else if (value_3 != 0) {
                        value_45 = 2;
                    } else if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_45 = 3;
                    } else {
                        value_45 = (u32)((s16)~*(s16 *)(candidate + 408) & 256 | 512) >> 6;
                    }
                    value_44 = *(s8 *)(passer + 260);
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
                    if ((double)(random_below((s32)((double)(s16)value_45 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) + value_44) >= *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto L240_l;
                    }
                L103_l:;
                    ;
                    result_8 = random_below(4);
                    switch ((s32)result_8) {
                    case 3:
                        value_10 = 19;
                        goto L169_l;
                    case 2:
                        value_10 = 19;
                        goto L168_l;
                    case 1:
                        value_10 = 19;
                        goto L167_l;
                    case 0:
                        value_10 = 19;
                        goto L166_l;
                    default:
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            split_path((u32)match_eng_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x2f8a);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                    break;
                case 6:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (best == 0 && *(s8 *)(value_5 + value_6 + 88) <= 1) {
                            value_43 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26);
                            if (value_43 == 0) {
                                if (*(s8 *)(candidate + 259) <= 0) {
                                    if (*(s8 *)(candidate + 258) != 4) {
                                        goto L124_l;
                                    }
                                } else {
                                    goto L124_l;
                                }
                            } else if (value_43 == 1 && (*(s8 *)(candidate + 259) < 11 || *(s8 *)(candidate + 258) != 4)) {
                                goto L124_l;
                            }
                            value_42 = 2;
                        } else {
                            value_42 = 12;
                        }
                    } else if (value_3 != 0) {
                        value_42 = 2;
                    } else if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_42 = 3;
                    } else {
                        value_42 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 4 : 8;
                    }
                    value_41 = *(s8 *)(passer + 260);
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) * 0.5;
                    if ((double)(random_below((s32)((double)(s16)value_42 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) + value_41) >= *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto L240_l;
                    }
                L124_l:;
                    ;
                    result_7 = random_below(4);
                    switch ((s32)result_7) {
                    case 3:
                        value_10 = 19;
                        goto L169_l;
                    case 2:
                        value_10 = 19;
                        goto L168_l;
                    case 1:
                        value_10 = 19;
                        goto L167_l;
                    case 0:
                        value_10 = 19;
                        goto L166_l;
                    default:
                        {
                            u8 file_name_5[256];
                            u8 file_type_6[256];
                            split_path((u32)match_eng_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x2f8a);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                    break;
                case 96:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_31 = 10;
                    } else {
                        value_31 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 500 : 1000;
                    }
                    value_32 = value_31;
                    value_33 = value_31;
                    value_34 = value_31;
                    value_35 = value_31;
                    value_36 = value_31;
                    value_37 = value_31;
                    value_38 = value_31;
                    value_30 = value_31;
                    value_29 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    value_39 = value_29 + 0x8ea8;
                    value_40 = value_29 + 0x8ea7;
                    if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 26) == 1) {
                        if (*(s8 *)value_40 >= 2) {
                            value_30 = value_38;
                            if (*(s8 *)value_40 <= 6) {
                                value_30 = value_37;
                                if (*(s8 *)value_39 >= 10) {
                                    if (*(s8 *)value_39 > 11) {
                                        value_30 = value_36;
                                        goto L141_l;
                                    }
                                } else {
                                    goto L141_l;
                                }
                            } else {
                                goto L141_l;
                            }
                        } else {
                            goto L141_l;
                        }
                    } else {
                        value_30 = value_35;
                        if (*(s8 *)value_40 >= 2) {
                            value_30 = value_34;
                            if (*(s8 *)value_40 <= 6) {
                                value_30 = value_33;
                                if (*(s8 *)value_39 >= 0) {
                                    value_30 = value_32;
                                    if (*(s8 *)value_39 > 1) {
                                        goto L141_l;
                                    }
                                } else {
                                    goto L141_l;
                                }
                            } else {
                                goto L141_l;
                            }
                        } else {
                            goto L141_l;
                        }
                    }
                    value_30 = value_31 + 1300;
                L141_l:;
                    ;
                    *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (10.5 - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14)) * *(float *)(candidate + 117) + (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266));
                    if ((double)random_below((s32)((double)value_30 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(double *)((*(u8 (*)[30])(whole_frame + 6)) + 6) && *(s8 *)(value_29 + 0x8ea9) < 4) {
                        result_6 = random_below(4);
                        switch ((s32)result_6) {
                        case 3:
                            value_10 = 34;
                            goto L169_l;
                        case 2:
                            value_10 = 34;
                            goto L168_l;
                        case 1:
                            value_10 = 34;
                            goto L167_l;
                        case 0:
                            value_10 = 34;
                            goto L166_l;
                        default:
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                split_path((u32)match_eng_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x2f8a);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    } else {
                        goto L240_l;
                    }
                    break;
                case 97:
                    if (((T *)candidate)->get_player_flags() == 1) {
                        if (((T *)candidate)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26)) != 0) {
                            if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8eb3) != 0) {
                                value_28 = 5;
                            } else {
                                value_28 = value_3 != 0 ? 6 : 30;
                            }
                        } else {
                            goto L155_l;
                        }
                    } else if (value_3 != 0) {
                        if (*(s8 *)(candidate + 261) == 0) {
                            value_28 = 2;
                        } else {
                            goto L155_l;
                        }
                    } else {
                        value_28 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 2 : 4;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)random_below((s32)((double)(s16)value_28 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) >= *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        goto L240_l;
                    }
                L155_l:;
                    ;
                    if (*(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) < 2) {
                        result_5 = random_below(4);
                        switch ((s32)result_5) {
                        case 3:
                            value_10 = 34;
                            goto L169_l;
                        case 2:
                            value_10 = 34;
                            goto L168_l;
                        case 1:
                            value_10 = 34;
                            goto L167_l;
                        case 0:
                            value_10 = 34;
                            goto L166_l;
                        default:
                            {
                                u8 file_name_9[256];
                                u8 file_type_10[256];
                                split_path((u32)match_eng_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x2f8a);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    } else {
                        value_10 = 12;
                        value_13 = 46;
                        value_11 = 46;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_27 = 3;
                    } else {
                        value_27 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 10 : 20;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)random_below((s32)((double)(s16)value_27 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        result_4 = random_below(4);
                        switch ((s32)result_4) {
                        case 3:
                            value_10 = 34;
                            goto L169_l;
                        case 2:
                            value_10 = 34;
                            goto L168_l;
                        case 1:
                            value_10 = 34;
                            goto L167_l;
                        case 0:
                            value_10 = 34;
                            goto L166_l;
                        default:
                            {
                                u8 file_name_11[256];
                                u8 file_type_12[256];
                                split_path((u32)match_eng_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x2f8a);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                    } else {
                        goto L240_l;
                    }
                    break;
                case 47:
                    if (passer != 0 && ((T *)passer)->get_player_flags() == 1) {
                        value_26 = 3;
                    } else {
                        value_26 = (s16)(*(s16 *)(candidate + 408) & 256) != 0 ? 20 : 60;
                    }
                    *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6) = (double)(*(s8 *)(candidate + 269) + *(s8 *)(candidate + 266)) - *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14);
                    if ((double)random_below((s32)((double)(s16)value_26 / *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 2))) < *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 6)) {
                        value_10 = 12;
                        value_13 = 50;
                        value_11 = 50;
                    } else {
                        goto L240_l;
                    }
                    break;
                default:
                    print_to_text((u32)text_buffer, (u32)g_00a15954, action);
                    {
                        u8 file_name_13[256];
                        u8 file_type_14[256];
                        split_path((u32)match_eng_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x2eff);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    goto L241_l;
                }
            L68_l:;
                ;
                if (passer != 0 && *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) == 0 && action != 59 && action != 21) {
                    value_25 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    clear_run = ((T *)value_25)->get_clear_run_on_goal(passer);
                    value_23 = *(s8 *)(passer + 259);
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) = clear_run;
                    team_index_2 = ((T *)passer)->get_team_index();
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 0;
                    value_24 = value_25 + team_index_2 * 0x22d8 + 0x4899;
                    count_2 = 20;
                    while (count_2 != 0) {
                        if (*(s8 *)(value_24 - 234) >= 0) {
                            if (team_index_2 == 1) {
                                if (*(s8 *)value_24 >= value_23) {
                                    goto L180_l;
                                }
                            } else if (team_index_2 != 0 || *(s8 *)value_24 <= value_23) {
                                goto L180_l;
                            }
                            *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) += 1;
                        }
                    L180_l:;
                        ;
                        value_24 += 446;
                        count_2--;
                    }
                    value_22 = *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1);
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 1) = 1;
                    *(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) = value_22;
                }
                if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 25) != 0) {
                    *(s8 *)flag = 1;
                } else {
                    team_index = ((T *)candidate)->get_team_index();
                    value_19 = candidate + 259;
                    value_16 = *(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18);
                    if (team_index == 0) {
                        value_21 = *(s32 *)(value_16 + 0xf58e);
                        if (value_21 != 0) {
                            value_20 = *(s8 *)(value_21 + 259);
                        } else {
                            value_20 = 12;
                        }
                        if (*(s8 *)value_19 > value_20) {
                            goto L195_l;
                        }
                    } else {
                        value_18 = *(s32 *)(value_16 + 0xf592);
                        if (value_18 != 0) {
                            value_17 = *(s8 *)(value_18 + 259);
                        } else {
                            value_17 = -1;
                        }
                        if (*(s8 *)value_19 < value_17) {
                            goto L195_l;
                        }
                    }
                    if (random_below(10) == 0) {
                        goto L199_l;
                    }
                L195_l:;
                    ;
                    value_15 = *(s8 *)(candidate + 25);
                    if (value_15 < 0 || value_15 > 10 || *(s16 *)(*(s32 *)(value_16 + *(s8 *)(candidate + 39) * 4 + 0x8ebc) + value_15 * 2) != 1 || random_below(2) != 0) {
                        goto L203_l;
                    }
                L199_l:;
                    ;
                    if (*(s8 *)((*(u8 (*)[30])(whole_frame + 6)) + 24) == 0 && (((T *)candidate)->is_in_wide_column() == 0 || ((T *)candidate)->is_in_own_defensive_end() == 0)) {
                        *(s8 *)flag = 1;
                    }
                }
            L203_l:;
                ;
                result_2 = random_below(((T *)candidate)->get_player_weighted_score(passer));
                if (passer != 0 && ((T *)passer)->is_in_attacking_end() == 0 && *(s8 *)flag == 0 && *(s8 *)(candidate + 36) == 0) {
                    result_3 = random_below((s32)*(float *)(candidate + 117));
                    if (result_3 > random_below(12)) {
                        if (*(s16 *)(passer + 53) <= random_below(1000) + 0x1d4c) {
                            reputation_seen_by = get_reputation_seen_by(*(s32 *)(passer + 105), *(s32 *)(candidate + 105), 0);
                            if (reputation_seen_by <= random_below(0x2710)) {
                                goto L212_l;
                            }
                        }
                        result_2 += random_below(10);
                        if (*(s8 *)(candidate + 262) != 0) {
                            value_11 = 255;
                        }
                    }
                }
            L212_l:;
                ;
                if (action == 21) {
                    is_in_goalmouth_2 = ((T *)candidate)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26));
                    if (random_below(*(s8 *)(*(s32 *)(candidate + 105) + 92) * 200 + is_in_goalmouth_2 * 1500 + 250) == 0) {
                        *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = 37;
                        goto L227_l;
                    }
                }
                value_14 = *(s8 *)(candidate + 262);
                is_in_goalmouth = ((T *)candidate)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26));
                if (result_2 > random_below((value_14 + 5) * *(s8 *)(candidate + 36) * 25 + is_in_goalmouth * value_14 * 350 + value_14 * *(s8 *)flag * 500 + 20)) {
                    *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = value_13;
                } else {
                    if ((s8)value_11 > -1) {
                        value_12 = *(s8 *)(candidate + 262);
                        if (result_2 * result_2 > random_below(((T *)candidate)->fn_006f5b20(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 26)) * (value_12 + 10) * 500 + (*(s8 *)(*(s32 *)(candidate + 105) + 92) + 100) * value_12 * *(s8 *)flag * 80 + 0x1388)) {
                            value_9 = value_11;
                            goto L226_l;
                        }
                    }
                    if (*(s8 *)flag != 0 && ((T *)candidate)->get_player_flags() != 1 && *(float *)((*(u8 (*)[30])(whole_frame + 6)) + 14) >= 2.0 && *(s8 *)(*(s32 *)((*(u8 (*)[30])(whole_frame + 6)) + 18) + 0x8ea9) != 4 && *(s8 *)(candidate + 262) != 0) {
                        goto L240_l;
                    }
                    value_9 = value_10;
                L226_l:;
                    ;
                    *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) = value_9;
                }
            L227_l:;
                ;
                score = random_below(((T *)candidate)->get_action_skill((u32)(*(u8 (*)[30])(whole_frame + 6)), value, value_2));
                if (action == 17) {
                    if (*(s8 *)(*(u8 (*)[30])(whole_frame + 6)) != 41) {
                        score += random_below((s32)((double)*(s8 *)(candidate + 260) * *(float *)(candidate + 113)));
                    }
                } else if (action == 18 && *(s8 *)(*(u8 (*)[30])(whole_frame + 6)) != 41) {
                    score += *(s8 *)(candidate + 260) * *(s8 *)(candidate + 260);
                }
                if (score <= 0 && ((T *)candidate)->fn_006f5b20(*(s8 *)(candidate + 39)) == 0) {
                    if (*(s8 *)(candidate + 262) == 0) {
                        result = *(s8 *)(candidate + 269);
                        if (result <= random_below(100)) {
                            goto L240_l;
                        }
                    } else {
                        goto L240_l;
                    }
                }
                if (best != 0 && score <= *(s16 *)out_score) {
                    goto L240_l;
                }
                *(s8 *)out_move = *(s8 *)(*(u8 (*)[30])(whole_frame + 6));
                *(s16 *)out_score = score;
                best = candidate;
                goto L240_l;
            L166_l:;
                ;
                value_13 = 42;
                value_11 = 44;
                goto L68_l;
            L167_l:;
                ;
                value_13 = 45;
                value_11 = 44;
                goto L68_l;
            L168_l:;
                ;
                value_13 = 43;
                value_11 = 44;
                goto L68_l;
            L169_l:;
                ;
                value_13 = 46;
                value_11 = 44;
                goto L68_l;
            L240_l:;
                ;
            }
        L241_l:;
            ;
            count++;
        } while (count < *(s8 *)(value_5 + value_6 + 88));
        if (best != 0) {
            ((T *)best)->drain_player_energy(-1.0, *(s8 *)out_move);
        }
    }
    return best;
}
