#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00b63c98;
#pragma pack(1)
struct T {
    void fn_00813140();
};
// number 0x00800000

s32 click_search_screen(s32 widget)
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        s32 region;
        char text_c[12];
        s32 value;
        u8 unused_2[4];
        char out[200];
        char out_2[200];
        u8 unused_3[8];
        s32 value_2;
        s32 value_3;
        u8 unused_4[4];
        char arguments[260];
        char out_3[200];
        char arguments_2[200];
        char filter[107];
        char text[201];
        char text_2[56];
        char out_4[200];
        char path[260];
    } frame;
    s32 result;
    s16 param_b;
    s16 param_a;
    char *owner;
    char *prompt;
    char *staff_owner;
    char *staff_prompt;
    char *quick_owner;
    char *quick_prompt;
    char *empty_text_2;
    char *manager_folder;
    char *result_2;
    char *manager_folder_2;
    char *result_3;
    char *manager_folder_3;
    char *result_4;
    char *manager_folder_4;
    char *result_5;
    char *manager_folder_5;
    char *result_6;
    char *manager_folder_6;
    char *result_7;
    char *manager_folder_7;
    char *result_8;
    char *manager_folder_8;
    char *result_9;
    char *manager_folder_9;
    char *result_10;
    char *command_argument_2;
    char *manager_folder_10;
    char *result_11;
    char *manager_folder_11;
    char *result_12;
    char *manager_folder_12;
    char *result_13;
    char *empty_text_3;
    char *manager_folder_13;
    char *result_14;
    char *manager_folder_14;
    char *result_15;
    char *manager_folder_15;
    char *result_16;
    char *manager_folder_16;
    char *result_17;
    char *manager_folder_17;
    char *result_18;
    s8 kind;
    s32 value_4;
    s32 session;
    s16 value_5;
    s16 unused_5;
    s32 value_6;
    s16 value_7;
    s16 unused_6;
    s32 value_8;
    char *result_19;
    char *result_20;
    char *result_21;
    char *result_22;
    char *result_23;
    char *result_24;
    char *failed_text;
    char *failed_title;
    char *result_25;
    char *result_26;
    char *result_27;
    char *result_28;
    char *busy_text;
    char *busy_title;
    char *locked_text;
    char *locked_title;
    char *result_29;
    char *result_30;
    char *result_31;
    char *result_32;
    char *result_33;
    char *result_34;
    char *result_35;
    char *result_36;
    char *result_37;
    char *result_38;
    char *result_39;
    char *result_40;
    char *result_41;
    char *result_42;
    char *result_43;
    char *result_44;
    char *result_45;
    char *result_46;
    char *result_47;
    char *result_48;
    char *result_49;
    char *result_50;
    char *result_51;
    char *result_52;
    char *result_53;
    char *result_54;
    char *result_55;
    char *result_56;
    char *result_57;
    char *result_58;
    char *result_59;
    char *result_60;
    char *result_61;
    char *result_62;
    char *result_63;
    char *result_64;
    char *result_65;
    char *result_66;
    char *result_67;
    char *result_68;
    char *result_69;
    char *result_70;
    char *result_71;
    char *result_72;
    char *result_73;
    char *result_74;
    char *result_75;
    char *result_76;
    char *result_77;
    char *result_78;
    char *result_79;
    char *result_80;
    char *result_81;
    char *result_82;
    char *result_83;
    char *result_84;
    char *result_85;
    char *result_86;
    char *result_87;
    char *result_88;
    char *result_89;
    char *result_90;
    char *result_91;
    char *result_92;
    char *result_93;
    char *result_94;
    char *result_95;
    char *result_96;
    char *result_97;
    char *result_98;
    char *result_99;
    char *result_100;
    char *result_101;
    char *result_102;
    char *result_103;
    char *result_104;
    char *result_105;
    char *result_106;
    char *result_107;
    char *result_108;
    char *result_109;
    char *result_110;
    char *result_111;
    char *result_112;
    char *result_113;
    char *result_114;
    char *result_115;
    char *result_116;
    char *result_117;
    char *result_118;
    char *result_119;
    char *result_120;
    char *result_121;
    char *result_122;
    char *result_123;
    char *result_124;
    char *result_125;
    char *result_126;
    char *result_127;
    char *result_128;
    char *result_129;
    char *result_130;
    char *result_131;
    char *result_132;
    char *result_133;
    char *result_134;
    char *result_135;
    char *result_136;
    char *result_137;
    char *result_138;
    char *result_139;
    char *result_140;
    char *result_141;
    char *result_142;
    char *result_143;
    char *result_144;
    char *result_145;
    char *result_146;
    char *result_147;
    char *result_148;
    char *result_149;
    char *result_150;
    char *result_151;
    char *result_152;
    s16 value_9;
    s16 unused_7;
    s32 value_10;
    Person *person;
    s16 value_11;
    s16 unused_8;
    s32 value_12;
    s16 value_13;
    s16 value_14;
    s32 value_15;
    s32 player_search_options_2;
    s16 value_16;
    s16 unused_9;
    s32 value_17;
    s16 value_18;
    s16 unused_10;
    s32 value_19;
    s16 value_20;
    s16 unused_11;
    s32 value_21;
    s32 value_22;
    s32 player_search_options_3;
    s16 value_23;
    s16 unused_12;
    s32 value_24;
    s32 can_edit;
    s16 value_25;
    s16 unused_13;
    s32 value_26;
    s16 value_27;
    s16 unused_14;
    s32 value_28;
    s32 player_search_options_4;
    s32 value_29;
    s16 value_30;
    s16 unused_15;
    s32 value_31;
    s32 player_search_options_5;
    s32 value_32;
    s16 value_33;
    s16 unused_16;
    s32 value_34;
    u32 value_35;
    s32 player_search_options_6;
    u32 value_36;
    s16 value_37;
    s16 unused_17;
    s32 value_38;
    u32 value_39;
    u32 value_40;
    s16 value_41;
    s16 unused_18;
    s32 value_42;
    s8 value_43;
    s8 value_44;
    s8 value_45;
    s32 value_46;
    s32 value_47;
    s16 value_48;
    s16 unused_19;
    s32 value_49;
    s8 value_50;
    s16 value_51;
    s16 unused_20;
    s32 value_52;
    s8 value_53;
    s32 value_54;
    s16 value_55;
    s16 unused_21;
    s32 value_56;
    s8 value_57;
    s16 value_58;
    s16 unused_22;
    s32 value_59;
    s8 value_60;
    s16 value_61;
    s16 unused_23;
    s32 value_62;
    s8 value_63;
    s16 value_64;
    s16 unused_24;
    s32 value_65;
    s16 value_66;
    s16 unused_25;
    s32 value_67;
    s16 value_68;
    s16 unused_26;
    s32 value_69;
    s8 value_70;
    s8 value_71;
    s16 value_72;
    s16 unused_27;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s16 value_76;
    s16 unused_28;
    s32 value_77;
    Person *person_2;
    s8 region_gender;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s16 unused_29;
    s32 unused_30;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    Person *scout;
    s32 value_85;
    s32 value_86;
    s32 unused_31;
    s8 region_gender_2;
    Person *scout_2;
    s32 value_87;
    s32 value_88;
    s32 unused_32;
    Person *scout_3;
    s32 value_89;
    s32 unused_33;
    Nation *nation;
    s16 count;
    Nation *nation_2;
    Person *person_3;
    Club *club;
    s16 i;
    Nation *fallback;
    Person *manager;
    Club *club_2;
    s32 value_90;
    s32 value_91;
    Person *scout_4;
    s32 value_92;
    s32 unused_34;
    Person *scout_5;
    s32 value_93;
    s32 unused_35;
    Person *scout_6;
    s32 value_94;
    s32 value_95;
    s32 unused_36;
    s32 value_96;
    s32 value_97;
    s32 unused_37;
    s32 value_98;
    s32 unused_38;
    s16 value_99;
    s32 value_100;
    s8 value_101;
    Person *person_4;
    s8 value_102;
    s32 value_103;
    s32 unused_39;
    Person *other_person;
    s32 answer;
    s32 command;
    s8 value_104;
    s8 value_105;
    s8 value_106;
    s32 value_107;
    char *result_153;
    char *result_154;
    char *result_155;
    char *result_156;
    char *result_157;
    char *result_158;
    char *result_159;
    char *result_160;
    char *result_161;
    char *result_162;
    char *result_163;
    char *result_164;
    char *result_165;
    char *result_166;
    char *result_167;
    char *result_168;
    char *result_169;
    char *result_170;
    char *result_171;
    char *result_172;
    char *result_173;
    char *result_174;
    char *result_175;
    char *result_176;
    char *result_177;
    char *result_178;
    char *result_179;
    char *result_180;
    char *result_181;
    char *result_182;
    char *result_183;
    char *result_184;
    char *result_185;
    char *result_186;
    char *result_187;
    char *result_188;
    char *result_189;
    char *result_190;
    char *result_191;
    char *result_192;
    char *result_193;
    char *result_194;
    char *result_195;
    char *result_196;
    char *result_197;
    char *result_198;
    char *result_199;
    char *result_200;
    s8 value_108;
    s8 value_109;
    s8 value_110;
    s32 page_value_2;
    Person *person_5;
    s8 value_111;
    s8 value_112;
    s8 value_113;
    s8 value_114;
    s32 entry;
    s8 slot;
    s32 page_number;
    *(s32 *)&frame.text_c[4] = *(s32 *)((u32)page_managers + current_page * 768);
    session = screens.get_page_value(0);
    param_a = screens.get_page_value(1);
    param_b = screens.get_page_value(2);
    person_5 = (Person *)screens.get_page_value(3);
    can_edit = screens.get_page_value(5);
    other_person = (Person *)screens.get_page_value(6);
    page_number = screens.get_page_value(7);
    slot = *(s8 *)session;
    *(s32 *)&frame.text_c[8] = page_number;
    player_search_options = slot * 688 + session + 660;
    if (g_00b77c84 != 0 || (s16)widget != -1) {
        fn_009466d0(frame.arguments_2, (char *)(*(s8 *)session * 688 + session + 12), 200);
        frame.arguments_2[199] = 0;
    }
    if (g_00b77c84 != 0) {
        command = pending_command;
        if (command == 25) {
            command = 0;
            pending_command = 0;
            if (command_argument == 2) {
                frame.page_value = screens.get_page_value(8);
                ((SearchEditSession *)session)->set_search_values(frame.page_value, -1, -1, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        } else {
            answer = command_argument;
        }
        if (command == 64) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                fallback = (Nation *)(g_00ae23a8 + g_009cf2e4 * 290);
                ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_scout();
                ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->set_report_club(-2);
                manager = (Person *)*(s32 *)&frame.text_c[4];
                club_2 = manager->club;
                if (club_2 != 0) {
                    nation = club_2->nation;
                    command_argument = 0;
                    goto L333_l;
                }
                nation = manager->nation;
                if (nation != 0 && nation->league_selected != 0) {
                    command_argument = 0;
                    goto L333_l;
                }
                i = 0;
                while (i < 35) {
                    entry = *(s32 *)((u32)nation_season_table + i * 72);
                    if (entry != 0 && *(s8 *)(entry + 284) != 0) {
                        command_argument = 0;
                        nation = (Nation *)*(s32 *)((u32)nation_season_table + i * 72);
                        goto L333_l;
                    }
                    i++;
                }
                command_argument = 0;
                nation = fallback;
                goto L333_l;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 63) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->set_search_values(-1, -1, -1, 1, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 26) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                *(s8 *)&frame.region = screens.get_page_value(9);
                ((SearchEditSession *)session)->set_search_values(-1, frame.region, -1, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 69) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->set_search_values(-1, -1, -1, 0, 1);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 27) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                *(s32 *)frame.text_c = screens.get_page_value(10);
                ((SearchEditSession *)session)->set_search_values(-1, -1, *(s32 *)frame.text_c, 0, 0);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 28) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                ((SearchEditSession *)session)->reset_current_search();
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 29) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                value_114 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                if (value_114 == 1) {
                    manager_folder_17 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                    result_18 = format_text(frame.out_2, g_00a7fc84);
                    open_file_dialog(format_text(frame.out, g_00a7fc74), result_18, 0, manager_folder_17, g_00a7fc90, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                if (value_114 == 2) {
                    manager_folder_16 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                    result_17 = format_text(frame.out_2, g_00a7fc84);
                    open_file_dialog(format_text(frame.out, g_00a7fc60), result_17, 0, manager_folder_16, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                if (value_114 == 3) {
                    manager_folder_15 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                    result_16 = format_text(frame.out_2, g_00a7fc84);
                    open_file_dialog(format_text(frame.out, g_00a7fc4c), result_16, 0, manager_folder_15, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_2, param_a, param_b, 30, 0, 0, 0, 0);
                    return -4;
                }
                manager_folder_14 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                result_15 = format_text(frame.out_2, g_00a7fc84);
                open_file_dialog(format_text(frame.out, g_00a7fc38), result_15, 0, manager_folder_14, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_3, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 30) {
            command = 0;
            pending_command = 0;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)(s8 *)answer);
                        value_113 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                        if (value_113 == 1) {
                            result_199 = format_text(text_buffer, g_00a7fbf8, frame.arguments, frame.text);
                            result_200 = format_text(frame.out_2, g_00a7fbe8);
                            open_message_box(format_text(frame.out, g_00a7fc74), result_200, result_199, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        if (value_113 == 2) {
                            result_197 = format_text(text_buffer, g_00a7fba4, frame.arguments, frame.text);
                            result_198 = format_text(frame.out_2, g_00a7fbe8);
                            open_message_box(format_text(frame.out, g_00a7fc60), result_198, result_197, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        if (value_113 == 3) {
                            result_195 = format_text(text_buffer, g_00a7fb60, frame.arguments, frame.text);
                            result_196 = format_text(frame.out_2, g_00a7fbe8);
                            open_message_box(format_text(frame.out, g_00a7fc4c), result_196, result_195, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        result_193 = format_text(text_buffer, g_00a7fb1c, frame.arguments, frame.text);
                        result_194 = format_text(frame.out_2, g_00a7fbe8);
                        open_message_box(format_text(frame.out, g_00a7fc38), result_194, result_193, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                }
                if (((SearchEng *)session)->load_search_file((char *)answer) == 0) {
                    strcpy(frame.arguments, (char *)(s8 *)answer);
                    value_112 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                    if (value_112 == 1) {
                        result_191 = format_text(text_buffer, g_00a7fae8, frame.arguments);
                        result_192 = format_text(frame.out_2, g_00a7fbe8);
                        open_message_box(format_text(frame.out, g_00a7fc74), result_192, result_191, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    if (value_112 == 2) {
                        result_189 = format_text(text_buffer, g_00a7fab4, frame.arguments);
                        result_190 = format_text(frame.out_2, g_00a7fbe8);
                        open_message_box(format_text(frame.out, g_00a7fc60), result_190, result_189, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    if (value_112 == 3) {
                        result_187 = format_text(text_buffer, g_00a7fa80, frame.arguments);
                        result_188 = format_text(frame.out_2, g_00a7fbe8);
                        open_message_box(format_text(frame.out, g_00a7fc4c), result_188, result_187, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    result_185 = format_text(text_buffer, g_00a7fa4c, frame.arguments);
                    result_186 = format_text(frame.out_2, g_00a7fbe8);
                    open_message_box(format_text(frame.out, g_00a7fc38), result_186, result_185, 0, param_a, param_b, 0);
                    goto L158_l;
                }
                delete_object(answer);
                command = pending_command;
                answer = 0;
                command_argument = 0;
            }
        }
        if (command == 31) {
            pending_command = 0;
            page_value_2 = screens.get_page_value(11);
            screens.set_page_value(11, 0, 0);
            answer = command_argument;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)(s8 *)answer);
                        value_111 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                        if (value_111 == 1) {
                            result_183 = format_text(text_buffer, g_00a7f9d8, frame.arguments, frame.text);
                            result_184 = format_text(frame.out_2, g_0099081c);
                            open_message_box(format_text(frame.out, g_00a7f9c8), result_184, result_183, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        if (value_111 == 2) {
                            result_181 = format_text(text_buffer, g_00a7f954, frame.arguments, frame.text);
                            result_182 = format_text(frame.out_2, g_0099081c);
                            open_message_box(format_text(frame.out, g_00a7f940), result_182, result_181, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        if (value_111 == 3) {
                            result_179 = format_text(text_buffer, g_00a7f8cc, frame.arguments, frame.text);
                            result_180 = format_text(frame.out_2, g_0099081c);
                            open_message_box(format_text(frame.out, g_00a7f8b8), result_180, result_179, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        result_177 = format_text(text_buffer, g_00a7f844, frame.arguments, frame.text);
                        result_178 = format_text(frame.out_2, g_0099081c);
                        open_message_box(format_text(frame.out, g_00a7f830), result_178, result_177, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                }
                if (page_value_2 != 0) {
                    if (*(s8 *)(*(s8 *)session * 688 + session + 314) != 0) {
                        ((SearchEditSession *)session)->clear_search_flag();
                    } else {
                        ((SearchEditSession *)session)->clear_search_person();
                    }
                }
                if (((SearchEng *)session)->save_search_file((char *)answer, person_5) == 0) {
                    if (page_value_2 != 0) {
                        if (*(s8 *)(*(s8 *)session * 688 + session + 314) != 0) {
                            ((SearchEditSession *)session)->clear_search_flag();
                        } else {
                            ((SearchEditSession *)session)->clear_search_person();
                        }
                    }
                    strcpy(frame.arguments, (char *)(s8 *)answer);
                    value_110 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                    if (value_110 == 1) {
                        result_175 = format_text(text_buffer, g_00a7f7fc, frame.arguments);
                        result_176 = format_text(frame.out_2, g_0099081c);
                        open_message_box(format_text(frame.out, g_00a7f9c8), result_176, result_175, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    if (value_110 == 2) {
                        result_173 = format_text(text_buffer, g_00a7f7c8, frame.arguments);
                        result_174 = format_text(frame.out_2, g_0099081c);
                        open_message_box(format_text(frame.out, g_00a7f940), result_174, result_173, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    if (value_110 == 3) {
                        result_171 = format_text(text_buffer, g_00a7f794, frame.arguments);
                        result_172 = format_text(frame.out_2, g_0099081c);
                        open_message_box(format_text(frame.out, g_00a7f8b8), result_172, result_171, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    result_169 = format_text(text_buffer, g_00a7f760, frame.arguments);
                    result_170 = format_text(frame.out_2, g_0099081c);
                    open_message_box(format_text(frame.out, g_00a7f830), result_170, result_169, 0, param_a, param_b, 0);
                    goto L158_l;
                }
                delete_object(answer);
                answer = 0;
                command_argument = 0;
            }
            command = pending_command;
        }
        if (command == 32) {
            command_argument_2 = 0;
            command = 0;
            pending_command = 0;
            if (answer != 0) {
                read_search_filter_file((char *)answer, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, (char *)(s8 *)answer);
                        value_109 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                        if (value_109 == 1) {
                            result_167 = format_text(text_buffer, g_00a7f724, frame.arguments, frame.text);
                            result_168 = format_text(frame.out_2, g_00a7f710);
                            open_message_box(format_text(frame.out, g_00a7f6fc), result_168, result_167, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        if (value_109 == 2) {
                            result_165 = format_text(text_buffer, g_00a7f724, frame.arguments, frame.text);
                            result_166 = format_text(frame.out_2, g_00a7f710);
                            open_message_box(format_text(frame.out, g_00a7f6e8), result_166, result_165, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        if (value_109 == 3) {
                            result_163 = format_text(text_buffer, g_00a7f724, frame.arguments, frame.text);
                            result_164 = format_text(frame.out_2, g_00a7f710);
                            open_message_box(format_text(frame.out, g_00a7f6d4), result_164, result_163, 0, param_a, param_b, 0);
                            goto L158_l;
                        }
                        result_161 = format_text(text_buffer, g_00a7f724, frame.arguments, frame.text);
                        result_162 = format_text(frame.out_2, g_00a7f710);
                        open_message_box(format_text(frame.out, g_00a7f6c0), result_162, result_161, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                }
                if (fn_0094643a((char *)answer) != 0) {
                    strcpy(frame.arguments, (char *)(s8 *)answer);
                    value_108 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                    if (value_108 == 1) {
                        result_159 = format_text(text_buffer, g_00a7f68c, frame.arguments);
                        result_160 = format_text(frame.out_2, g_00a7f710);
                        open_message_box(format_text(frame.out, g_00a7f6fc), result_160, result_159, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    if (value_108 == 2) {
                        result_157 = format_text(text_buffer, g_00a7f654, frame.arguments);
                        result_158 = format_text(frame.out_2, g_00a7f710);
                        open_message_box(format_text(frame.out, g_00a7f6e8), result_158, result_157, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    if (value_108 == 3) {
                        result_155 = format_text(text_buffer, g_00a7f61c, frame.arguments);
                        result_156 = format_text(frame.out_2, g_00a7f710);
                        open_message_box(format_text(frame.out, g_00a7f6d4), result_156, result_155, 0, param_a, param_b, 0);
                        goto L158_l;
                    }
                    result_153 = format_text(text_buffer, g_00a7f5e4, frame.arguments);
                    result_154 = format_text(frame.out_2, g_00a7f710);
                    open_message_box(format_text(frame.out, g_00a7f6c0), result_154, result_153, 0, param_a, param_b, 0);
                    goto L158_l;
                }
                delete_object(answer);
                command = pending_command;
                answer = 0;
                command_argument = 0;
            } else {
                goto L161_l;
            }
        }
        command_argument_2 = 0;
    L161_l:;
        ;
        if (command == 33) {
            pending_command = (s32)command_argument_2;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                value_107 = session + *(s8 *)session * 688;
                value_106 = *(s8 *)(value_107 + 11);
                if (value_106 == 1) {
                    empty_text_3 = frame.arguments_2;
                    if (*(s32 *)(value_107 + 685) == (s32)command_argument_2) {
                        empty_text_3 = empty_text;
                    }
                    manager_folder_13 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 2);
                    result_14 = format_text(frame.out_2, g_009907f4);
                    open_file_dialog(format_text(frame.out, g_00a7f9c8), result_14, 1, manager_folder_13, g_00a7fc90, empty_text_3, (char *)(u32)check_search_filter_file, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                if (value_106 == 2) {
                    manager_folder_12 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 2);
                    result_13 = format_text(frame.out_2, g_009907f4);
                    open_file_dialog(format_text(frame.out, g_00a7f940), result_13, 1, manager_folder_12, g_00a7fc90, frame.arguments_2, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                if (value_106 == 3) {
                    manager_folder_11 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 2);
                    result_12 = format_text(frame.out_2, g_009907f4);
                    open_file_dialog(format_text(frame.out, g_00a7f8b8), result_12, 1, manager_folder_11, g_00a7fc90, frame.arguments_2, (char *)(u32)check_search_filter_file_2, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                    return -4;
                }
                manager_folder_10 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(command_argument_2, 2);
                result_11 = format_text(frame.out_2, g_009907f4);
                open_file_dialog(format_text(frame.out, g_00a7f830), result_11, 1, manager_folder_10, g_00a7fc90, frame.arguments_2, (char *)(u32)check_search_filter_file_3, param_a, param_b, 31, command_argument_2, (s32)command_argument_2, command_argument_2, (s32)command_argument_2);
                return -4;
            }
            screens.set_page_value(11, (s32)command_argument_2, (s32)command_argument_2);
            command = pending_command;
            answer = 0;
            command_argument = 0;
        }
        if (command == 34) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEditSession *)session)->revert_current_search();
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 35) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEng *)session)->set_search_entry(1);
                command = pending_command;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 36) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = 0;
                ((HumanManager *)(T *)g_00b63c98)->get_recent_file((s8)screens.get_page_value(4), frame.path, 260, 0, 0, answer);
                read_search_filter_file(frame.path, (u32)frame.filter, 4);
                if (frame.text_2[0] != 0) {
                    if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), frame.text_2) != 0) {
                        strcpy(frame.arguments, frame.path);
                        value_105 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                        if (value_105 != 1) {
                            if (value_105 != 2) {
                                if (value_105 == 3) {
                                    result_151 = format_text(text_buffer, g_00a7fb60, frame.arguments, frame.text);
                                    result_152 = format_text(frame.out_2, g_00a7fbe8);
                                    open_message_box(format_text(frame.out, g_00a7fc4c), result_152, result_151, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                result_149 = format_text(text_buffer, g_00a7fb1c, frame.arguments, frame.text);
                                result_150 = format_text(frame.out_2, g_00a7fbe8);
                                open_message_box(format_text(frame.out, g_00a7fc38), result_150, result_149, 0, param_a, param_b, 0);
                                return -4;
                            }
                            goto L567_l;
                        }
                        goto L565_l;
                    }
                }
                if (((SearchEng *)session)->load_search_file(frame.path) == 0) {
                    strcpy(frame.arguments, frame.path);
                    value_104 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                    if (value_104 == 1) {
                        goto L193_l;
                    }
                    if (value_104 != 2) {
                        if (value_104 == 3) {
                            result_145 = format_text(text_buffer, g_00a7fa80, frame.arguments);
                            result_146 = format_text(frame.out_2, g_00a7fbe8);
                            open_message_box(format_text(frame.out, g_00a7fc4c), result_146, result_145, 0, param_a, param_b, 0);
                            return -4;
                        }
                        result_143 = format_text(text_buffer, g_00a7fa4c, frame.arguments);
                        result_144 = format_text(frame.out_2, g_00a7fbe8);
                        open_message_box(format_text(frame.out, g_00a7fc38), result_144, result_143, 0, param_a, param_b, 0);
                        return -4;
                    }
                    goto L576_l;
                }
                command = pending_command;
            }
            answer = 0;
            command_argument_2 = 0;
            command_argument = 0;
        }
        if (command == 37) {
            command = 0;
            pending_command = 0;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                if (session != (s32)command_argument_2) {
                    ((T *)session)->fn_00813140();
                    delete_object(session);
                }
                ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(command_argument_2, command_argument_2);
                return -9;
            }
            answer = 0;
            command_argument = 0;
        }
        if (command == 38) {
            pending_command = (s32)command_argument_2;
            if (answer == 2) {
                command_argument = (s32)command_argument_2;
                ((SearchEng *)session)->remove_searched_person(other_person);
            }
            command_argument = (s32)command_argument_2;
        }
        goto L219_l;
    L158_l:;
        ;
        delete_object(answer);
        command_argument = 0;
        return -4;
    }
    goto L219_l;
L193_l:;
    ;
    result_147 = format_text(text_buffer, g_00a7fae8, frame.arguments);
    result_148 = format_text(frame.out_2, g_00a7fbe8);
    open_message_box(format_text(frame.out, g_00a7fc74), result_148, result_147, 0, param_a, param_b, 0);
    return -4;
L219_l:;
    ;
    if (can_edit != 0) {
        value_103 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_103 == 27) {
            screens.set_page_value(5, 0, 0);
            person_4 = (Person *)(row_second((u32)&screens, (s16)widget));
            screens.set_page_value(6, (s32)person_4, 0);
            if (((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->is_in_results(person_4) == 0) {
                format_person_name(person_4, frame.out_3, 200, 1);
                value_102 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                if (value_102 == 1) {
                    result_141 = format_text(text_buffer, g_00a7f5ac, frame.out_3);
                    result_142 = format_text(frame.out_2, g_00a7f710);
                    open_message_box(format_text(frame.out, g_00a7dd84), result_142, result_141, 0, param_a, param_b, 0);
                    return -4;
                }
                if (value_102 == 2) {
                    result_139 = format_text(text_buffer, g_00a7f574, frame.out_3);
                    result_140 = format_text(frame.out_2, g_00a7f710);
                    open_message_box(format_text(frame.out, g_00a7dd84), result_140, result_139, 0, param_a, param_b, 0);
                    return -4;
                }
                if (value_102 == 3) {
                    result_137 = format_text(text_buffer, g_00a7f53c, frame.out_3);
                    result_138 = format_text(frame.out_2, g_00a7f710);
                    open_message_box(format_text(frame.out, g_00a7dd84), result_138, result_137, 0, param_a, param_b, 0);
                    return -4;
                }
                result_135 = format_text(text_buffer, g_00a7f504, frame.out_3);
                result_136 = format_text(frame.out_2, g_00a7f710);
                open_message_box(format_text(frame.out, g_00a7dd84), result_136, result_135, 0, param_a, param_b, 0);
                return -4;
            }
            format_person_name(person_4, frame.out_3, 200, 1);
            value_101 = *(s8 *)(*(s8 *)session * 688 + session + 11);
            if (value_101 == 1) {
                result_133 = format_text(text_buffer, g_00a7f4d8, frame.out_3);
                result_134 = format_text(frame.out_2, g_009909b8);
                open_message_box(format_text(frame.out, g_00a7dd84), result_134, result_133, 1, param_a, param_b, 38);
                return -4;
            }
            if (value_101 == 2) {
                result_131 = format_text(text_buffer, g_00a7f4a8, frame.out_3);
                result_132 = format_text(frame.out_2, g_009909b8);
                open_message_box(format_text(frame.out, g_00a7dd84), result_132, result_131, 1, param_a, param_b, 38);
                return -4;
            }
            if (value_101 == 3) {
                result_129 = format_text(text_buffer, g_00a7f478, frame.out_3);
                result_130 = format_text(frame.out_2, g_009909b8);
                open_message_box(format_text(frame.out, g_00a7dd84), result_130, result_129, 1, param_a, param_b, 38);
                return -4;
            }
            result_127 = format_text(text_buffer, g_00a7f448, frame.out_3);
            result_128 = format_text(frame.out_2, g_009909b8);
            open_message_box(format_text(frame.out, g_00a7dd84), result_128, result_127, 1, param_a, param_b, 38);
            return -4;
        }
        if ((s16)widget != -1) {
            screens.set_page_value(5, 0, 0);
            return -11;
        }
    } else if ((s16)widget != -1) {
        value_100 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)widget * 396 + 0xba966);
        goto L259_l;
    }
    value_100 = 0;
L259_l:;
    ;
    value_99 = value_100;
    if ((s16)value_100 == 0) {
        value_99 = g_00dd6bde;
    }
    if (value_99 == 33) {
        open_staff_note_page((Person *)(row_second((u32)&screens, (s16)widget)));
        return -4;
    }
    value_98 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_98 == 2) {
        open_club_screen((Club *)*(s32 *)(*(s32 *)&frame.text_c[4] + 57), 0, 0, 1, 0);
        return -4;
    }
    value_97 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_97 == 3) {
        value_96 = row_second((u32)&screens, (s16)widget);
        if ((s8)value_96 != *(s8 *)session) {
            ((SearchEditSession *)session)->select_search(row_second((u32)&screens, (s16)widget));
            return -11;
        }
    }
    value_95 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_95 == 4) {
        value_94 = row_second((u32)&screens, (s16)widget);
        frame.page_value = value_94;
        scout_6 = ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_scout();
        screens.set_page_value(8, frame.page_value, 0);
        strcpy(frame.out_4, (char *)(s8 *)(g_00ae23a8 + frame.page_value * 290 + 4));
        format_person_name(scout_6, frame.out_3, 200, 1);
        value_83 = frame.page_value;
        value_84 = value_83 * 9;
        if (*(s32 *)(*(s8 *)session * 688 + session + 677) == 0) {
            result_125 = format_text(text_buffer, g_00a7f3e4, *(s8 *)(g_00ae23a8 + value_84 * 32 + value_83 * 2 + 55), *(s8 *)(g_00ae23a8 + value_84 * 32 + value_83 * 2 + 55), frame.arguments_2, frame.out_3, frame.out_4);
            result_126 = format_text(frame.out_2, g_00a7f29c);
            open_message_box(format_text(frame.out, g_009918c4), result_126, result_125, 1, param_a, param_b, 25);
            return -4;
        }
        result_123 = format_text(text_buffer, g_00a7f3b0, *(s8 *)(g_00ae23a8 + value_84 * 32 + value_83 * 2 + 55), *(s8 *)(g_00ae23a8 + value_84 * 32 + value_83 * 2 + 55), frame.out_3, frame.out_4);
        result_124 = format_text(frame.out_2, g_009909b8);
        open_message_box(format_text(frame.out, g_009918c4), result_124, result_123, 1, param_a, param_b, 25);
        return -4;
    }
    value_93 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_93 == 31) {
        scout_5 = ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_scout();
        format_person_name(scout_5, frame.out_3, 200, 1);
        if (*(s32 *)(*(s8 *)session * 688 + session + 677) == 0) {
            result_119 = format_text(text_buffer, g_00a7f348, frame.arguments_2, frame.out_3);
            result_120 = format_text(frame.out_2, g_00a7f29c);
            open_message_box(format_text(frame.out, g_009918c4), result_120, result_119, 1, param_a, param_b, 63);
            return -4;
        }
        result_121 = format_text(text_buffer, g_00a7f314, frame.out_3);
        result_122 = format_text(frame.out_2, g_009909b8);
        open_message_box(format_text(frame.out, g_009918c4), result_122, result_121, 1, param_a, param_b, 63);
        return -4;
    }
    value_92 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_92 == 32) {
        nation_2 = (Nation *)(g_00ae23a8 + g_009cf2e4 * 290);
        scout_4 = ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_scout();
        value_91 = session + *(s8 *)session * 688;
        if (*(s32 *)(value_91 + 677) == 0) {
            format_person_name(scout_4, frame.out_3, 200, 1);
            result_117 = format_text(text_buffer, g_00a7f2b4, frame.arguments_2, frame.out_3);
            result_118 = format_text(frame.out_2, g_00a7f29c);
            open_message_box(format_text(frame.out, g_009918c4), result_118, result_117, 1, param_a, param_b, 64);
            return -4;
        }
        ((PlayerSearch *)(value_91 + 1))->set_report_club(-2);
        person_3 = (Person *)*(s32 *)&frame.text_c[4];
        club = person_3->club;
        if (club != 0) {
            nation = club->nation;
        } else {
            nation = person_3->nation;
            if (nation == 0 || nation->league_selected == 0) {
                count = 0;
                while (count < 35) {
                    value_90 = *(s32 *)((u32)nation_season_table + count * 72);
                    if (value_90 != 0 && *(s8 *)(value_90 + 284) != 0) {
                        nation = (Nation *)*(s32 *)((u32)nation_season_table + count * 72);
                        goto L333_l;
                    }
                    count++;
                }
                nation = nation_2;
            }
        }
    } else {
        value_89 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_89 == 34) {
            scout_3 = ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_scout();
            format_person_name(scout_3, frame.out_3, 200, 1);
            if (*(s32 *)(*(s8 *)session * 688 + session + 677) == 0) {
                result_113 = format_text(text_buffer, g_00a7f238, frame.arguments_2, frame.out_3);
                result_114 = format_text(frame.out_2, g_00a7f29c);
                open_message_box(format_text(frame.out, g_009918c4), result_114, result_113, 1, param_a, param_b, 69);
                return -4;
            }
            result_115 = format_text(text_buffer, g_00a7f208, frame.out_3);
            result_116 = format_text(frame.out_2, g_009909b8);
            open_message_box(format_text(frame.out, g_009918c4), result_116, result_115, 1, param_a, param_b, 69);
            return -4;
        }
        value_88 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_88 == 5) {
            value_87 = row_second((u32)&screens, (s16)widget);
            *(s8 *)&frame.region = value_87;
            scout_2 = ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_scout();
            screens.set_page_value(9, *(s8 *)&frame.region, 0);
            get_region_name(frame.region, frame.out_4, 200, -1);
            region_gender_2 = get_region_gender(frame.region);
            format_person_name(scout_2, frame.out_3, 200, 1);
            if (*(s32 *)(*(s8 *)session * 688 + session + 677) == 0) {
                result_111 = format_text(text_buffer, g_00a7f1a4, region_gender_2, region_gender_2, frame.arguments_2, frame.out_3, frame.out_4);
                result_112 = format_text(frame.out_2, g_00a7f29c);
                open_message_box(format_text(frame.out, g_009918c4), result_112, result_111, 1, param_a, param_b, 26);
                return -4;
            }
            result_109 = format_text(text_buffer, g_00a7f170, region_gender_2, region_gender_2, frame.out_3, frame.out_4);
            result_110 = format_text(frame.out_2, g_009909b8);
            open_message_box(format_text(frame.out, g_009918c4), result_110, result_109, 1, param_a, param_b, 26);
            return -4;
        }
        value_86 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_86 == 6) {
            value_85 = row_second((u32)&screens, (s16)widget);
            *(s32 *)frame.text_c = value_85;
            scout = ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_scout();
            screens.set_page_value(10, *(s32 *)frame.text_c, 0);
            strcpy(frame.out_4, competitions[*(s32 *)frame.text_c].name);
            format_person_name(scout, frame.out_3, 200, 1);
            value_81 = *(s32 *)frame.text_c;
            value_82 = value_81 * 27;
            if (*(s32 *)(*(s8 *)session * 688 + session + 677) == 0) {
                result_107 = format_text(text_buffer, g_00a7f104, *(s8 *)(value_82 * 4 + (s32)competitions - value_81 + 55), *(s8 *)(value_82 * 4 + (s32)competitions - value_81 + 55), frame.arguments_2, frame.out_3, frame.out_4);
                result_108 = format_text(frame.out_2, g_00a7f29c);
                open_message_box(format_text(frame.out, g_009918c4), result_108, result_107, 1, param_a, param_b, 27);
                return -4;
            }
            result_105 = format_text(text_buffer, g_00a7f0cc, *(s8 *)(value_82 * 4 + (s32)competitions - value_81 + 55), *(s8 *)(value_82 * 4 + (s32)competitions - value_81 + 55), frame.out_3, frame.out_4);
            result_106 = format_text(frame.out_2, g_009909b8);
            open_message_box(format_text(frame.out, g_009918c4), result_106, result_105, 1, param_a, param_b, 27);
            return -4;
        }
        value_80 = row_first_or_usual((u32)&screens, (s16)widget);
        if (value_80 == 7) {
            if (((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_assignment((u32)&frame.value, (u32)&frame.page_value, (u32)&frame.region, (u32)frame.text_c, (u32)&frame.value_3, (u32)&frame.value_2) != 0) {
                person_2 = ((PlayerSearch *)(*(s8 *)session * 688 + session + 1))->get_scout();
                value_79 = frame.value;
                if (value_79 > -1) {
                    strcpy(frame.out_4, clubs[value_79].short_name);
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_103 = format_text(text_buffer, g_00a7f098, clubs[frame.value].short_name_gender, clubs[frame.value].short_name_gender, frame.out_3, frame.out_4);
                    result_104 = format_text(frame.out_2, g_009909b8);
                    open_message_box(format_text(frame.out, g_00a7e7fc), result_104, result_103, 1, param_a, param_b, 28);
                    return -4;
                }
                if (frame.value_3 != 0) {
                    strcpy(frame.out_4, (char *)(s8 *)(g_00ae23a8 + frame.page_value * 290 + 4));
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_101 = format_text(text_buffer, g_00a7f060, frame.out_3);
                    result_102 = format_text(frame.out_2, g_009909b8);
                    open_message_box(format_text(frame.out, g_00a7e7fc), result_102, result_101, 1, param_a, param_b, 28);
                    return -4;
                }
                if (frame.value_2 != 0) {
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_99 = format_text(text_buffer, g_00a7f020, frame.out_3);
                    result_100 = format_text(frame.out_2, g_009909b8);
                    open_message_box(format_text(frame.out, g_00a7e7fc), result_100, result_99, 1, param_a, param_b, 28);
                    return -4;
                }
                value_78 = frame.page_value;
                if (value_78 > -1) {
                    strcpy(frame.out_4, (char *)(s8 *)(g_00ae23a8 + value_78 * 290 + 4));
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_97 = format_text(text_buffer, g_00a7efec, *(s8 *)(g_00ae23a8 + frame.page_value * 290 + 55), *(s8 *)(g_00ae23a8 + frame.page_value * 290 + 55), frame.out_3, frame.out_4);
                    result_98 = format_text(frame.out_2, g_009909b8);
                    open_message_box(format_text(frame.out, g_00a7e7fc), result_98, result_97, 1, param_a, param_b, 28);
                    return -4;
                }
                if (*(s8 *)&frame.region > -1) {
                    get_region_name(frame.region, frame.out_4, 200, -1);
                    region_gender = get_region_gender(frame.region);
                    format_person_name(person_2, frame.out_3, 200, 1);
                    result_95 = format_text(text_buffer, g_00a7efb8, region_gender, region_gender, frame.out_3, frame.out_4);
                    result_96 = format_text(frame.out_2, g_009909b8);
                    open_message_box(format_text(frame.out, g_00a7e7fc), result_96, result_95, 1, param_a, param_b, 28);
                    return -4;
                }
                strcpy(frame.out_4, competitions[*(s32 *)frame.text_c].name);
                format_person_name(person_2, frame.out_3, 200, 1);
                result_93 = format_text(text_buffer, g_00a7ef80, competitions[*(s32 *)frame.text_c].name_gender, competitions[*(s32 *)frame.text_c].name_gender, frame.out_3, frame.out_4);
                result_94 = format_text(frame.out_2, g_009909b8);
                open_message_box(format_text(frame.out, g_00a7e7fc), result_94, result_93, 1, param_a, param_b, 28);
                return -4;
            }
        }
        value_77 = row_first((u32)&screens, (s16)widget);
        value_76 = value_77;
        if ((s16)value_77 == 0) {
            value_76 = g_00dd6bde;
        }
        if (value_76 == 8) {
            value_75 = session + *(s8 *)session * 688;
            value_74 = value_75 + 11;
            if (*(s32 *)(value_75 + 677) == 0) {
                if (*(s8 *)value_74 == 1) {
                    result_91 = format_text(text_buffer, g_00a7ef34, frame.arguments_2);
                    result_92 = format_text(frame.out_2, g_00a7ef1c);
                    open_message_box(format_text(frame.out, g_00a7fc74), result_92, result_91, 1, param_a, param_b, 29);
                    return -4;
                }
                if (*(s8 *)value_74 == 2) {
                    result_89 = format_text(text_buffer, g_00a7eecc, frame.arguments_2);
                    result_90 = format_text(frame.out_2, g_00a7eeb4);
                    open_message_box(format_text(frame.out, g_00a7fc60), result_90, result_89, 1, param_a, param_b, 29);
                    return -4;
                }
                if (*(s8 *)value_74 == 3) {
                    result_87 = format_text(text_buffer, g_00a7ee64, frame.arguments_2);
                    result_88 = format_text(frame.out_2, g_00a7ee4c);
                    open_message_box(format_text(frame.out, g_00a7fc4c), result_88, result_87, 1, param_a, param_b, 29);
                    return -4;
                }
                result_85 = format_text(text_buffer, g_00a7e8b8, frame.arguments_2);
                result_86 = format_text(frame.out_2, g_00a7f29c);
                open_message_box(format_text(frame.out, g_00a7fc38), result_86, result_85, 1, param_a, param_b, 29);
                return -4;
            }
            if (*(s8 *)value_74 == 1) {
                manager_folder_9 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                result_10 = format_text(frame.out_2, g_00a7fc84);
                open_file_dialog(format_text(frame.out, g_00a7fc74), result_10, 0, manager_folder_9, g_00a7fc90, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            if (*(s8 *)value_74 == 2) {
                manager_folder_8 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                result_9 = format_text(frame.out_2, g_00a7fc84);
                open_file_dialog(format_text(frame.out, g_00a7fc60), result_9, 0, manager_folder_8, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            if (*(s8 *)value_74 == 3) {
                manager_folder_7 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                result_8 = format_text(frame.out_2, g_00a7fc84);
                open_file_dialog(format_text(frame.out, g_00a7fc4c), result_8, 0, manager_folder_7, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_2, param_a, param_b, 30, 0, 0, 0, 0);
                return -4;
            }
            manager_folder_6 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
            result_7 = format_text(frame.out_2, g_00a7fc84);
            open_file_dialog(format_text(frame.out, g_00a7fc38), result_7, 0, manager_folder_6, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_3, param_a, param_b, 30, 0, 0, 0, 0);
            return -4;
        }
        value_73 = row_first((u32)&screens, (s16)widget);
        value_72 = value_73;
        if ((s16)value_73 == 0) {
            value_72 = g_00dd6bde;
        }
        if (value_72 == 9) {
            fn_00945b13(frame.path, empty_text, ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2), frame.arguments_2, g_00a7fc90);
            read_search_filter_file(frame.path, (u32)frame.filter, 4);
            if (frame.text_2[0] != 0) {
                if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), frame.text_2) != 0) {
                    strcpy(frame.arguments, frame.path);
                    value_71 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                    if (value_71 == 1) {
                        result_83 = format_text(text_buffer, g_00a7f9d8, frame.arguments, frame.text);
                        result_84 = format_text(frame.out_2, g_0099081c);
                        open_message_box(format_text(frame.out, g_00a7f9c8), result_84, result_83, 0, param_a, param_b, 0);
                        return -4;
                    }
                    if (value_71 == 2) {
                        result_81 = format_text(text_buffer, g_00a7f954, frame.arguments, frame.text);
                        result_82 = format_text(frame.out_2, g_0099081c);
                        open_message_box(format_text(frame.out, g_00a7f940), result_82, result_81, 0, param_a, param_b, 0);
                        return -4;
                    }
                    if (value_71 == 3) {
                        result_77 = format_text(text_buffer, g_00a7f8cc, frame.arguments, frame.text);
                        result_78 = format_text(frame.out_2, g_0099081c);
                        open_message_box(format_text(frame.out, g_00a7f8b8), result_78, result_77, 0, param_a, param_b, 0);
                        return -4;
                    }
                    result_79 = format_text(text_buffer, g_00a7f844, frame.arguments, frame.text);
                    result_80 = format_text(frame.out_2, g_0099081c);
                    open_message_box(format_text(frame.out, g_00a7f830), result_80, result_79, 0, param_a, param_b, 0);
                    return -4;
                }
            }
            if (((SearchEng *)session)->save_search_file(frame.path, 0) == 0) {
                strcpy(frame.arguments, frame.path);
                value_70 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                if (value_70 == 1) {
                    result_75 = format_text(text_buffer, g_00a7f7fc, frame.arguments);
                    result_76 = format_text(frame.out_2, g_0099081c);
                    open_message_box(format_text(frame.out, g_00a7f9c8), result_76, result_75, 0, param_a, param_b, 0);
                    return -4;
                }
                if (value_70 == 2) {
                    result_73 = format_text(text_buffer, g_00a7f7c8, frame.arguments);
                    result_74 = format_text(frame.out_2, g_0099081c);
                    open_message_box(format_text(frame.out, g_00a7f940), result_74, result_73, 0, param_a, param_b, 0);
                    return -4;
                }
                if (value_70 == 3) {
                    result_71 = format_text(text_buffer, g_00a7f794, frame.arguments);
                    result_72 = format_text(frame.out_2, g_0099081c);
                    open_message_box(format_text(frame.out, g_00a7f8b8), result_72, result_71, 0, param_a, param_b, 0);
                    return -4;
                }
                result_69 = format_text(text_buffer, g_00a7f760, frame.arguments);
                result_70 = format_text(frame.out_2, g_0099081c);
                open_message_box(format_text(frame.out, g_00a7f830), result_70, result_69, 0, param_a, param_b, 0);
                return -4;
            }
        } else {
            value_69 = row_first((u32)&screens, (s16)widget);
            value_68 = value_69;
            if ((s16)value_69 == 0) {
                value_68 = g_00dd6bde;
            }
            if (value_68 != 10) {
                value_67 = row_first((u32)&screens, (s16)widget);
                value_66 = value_67;
                if ((s16)value_67 == 0) {
                    value_66 = g_00dd6bde;
                }
                if (value_66 != 11) {
                    value_65 = row_first((u32)&screens, (s16)widget);
                    value_64 = value_65;
                    if ((s16)value_65 == 0) {
                        value_64 = g_00dd6bde;
                    }
                    if (value_64 == 12) {
                        value_63 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                        if (value_63 == 1) {
                            manager_folder_5 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                            result_6 = format_text(frame.out_2, g_00a7fc84);
                            open_file_dialog(format_text(frame.out, g_00a7f6fc), result_6, 2, manager_folder_5, g_00a7fc90, 0, (char *)(u32)check_search_filter_file, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        if (value_63 == 2) {
                            manager_folder_4 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                            result_5 = format_text(frame.out_2, g_00a7fc84);
                            open_file_dialog(format_text(frame.out, g_00a7f6e8), result_5, 2, manager_folder_4, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        if (value_63 == 3) {
                            manager_folder_3 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                            result_4 = format_text(frame.out_2, g_00a7fc84);
                            open_file_dialog(format_text(frame.out, g_00a7f6d4), result_4, 2, manager_folder_3, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_2, param_a, param_b, 32, 0, 0, 0, 0);
                            return -4;
                        }
                        manager_folder_2 = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                        result_3 = format_text(frame.out_2, g_00a7fc84);
                        open_file_dialog(format_text(frame.out, g_00a7f6c0), result_3, 2, manager_folder_2, g_00a7fc90, 0, (char *)(u32)check_search_filter_file_3, param_a, param_b, 32, 0, 0, 0, 0);
                        return -4;
                    }
                    value_62 = row_first((u32)&screens, (s16)widget);
                    value_61 = value_62;
                    if ((s16)value_62 == 0) {
                        value_61 = g_00dd6bde;
                    }
                    if (value_61 == 13) {
                        screens.set_page_value(11, 1, 0);
                        value_60 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                        if (value_60 == 1) {
                            result_67 = format_text(text_buffer, g_00a7edf4);
                            result_68 = format_text(frame.out_2, g_00a7ef1c);
                            open_message_box(format_text(frame.out, g_00a7ede0), result_68, result_67, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (value_60 == 2) {
                            result_65 = format_text(text_buffer, g_00a7ed84);
                            result_66 = format_text(frame.out_2, g_00a7eeb4);
                            open_message_box(format_text(frame.out, g_00a7ed70), result_66, result_65, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (value_60 == 3) {
                            result_63 = format_text(text_buffer, g_00a7ed14);
                            result_64 = format_text(frame.out_2, g_00a7ee4c);
                            open_message_box(format_text(frame.out, g_00a7ed00), result_64, result_63, 1, param_a, param_b, 33);
                            return -4;
                        }
                        result_61 = format_text(text_buffer, g_00a7eca4);
                        result_62 = format_text(frame.out_2, g_00a7f29c);
                        open_message_box(format_text(frame.out, g_00a7ec90), result_62, result_61, 1, param_a, param_b, 33);
                        return -4;
                    }
                    value_59 = row_first((u32)&screens, (s16)widget);
                    value_58 = value_59;
                    if ((s16)value_59 == 0) {
                        value_58 = g_00dd6bde;
                    }
                    if (value_58 == 14) {
                        screens.set_page_value(11, 1, 0);
                        value_57 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                        if (value_57 == 1) {
                            result_59 = format_text(text_buffer, g_00a7ec3c);
                            result_60 = format_text(frame.out_2, g_00a7ef1c);
                            open_message_box(format_text(frame.out, g_00a7ec2c), result_60, result_59, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (value_57 == 2) {
                            result_57 = format_text(text_buffer, g_00a7ebd4);
                            result_58 = format_text(frame.out_2, g_00a7eeb4);
                            open_message_box(format_text(frame.out, g_00a7ebc0), result_58, result_57, 1, param_a, param_b, 33);
                            return -4;
                        }
                        if (value_57 == 3) {
                            result_55 = format_text(text_buffer, g_00a7eb68);
                            result_56 = format_text(frame.out_2, g_00a7ee4c);
                            open_message_box(format_text(frame.out, g_00a7eb54), result_56, result_55, 1, param_a, param_b, 33);
                            return -4;
                        }
                        result_53 = format_text(text_buffer, g_00a7eafc);
                        result_54 = format_text(frame.out_2, g_00a7f29c);
                        open_message_box(format_text(frame.out, g_00a7eae8), result_54, result_53, 1, param_a, param_b, 33);
                        return -4;
                    }
                    value_56 = row_first((u32)&screens, (s16)widget);
                    value_55 = value_56;
                    if ((s16)value_56 == 0) {
                        value_55 = g_00dd6bde;
                    }
                    if (value_55 == 15) {
                        value_54 = *(s8 *)session;
                        if (*(s32 *)(session + value_54 * 4 + 0x1ae1) != 0) {
                            value_53 = *(s8 *)(value_54 * 688 + session + 11);
                            if (value_53 == 1) {
                                result_51 = format_text(text_buffer, g_00a7eaa8);
                                result_52 = format_text(frame.out_2, g_00a7ea98);
                                open_message_box(format_text(frame.out, g_00a7dd94), result_52, result_51, 1, param_a, param_b, 34);
                                return -4;
                            }
                            if (value_53 == 2) {
                                result_49 = format_text(text_buffer, g_00a7ea58);
                                result_50 = format_text(frame.out_2, g_00a7ea98);
                                open_message_box(format_text(frame.out, g_00a7e960), result_50, result_49, 1, param_a, param_b, 34);
                                return -4;
                            }
                            if (value_53 == 3) {
                                result_47 = format_text(text_buffer, g_00a7ea18);
                                result_48 = format_text(frame.out_2, g_00a7ea98);
                                open_message_box(format_text(frame.out, g_00a7dd74), result_48, result_47, 1, param_a, param_b, 34);
                                return -4;
                            }
                            result_45 = format_text(text_buffer, g_00a7e9d8);
                            result_46 = format_text(frame.out_2, g_00a7ea98);
                            open_message_box(format_text(frame.out, g_00a7e9c8), result_46, result_45, 1, param_a, param_b, 34);
                            return -4;
                        }
                        ((SearchEditSession *)session)->revert_current_search();
                        return -11;
                    }
                    value_52 = row_first((u32)&screens, (s16)widget);
                    value_51 = value_52;
                    if ((s16)value_52 == 0) {
                        value_51 = g_00dd6bde;
                    }
                    if (value_51 == 16) {
                        value_50 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                        if (value_50 == 1) {
                            result_43 = format_text(text_buffer, g_00a7e99c);
                            result_44 = format_text(frame.out_2, g_009909b8);
                            open_message_box(format_text(frame.out, g_00a7dd94), result_44, result_43, 1, param_a, param_b, 35);
                            return -4;
                        }
                        if (value_50 == 2) {
                            result_41 = format_text(text_buffer, g_00a7e970);
                            result_42 = format_text(frame.out_2, g_009909b8);
                            open_message_box(format_text(frame.out, g_00a7e960), result_42, result_41, 1, param_a, param_b, 35);
                            return -4;
                        }
                        if (value_50 == 3) {
                            result_39 = format_text(text_buffer, g_00a7e934);
                            result_40 = format_text(frame.out_2, g_009909b8);
                            open_message_box(format_text(frame.out, g_00a7dd74), result_40, result_39, 1, param_a, param_b, 35);
                            return -4;
                        }
                        result_37 = format_text(text_buffer, g_00a7e908);
                        result_38 = format_text(frame.out_2, g_009909b8);
                        open_message_box(format_text(frame.out, g_00a7e9c8), result_38, result_37, 1, param_a, param_b, 35);
                        return -4;
                    }
                    value_49 = row_first((u32)&screens, (s16)widget);
                    value_48 = value_49;
                    if ((s16)value_49 == 0) {
                        value_48 = g_00dd6bde;
                    }
                    if (value_48 == 17) {
                        value_47 = row_second((u32)&screens, (s16)widget);
                        screens.set_page_value(4, value_47, 0);
                        value_46 = *(s8 *)session * 688 + session;
                        if (*(s32 *)(value_46 + 677) == 0) {
                            value_45 = *(s8 *)(value_46 + 11);
                            if (value_45 == 1) {
                                result_35 = format_text(text_buffer, g_00a7ef34, frame.arguments_2);
                                result_36 = format_text(frame.out_2, g_00a7ef1c);
                                open_message_box(format_text(frame.out, g_00a7fc74), result_36, result_35, 1, param_a, param_b, 36);
                                return -4;
                            }
                            if (value_45 == 2) {
                                result_33 = format_text(text_buffer, g_00a7eecc, frame.arguments_2);
                                result_34 = format_text(frame.out_2, g_00a7eeb4);
                                open_message_box(format_text(frame.out, g_00a7fc60), result_34, result_33, 1, param_a, param_b, 36);
                                return -4;
                            }
                            if (value_45 == 3) {
                                result_31 = format_text(text_buffer, g_00a7ee64, frame.arguments_2);
                                result_32 = format_text(frame.out_2, g_00a7ee4c);
                                open_message_box(format_text(frame.out, g_00a7fc4c), result_32, result_31, 1, param_a, param_b, 36);
                                return -4;
                            }
                            result_29 = format_text(text_buffer, g_00a7e8b8, frame.arguments_2);
                            result_30 = format_text(frame.out_2, g_00a7f29c);
                            open_message_box(format_text(frame.out, g_00a7fc38), result_30, result_29, 1, param_a, param_b, 36);
                            return -4;
                        }
                        ((HumanManager *)(T *)g_00b63c98)->get_recent_file((s8)screens.get_page_value(4), frame.path, 260, 0, 0, 2);
                        read_search_filter_file(frame.path, (u32)frame.filter, 4);
                        if (frame.text_2[0] != 0) {
                            if (strcmp(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(0), frame.text_2) != 0) {
                                strcpy(frame.arguments, frame.path);
                                value_44 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                                if (value_44 == 1) {
                                    goto L565_l;
                                }
                                if (value_44 == 2) {
                                    goto L567_l;
                                }
                                if (value_44 == 3) {
                                    result_27 = format_text(text_buffer, g_00a7fb60, frame.arguments, frame.text);
                                    result_28 = format_text(frame.out_2, g_00a7fbe8);
                                    open_message_box(format_text(frame.out, g_00a7fc4c), result_28, result_27, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                result_25 = format_text(text_buffer, g_00a7fb1c, frame.arguments, frame.text);
                                result_26 = format_text(frame.out_2, g_00a7fbe8);
                                open_message_box(format_text(frame.out, g_00a7fc38), result_26, result_25, 0, param_a, param_b, 0);
                                return -4;
                            }
                        }
                        if (((SearchEng *)session)->load_search_file(frame.path) == 0) {
                            strcpy(frame.arguments, frame.path);
                            value_43 = *(s8 *)(*(s8 *)session * 688 + session + 11);
                            if (value_43 != 1) {
                                if (value_43 == 2) {
                                    goto L576_l;
                                }
                                if (value_43 == 3) {
                                    result_23 = format_text(text_buffer, g_00a7fa80, frame.arguments);
                                    result_24 = format_text(frame.out_2, g_00a7fbe8);
                                    open_message_box(format_text(frame.out, g_00a7fc4c), result_24, result_23, 0, param_a, param_b, 0);
                                    return -4;
                                }
                                result_21 = format_text(text_buffer, g_00a7fa4c, frame.arguments);
                                result_22 = format_text(frame.out_2, g_00a7fbe8);
                                open_message_box(format_text(frame.out, g_00a7fc38), result_22, result_21, 0, param_a, param_b, 0);
                                return -4;
                            }
                            goto L193_l;
                        }
                        goto L736_l;
                    }
                    value_42 = row_first((u32)&screens, (s16)widget);
                    value_41 = value_42;
                    if ((s16)value_42 == 0) {
                        value_41 = g_00dd6bde;
                    }
                    if (value_41 == 18) {
                        value_39 = row_second((u32)&screens, (s16)widget);
                        if (value_39 <= 128) {
                            if (value_39 != 128) {
                                value_40 = value_39 - 1;
                                switch ((s32)value_40) {
                                case 0:
                                case 1:
                                case 3:
                                case 7:
                                case 15:
                                case 31:
                                case 63:
                                    break;
                                default:
                                    goto L736_l;
                                }
                            } else {
                                goto L604_l;
                            }
                        } else {
                            if (value_39 <= 2048) {
                                if (value_39 != 2048 && value_39 != 256 && value_39 != 512 && value_39 != 1024) {
                                    return -11;
                                }
                                goto L604_l;
                            }
                            if (value_39 != 0x1000) {
                                if (value_39 != 0x2000) {
                                    goto L736_l;
                                }
                            } else {
                                goto L604_l;
                            }
                        }
                        *(s32 *)player_search_options = *(s32 *)player_search_options & 0xffffdf80u;
                        *(s32 *)player_search_options = *(s32 *)player_search_options | value_39;
                        return -11;
                    L604_l:;
                        ;
                        *(s32 *)player_search_options = *(s32 *)player_search_options & 0xffffe07fu;
                        *(s32 *)player_search_options = *(s32 *)player_search_options | value_39;
                        return -11;
                    }
                    value_38 = row_first((u32)&screens, (s16)widget);
                    value_37 = value_38;
                    if ((s16)value_38 == 0) {
                        value_37 = g_00dd6bde;
                    }
                    if (value_37 == 30) {
                        value_35 = row_second((u32)&screens, (s16)widget);
                        if (value_35 <= 0x8000) {
                            if (value_35 != 0x8000) {
                                if (value_35 <= 256) {
                                    if (value_35 != 256) {
                                        value_36 = value_35 - 1;
                                        switch ((s32)value_36) {
                                        case 0:
                                        case 1:
                                        case 3:
                                        case 7:
                                        case 15:
                                        case 31:
                                        case 63:
                                        case 127:
                                            break;
                                        default:
                                            goto L736_l;
                                        }
                                    }
                                } else if (value_35 <= 0x1000) {
                                    if (value_35 != 0x1000 && value_35 != 512 && value_35 != 1024 && value_35 != 2048) {
                                        return -11;
                                    }
                                } else if (value_35 != 0x2000 && value_35 != 0x4000) {
                                    return -11;
                                }
                            }
                        } else if (value_35 <= 0x800000) {
                            if (value_35 != 0x800000) {
                                if (value_35 <= 0x80000) {
                                    if (value_35 != 0x80000 && value_35 != 0x10000 && value_35 != 0x20000 && value_35 != 0x40000) {
                                        return -11;
                                    }
                                } else if (value_35 != 0x100000 && value_35 != 0x200000 && value_35 != 0x400000) {
                                    return -11;
                                }
                            }
                        } else if (value_35 <= 0x8000000) {
                            if (value_35 != 0x8000000 && value_35 != 0x1000000 && value_35 != 0x2000000 && value_35 != 0x4000000) {
                                return -11;
                            }
                        } else if (value_35 != 0x10000000 && value_35 != 0x20000000) {
                            goto L736_l;
                        }
                        *(s32 *)(session + 0x3634) = 0;
                        player_search_options_6 = player_search_options;
                        if ((*(s32 *)(player_search_options_6 + 4) & value_35) != 0 && *(s32 *)(player_search_options_6 + 10) == 0) {
                            *(s32 *)(player_search_options_6 + 10) = 1;
                        } else {
                            *(s32 *)(player_search_options_6 + 10) = 0;
                        }
                        *(s32 *)(player_search_options + 4) = *(s32 *)(player_search_options + 4) & 0xc0000000u;
                        *(s32 *)(player_search_options + 4) = *(s32 *)(player_search_options + 4) | value_35;
                        return -11;
                    }
                    value_34 = row_first((u32)&screens, (s16)widget);
                    value_33 = value_34;
                    if ((s16)value_34 == 0) {
                        value_33 = g_00dd6bde;
                    }
                    if (value_33 == 20) {
                        *(s32 *)(session + 0x3634) = 0;
                        player_search_options_5 = player_search_options;
                        if ((*(s32 *)(player_search_options_5 + 4) & 1024) != 0) {
                            value_32 = row_second((u32)&screens, (s16)widget);
                            if ((s8)value_32 == *(s8 *)(player_search_options_5 + 8) && *(s32 *)(player_search_options_5 + 10) == 0) {
                                *(s32 *)(player_search_options_5 + 10) = 1;
                                goto L668_l;
                            }
                        }
                        *(s32 *)(player_search_options_5 + 10) = 0;
                    L668_l:;
                        ;
                        *(s32 *)(player_search_options + 4) = *(s32 *)(player_search_options + 4) & 0xe0000000u;
                        *(s32 *)(player_search_options + 4) = *(s32 *)(player_search_options + 4) | 1024;
                        *(s8 *)(player_search_options + 8) = row_second((u32)&screens, (s16)widget);
                        return -11;
                    }
                    value_31 = row_first((u32)&screens, (s16)widget);
                    value_30 = value_31;
                    if ((s16)value_31 == 0) {
                        value_30 = g_00dd6bde;
                    }
                    if (value_30 == 21) {
                        *(s32 *)(session + 0x3634) = 0;
                        player_search_options_4 = player_search_options;
                        if ((*(s32 *)(player_search_options_4 + 4) & 2048) != 0) {
                            value_29 = row_second((u32)&screens, (s16)widget);
                            if ((s8)value_29 == *(s8 *)(player_search_options_4 + 9) && *(s32 *)(player_search_options_4 + 10) == 0) {
                                *(s32 *)(player_search_options_4 + 10) = 1;
                                goto L685_l;
                            }
                        }
                        *(s32 *)(player_search_options_4 + 10) = 0;
                    L685_l:;
                        ;
                        *(s32 *)(player_search_options + 4) = *(s32 *)(player_search_options + 4) & 0xe0000000u;
                        *(s32 *)(player_search_options + 4) = *(s32 *)(player_search_options + 4) | 2048;
                        *(s8 *)(player_search_options + 9) = row_second((u32)&screens, (s16)widget);
                        return -11;
                    }
                    value_28 = row_first((u32)&screens, (s16)widget);
                    value_27 = value_28;
                    if ((s16)value_28 == 0) {
                        value_27 = g_00dd6bde;
                    }
                    if (value_27 == 19) {
                        open_filter_screen((char *)session);
                        return -4;
                    }
                    value_26 = row_first((u32)&screens, (s16)widget);
                    value_25 = value_26;
                    if ((s16)value_26 == 0) {
                        value_25 = g_00dd6bde;
                    }
                    if (value_25 == 22) {
                        screens.set_page_value(5, can_edit == 0, 0);
                        return -11;
                    }
                    value_24 = row_first((u32)&screens, (s16)widget);
                    value_23 = value_24;
                    if ((s16)value_24 == 0) {
                        value_23 = g_00dd6bde;
                    }
                    if (value_23 == 23) {
                        value_22 = *(s16 *)(player_search_options + 14) - 10;
                    } else {
                        value_21 = row_first((u32)&screens, (s16)widget);
                        value_20 = value_21;
                        if ((s16)value_21 == 0) {
                            value_20 = g_00dd6bde;
                        }
                        if (value_20 == 24) {
                            value_22 = *(s16 *)(player_search_options + 14) - 1;
                        } else {
                            value_19 = row_first((u32)&screens, (s16)widget);
                            value_18 = value_19;
                            if ((s16)value_19 == 0) {
                                value_18 = g_00dd6bde;
                            }
                            if (value_18 == 25) {
                                value_15 = *(s16 *)(player_search_options + 14) + 1;
                            } else {
                                value_17 = row_first((u32)&screens, (s16)widget);
                                value_16 = value_17;
                                if ((s16)value_17 == 0) {
                                    value_16 = g_00dd6bde;
                                }
                                if (value_16 == 26) {
                                    value_15 = *(s16 *)(player_search_options + 14) + 10;
                                } else {
                                    value_12 = row_first((u32)&screens, (s16)widget);
                                    value_11 = value_12;
                                    if ((s16)value_12 == 0) {
                                        value_11 = g_00dd6bde;
                                    }
                                    if (value_11 == 27) {
                                        person = (Person *)(row_second((u32)&screens, (s16)widget));
                                        open_person_screen(person, 1, 1, 0, 0);
                                        return -4;
                                    }
                                    value_10 = row_first((u32)&screens, (s16)widget);
                                    value_9 = value_10;
                                    if ((s16)value_10 == 0) {
                                        value_9 = g_00dd6bde;
                                    }
                                    if (value_9 == 28) {
                                        if (*(s32 *)(session + 0x1b09) != 0) {
                                            result_19 = format_text(text_buffer, g_00a7e874);
                                            result_20 = format_text(frame.out_2, g_00a7ea98);
                                            open_message_box(format_text(frame.out, g_00a7dd84), result_20, result_19, 1, param_a, param_b, 37);
                                            return -4;
                                        }
                                        if (session != 0) {
                                            ((T *)session)->fn_00813140();
                                            delete_object(session);
                                        }
                                        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
                                        return -9;
                                    }
                                    value_8 = row_first((u32)&screens, (s16)widget);
                                    value_7 = value_8;
                                    if ((s16)value_8 == 0) {
                                        value_7 = g_00dd6bde;
                                    }
                                    if (value_7 == 29) {
                                        ((SearchEditSession *)session)->store_search_session();
                                        if (session != 0) {
                                            ((T *)session)->fn_00813140();
                                            delete_object(session);
                                        }
                                        ((ScoutManager *)*(s32 *)&scout_manager)->set_search_session(0, 0);
                                        return -9;
                                    }
                                    result = run_menubar_action(widget);
                                    if (result == 0) {
                                        return follow_screen_link(widget);
                                    }
                                    return result;
                                }
                            }
                            value_13 = value_15;
                            player_search_options_2 = player_search_options;
                            value_14 = *(s16 *)&frame.text_c[8];
                            if (value_15 >= value_14) {
                                value_13 = value_14;
                            }
                            *(s16 *)(player_search_options_2 + 14) = value_13;
                            goto L736_l;
                        }
                    }
                    player_search_options_3 = player_search_options;
                    if (value_22 <= 1) {
                        value_22 = 1;
                    }
                    *(s16 *)(player_search_options_3 + 14) = value_22;
                    return -11;
                }
            }
            value_6 = row_first((u32)&screens, (s16)widget);
            value_5 = value_6;
            if ((s16)value_6 == 0) {
                value_5 = g_00dd6bde;
            }
            if (value_5 == 11) {
                screens.set_page_value(3, row_second((u32)&screens, (s16)widget), 0);
            } else {
                screens.set_page_value(3, 0, 0);
            }
            value_4 = session + *(s8 *)session * 688;
            kind = *(s8 *)(value_4 + 11);
            if (kind == 1) {
                empty_text_2 = frame.arguments_2;
                if (*(s32 *)(value_4 + 685) == 0) {
                    empty_text_2 = empty_text;
                }
                manager_folder = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                result_2 = format_text(frame.out_2, g_009907f4);
                open_file_dialog(format_text(frame.out, g_00a7f9c8), result_2, 1, manager_folder, g_00a7fc90, empty_text_2, (char *)(u32)check_search_filter_file, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            if (kind == 2) {
                quick_owner = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                quick_prompt = format_text(frame.out_2, g_009907f4);
                open_file_dialog(format_text(frame.out, g_00a7f940), quick_prompt, 1, quick_owner, g_00a7fc90, frame.arguments_2, (char *)(u32)check_search_filter_file_player_search, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            if (kind == 3) {
                staff_owner = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
                staff_prompt = format_text(frame.out_2, g_009907f4);
                open_file_dialog(format_text(frame.out, g_00a7f8b8), staff_prompt, 1, staff_owner, g_00a7fc90, frame.arguments_2, (char *)(u32)check_search_filter_file_2, param_a, param_b, 31, 0, 0, 0, 0);
                return -4;
            }
            owner = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder(0, 2);
            prompt = format_text(frame.out_2, g_009907f4);
            open_file_dialog(format_text(frame.out, g_00a7f830), prompt, 1, owner, g_00a7fc90, frame.arguments_2, (char *)(u32)check_search_filter_file_3, param_a, param_b, 31, 0, 0, 0, 0);
            return -4;
        }
    L736_l:;
        ;
        return -11;
    }
L333_l:;
    ;
    open_friendly_picker(4, nation->continent, nation, 0);
    return -4;
L565_l:;
    ;
    locked_text = format_text(text_buffer, g_00a7fbf8, frame.arguments, frame.text);
    locked_title = format_text(frame.out_2, g_00a7fbe8);
    open_message_box(format_text(frame.out, g_00a7fc74), locked_title, locked_text, 0, param_a, param_b, 0);
    return -4;
L567_l:;
    ;
    busy_text = format_text(text_buffer, g_00a7fba4, frame.arguments, frame.text);
    busy_title = format_text(frame.out_2, g_00a7fbe8);
    open_message_box(format_text(frame.out, g_00a7fc60), busy_title, busy_text, 0, param_a, param_b, 0);
    return -4;
L576_l:;
    ;
    failed_text = format_text(text_buffer, g_00a7fab4, frame.arguments);
    failed_title = format_text(frame.out_2, g_00a7fbe8);
    open_message_box(format_text(frame.out, g_00a7fc60), failed_title, failed_text, 0, param_a, param_b, 0);
    return -4;
}
