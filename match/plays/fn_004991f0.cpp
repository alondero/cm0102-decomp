#include "game.h"
SLOT(20, V50_0, s8, ());
SLOT(34, V88_1, s32, ());
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_winners_history_view(Comp *comp, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        char text[16];
        char text_2[8];
    } frame;
    s16 list;
    s32 page_value;
    s32 value_2;
    s16 orange_colour_2;
    s32 align;
    s32 row;
    s8 column;
    s32 value_3;
    s32 value_4;
    s16 light_grey_colour_2;
    Club *club;
    Nation *nation;
    s8 placings;
    s16 light_grey_colour_3;
    Club *club_2;
    Nation *nation_2;
    s16 light_grey_colour_4;
    Club *club_3;
    s32 value_5;
    char *competition_history_2;
    s32 value_6;
    Nation *nation_3;
    s16 arguments;
    s32 value_7;
    s32 first_index;
    s32 i;
    s32 value_8;
    char *row_data;
    s32 competition_history_count_2;
    s32 unused_2;
    s32 competition_history_3;
    *(s8 *)&frame.value = 1;
    *(s8 *)((u8 *)&frame.value + 1) = 4;
    *(s8 *)((u8 *)&frame.value + 2) = 4;
    frame.text[0] = 3;
    frame.text[1] = 8;
    frame.text[2] = 8;
    frame.text[3] = 8;
    frame.text_2[0] = 2;
    frame.text_2[1] = 4;
    frame.text_2[2] = 4;
    frame.text_2[3] = 4;
    frame.text_2[4] = 4;
    first_index = screens.get_page_value(2);
    *(s32 *)&frame.text[8] = screens.get_page_value(3);
    if (first_index == -1) {
        here::fn_00945333((s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
        competition_history_count_2 = competition_history_count;
        competition_history_3 = (s32)competition_history;
        for (i = 0; i < competition_history_count_2; i++) {
            if (*(s32 *)(competition_history_3 + 4) == (s32)comp->competition) {
                if (first_index == -1) {
                    first_index = i;
                }
                *(s32 *)&frame.text[8] = i;
            }
            competition_history_3 += 26;
        }
        screens.set_page_value(2, first_index, 0);
        screens.set_page_value(3, *(s32 *)&frame.text[8], 0);
    }
    frame.text[12] = (bottom - top - 16) / here::fn_005e5cd0(3);
    placings = ((V50_0 *)(s32)comp)->call();
    if (placings == 2) {
        if (((V88_1 *)(s32)comp)->call() != 0) {
            align = 3;
            frame.text[4] = 4;
            column = 3;
            row_data = frame.text;
            goto L18_l;
        }
        frame.text[4] = 3;
        row_data = (char *)&frame.value;
    } else {
        if (((V88_1 *)(s32)comp)->call() != 0) {
            frame.text[4] = 5;
            align = 2;
            column = 4;
            row_data = frame.text_2;
            goto L18_l;
        }
        frame.text[4] = 4;
        row_data = frame.text;
    }
    align = 3;
    column = -1;
L18_l:;
    ;
    list = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, *(s32 *)&frame.text[4], row_data, *(s32 *)&frame.text[12], 0, 2, 0, -1);
    if (*(s32 *)comp->competition == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
        format_text(text_buffer, g_0099c80c, empty_text);
        ((SearchEditSession *)&screens)->add_label(list, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        format_text(text_buffer, g_0099c7dc, empty_text);
        ((SearchEditSession *)&screens)->add_label(list, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        format_text(text_buffer, g_0099c7ac, empty_text);
        ((SearchEditSession *)&screens)->add_label(list, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    } else {
        format_text(text_buffer, stage_name_format);
        ((SearchEditSession *)&screens)->add_label(list, 1, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        format_text(text_buffer, g_0099c7a0);
        ((SearchEditSession *)&screens)->add_label(list, 2, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        if (placings == 3) {
            if (*(s32 *)comp->competition == AUSTRALIAN_NATIONAL_SOCCER_LEAGUE) {
                format_text(text_buffer, g_0099c790);
            } else {
                format_text(text_buffer, g_0099c784);
            }
            ((SearchEditSession *)&screens)->add_label(list, 3, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        }
    }
    if (column != -1) {
        format_text(text_buffer, g_00990fc0);
        ((SearchEditSession *)&screens)->add_label(list, column, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
    }
    row = 1;
    if (first_index > -1) {
        value_8 = *(s32 *)&frame.text[8];
        if (first_index <= value_8) {
            value_7 = value_8 - first_index + 1;
            *(s32 *)&frame.text[4] = first_index * 26;
            *(s32 *)&frame.text[12] = value_7;
            do {
                value_6 = *(s32 *)&frame.text[4];
                competition_history_2 = competition_history;
                arguments = *(s16 *)(value_6 + (s32)competition_history_2 + 8);
                value_5 = value_6 + (s32)competition_history_2;
                *(s32 *)&frame.text[8] = value_5;
                print_to_text(text_buffer, number_format, arguments);
                ((SearchEditSession *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, text_buffer);
                club_3 = (Club *)*(s32 *)(value_5 + 10);
                light_grey_colour_4 = light_grey_colour;
                if (club_3 != 0) {
                    if (is_managed_by_human(club_3, 0, 1, 0, 0) != 0) {
                        light_grey_colour_4 = yellow_colour;
                    }
                    print_to_text(text_buffer, text_format, club_3->short_name);
                    nation_3 = club_3->nation;
                    if (nation_3 != 0 && nation_3->continent != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 1, align, light_grey_colour_4, text_buffer, 2005, (s32)club_3);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(list, 1, row, 1, 0, 1, align, light_grey_colour_4, text_buffer);
                    }
                }
                light_grey_colour_3 = light_grey_colour;
                club_2 = (Club *)*(s32 *)(*(s32 *)&frame.text[8] + 14);
                if (club_2 != 0) {
                    if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                        light_grey_colour_3 = yellow_colour;
                    }
                    print_to_text(text_buffer, text_format, club_2->short_name);
                    nation_2 = club_2->nation;
                    if (nation_2 != 0 && nation_2->continent != 0) {
                        ((SearchEditSession *)&screens)->add_button(list, 2, row, 1, 0, 1, align, light_grey_colour_3, text_buffer, 2005, (s32)club_2);
                    } else {
                        ((SearchEditSession *)&screens)->add_label(list, 2, row, 1, 0, 1, align, light_grey_colour_3, text_buffer);
                    }
                }
                if (placings >= 3) {
                    light_grey_colour_2 = light_grey_colour;
                    club = (Club *)*(s32 *)(*(s32 *)&frame.text[8] + 18);
                    if (club != 0) {
                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                            light_grey_colour_2 = yellow_colour;
                        }
                        print_to_text(text_buffer, text_format, club->short_name);
                        nation = club->nation;
                        if (nation != 0 && nation->continent != 0) {
                            ((SearchEditSession *)&screens)->add_button(list, 3, row, 1, 0, 1, align, light_grey_colour_2, text_buffer, 2005, (s32)club);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(list, 3, row, 1, 0, 1, align, light_grey_colour_2, text_buffer);
                        }
                    }
                }
                if (column != -1) {
                    orange_colour_2 = orange_colour;
                    value_3 = *(s32 *)(*(s32 *)&frame.text[8] + 22);
                    if (value_3 != 0) {
                        print_to_text(text_buffer, text_format, value_3 + 56);
                        value_4 = *(s32 *)(value_3 + 83);
                        if (value_4 != 0 && *(s32 *)(value_4 + 113) != 0) {
                            ((SearchEditSession *)&screens)->add_button(list, column, row, 1, 0, 1, align, orange_colour_2, text_buffer, 2005, value_3);
                        } else {
                            ((SearchEditSession *)&screens)->add_label(list, column, row, 1, 0, 1, align, orange_colour_2, text_buffer);
                        }
                    }
                }
                row++;
                value_2 = *(s32 *)&frame.text[12] - 1;
                *(s32 *)&frame.text[4] += 26;
                *(s32 *)&frame.text[12] = value_2;
            } while (value_2 != 0);
        }
    }
    page_value = screens.get_page_value(4);
    if (list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(5, list, 0);
}
