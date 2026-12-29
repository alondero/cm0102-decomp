#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_007e6f20(s32);
};
extern "C" s32 g_00ae2c74;
namespace here {
    s32 fn_005e5cd0(s32);
}

void draw_latest_scores(s32 top, s32 bottom)
{
    s32 value;
    s16 light_grey_colour_2;
    s32 bottom_2;
    s32 top_2;
    s32 value_2;
    s32 value_3;
    s32 top_3;
    s32 row_count;
    u8 columns;
    s32 i;
    s16 table;
    s16 result;
    s32 count;
    s32 *pointer;
    s32 unused;
    s32 count_2;
    s16 result_2;
    s16 result_3;
    s32 *param_c;
    s32 unused_2;
    s32 value_4;
    Competition *competitions_2;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    Competition *competition;
    s32 *page_data;
    char *colour;
    s32 bottom_3;
    s32 value_10;
    char *colour_2;
    s32 bottom_4;
    s32 value_11;
    s32 match_day_2;
    *(s8 *)&value = 22;
    *(s8 *)((u8 *)&value + 1) = 4;
    *(s8 *)((u8 *)&value + 2) = 22;
    *(s8 *)((u8 *)&value + 3) = 4;
    match_day_2 = screens.get_page_value(0);
    page_data = (s32 *)screens.get_page_value(14);
    competition = &competitions[*page_data];
    if (match_day_2 != 0) {
        value_9 = 110;
        value_3 = 780;
        top_2 = *(s32 *)top;
        value_11 = *(s32 *)competition;
        bottom_4 = top_2 + 35;
        if (value_11 == g_009cf668 && page_data[2] > page_data[1]) {
            format_text(text_buffer, g_00a16b28, empty_text);
        } else if (value_11 == g_009cf684 && page_data[2] > page_data[1]) {
            format_text(text_buffer, g_00a16aec, empty_text);
        } else {
            format_text(text_buffer, g_00a16ac8, competition->short_name_gender, competition->short_name_gender, competition->short_name);
        }
        screens.draw_label(110, top_2, 780, bottom_4, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition) == 0) {
            colour_2 = (char *)((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition);
            if (colour_2 == 0) {
                screens.draw_button(155, top_2, 630, bottom_4, 1, (s32)colour_2, 12, 3, yellow_colour, colour_2, 2000, (s32)competition);
            }
        }
        *(s32 *)top += 40;
    } else {
        value_10 = *(s32 *)competition;
        value_9 = 100;
        value_3 = 790;
        top_2 = *(s32 *)top;
        bottom_3 = top_2 + 45;
        if (value_10 == g_009cf668 && page_data[2] > page_data[1]) {
            format_text(text_buffer, g_00a1631c);
        } else if (value_10 == g_009cf684 && page_data[2] > page_data[1]) {
            format_text(text_buffer, g_00a16310);
        } else {
            strcpy(text_buffer, competition->short_name);
        }
        screens.draw_label(100, top_2, 790, bottom_3, 2, 0, 12, 6, yellow_colour, text_buffer, 1);
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition) == 0) {
            colour = (char *)((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition);
            if (colour == 0) {
                screens.draw_button(145, top_2, 640, bottom_3, 1, (s32)colour, 12, 6, yellow_colour, colour, 2000, (s32)competition);
            }
        }
        *(s32 *)top += 65;
    }
    if (match_day->field_2a > 1) {
        result_3 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(value_9 + 5, top_2 + 5, value_9 + 20, top_2 + 25, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
        if (match_day->field_9 > 0) {
            count = 0;
            value_2 = top_2;
            do {
                pointer = (s32 *)(match_day->field_1 + count * 24);
                if (pointer[5] != 0) {
                    if (match_day->field_29 == 1) {
                        result_2 = result_3;
                    } else {
                        value_8 = *pointer;
                        if (value_8 == 0) {
                            format_text(text_buffer, g_00a16284);
                        } else if (value_8 == 1) {
                            format_text(text_buffer, g_00a16248, empty_text);
                        } else {
                            if (value_8 != 3 && value_8 != 4 && value_8 != 5 && value_8 != 7 && value_8 != 6) {
                                value_7 = *(s32 *)((u32)nation_season_table + value_8 * 72);
                                if (value_7 != 0) {
                                    strcpy(text_buffer, (char *)(s8 *)(value_7 + 4));
                                    goto L44_l;
                                }
                            }
                            format_text(text_buffer, g_00a16a90, empty_text);
                        }
                    L44_l:;
                        ;
                        result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, result_3));
                    }
                    count_2 = pointer[1];
                    if (count_2 <= pointer[2]) {
                        do {
                            param_c = (s32 *)(match_day->field_d + count_2 * 84);
                            if (param_c[4] != 0) {
                                competitions_2 = competitions;
                                value_5 = *param_c * 107;
                                value_6 = *(s32 *)(value_5 + (s32)competitions_2);
                                value_4 = value_5 + (s32)competitions_2;
                                if (value_6 == g_009cf668 && param_c[2] > param_c[1]) {
                                    format_text(text_buffer, g_00a1631c);
                                } else if (value_6 == g_009cf684 && param_c[2] > param_c[1]) {
                                    format_text(text_buffer, g_00a16310);
                                } else {
                                    strcpy(text_buffer, (char *)(s8 *)(value_4 + 56));
                                }
                                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 5, (s32)param_c, result_2);
                            }
                            count_2++;
                        } while (count_2 <= pointer[2]);
                    }
                    value_2 = top_2;
                }
                count++;
            } while (count < match_day->field_9);
            top_2 = value_2;
        }
    }
    columns = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
    row_count = columns;
    screens.set_page_value(15, row_count, 0);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 4, (u32)&value, columns, 0, 2, 0, -1);
    for (i = 0; i < row_count; i++) {
        result = ((SearchEditSession *)&screens)->add_button(table, 0, i, 1, 0, 1, 3, pale_cyan_colour, 0, 0, 0);
        if (i == 0) {
            screens.set_page_value(16, result, i);
        }
        ((SearchEditSession *)&screens)->add_label(table, 1, i, 1, 0, 12, 3, yellow_colour, 0);
        ((SearchEditSession *)&screens)->add_label(table, 1, i, 1, 0, 12, 3, yellow_colour, 0);
        ((SearchEditSession *)&screens)->add_label(table, 1, i, 1, 0, 12, 3, yellow_colour, 0);
        ((SearchEditSession *)&screens)->add_button(table, 2, i, 1, 0, 1, 3, pale_cyan_colour, 0, 0, 0);
        ((SearchEditSession *)&screens)->add_label(table, 3, i, 1, 0, 12, 2, light_grey_colour, 0);
    }
    bottom_2 = top_2 + 25;
    top_3 = top_2 + 5;
    if (current_font != -1) {
        screens.draw_button(value_3 - 124, top_3, value_3 - 104, bottom_2, 1, navy_colour, 12, 0, light_grey_colour, 0, 6, 0);
    } else {
        screens.draw_button(value_3 - 124, top_3, value_3 - 104, bottom_2, 1, navy_colour, 12, 1, light_grey_colour, 0, 6, 0);
    }
    screens.draw_button(value_3 - 102, top_3, value_3 - 27, bottom_2, 1, 0, 12, 2, yellow_colour, 0, 7, 0);
    light_grey_colour_2 = light_grey_colour;
    if (current_font != -1) {
        screens.draw_button(value_3 - 25, top_3, value_3 - 5, bottom_2, 1, navy_colour, 12, 0, light_grey_colour_2, 0, 8, 0);
    } else {
        screens.draw_button(value_3 - 25, top_3, value_3 - 5, bottom_2, 1, navy_colour, 12, 1, light_grey_colour_2, 0, 8, 0);
    }
    update_latest_scores();
}
