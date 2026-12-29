#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    s32 fn_007e6f20(s32);
};
extern "C" s32 g_00ae2c74;
#pragma pack(1)
namespace here {
    s32 fn_0054d040(s32, s32);
    s8 fn_0054d130(s32);
    s32 fn_005e5cd0(s32);
}

s32 draw_competition_day_screen()
{
    struct Frame {
        u8 unused[4];
        char row[16];
        u8 unused_2[4];
        char row_data[9];
        u8 unused_3[11];
        s32 text_colour;
        u8 unused_4[8];
        s32 colour;
        char out[100];
    } frame;
    s32 *page_data;
    Person *is_managed_by_human_2;
    Club *is_managed_by_current_human_2;
    Competition *competition;
    s16 *pointer;
    MatchDay *match_day_2;
    s32 value;
    s32 *pointer_2;
    s16 result;
    s32 *param_c;
    Competition *competitions_2;
    char *text;
    char *text_2;
    char *text_3;
    char *text_4;
    char *text_5;
    MatchDay *match_day_3;
    char *colour_a;
    frame.row_data[0] = 3;
    frame.row_data[1] = 2;
    frame.row_data[2] = 18;
    frame.row_data[3] = 1;
    frame.row_data[4] = 4;
    frame.row_data[5] = 1;
    frame.row_data[6] = 18;
    frame.row_data[7] = 2;
    frame.row_data[8] = 3;
    page_data = (s32 *)screens.get_page_value(1);
    competition = &competitions[*page_data];
    set_competition_background(competition, 0, 0);
    get_competition_colours(competition, (u32)&frame.text_colour, (u32)&frame.colour);
    s32 value_2 = competition->id;
    if (value_2 == FRIENDLY && page_data[2] > page_data[1]) {
        format_text(text_buffer, g_00a1631c);
    } else if (value_2 == RESERVE && page_data[2] > page_data[1]) {
        format_text(text_buffer, g_00a16310);
    } else {
        strcpy(text_buffer, competition->name);
    }
    screens.draw_title_bar(frame.colour, frame.text_colour, text_buffer);
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition) == 0) {
        colour_a = (char *)((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition);
        if (colour_a == 0) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(6, 125, 10, 790, 70, (s32)colour_a, (s32)colour_a, 1, (s32)colour_a, (s32)colour_a, 12, 7, (s32)colour_a, colour_a, (s32)colour_a, 2000, (s32)competition, -1);
        }
    }
    draw_menubar(4, 0);
    s32 day = page_data[1];
    match_day_3 = match_day;
    s32 last_day = (s32)(page_data + 2);
    if (*(s8 *)(*(s32 *)(day * 105 + match_day_3->matches) + 67) == -1) {
        if (*(s32 *)last_day > day) {
            text_5 = (char *)here::fn_0054d040(match_day_3->field_0, 1);
            s8 value_3 = here::fn_0054d130(match_day->field_0);
            format_text(text_buffer, g_00a162f0, here::fn_0054d130(match_day->field_0), value_3, text_5);
        } else {
            text_4 = (char *)here::fn_0054d040(match_day_3->field_0, 1);
            s8 value_4 = here::fn_0054d130(match_day->field_0);
            format_text(text_buffer, g_00a162d0, here::fn_0054d130(match_day->field_0), value_4, text_4);
        }
    } else if (*(s32 *)last_day > day) {
        text_3 = (char *)here::fn_0054d040(match_day_3->field_0, 1);
        s8 value_5 = here::fn_0054d130(match_day->field_0);
        format_text(text_buffer, g_00a162b0, here::fn_0054d130(match_day->field_0), value_5, text_3);
    } else {
        text_2 = (char *)here::fn_0054d040(match_day_3->field_0, 1);
        s8 value_6 = here::fn_0054d130(match_day->field_0);
        format_text(text_buffer, g_00a16290, here::fn_0054d130(match_day->field_0), value_6, text_2);
    }
    screens.draw_heading(text_buffer, 1);
    if ((s32)match_day->field_15 > 1) {
        s32 result_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, frame.colour, 12, 1, frame.text_colour, 0, 0, 0));
        match_day_2 = match_day;
        *(s32 *)&frame.row[4] = result_2;
        *(s32 *)&frame.row[12] = 0;
        s32 value_7 = match_day_2->field_9;
        if (value_7 > 0) {
            *(s32 *)&frame.row[8] = 0;
            do {
                pointer_2 = (s32 *)(match_day_2->field_1 + *(s32 *)&frame.row[8]);
                if (value_7 == 1) {
                    result = *(s32 *)&frame.row[4];
                } else {
                    s32 value_8 = *pointer_2;
                    if (value_8 == 0) {
                        format_text(text_buffer, g_00a16284);
                    } else if (value_8 == 1) {
                        format_text(text_buffer, g_00a16248, empty_text);
                    } else if (value_8 == 2) {
                        format_text(text_buffer, g_00a16210, empty_text);
                    } else {
                        if (value_8 != 3 && value_8 != 4 && value_8 != 5 && value_8 != 6 && value_8 != 7) {
                            text = (char *)(*(s32 *)((u32)nation_season_table + value_8 * 72) + 4);
                        } else {
                            get_continent_adjective((Continent *)*(s32 *)((u32)nation_slot_continents + value_8 * 72), frame.out, 100, 6);
                            text = frame.out;
                        }
                        strcpy(text_buffer, text);
                    }
                    if (pointer_2[5] != 0) {
                        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, black_colour, 1, 1, light_grey_colour, text_buffer, 0, 0, 0, *(s32 *)&frame.row[4]));
                    } else {
                        result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, *(s32 *)&frame.row[4]));
                    }
                }
                s32 count = pointer_2[1];
                if (count <= pointer_2[2]) {
                    do {
                        competitions_2 = competitions;
                        param_c = (s32 *)(match_day->field_d + count * 84);
                        s32 value_9 = *param_c * 107;
                        s32 value_10 = *(s32 *)(value_9 + (s32)competitions_2);
                        s32 value_11 = value_9 + (s32)competitions_2;
                        if (value_10 == FRIENDLY && param_c[2] > param_c[1]) {
                            format_text(text_buffer, g_00a1631c);
                        } else if (value_10 == RESERVE && param_c[2] > param_c[1]) {
                            format_text(text_buffer, g_00a16310);
                        } else {
                            strcpy(text_buffer, (char *)(value_11 + 56));
                        }
                        if (param_c[4] != 0) {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, black_colour, 1, 1, light_grey_colour, text_buffer, 0, 1, (s32)param_c, result);
                        } else {
                            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1, (s32)param_c, result);
                        }
                        count++;
                    } while (count <= pointer_2[2]);
                }
                match_day_2 = match_day;
                value = *(s32 *)&frame.row[12] + 1;
                value_7 = match_day_2->field_9;
                s32 value_12 = *(s32 *)&frame.row[8] + 24;
                *(s32 *)&frame.row[12] = value;
                *(s32 *)&frame.row[8] = value_12;
            } while (value < value_7);
        }
    }
    s32 top = 145;
    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_competition(competition) == 0) {
        top = 145;
        if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition) == 0) {
            format_text(text_buffer, g_00a16204);
            screens.draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 2000, (s32)competition);
            top = 170;
        }
    }
    frame.row[12] = (-top + 519) / here::fn_005e5cd0(3);
    s32 columns = *(s32 *)&frame.row[12];
    s32 area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, 535, 9, (u32)frame.row_data, columns, 0, 2, 0, -1);
    pointer = 0;
    *(s32 *)frame.row = 0;
    s32 count_2 = page_data[1];
    s32 value_13 = page_data[2];
    *(s32 *)&frame.row[4] = -1;
    if (count_2 <= value_13) {
        *(s32 *)&frame.row[8] = count_2 * 105;
        do {
            s32 match = *(s32 *)(match_day->matches + *(s32 *)&frame.row[8]);
            if ((pointer == 0 || *(s16 *)(match + 50) != pointer[25] || *(s16 *)(match + 48) != pointer[24]) && (*(s16 *)(match + 50) != 0 || *(s16 *)(match + 48) != 0)) {
                if (pointer != 0) {
                    ((SearchEditSession *)&screens)->add_label(area, 0, *(s32 *)frame.row, 1, 0, 1, 1, light_grey_colour, 0);
                    *(s32 *)frame.row += 1;
                }
                format_stage_and_round(*(s16 *)(match + 50), *(s16 *)(match + 48), text_buffer, 2000, 0);
                s32 bottom = get_text_width(3, text_buffer) + 115;
                if (bottom >= 753) {
                    bottom = 753;
                }
                if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)competition) == 0) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 115, 0, bottom, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 2021, (*(s32 *)*(s32 *)(match + 20) * 2048 | (u16)(*(s16 *)(match + 50) & 2047)) * 2048 | (u16)(*(s16 *)(match + 48) & 2047), area);
                } else {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom, 0, 0, *(s32 *)frame.row, 1, 0, 0, 1, 3, yellow_colour, text_buffer, 0, 0, 0, area);
                }
                s16 yellow_colour_2 = yellow_colour;
                s32 colour_b = *(s32 *)frame.row += 1;
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 115, 0, bottom, 0, 0, colour_b, 0xc400, yellow_colour_2, 0, 0, 0, 0, 0, 0, 0, 0, area);
                columns = *(s32 *)&frame.row[12];
                *(s32 *)frame.row += 1;
            }
            is_managed_by_current_human_2 = (Club *)is_managed_by_current_human((Club *)*(s32 *)(match + 28), 0, 1);
            if (is_managed_by_current_human_2 == 0 && is_managed_by_current_human((Club *)*(s32 *)(match + 32), is_managed_by_current_human_2, 1) == 0) {
                if (*(s32 *)&frame.row[4] == -1) {
                    is_managed_by_human_2 = (Person *)is_managed_by_human((Club *)*(s32 *)(match + 28), 0, 1, 0, 0);
                    if (is_managed_by_human_2 != 0 || is_managed_by_human((Club *)*(s32 *)(match + 32), (s32)is_managed_by_human_2, 1, is_managed_by_human_2, (s32)is_managed_by_human_2) != 0) {
                        *(s32 *)&frame.row[4] = *(s32 *)frame.row;
                    }
                }
            } else {
                *(s32 *)&frame.row[4] = *(s32 *)frame.row;
            }
            draw_fixture_row_comp_screens(match, area, (u32)frame.row, 2);
            count_2++;
            *(s32 *)&frame.row[8] += 105;
            pointer = (s16 *)match;
        } while (count_2 <= page_data[2]);
    }
    s32 own_row = *(s32 *)&frame.row[4];
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    if (screens.get_page_value(4) != 0) {
        if (own_row > -1) {
            s32 value_14 = own_row - ((u8)columns >> 1);
            if ((s16)area != -1) {
                ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)area * 3057 + 4))->set_scroll_line(value_14 > 0 ? value_14 : 0);
            }
            screens.set_page_value(3, (s16)area, 0);
        } else {
            s32 page_value = screens.get_page_value(2);
            if ((s16)area != -1) {
                ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)area * 3057 + 4))->set_scroll_line(page_value);
            }
            screens.set_page_value(3, (s16)area, 0);
        }
        screens.set_page_value(4, 0, 0);
    } else {
        s32 page_value_2 = screens.get_page_value(2);
        if ((s16)area != -1) {
            ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)area * 3057 + 4))->set_scroll_line(page_value_2);
        }
        screens.set_page_value(3, (s16)area, 0);
    }
    page_data[current_page + 5] = 1;
    return (s32)page_data;
}
