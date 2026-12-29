#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" s32 g_00adadfc;
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}
void before() {}

void draw_cup_draw_view(s32 stage, s32 top, s32 bottom)
{
    struct Frame {
        char out[8];
        char out_2[8];
        char out_3[8];
        char out_4[8];
        u8 unused[4];
        char out_5[8];
        char out_6[8];
        u8 unused_2[4];
        u8 row_data[5];
        u8 unused_3[3];
        char row_data_2[9];
        u8 unused_4[19];
        char out_teams[200];
        char out_teams_2[200];
        u8 unused_5[512];
        char text[2000];
        u8 unused_6[12];
    } frame;
    u8 text_2[8];
    s16 table;
    s32 page_value;
    s32 row;
    s32 value;
    s32 row_2;
    s32 round_index;
    s32 table_2;
    s32 arguments;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *result;
    s16 value_5;
    s16 value_6;
    s32 value_7;
    s32 value_8;
    char *text_3;
    s32 count;
    Club *club;
    s32 unused_7;
    Nation *nation;
    s8 value_9;
    Comp *comp;
    Competition *division;
    s32 bottom_2;
    s32 value_10;
    s32 i;
    s32 tie_side_teams;
    s16 value_11;
    s16 *count_2;
    s32 tie_side_teams_2;
    s16 value_12;
    s16 *count_3;
    s32 count_4;
    s32 tie;
    s32 tie_side_teams_3;
    s32 j;
    Nation *nation_2;
    Club *club_2;
    s16 *count_5;
    s8 value_13;
    Competition *division_2;
    s8 *pointer;
    s32 row_3;
    s32 align;
    s32 tie_match;
    s32 arguments_2;
    s8 arguments_3;
    s8 arguments_4;
    s8 arguments_5;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s32 tie_side_teams_4;
    s32 count_6;
    Club *club_3;
    s16 *count_7;
    Nation *nation_3;
    s8 value_18;
    Competition *division_3;
    s16 value_19;
    s32 columns;
    s32 value_20;
    s32 value_21;
    s32 weekday_2;
    s16 name_id;
    s32 page_value_2;
    frame.row_data_2[0] = 3;
    frame.row_data_2[1] = 2;
    frame.row_data_2[2] = 18;
    frame.row_data_2[3] = 1;
    frame.row_data_2[4] = 4;
    frame.row_data_2[5] = 1;
    frame.row_data_2[6] = 18;
    frame.row_data_2[7] = 2;
    frame.row_data_2[8] = 3;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 2;
    *(s8 *)&frame.row_data[2] = 2;
    *(s8 *)&frame.row_data[3] = 2;
    *(s8 *)&frame.row_data[4] = 2;
    table_2 = -1;
    if (stage == 0) {
        REPORT_ERROR(comp_screens_source, 1690);
        return;
    }
    comp = (Comp *)screens.get_page_value(0);
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 1702);
        return;
    }
    page_value_2 = screens.get_page_value(2);
    round_index = screens.get_page_value(3);
    if (round_index == -2) {
        round_index = *(s8 *)(stage + 172) - 1;
        screens.set_page_value(3, round_index, 0);
    }
    if (draw_stage_menus(comp, page_value_2, top) != 0) {
        g_00adae0c = 1;
        top += 25;
    }
    if (*(s8 *)(stage + 172) == 0) {
        name_id = *(s16 *)(stage + 58);
        if (name_id != 0) {
            format_stage_name(text_buffer, 2000, name_id, 0);
            screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
            top += 40;
        }
        value_21 = (bottom - top - 16) / here::fn_005e5cd0(3);
        if (*(s32 *)(stage + 69) == 0) {
            format_text(text_buffer, g_0099c3bc);
        } else {
            Date date(*(s16 *)*(s32 *)(stage + 163), (s16)(*(s8 *)(*(s32 *)(stage + 163) + 2) + *(s16 *)(stage + 64)));
            date.format_long_weekday_date(frame.text, 2000, 255);
            weekday_2 = date.weekday();
            format_text(text_buffer, g_0099c2e8, uses_alternate_word_form(get_current_language(), weekday_2), frame.text);
        }
        here::fn_005ed070(110, top, 780, bottom, 2, 0, (u8)value_21, 3, light_grey_colour, (u32)text_buffer, 0);
        return;
    }
    value_3 = round_index * 104;
    format_stage_and_round(*(s16 *)(stage + 58), *(s16 *)(*(s32 *)(stage + 163) + value_3 + 7), text_buffer, 2000, 0);
    if (text_buffer[0] != 0) {
        screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        top += 40;
    }
    if (round_index >= *(s8 *)(stage + 171) && *(s16 *)(*(s32 *)(stage + 163) + value_3 + 7) != 140) {
        value_20 = 1;
        if (get_current_language() != 5 && get_current_language() != 4 && get_current_language() != 2) {
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, top + 20, 5, (u32)frame.row_data, 1, 0, 1, 0, -1);
        } else {
            table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, top + 20, 4, 0, 1, 0, 1, 0, -1);
        }
        if (round_index > *(s8 *)(stage + 171) && *(s8 *)(*(s16 *)(value_3 + *(s32 *)(stage + 163) - 78) * 53 + ((s32 *)*(s32 *)(stage + 173))[round_index - 1] - 1) != 3 || *(s8 *)(*(s16 *)(value_3 + *(s32 *)(stage + 163) + 26) * 53 + ((s32 *)*(s32 *)(stage + 173))[round_index] - 1) == 3) {
            value_20 = 0;
        }
        row_2 = round_index * 4;
        format_text(text_buffer, g_0099c3ac);
        if (value_20 != 0) {
            ((SearchEditSession *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 9, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(table_2, 0, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        }
        format_text(text_buffer, g_0099c39c);
        if (value_20 != 0) {
            ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 10, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        }
        format_text(text_buffer, g_0099c38c);
        if (value_20 != 0) {
            if (screens.get_page_value(53) != 0) {
                ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 112, grey_colour, 12, 1, light_grey_colour, text_buffer, 11, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 11, 1);
            }
        } else {
            ((SearchEditSession *)&screens)->add_label(table_2, 2, 0, 48, grey_colour, 44, 1, light_grey_colour, text_buffer);
        }
        if (*(s8 *)(*(s16 *)(value_3 + *(s32 *)(stage + 163) + 26) * 53 + *(s32 *)(row_2 + *(s32 *)(stage + 173)) - 1) != 3) {
            screens.set_page_value(52, stage, 0);
        }
        top += 25;
    }
    columns = (bottom - top - 16) / here::fn_005e5cd0(3);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 9, (u32)frame.row_data_2, (s8)columns, 0, 2, 0, -1);
    row = 0;
    value_19 = *(s16 *)(value_3 + *(s32 *)(stage + 163) + 26);
    *(s32 *)text_2 = -1;
    value_4 = 0;
    row = 0;
    if (value_19 > 0) {
        tie = 0;
        value_4 = 0;
        do {
            pointer = (s8 *)(((s32 *)*(s32 *)(stage + 173))[round_index] + tie * 53);
            tie_side_teams_4 = ((Cup2 *)stage)->get_tie_side_teams(round_index, tie, 1, (u32)frame.out_teams_2);
            tie_side_teams_3 = ((Cup2 *)stage)->get_tie_side_teams(round_index, tie, 0, (u32)frame.out_teams);
            if (pointer[52] != 1) {
                *(s32 *)text_2 = tie;
                value_4 = 1;
                count_6 = 0;
                row_2 = row;
                row_3 = row;
                if (tie_side_teams_4 > 0) {
                    count_7 = (s16 *)frame.out_teams_2;
                    row_2 = row;
                    row_3 = row;
                    do {
                        club_3 = (Club *)*(s32 *)(*(s32 *)(stage + 167) + *count_7 * 6);
                        value_18 = comp->field_42;
                        if (value_18 == 1) {
                            division_3 = club_3->division;
                            if (division_3 != 0) {
                                if (*(s32 *)(g_00adadfc + *(s32 *)division_3 * 4) != 0) {
                                    ((SearchEditSession *)&screens)->add_button(table, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, division_3->code, 2000, (s32)division_3);
                                } else {
                                    ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                    goto L67_l;
                                }
                            } else {
                                goto L61_l;
                            }
                        } else {
                            goto L61_l;
                        }
                    L59_l:;
                        ;
                        goto L67_l;
                    L61_l:;
                        ;
                        if (value_18 == 2) {
                            nation_3 = club_3->nation;
                            if (nation_3 != 0) {
                                ((SearchEditSession *)&screens)->add_button(table, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, club_3->nation->code, 2005, (s32)get_national_team(nation_3));
                                goto L59_l;
                            }
                        }
                        ((SearchEditSession *)&screens)->add_label(table, 0, row_2, 48, navy_colour, 12, 1, light_grey_colour, 0);
                    L67_l:;
                        ;
                        if (count_6 == tie_side_teams_4 - 1) {
                            strcpy(text_buffer, club_3->short_name);
                            row_3 = row;
                        } else {
                            format_text(text_buffer, g_0099c374, club_3->short_name_gender, club_3->short_name_gender, club_3->short_name);
                        }
                        if (is_managed_by_human(club_3, 0, 1, 0, 0) != 0) {
                            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, (s32)club_3);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(table, 2, row_2, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)club_3);
                        }
                        row_2++;
                        count_6++;
                        count_7++;
                    } while (count_6 < tie_side_teams_4);
                }
                if (pointer[20] != -1) {
                    frame.out_5[0] = 0;
                    frame.out_6[0] = 0;
                    if (pointer[38] != -1) {
                        print_to_text(frame.out_6, number_format, pointer[39]);
                        print_to_text(frame.out_5, number_format, pointer[38]);
                        align = 3;
                    } else {
                        value_17 = pointer[4];
                        if (value_17 == 1) {
                            format_text(frame.out_6, g_0099c370);
                        } else if (value_17 == 2) {
                            format_text(frame.out_6, g_0099c36c);
                        } else if (value_17 < 0) {
                            print_to_text(frame.out_6, number_format, -value_17);
                        }
                        value_16 = pointer[5];
                        if (value_16 == 1) {
                            format_text(frame.out_5, g_0099c370);
                        } else if (value_16 == 2) {
                            format_text(frame.out_5, g_0099c36c);
                        } else if (value_16 < 0) {
                            print_to_text(frame.out_5, number_format, -value_16);
                        }
                        align = 1;
                    }
                    frame.out_4[0] = 0;
                    frame.out[0] = 0;
                    value_15 = pointer[4];
                    if (value_15 == 5) {
                        format_text(frame.out, g_0099c368);
                    } else if (value_15 == 4) {
                        format_text(frame.out, g_0099c364);
                    } else if (value_15 == 3) {
                        format_text(frame.out, g_0099c360);
                    } else if (value_15 == 6) {
                        format_text(frame.out, g_0099c35c);
                    } else if (value_15 == 8) {
                        format_text(frame.out, g_0099c370);
                    }
                    value_14 = pointer[5];
                    if (value_14 == 5) {
                        format_text(frame.out_4, g_0099c368);
                    } else if (value_14 == 4) {
                        format_text(frame.out_4, g_0099c364);
                    } else if (value_14 == 3) {
                        format_text(frame.out_4, g_0099c360);
                    } else if (value_14 == 6) {
                        format_text(frame.out_4, g_0099c35c);
                    } else if (value_14 == 8) {
                        format_text(frame.out_4, g_0099c370);
                    }
                    if (pointer[30] == -1) {
                        arguments_5 = pointer[24];
                        if (arguments_5 != -1) {
                            print_to_text(frame.out_2, number_format, arguments_5);
                            print_to_text(frame.out_3, number_format, pointer[25]);
                        } else {
                            print_to_text(frame.out_2, number_format, pointer[20]);
                            print_to_text(frame.out_3, number_format, pointer[21]);
                        }
                    } else {
                        arguments_3 = pointer[40];
                        if (arguments_3 == -1) {
                            if (pointer[34] != arguments_3) {
                                print_to_text(frame.out_2, number_format, pointer[35]);
                                arguments_2 = pointer[34];
                            } else {
                                print_to_text(frame.out_2, number_format, pointer[31]);
                                print_to_text(frame.out_3, number_format, pointer[30]);
                                goto L145_l;
                            }
                        } else {
                            arguments_4 = pointer[44];
                            if (arguments_4 != -1) {
                                print_to_text(frame.out_2, number_format, arguments_4);
                                print_to_text(frame.out_3, number_format, pointer[45]);
                                goto L145_l;
                            }
                            print_to_text(frame.out_2, number_format, arguments_3);
                            arguments_2 = pointer[41];
                        }
                        print_to_text(frame.out_3, number_format, arguments_2);
                    }
                L145_l:;
                    ;
                    if (frame.out_6[0] != 0) {
                        ((SearchEditSession *)&screens)->add_label(table, 1, row_3, 1, 0, 12, align, yellow_colour, frame.out_6);
                    }
                    if (frame.out[0] != 0) {
                        ((SearchEditSession *)&screens)->add_label(table, 3, row_3, 1, 0, 64, 1, yellow_colour, frame.out);
                    }
                    tie_match = ((Cup2 *)stage)->find_tie_match(round_index, tie);
                    if (tie_match != 0 && ((MatchStats *)match_stats)->matches_index_entry(*(s32 *)(tie_match + 8), *(s32 *)(tie_match + 12), *(s32 *)(tie_match + 16), *(s16 *)(tie_match + 42), *(s16 *)(tie_match + 40)) != 0) {
                        print_to_text(text_buffer, g_0099c354, frame.out_2);
                        ((SearchEditSession *)&screens)->add_label(table, 4, row_3, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                        ((SearchEditSession *)&screens)->add_button(table, 4, row_3, 1, 0, 12, 3, pale_cyan_colour, g_00989adc, 2003, *(s32 *)(tie_match + 8));
                        print_to_text(text_buffer, g_0099c34c, frame.out_3);
                        ((SearchEditSession *)&screens)->add_label(table, 4, row_3, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                    } else {
                        print_to_text(text_buffer, g_0099c354, frame.out_2);
                        ((SearchEditSession *)&screens)->add_label(table, 4, row_3, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                        ((SearchEditSession *)&screens)->add_label(table, 4, row_3, 1, 0, 12, 3, pale_cyan_colour, g_00989adc);
                        print_to_text(text_buffer, g_0099c34c, frame.out_3);
                        ((SearchEditSession *)&screens)->add_label(table, 4, row_3, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                    }
                    if (frame.out_4[0] != 0) {
                        ((SearchEditSession *)&screens)->add_label(table, 5, row_3, 1, 0, 1, 1, yellow_colour, frame.out_4);
                    }
                    if (frame.out_5[0] != 0) {
                        ((SearchEditSession *)&screens)->add_label(table, 7, row_3, 1, 0, 12, align, yellow_colour, frame.out_5);
                    }
                } else {
                    format_text(text_buffer, g_0099c1b4);
                    ((SearchEditSession *)&screens)->add_label(table, 4, row_3, 1, 0, 12, 3, pale_cyan_colour, text_buffer);
                }
            }
            if (pointer[52] == 3) {
                value_4 = 0;
                value = row;
                count_5 = (s16 *)frame.out_teams;
                for (j = 0; j < tie_side_teams_3; j++) {
                    club_2 = (Club *)*(s32 *)(*(s32 *)(stage + 167) + *count_5 * 6);
                    if (j == tie_side_teams_3 - 1) {
                        strcpy(text_buffer, club_2->short_name);
                    } else {
                        format_text(text_buffer, g_0099c374, club_2->short_name_gender, club_2->short_name_gender, club_2->short_name);
                    }
                    if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                        ((SearchEditSession *)&screens)->add_button(table, 6, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, (s32)club_2);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table, 6, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)club_2);
                    }
                    value_13 = comp->field_42;
                    if (value_13 == 1) {
                        division_2 = club_2->division;
                        if (division_2 != 0) {
                            if (*(s32 *)(g_00adadfc + *(s32 *)division_2 * 4) != 0) {
                                ((SearchEditSession *)&screens)->add_button(table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, division_2->code, 2000, (s32)division_2);
                            } else {
                                ((SearchEditSession *)&screens)->add_label(table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                goto L187_l;
                            }
                        } else {
                            goto L181_l;
                        }
                    } else {
                        goto L181_l;
                    }
                L179_l:;
                    ;
                    goto L187_l;
                L181_l:;
                    ;
                    if (value_13 == 2) {
                        nation_2 = club_2->nation;
                        if (nation_2 != 0) {
                            ((SearchEditSession *)&screens)->add_button(table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, club_2->nation->code, 2005, (s32)get_national_team(nation_2));
                            goto L179_l;
                        }
                    }
                    ((SearchEditSession *)&screens)->add_label(table, 8, row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                L187_l:;
                    ;
                    row++;
                    count_5++;
                    value_4 = 0;
                    value = row;
                }
            }
            row = row_2;
            if (row_2 <= value) {
                row = value;
            }
            tie++;
        } while (tie < *(s16 *)(value_3 + *(s32 *)(stage + 163) + 26));
    }
    if (round_index < *(s8 *)(stage + 171) || *(s8 *)(((s32 *)*(s32 *)(stage + 173))[round_index] + *(s16 *)(value_3 + *(s32 *)(stage + 163) + 26) * 53 - 1) == 3) {
        count_4 = round_index + 1;
        if (count_4 < *(s16 *)(stage + 60)) {
            text_3 = (char *)*(s32 *)(stage + 163);
            if (*(s16 *)(value_3 + (s32)text_3 + 111) != 140) {
                value_6 = 0;
                value_5 = 0;
                if (round_index >= 0) {
                    value_7 = (s32)(text_3 + 28);
                    do {
                        value_8 = value_7 + 104;
                        value_6 += *(s16 *)value_7;
                        count_4--;
                        value_7 = value_8;
                    } while (count_4 != 0);
                    value_5 = value_6;
                }
                result = (char *)allocate_zeroed(1, value_5);
                for (i = 0; i < *(s16 *)(value_3 + *(s32 *)(stage + 163) + 26); i++) {
                    tie_side_teams_2 = ((Cup2 *)stage)->get_tie_side_teams(round_index, i, 1, (u32)frame.out_teams_2);
                    tie_side_teams = ((Cup2 *)stage)->get_tie_side_teams(round_index, i, 0, (u32)frame.out_teams);
                    if (tie_side_teams_2 > 0) {
                        count_3 = (s16 *)frame.out_teams_2;
                        do {
                            value_12 = *count_3;
                            if (value_12 < value_5) {
                                *(s8 *)(value_12 + (s32)result) = 1;
                            }
                            count_3++;
                            tie_side_teams_2--;
                        } while (tie_side_teams_2 != 0);
                    }
                    if (tie_side_teams > 0) {
                        count_2 = (s16 *)frame.out_teams;
                        do {
                            value_11 = *count_2;
                            if (value_11 < value_5) {
                                *(s8 *)(value_11 + (s32)result) = 1;
                            }
                            count_2++;
                            tie_side_teams--;
                        } while (tie_side_teams != 0);
                    }
                }
                if (value_5 > 0) {
                    count = 0;
                    value_10 = 0;
                    do {
                        if (*(s8 *)((s32)result + count) == 0 && *(s8 *)(*(s32 *)(stage + 167) + count * 6 + 5) == 0) {
                            if (value_10 == 0) {
                                row++;
                                format_text(text_buffer, g_0099c33c);
                                bottom_2 = get_text_width(3, text_buffer) + 115;
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, table);
                                row++;
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom_2, 0, 0, row, 0xc400, yellow_colour, 0, 0, 0, 0, 0, 0, 0, 0, table);
                                row++;
                                value_10 = 1;
                            }
                            value_9 = comp->field_42;
                            club = (Club *)*(s32 *)(*(s32 *)(stage + 167) + count * 6);
                            if (value_9 == 1) {
                                division = club->division;
                                if (division != 0) {
                                    if (*(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
                                        ((SearchEditSession *)&screens)->add_button(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, division->code, 2000, (s32)division);
                                    } else {
                                        ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, empty_text);
                                        goto L234_l;
                                    }
                                } else {
                                    goto L228_l;
                                }
                            } else {
                                goto L228_l;
                            }
                        L226_l:;
                            ;
                            goto L234_l;
                        L228_l:;
                            ;
                            if (value_9 == 2) {
                                nation = club->nation;
                                if (nation != 0) {
                                    ((SearchEditSession *)&screens)->add_button(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, club->nation->code, 2005, (s32)get_national_team(nation));
                                    goto L226_l;
                                }
                            }
                            ((SearchEditSession *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, 0);
                        L234_l:;
                            ;
                            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 3, yellow_colour, club->short_name, 2005, (s32)club);
                            } else {
                                ((SearchEditSession *)&screens)->add_button(table, 2, row, 1, 0, 1, 3, light_grey_colour, club->short_name, 2005, (s32)club);
                            }
                            row++;
                        }
                        count++;
                    } while (count < value_5);
                }
                free_memory((s32)result);
            }
        }
    }
    value_2 = *(s16 *)text_2;
    screens.set_page_value(50, value_2, 0);
    screens.set_page_value(51, value_4, 0);
    if ((s16)table_2 != -1) {
        arguments = *(s16 *)(value_3 + *(s32 *)(stage + 163) + 26) * 2 - value_2 * 2 - 2;
        if (value_4 != 0) {
            arguments++;
        }
        format_text(text_buffer, g_0099c314, arguments);
        if (get_current_language() != 5 && get_current_language() != 4 && get_current_language() != 2) {
            ((SearchEditSession *)&screens)->add_label(table_2, 4, 0, 2, 0, 12, 1, cyan_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_label(table_2, 3, 0, 2, 0, 12, 1, cyan_colour, text_buffer);
        }
    }
    if (screens.get_page_value(6) == -1) {
        screens.set_page_value(6, row, 0);
    }
    page_value = screens.get_page_value(6);
    if (table != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + table * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(7, table, 0);
}
