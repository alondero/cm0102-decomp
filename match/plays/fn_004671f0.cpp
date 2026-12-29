#include "game.h"
struct T {
    s32 get_squad_order_entry(s32, s32);  // fn_00601070
    void set_squad_order_entry(s32, s32, s32);  // fn_00601200
    void clear_squad_order_slot(s32, s32);  // fn_00601560
    void swap_squad_order_entries(s32, s32, s32);  // fn_006016e0
    void set_selected_player(s32, s32, s32, s32);  // fn_00896a90
    void clear_selected_player(s32, s32, s32);  // fn_00896e90
    void swap_selected_players(s32, s32, s32, s32);  // fn_008973e0
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" s32 g_00b63c98;
#pragma pack(1)
void before() {}

s32 on_club_screen_input(s32 row)
{
    struct Frame {
        u8 unused[4];
        char club[12];
        char out[200];
        char out_2[200];
        u8 unused_2[3976];
    } frame;
    s32 result;
    s32 page_value;
    s32 row_data;
    u32 value;
    Club *page_value_2;
    u16 page_value_3;
    s32 page_value_4;
    s32 row_data_2;
    u32 value_2;
    Person *row_data_3;
    s8 slot;
    s32 reserve;
    Person *row_data_4;
    s8 shirt;
    Club *club_2;
    s8 shirt_2;
    Formation *current_tactics;
    Person *row_data_5;
    s8 row_data_6;
    s32 row_short_value;
    Person *row_data_7;
    s8 row_data_8;
    s32 row_2;
    s8 row_data_9;
    s8 slot_2;
    s32 row_short_value_2;
    s8 row_data_10;
    s8 shirt_3;
    s32 row_short_value_3;
    s32 value_3;
    s32 page_value_5;
    s8 page_value_6;
    s32 value_4;
    s8 page_value_7;
    s32 value_5;
    s8 i;
    s32 page_value_8;
    s8 page_value_9;
    s32 page_value_10;
    u32 row_data_11;
    u32 value_6;
    u32 row_data_12;
    u32 value_7;
    s16 row_value;
    u32 value_8;
    s8 page_value_11;
    Club *club_3;
    s16 value_9;
    s32 value_10;
    s32 opponent;
    s16 param_b;
    s16 param_a;
    char *result_2;
    char *result_3;
    char *result_4;
    char *result_5;
    char *result_6;
    char *result_7;
    char *result_8;
    char *result_9;
    char *result_10;
    char *result_11;
    char *result_12;
    char *result_13;
    char *result_14;
    char *result_15;
    char *result_16;
    s32 short_name_gender;
    s32 is_human_club_2;
    s32 reserves;
    s32 page_value_12;
    s16 value_11;
    s32 value_12;
    s32 short_name_gender_2;
    s32 is_human_club_3;
    s32 short_name_gender_3;
    s32 is_human_club_4;
    s16 value_13;
    s32 value_14;
    s32 value_15;
    s32 unused_3;
    s32 value_16;
    s32 page_value_13;
    s16 unused_4;
    s32 value_17;
    s32 unused_5;
    char *manager_folder;
    char *result_17;
    s32 value_18;
    s32 value_19;
    s32 unused_6;
    s32 value_20;
    s32 unused_7;
    s32 club_4;
    s32 value_21;
    s32 unused_8;
    Club *club_5;
    s32 value_22;
    s32 unused_9;
    char *command_argument_2;
    s32 result_18;
    char *result_19;
    char *result_20;
    {
    fn_00453c30_00453c10 o_local_c69[2];
    club_3 = (Club *)((Scrman *)(u8 *)&screens)->get_page_value(0);
    reserves = ((Scrman *)(u8 *)&screens)->get_page_value(1);
    page_value_12 = ((Scrman *)(u8 *)&screens)->get_page_value(2);
    page_value_11 = ((Scrman *)(u8 *)&screens)->get_page_value(4);
    param_a = ((Scrman *)(u8 *)&screens)->get_page_value(5);
    param_b = ((Scrman *)(u8 *)&screens)->get_page_value(6);
    if (g_00b77c84 != 0 && pending_command == 56) {
        command_argument_2 = (char *)command_argument;
        pending_command = 0;
        if (command_argument_2 != 0) {
            command_argument = 0;
            if ((*(s32 *)(*(s32 *)&game_settings + 4) & 0x4000000) != 0) {
                result_18 = print_club_report(club_3, reserves, ((Scrman *)(u8 *)&screens)->get_page_value(31), command_argument_2, 1);
            } else {
                result_18 = print_club_report(club_3, reserves, ((Scrman *)(u8 *)&screens)->get_page_value(31), command_argument_2, 0);
            }
            if (result_18 == 0) {
                result_19 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_0099082c, command_argument_2);
                result_20 = format_text(frame.out, (char *)(u8 *)&g_0099081c);
                {
                    open_message_box(format_text(frame.out_2, (char *)(u8 *)&g_0099080c), result_20, result_19, result_18, param_a, param_b, result_18);
                }
                delete_object((s32)command_argument_2);
                goto L146_l;
            }
            delete_object((s32)command_argument_2);
        }
    }
    value_22 = row_first_or_usual((u32)(u8 *)&screens, (s16)row);
    if (value_22 == 1) {
        club_5 = (Club *)(row_second((u32)(u8 *)&screens, (s16)row));
        open_club_screen(club_5, reserves, 1, 0, 0);
        goto L146_l;
    }
    value_21 = row_first_or_usual((u32)(u8 *)&screens, (s16)row);
    if (value_21 == 31) {
        if ((s16)row != -1) {
            club_4 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)row * 396 + 0xba9a6);
            if (club_4 < 2000 && club_4 > -2000) {
                if (club_4 != 0) {
                    goto L31_l;
                }
            } else if (club_4 != 0) {
                open_club_screen((Club *)club_4, 1, 1, 0, 0);
                goto L38_l;
            }
        }
        open_club_screen(club_3, reserves == 0, 1, 0, 0);
    L38_l:;
        ;
        goto L39_l;
    }
    value_20 = row_first_or_usual((u32)(u8 *)&screens, (s16)row);
    if (value_20 == 33) {
        open_history_page(get_club_name(club_3));
        goto L39_l;
    }
    value_19 = row_first_or_usual((u32)(u8 *)&screens, (s16)row);
    if (value_19 == 34) {
        if ((*(s32 *)(*(s32 *)&game_settings + 4) & 0x1000000) != 0) {
            print_club_report(club_3, reserves, row_second((u32)(u8 *)&screens, (s16)row), 0, 1);
        } else {
            value_18 = row_second((u32)(u8 *)&screens, (s16)row);
            ((Scrman *)(u8 *)&screens)->set_page_value(31, value_18, 0);
            manager_folder = ((HumanManager *)(T *)g_00b63c98)->get_manager_folder((char *)*(s32 *)((u32)page_managers + current_page * 768), 4);
            result_17 = format_text(frame.out, (char *)(u8 *)&g_009907f4);
            {
                char out_3[200];
                open_file_dialog(format_text(out_3, (char *)(u8 *)&g_0099080c), result_17, 1, manager_folder, (char *)(u8 *)&g_00990804, (char *)(u8 *)&empty_text, 0, param_a, param_b, 56, 0, 0, 0, 0);
            }
            goto L39_l;
        }
    } else {
        value_17 = row_first_or_usual((u32)(u8 *)&screens, (s16)row);
        if (value_17 == 2) {
            page_value_13 = row_second((u32)(u8 *)&screens, (s16)row);
            if (page_value_13 != ((Scrman *)(u8 *)&screens)->get_page_value(4)) {
                value_16 = row_second((u32)(u8 *)&screens, (s16)row);
                ((Scrman *)(u8 *)&screens)->set_page_value(4, value_16, 0);
                result = -11;
                goto L32_l;
            }
        }
        opponent = -1;
        if ((s16)row != -1) {
            opponent = -1;
        }
        value_15 = row_first_or_usual((u32)(u8 *)&screens, (s16)row);
        if (value_15 == 4) {
            open_training_screen(club_3);
            result = -4;
            goto L32_l;
        }
        if ((s16)row != (s16)opponent) {
            opponent = -1;
            value_14 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)row * 396 + 0xba966);
        } else {
            value_14 = 0;
        }
        value_13 = value_14;
        if ((s16)value_14 == 0) {
            value_13 = g_00dd6bde;
        }
        if (value_13 == 3) {
            if (is_managed_by_current_human(club_3, 0, 1) != 0) {
                open_tactics_screen(club_3, reserves, 0, 1, opponent, 0);
                goto L145_l;
            }
            if (page_value_12 != 0) {
                if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(page_value_12 + 8), *(s32 *)(page_value_12 + 12), *(s32 *)(page_value_12 + 16), *(s16 *)(page_value_12 + 42), *(s16 *)(page_value_12 + 40)) != 0) {
                    open_tactics_screen(club_3, reserves, 0, 0, *(s32 *)(page_value_12 + 8), 0);
                    goto L137_l;
                }
                if (reserves != 0) {
                    is_human_club_4 = is_human_club(club_3);
                    short_name_gender_3 = club_3->short_name_gender;
                    if (is_human_club_4 != 0) {
                        result_10 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009907b8);
                        result_11 = format_text(frame.out, (char *)(u8 *)&g_009907a0);
                        {
                            char out_4[200];
                            open_message_box(format_text(out_4, (char *)(u8 *)&g_00990780, short_name_gender_3, short_name_gender_3, club_3->short_name), result_11, result_10, 0, param_a, param_b, 0);
                        }
                        goto L136_l;
                    }
                    result_8 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00990748);
                    result_9 = format_text(frame.out, (char *)(u8 *)&g_009907a0);
                    {
                        char out_5[200];
                        open_message_box(format_text(out_5, (char *)(u8 *)&g_00990728, short_name_gender_3, short_name_gender_3, club_3->short_name), result_9, result_8, 0, param_a, param_b, 0);
                    }
                    goto L136_l;
                }
                result_7 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009906f8);
                open_message_box(club_3->name, format_text(frame.out, (char *)(u8 *)&g_009907a0), result_7, 0, param_a, param_b, 0);
                goto L136_l;
            }
        } else {
            if ((s16)row != (s16)opponent) {
                opponent = -1;
                value_12 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)row * 396 + 0xba966);
            } else {
                value_12 = 0;
            }
            value_11 = value_12;
            if ((s16)value_12 == 0) {
                value_11 = g_00dd6bde;
            }
            if (value_11 == 5) {
                if (page_value_12 != 0) {
                    if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(page_value_12 + 8), *(s32 *)(page_value_12 + 12), *(s32 *)(page_value_12 + 16), *(s16 *)(page_value_12 + 42), *(s16 *)(page_value_12 + 40)) != 0) {
                        open_past_match_screen(*(s32 *)(page_value_12 + 8));
                        goto L137_l;
                    }
                    if (reserves != 0) {
                        is_human_club_2 = is_human_club(club_3);
                        short_name_gender = club_3->short_name_gender;
                        if (is_human_club_2 != 0) {
                            result_15 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00990640);
                            result_16 = format_text(frame.out, (char *)(u8 *)&g_0099062c);
                            {
                                char out_6[200];
                                open_message_box(format_text(out_6, (char *)(u8 *)&g_00990780, short_name_gender, short_name_gender, club_3->short_name), result_16, result_15, 0, param_a, param_b, 0);
                            }
                        } else {
                            result_13 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009905f8);
                            result_14 = format_text(frame.out, (char *)(u8 *)&g_0099062c);
                            {
                                char out_7[200];
                                open_message_box(format_text(out_7, (char *)(u8 *)&g_00990728, short_name_gender, short_name_gender, club_3->short_name), result_14, result_13, 0, param_a, param_b, 0);
                            }
                        }
                    } else {
                        result_12 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009905cc);
                        open_message_box(club_3->name, format_text(frame.out, (char *)(u8 *)&g_0099062c), result_12, 0, param_a, param_b, 0);
                    }
                    result = -4;
                    goto L32_l;
                }
            } else {
                if ((s16)row != (s16)opponent) {
                    value_10 = *(s32 *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)row * 396 + 0xba966);
                } else {
                    value_10 = 0;
                }
                value_9 = value_10;
                if ((s16)value_10 == 0) {
                    value_9 = g_00dd6bde;
                }
                if (value_9 == 6) {
                    open_club_history(club_3, 0, 0);
                    goto L145_l;
                }
                value_8 = page_value_11 - 1;
                switch ((s32)value_8) {
                case 0:
                    club_2 = (Club *)((Scrman *)(u8 *)&screens)->get_page_value(0);
                    reserve = ((Scrman *)(u8 *)&screens)->get_page_value(1);
                    page_value_8 = ((Scrman *)(u8 *)&screens)->get_page_value(7);
                    page_value_5 = ((Scrman *)(u8 *)&screens)->get_page_value(8);
                    page_value_9 = ((Scrman *)(u8 *)&screens)->get_page_value(9);
                    page_value_10 = ((Scrman *)(u8 *)&screens)->get_page_value(24);
                    page_value_7 = ((Scrman *)(u8 *)&screens)->get_page_value(25);
                    page_value_6 = ((Scrman *)(u8 *)&screens)->get_page_value(26);
                    if ((s16)row != -1) {
                        ((Scrman *)(u8 *)&screens)->set_page_value(10, ((Scrman *)(u8 *)&screens)->get_selected_row(((Scrman *)(u8 *)&screens)->get_page_value(11)), 0);
                    }
                    row_value = ((ClubScreens *)*(s32 *)((u32)page_displays + current_page * 768))->get_row_value(row);
                    if (row_value == 0) {
                        row_value = g_00dd6bde;
                    }
                    if (row_value == 7) {
                        row_data_12 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                        if ((page_value_8 & row_data_12) == 0) {
                            if (row_data_12 <= 128) {
                                if (row_data_12 != 128) {
                                    value_7 = row_data_12 - 1;
                                    switch ((s32)value_7) {
                                    case 63:
                                        break;
                                    case 0:
                                    case 1:
                                    case 3:
                                    case 7:
                                    case 15:
                                    case 31:
                                        goto L167_l;
                                    default:
                                        goto L303_l;
                                    }
                                }
                            } else if (row_data_12 <= 1024) {
                                if (row_data_12 != 1024 && row_data_12 != 256 && row_data_12 != 512) {
                                    break;
                                }
                            } else {
                                if (row_data_12 != 2048) {
                                    if (row_data_12 == 0x1000) {
                                        goto L167_l;
                                    }
                                    break;
                                }
                                ((Scrman *)(u8 *)&screens)->set_page_value(7, page_value_8 | 2048, 0);
                                result = -11;
                                goto L306_l;
                            }
                            ((Scrman *)(u8 *)&screens)->set_page_value(7, row_data_12 | page_value_8 & 0xfffff83fu, 0);
                            result = -11;
                            goto L306_l;
                        L167_l:;
                            ;
                            ((Scrman *)(u8 *)&screens)->set_page_value(7, row_data_12 | page_value_8 & 0xffffefc0u, 0);
                            result = -11;
                            goto L306_l;
                        }
                        if (row_data_12 == 2048) {
                            ((Scrman *)(u8 *)&screens)->set_page_value(7, page_value_8 - 2048, 0);
                            result = -11;
                            goto L306_l;
                        }
                    } else {
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 8) {
                            row_data_11 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                            if ((page_value_10 & row_data_11) == 0) {
                                if (row_data_11 <= 2048) {
                                    if (row_data_11 != 2048) {
                                        if (row_data_11 <= 64) {
                                            if (row_data_11 != 64) {
                                                value_6 = row_data_11 - 1;
                                                switch ((s32)value_6) {
                                                case 0:
                                                case 1:
                                                case 3:
                                                case 7:
                                                case 15:
                                                    ((Scrman *)(u8 *)&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffffffe0u, 0);
                                                    result = -11;
                                                    goto L306_l;
                                                case 31:
                                                    break;
                                                default:
                                                    goto L303_l;
                                                }
                                            }
                                        } else {
                                            if (row_data_11 <= 512) {
                                                if (row_data_11 != 512) {
                                                    if (row_data_11 != 128 && row_data_11 != 256) {
                                                        break;
                                                    }
                                                    goto L185_l;
                                                }
                                            } else if (row_data_11 != 1024) {
                                                break;
                                            }
                                            ((Scrman *)(u8 *)&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfffff9ffu, 0);
                                            result = -11;
                                            goto L306_l;
                                        }
                                    L185_l:;
                                        ;
                                        ((Scrman *)(u8 *)&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfffffe1fu, 0);
                                        result = -11;
                                        goto L306_l;
                                    }
                                } else {
                                    if (row_data_11 <= 0x20000) {
                                        if (row_data_11 != 0x20000) {
                                            if (row_data_11 <= 0x4000) {
                                                if (row_data_11 != 0x4000) {
                                                    if (row_data_11 != 0x1000 && row_data_11 != 0x2000) {
                                                        break;
                                                    }
                                                    goto L194_l;
                                                }
                                            } else if (row_data_11 != 0x8000) {
                                                if (row_data_11 != 0x10000) {
                                                    result = -11;
                                                    goto L306_l;
                                                }
                                                goto L199_l;
                                            }
                                            ((Scrman *)(u8 *)&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffff3fffu, 0);
                                            result = -11;
                                            goto L306_l;
                                        }
                                    L199_l:;
                                        ;
                                        ((Scrman *)(u8 *)&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfffcffffu, 0);
                                        result = -11;
                                        goto L306_l;
                                    }
                                    if (row_data_11 <= 0x100000) {
                                        if (row_data_11 != 0x100000) {
                                            if (row_data_11 != 0x40000 && row_data_11 != 0x80000) {
                                                break;
                                            }
                                            ((Scrman *)(u8 *)&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xfff3ffffu, 0);
                                            result = -11;
                                            goto L306_l;
                                        }
                                    } else if (row_data_11 != 0x200000) {
                                        break;
                                    }
                                    ((Scrman *)(u8 *)&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffcfffffu, 0);
                                    result = -11;
                                    goto L306_l;
                                }
                            L194_l:;
                                ;
                                ((Scrman *)(u8 *)&screens)->set_page_value(24, row_data_11 | page_value_10 & 0xffffc7ffu, 0);
                                result = -11;
                                goto L306_l;
                            }
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 9 && (u8)((ClubScreens *)(u8 *)&screens)->get_row_data(row) != (u8)page_value_9) {
                            ((Scrman *)(u8 *)&screens)->set_page_value(9, ((ClubScreens *)(u8 *)&screens)->get_row_data(row), 0);
                            result = -11;
                            goto L306_l;
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 37) {
                            if ((page_value_8 & 2048) != 0) {
                                for (i = 0; i < 50; i++) {
                                    ((T *)g_00b63c98)->clear_squad_order_slot(i, 0);
                                }
                                result = -11;
                                goto L306_l;
                            }
                            ((Tactics *)*(s32 *)&tactics_manager)->clear_or_restore_selection((s32)club_2, reserve, 1, (Person *)((ClubScreens *)(u8 *)&screens)->get_row_data(row));
                            result = -11;
                            goto L306_l;
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 12) {
                            if ((page_value_5 & ((ClubScreens *)(u8 *)&screens)->get_row_data(row)) != 0 && (page_value_5 & 0x1000000) == 0) {
                                value_5 = page_value_5 | 0x1000000;
                            } else {
                                value_5 = page_value_5 & 0xfeffffffu;
                            }
                            ((Scrman *)(u8 *)&screens)->set_page_value(8, ((ClubScreens *)(u8 *)&screens)->get_row_data(row) | value_5 & 0xc1000000u, 0);
                            result = -11;
                            goto L306_l;
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 13) {
                            if ((page_value_5 & 1024) != 0 && (u8)((ClubScreens *)(u8 *)&screens)->get_row_data(row) == (u8)page_value_7 && (page_value_5 & 0x1000000) == 0) {
                                value_4 = page_value_5 | 0x1000000;
                            } else {
                                value_4 = page_value_5 & 0xfeffffffu;
                            }
                            ((Scrman *)(u8 *)&screens)->set_page_value(8, value_4 & 0xc1000000u | 1024, 0);
                            ((Scrman *)(u8 *)&screens)->set_page_value(25, ((ClubScreens *)(u8 *)&screens)->get_row_data(row), 0);
                            result = -11;
                            goto L306_l;
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 14) {
                            if ((page_value_5 & 2048) != 0 && (u8)((ClubScreens *)(u8 *)&screens)->get_row_data(row) == (u8)page_value_6 && (page_value_5 & 0x1000000) == 0) {
                                value_3 = page_value_5 | 0x1000000;
                            } else {
                                value_3 = page_value_5 & 0xfeffffffu;
                            }
                            ((Scrman *)(u8 *)&screens)->set_page_value(8, value_3 & 0xc1000000u | 2048, 0);
                            ((Scrman *)(u8 *)&screens)->set_page_value(26, ((ClubScreens *)(u8 *)&screens)->get_row_data(row), 0);
                            result = -11;
                            goto L306_l;
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 10) {
                            row_short_value_3 = ((ClubScreens *)(u8 *)&screens)->get_row_short_value(row);
                            if ((s16)row_short_value_3 != -1 && ((ClubScreens *)(u8 *)&screens)->get_row_action(row_short_value_3) == 10) {
                                shirt_3 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                                row_data_10 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row_short_value_3);
                                if (shirt_3 == row_data_10) {
                                    if (((Tactics *)*(s32 *)&tactics_manager)->get_selected_player(club_2, shirt_3, reserve) != 0) {
                                        ((T *)*(s32 *)&tactics_manager)->clear_selected_player((s32)club_2, shirt_3, reserve);
                                        result = -11;
                                        goto L306_l;
                                    }
                                } else if (((Tactics *)*(s32 *)&tactics_manager)->get_selected_player(club_2, shirt_3, reserve) != 0 || ((Tactics *)*(s32 *)&tactics_manager)->get_selected_player(club_2, row_data_10, reserve) != 0) {
                                    ((T *)*(s32 *)&tactics_manager)->swap_selected_players((s32)club_2, shirt_3, row_data_10, reserve);
                                    result = -11;
                                    goto L306_l;
                                }
                            }
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 35) {
                            row_short_value_2 = ((ClubScreens *)(u8 *)&screens)->get_row_short_value(row);
                            if ((s16)row_short_value_2 != -1 && ((ClubScreens *)(u8 *)&screens)->get_row_action(row_short_value_2) == 35) {
                                slot_2 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                                row_data_9 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row_short_value_2);
                                if (slot_2 == row_data_9) {
                                    if (((T *)g_00b63c98)->get_squad_order_entry(slot_2, 0) != 0) {
                                        ((T *)g_00b63c98)->clear_squad_order_slot(slot_2, 0);
                                        result = -11;
                                        goto L306_l;
                                    }
                                } else if (((T *)g_00b63c98)->get_squad_order_entry(slot_2, 0) != 0 || ((T *)g_00b63c98)->get_squad_order_entry(row_data_9, 0) != 0) {
                                    ((T *)g_00b63c98)->swap_squad_order_entries(slot_2, row_data_9, 0);
                                    result = -11;
                                    goto L306_l;
                                }
                            }
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 10) {
                            row_2 = ((ClubScreens *)(u8 *)&screens)->get_row_short_value(row);
                            if ((s16)row_2 != -1 && (((ClubScreens *)(u8 *)&screens)->get_row_action(row_2) == 2007 || ((ClubScreens *)(u8 *)&screens)->get_row_action(row_2) == 2012 || ((ClubScreens *)(u8 *)&screens)->get_row_action(row_2) == 11)) {
                                row_data_8 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                                row_data_7 = (Person *)((ClubScreens *)(u8 *)&screens)->get_row_data(row_2);
                                if (row_data_7 != ((Tactics *)*(s32 *)&tactics_manager)->get_selected_player(club_2, row_data_8, reserve)) {
                                    ((Tactics *)*(s32 *)&tactics_manager)->remove_player_from_tactics(club_2, row_data_7, reserve, 0);
                                    ((T *)*(s32 *)&tactics_manager)->set_selected_player((s32)club_2, row_data_8, (s32)row_data_7, reserve);
                                    result = -11;
                                    goto L306_l;
                                }
                            }
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 35) {
                            row_short_value = ((ClubScreens *)(u8 *)&screens)->get_row_short_value(row);
                            if ((s16)row_short_value != -1 && (((ClubScreens *)(u8 *)&screens)->get_row_action(row_short_value) == 2007 || ((ClubScreens *)(u8 *)&screens)->get_row_action(row_short_value) == 36)) {
                                row_data_6 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                                row_data_5 = (Person *)((ClubScreens *)(u8 *)&screens)->get_row_data(row_short_value);
                                if ((s32)row_data_5 != ((T *)g_00b63c98)->get_squad_order_entry(row_data_6, 0)) {
                                    ((HumanManager *)(T *)g_00b63c98)->remove_from_squad_order(row_data_5, 0);
                                    ((T *)g_00b63c98)->set_squad_order_entry(row_data_6, (s32)row_data_5, 0);
                                    result = -11;
                                    goto L306_l;
                                }
                            }
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 11) {
                            row_data_4 = (Person *)((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                            current_tactics = (Formation *)((HumanManager *)(T *)g_00b63c98)->get_current_tactics(0);
                            current_tactics->assign_slots_by_position((u32)frame.club, 11);
                            shirt = 0;
                            while (shirt < 20) {
                                if (shirt < 11) {
                                    shirt_2 = *(s8 *)((u32)frame.club + shirt);
                                } else {
                                    shirt_2 = shirt;
                                }
                                if (((Tactics *)*(s32 *)&tactics_manager)->get_selected_player(club_2, shirt_2, reserve) == 0) {
                                    ((Tactics *)*(s32 *)&tactics_manager)->remove_player_from_tactics(club_2, row_data_4, reserve, 0);
                                    if (shirt < 11) {
                                        shirt = *(s8 *)((u32)frame.club + shirt);
                                    }
                                    ((T *)*(s32 *)&tactics_manager)->set_selected_player((s32)club_2, shirt, (s32)row_data_4, reserve);
                                    result = -11;
                                    goto L306_l;
                                }
                                shirt++;
                            }
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 36) {
                            row_data_3 = (Person *)((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                            slot = 0;
                            while (slot < 50) {
                                if (((T *)g_00b63c98)->get_squad_order_entry(slot, 0) == 0) {
                                    ((T *)g_00b63c98)->set_squad_order_entry(slot, (s32)row_data_3, 0);
                                    result = -11;
                                    goto L306_l;
                                }
                                slot++;
                            }
                        }
                        if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 15) {
                            open_status_screen((Person *)((ClubScreens *)(u8 *)&screens)->get_row_data(row), 0, -1, 0);
                            result = -4;
                            goto L306_l;
                        }
                        goto L319_l;
                    }
                    break;
                case 1:
                    page_value_4 = ((Scrman *)(u8 *)&screens)->get_page_value(18);
                    page_value_3 = ((Scrman *)(u8 *)&screens)->get_page_value(23);
                    if ((s16)row != -1) {
                        ((Scrman *)(u8 *)&screens)->set_page_value(19, ((Scrman *)(u8 *)&screens)->get_selected_row(((Scrman *)(u8 *)&screens)->get_page_value(20)), 0);
                    }
                    if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 26) {
                        row_data_2 = ((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                        if ((page_value_4 & row_data_2) == 0) {
                            value_2 = row_data_2 - 1;
                            switch ((s32)value_2) {
                            case 0:
                            case 1:
                            case 3:
                            case 7:
                            case 15:
                            case 31:
                            case 63:
                            case 127:
                                ((Scrman *)(u8 *)&screens)->set_page_value(18, row_data_2 | 0, 0);
                                result = -11;
                                goto L306_l;
                            default:
                                goto L303_l;
                            }
                        }
                    }
                    if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 27) {
                        ((Scrman *)(u8 *)&screens)->set_page_value(23, page_value_3 - 1, 0);
                    } else if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 28) {
                        ((Scrman *)(u8 *)&screens)->set_page_value(23, page_value_3 + 1, 0);
                    } else {
                        goto L319_l;
                    }
                    break;
                case 2:
                    result = on_match_list_input(row);
                    goto L305_l;
                case 3:
                    result = on_schedule_input(row);
                    goto L305_l;
                case 4:
                    page_value_2 = (Club *)((Scrman *)(u8 *)&screens)->get_page_value(0);
                    page_value = ((Scrman *)(u8 *)&screens)->get_page_value(27);
                    if (((s8)(page_value & 1) != 0 || is_managed_by_current_human(page_value_2, 0, 1) == 0) && (s16)row != -1) {
                        ((Scrman *)(u8 *)&screens)->set_page_value(28, ((Scrman *)(u8 *)&screens)->get_selected_row(((Scrman *)(u8 *)&screens)->get_page_value(29)), 0);
                    }
                    if (((ClubScreens *)(u8 *)&screens)->get_row_action(row) == 32) {
                        row_data = ((ClubScreens *)(u8 *)&screens)->get_row_data(row);
                        if ((page_value & row_data) == 0) {
                            value = row_data - 1;
                            switch ((s32)value) {
                            case 0:
                            case 1:
                            case 3:
                            case 7:
                            case 15:
                                ((Scrman *)(u8 *)&screens)->set_page_value(27, row_data | page_value & 0xffffffe0u, 0);
                                break;
                            }
                            result = -11;
                            goto L306_l;
                        }
                    }
                    goto L319_l;
                default:
                    REPORT_ERROR(club_screens_source, 0x1f75);
                    goto L319_l;
                }
            L303_l:;
                ;
                result = -11;
                goto L306_l;
            L305_l:;
                ;
                if (result == 0) {
                    goto L319_l;
                }
            L306_l:;
                ;
                goto L32_l;
            L319_l:;
                ;
                result = click_club_action(row);
                if (result != 0) {
                    goto L32_l;
                }
                result = run_menubar_action(row);
                if (result != 0) {
                    goto L32_l;
                }
                result = follow_screen_link(row);
                if (result != 0) {
                    goto L32_l;
                }
                goto L31_l;
            }
        }
        if (reserves != 0) {
            is_human_club_3 = is_human_club(club_3);
            short_name_gender_2 = club_3->short_name_gender;
            if (is_human_club_3 != 0) {
                result_5 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009906c0);
                result_6 = format_text(frame.out, (char *)(u8 *)&g_009906ac);
                {
                    char out_8[200];
                    open_message_box(format_text(out_8, (char *)(u8 *)&g_00990780, short_name_gender_2, short_name_gender_2, club_3->short_name), result_6, result_5, 0, param_a, param_b, 0);
                }
            } else {
                result_3 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_00990680);
                result_4 = format_text(frame.out, (char *)(u8 *)&g_009906ac);
                {
                    char out_9[200];
                    open_message_box(format_text(out_9, (char *)(u8 *)&g_00990728, short_name_gender_2, short_name_gender_2, club_3->short_name), result_4, result_3, 0, param_a, param_b, 0);
                }
            }
        } else {
            result_2 = format_text((char *)(u8 *)&text_buffer, (char *)(u8 *)&g_009905a8);
            open_message_box(club_3->name, format_text(frame.out, (char *)(u8 *)&g_009906ac), result_2, 0, param_a, param_b, 0);
        }
    L136_l:;
        ;
    L137_l:;
        ;
        result = -4;
        goto L32_l;
    L145_l:;
        ;
        goto L146_l;
    }
L31_l:;
    ;
    }
    result = 0;
    goto L32_l;
L39_l:;
    ;
    result = -4;
L32_l:;
    ;
    return result;
L146_l:;
    ;
    result = -4;
    goto L32_l;
}
