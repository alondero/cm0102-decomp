#include "game.h"
struct T {
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
#pragma pack(1)
namespace here {
    void fn_00453c10();
    void fn_00669630(s32, s32, s32, s32);
}
void before() {}

s32 print_club_fixtures(Club *club, s32 competitive_only, char *file)
{
    struct Frame {
        u8 unused[4];
        char out[200];
        u8 unused_2[8];
        char text[256];
        char arguments[200];
        char text_2[256];
        u8 unused_3[4108];
    } frame;
    s32 result;
    TacticsScreens2 *screen;
    s32 fixture;
    char *text_3;
    char *score_text;
    u32 score_length;
    s16 count;
    s16 value;
    s32 value_2;
    s16 value_3;
    char *text_4;
    char *text_5;
    s8 count_2;
    s8 count_3;
    s8 value_4;
    s32 value_5;
    s32 left;
    s32 *count_4;
    s8 value_6;
    s8 *pointer;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    s8 count_5;
    s8 value_11;
    s32 left_2;
    s32 *count_6;
    s8 *pointer_2;
    s8 value_12;
    s32 value_13;
    char *text_6;
    char *text_7;
    u32 count_7;
    Club *value_14;
    char *text_8;
    u32 count_8;
    s8 arguments_2;
    s8 arguments_3;
    char *text_9;
    u32 count_9;
    char *text_10;
    u32 count_10;
    s8 venue;
    char *code;
    u32 code_length;
    Nation *nation;
    Club *opponent;
    char *name;
    u32 name_length;
    char *date_text_2;
    u32 date_length;
    Date *o_frame_d8_2;
    List list;
    ((T *)fixture_manager)->collect_club_fixtures(*(s16 *)&print_start_date, print_year, *(s16 *)&print_end_date, g_00b7435a, club->id, (u32)&list, -1, -2, (s8)(competitive_only == 0));
    here::fn_00669630(print_year, (s32)club, (u32)frame.out, 200);
    format_text(print_line, g_00a78ed8, frame.out);
    print_to_file((s32)file, g_00a78950);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, g_00a78950);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, line_break);
    format_text(print_line, g_00a78e74);
    print_to_file((s32)file, print_line);
    print_to_file((s32)file, line_break);
    print_to_file((s32)file, g_00a78e04);
    print_to_file((s32)file, line_break);
    screen = (TacticsScreens2 *)new New0;
    if (screen == 0) {
        REPORT_ERROR(printouts_source, 706);
        result = 0;
    } else {
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        fixture = ((LinkedList *)&list)->next_item();
        if (fixture != 0) {
            do {
                print_line[0] = 0;
                {
                Date o_frame_d8(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40));
                o_frame_d8_2 = &o_frame_d8;
                o_frame_d8_2->format_short_numeric_date(frame.out, 200, 255);
                }
                if ((u32)frame.out != 0) {
                    date_length = strlen(frame.out);
                    if (date_length < 8) {
                        do {
                            *(s8 *)((u32)frame.out + date_length) = 32;
                            date_length++;
                            *(s8 *)((u32)frame.out + date_length) = 0;
                        } while (date_length < 8);
                        date_text_2 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 8) = 0;
                        date_text_2 = frame.out;
                    }
                } else {
                    date_text_2 = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, date_text_2);
                strcat(print_line, g_00a78880);
                opponent = (Club *)*(s32 *)(fixture + 28);
                if (club == opponent) {
                    opponent = (Club *)*(s32 *)(fixture + 32);
                }
                strcpy(frame.out, opponent->short_name);
                if ((u32)frame.out != 0) {
                    name_length = strlen(frame.out);
                    if (name_length < 20) {
                        do {
                            *(s8 *)((u32)frame.out + name_length) = 32;
                            name_length++;
                            *(s8 *)((u32)frame.out + name_length) = 0;
                        } while (name_length < 20);
                        name = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 20) = 0;
                        name = frame.out;
                    }
                } else {
                    name = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, name);
                strcat(print_line, g_00a78880);
                if (is_human_club(club) == 0) {
                    nation = opponent->nation;
                    if (club->nation != nation) {
                        strcpy(frame.out, nation->code);
                        goto L27_l;
                    }
                }
                *(s8 *)(u8 (*)[200])(s32)frame.out = 0;
            L27_l:;
                ;
                if ((u32)frame.out != 0) {
                    code_length = strlen(frame.out);
                    if (code_length < 3) {
                        do {
                            *(s8 *)((u32)frame.out + code_length) = 32;
                            code_length++;
                            *(s8 *)((u32)frame.out + code_length) = 0;
                        } while (code_length < 3);
                        code = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 3) = 0;
                        code = frame.out;
                    }
                } else {
                    code = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, code);
                strcat(print_line, g_00a78880);
                venue = get_home_side_choice(club, (Preferences *)fixture);
                if (venue == 1) {
                    format_text(frame.out, g_00a78de8, empty_text);
                } else if (venue == 2) {
                    format_text(frame.out, g_00a78dcc, empty_text);
                } else {
                    format_text(frame.out, g_00a78db0, empty_text);
                }
                if ((u32)frame.out != 0) {
                    count_10 = strlen(frame.out);
                    if (count_10 < 3) {
                        do {
                            *(s8 *)((u32)frame.out + count_10) = 32;
                            count_10++;
                            *(s8 *)((u32)frame.out + count_10) = 0;
                        } while (count_10 < 3);
                        text_10 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 3) = 0;
                        text_10 = frame.out;
                    }
                } else {
                    text_10 = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, text_10);
                strcat(print_line, g_00a78880);
                format_match_title(fixture, 3, frame.out, 200);
                if ((u32)frame.out != 0) {
                    count_9 = strlen(frame.out);
                    if (count_9 < 30) {
                        do {
                            *(s8 *)((u32)frame.out + count_9) = 32;
                            count_9++;
                            *(s8 *)((u32)frame.out + count_9) = 0;
                        } while (count_9 < 30);
                        text_9 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 30) = 0;
                        text_9 = frame.out;
                    }
                } else {
                    text_9 = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, text_9);
                strcat(print_line, g_00a78880);
                arguments_3 = *(s8 *)(fixture + 71);
                if (arguments_3 != -1) {
                    if ((s32)club == *(s32 *)(fixture + 28)) {
                        format_text(frame.out, g_00990bb4, arguments_3, *(s8 *)(fixture + 72));
                    } else if (arguments_3 != -1) {
                        format_text(frame.out, g_00990bb4, *(s8 *)(fixture + 72), arguments_3);
                    } else {
                        goto L61_l;
                    }
                    goto L69_l;
                }
            L61_l:;
                ;
                arguments_2 = *(s8 *)(fixture + 67);
                if (arguments_2 == -2) {
                    format_text(frame.out, g_00a78d90, empty_text);
                } else {
                    if (arguments_2 != -1 && (s32)club == *(s32 *)(fixture + 28)) {
                        format_text(frame.out, g_00990bb4, arguments_2, *(s8 *)(fixture + 68));
                        goto L69_l;
                    }
                    if (arguments_2 != -1) {
                        format_text(frame.out, g_00990bb4, *(s8 *)(fixture + 68), arguments_2);
                        goto L69_l;
                    }
                    strcpy(frame.out, g_0098f858);
                }
            L69_l:;
                ;
                if ((u32)frame.out != 0) {
                    count_8 = strlen(frame.out);
                    if (count_8 < 5) {
                        do {
                            *(s8 *)((u32)frame.out + count_8) = 32;
                            count_8++;
                            *(s8 *)((u32)frame.out + count_8) = 0;
                        } while (count_8 < 5);
                        text_8 = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 5) = 0;
                        text_8 = frame.out;
                    }
                } else {
                    text_8 = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, text_8);
                strcat(print_line, g_00a78880);
                if (*(s8 *)(fixture + 67) > -1) {
                    value_14 = (Club *)*(s32 *)(fixture + 8);
                    if ((s32)value_14 > -1 && ((MatchStats *)match_stats)->matches_index_entry((s32)value_14, *(s32 *)(fixture + 12), *(s32 *)(fixture + 16), *(s16 *)(fixture + 42), *(s16 *)(fixture + 40)) != 0 && ((MatchStats *)match_stats)->read_match_record_2((Club *)*(s32 *)(fixture + 8), (s32)screen) != 0) {
                        print_to_text(frame.out, g_0098c11c, screen->attendance);
                        if ((u32)frame.out != 0) {
                            count_7 = strlen(frame.out);
                            if (count_7 < 6) {
                                do {
                                    *(s8 *)((u32)frame.out + count_7) = 32;
                                    count_7++;
                                    *(s8 *)((u32)frame.out + count_7) = 0;
                                } while (count_7 < 6);
                                text_6 = frame.out;
                            } else {
                                *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 6) = 0;
                                text_6 = frame.out;
                            }
                        } else {
                            text_6 = 0;
                            REPORT_ERROR(printouts_source, 1600);
                        }
                        value_3 = 0;
                        value_13 = strlen(text_6) + 1;
                        text_7 = text_6;
                        *(s8 *)(u8 (*)[256])(s32)frame.text = 0;
                        strcat(print_line, text_7);
                        strcat(print_line, g_00a78880);
                        value_2 = strlen(print_line);
                        value_10 = club->id;
                        value_9 = screen->field_0;
                        value_7 = value_10 != value_9;
                        count = 0;
                        value_8 = value_10 != value_9;
                        memset((s32 *)frame.text_2, 0, 200);
                        while (1) {
                            value_5 = count * 4;
                            value_4 = *(s8 *)(value_5 + (s32)screen + 87);
                            if (value_4 != -1) {
                                if (*(s32 *)((u32)frame.text_2 + value_5) == 0) {
                                    value_12 = *(s8 *)(value_5 + (s32)screen + 89);
                                    if (value_12 != 1 && value_12 != 3) {
                                        if (value_12 == 2 && value_4 == -value_7 + 1) {
                                            count_5 = 0;
                                            pointer_2 = (s8 *)((s32)screen + 89);
                                            count_6 = (s32 *)frame.text_2;
                                            value_11 = value_4;
                                            for (left_2 = 50; left_2 != 0; left_2--) {
                                                if (pointer_2[-2] == value_11) {
                                                    if (pointer_2[-1] == *(s8 *)(value_5 + (s32)screen + 88) && *pointer_2 == 2) {
                                                        count_5++;
                                                        *count_6 = 1;
                                                    }
                                                    value_11 = value_4;
                                                }
                                                pointer_2 += 4;
                                                count_6++;
                                            }
                                            format_team_player_name(screen, *(s8 *)(value_5 + (s32)screen + 88), value_11, frame.arguments, 200, 0, 0, 2);
                                            if (count_5 == 1) {
                                                format_text(frame.out, g_00a78d7c, frame.arguments);
                                            } else if (count_5 > 1) {
                                                format_text(frame.out, g_00a78d58, frame.arguments, count_5);
                                            } else {
                                                strcpy(frame.out, g_00a14f84);
                                            }
                                            if (*(s8 *)(u8 (*)[256])(s32)frame.text != 0) {
                                                strcat(frame.text, g_00a78d54);
                                            }
                                            strcat(frame.text, frame.out);
                                            if (strlen(frame.text) > 50) {
                                                *(s8 *)((u32)frame.text + value_3) = 0;
                                                strcat(print_line, frame.text);
                                                print_to_file((s32)file, print_line);
                                                print_to_file((s32)file, line_break);
                                                value = 0;
                                                if ((s16)value_2 > 0) {
                                                } else {
                                                    goto L145_l;
                                                }
                                            } else {
                                                goto L146_l;
                                            }
                                        } else {
                                            goto L147_l;
                                        }
                                    } else if (value_4 == value_7) {
                                        count_2 = 0;
                                        count_3 = 0;
                                        pointer = (s8 *)((s32)screen + 89);
                                        count_4 = (s32 *)frame.text_2;
                                        for (left = 50; left != 0; left--) {
                                            if (pointer[-2] == value_4 && pointer[-1] == *(s8 *)(value_5 + (s32)screen + 88)) {
                                                value_6 = *pointer;
                                                if (value_6 == 1 || value_6 == 3) {
                                                    count_3++;
                                                    if (value_6 == 3) {
                                                        count_2++;
                                                    }
                                                    *count_4 = 1;
                                                }
                                            }
                                            pointer += 4;
                                            count_4++;
                                        }
                                        format_team_player_name(screen, *(s8 *)(value_5 + (s32)screen + 88), value_4, frame.arguments, 200, 0, 0, 2);
                                        if (count_3 == 1) {
                                            if (count_2 == 0) {
                                                text_4 = frame.arguments;
                                                text_5 = frame.out;
                                                goto L139_l;
                                            }
                                            if (count_2 == 1) {
                                                format_text(frame.out, g_00a78d40, frame.arguments);
                                                goto L140_l;
                                            }
                                        } else if (count_3 >= 2) {
                                            if (count_2 == 0) {
                                                format_text(frame.out, g_00a78d24, frame.arguments, count_3);
                                            } else if (count_2 == 1) {
                                                format_text(frame.out, g_00a78d00, frame.arguments, count_3);
                                            } else if (count_2 == count_3) {
                                                format_text(frame.out, g_00a78ce0, frame.arguments, count_3);
                                            } else {
                                                if (count_2 >= 2) {
                                                    format_text(frame.out, g_00a78cac, frame.arguments, count_3, count_2);
                                                    goto L140_l;
                                                }
                                                goto L138_l;
                                            }
                                            goto L140_l;
                                        }
                                    L138_l:;
                                        ;
                                        text_4 = g_00a14f84;
                                        text_5 = frame.out;
                                    L139_l:;
                                        ;
                                        strcpy(text_5, text_4);
                                    L140_l:;
                                        ;
                                        if (*(s8 *)(u8 (*)[256])(s32)frame.text != 0) {
                                            strcat(frame.text, g_00a78d54);
                                        }
                                        strcat(frame.text, frame.out);
                                        if (strlen(frame.text) > 50) {
                                            *(s8 *)((u32)frame.text + value_3) = 0;
                                            strcat(print_line, frame.text);
                                            print_to_file((s32)file, print_line);
                                            print_to_file((s32)file, line_break);
                                            value = 0;
                                            if ((s16)value_2 <= 0) {
                                                goto L145_l;
                                            }
                                        } else {
                                            goto L146_l;
                                        }
                                    } else {
                                        goto L147_l;
                                    }
                                    value = value_2;
                                    memset((s32 *)print_line, 32, value);
                                L145_l:;
                                    ;
                                    *(s8 *)((u32)print_line + value) = 0;
                                    strcpy(frame.text, frame.out);
                                L146_l:;
                                    ;
                                    value_3 = strlen(frame.text);
                                }
                            L147_l:;
                                ;
                                count++;
                                if (count >= 50) {
                                    break;
                                }
                                value_7 = value_8;
                            } else {
                                break;
                            }
                        }
                        text_3 = frame.text;
                        goto L156_l;
                    }
                }
                strcpy(frame.out, g_0099c18c);
                if ((u32)frame.out != 0) {
                    score_length = strlen(frame.out);
                    if (score_length < 6) {
                        do {
                            *(s8 *)((u32)frame.out + score_length) = 32;
                            score_length++;
                            *(s8 *)((u32)frame.out + score_length) = 0;
                        } while (score_length < 6);
                        score_text = frame.out;
                    } else {
                        *(s8 *)((u8 *)(u8 (*)[200])(s32)frame.out + 6) = 0;
                        score_text = frame.out;
                    }
                } else {
                    score_text = 0;
                    REPORT_ERROR(printouts_source, 1600);
                }
                strcat(print_line, score_text);
                text_3 = g_00a78880;
            L156_l:;
                ;
                strcat(print_line, text_3);
                print_to_file((s32)file, print_line);
                print_to_file((s32)file, line_break);
                fixture = ((LinkedList *)&list)->next_item();
            } while (fixture != 0);
        }
        fn_009462bb((s32)&screen->field_11f, 1573, 2, (u32)here::fn_00453c10);
        delete_object((s32)screen);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, line_break);
        print_to_file((s32)file, print_line_format, g_009f1308);
        result = 1;
    }
    return result;
}
