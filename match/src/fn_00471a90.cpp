#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s8, s32, s32, s16, s32);  // fn_0055fba0
    s8 get_friendly_tier(s32);  // fn_005c52d0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae2c74[];
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_tour_nations()
{
    s8 row_data[2];
    Club *club;
    s32 value;
    s32 value_2;
    s32 value_3;
    char unused[256];
    char unused_2[256];
    Nation *chosen_nation;
    Nation *nation;
    Nation *nation_2;
    s8 local_sel;
    Display *display;
    Display *display_2;
    Display *display_3;
    Display *display_4;
    Club *club_2;
    *(s8 *)&value = 6;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 6;
    *(s8 *)((u8 *)&value + 3) = 1;
    row_data[0] = 3;
    row_data[1] = 1;
    club_2 = (Club *)screens.get_page_value(0);
    club = club_2;
    chosen_nation = (Nation *)screens.get_page_value(1);
    s32 available_only = screens.get_page_value(4);
    set_club_background(club_2, 0, 0);
    format_text(text_buffer, g_00990dc4);
    get_club_colours(club_2, 1, (u32)&value_3, (u32)&value_2);
    screens.draw_title_bar(value_2, value_3, text_buffer);
    format_text(text_buffer, g_00990db4);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    format_text(text_buffer, g_0098ebf8);
    s32 area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text(text_buffer, g_0098eb6c);
    if (available_only != 0) {
        s16 black_colour_2 = black_colour;
        s16 yellow_colour_2 = yellow_colour;
        s16 dark_green_colour_2 = dark_green_colour;
        display_4 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        ((T *)display_4)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_2, 1, 1, black_colour_2, (u32)text_buffer, 0, 0, 0, area);
    } else {
        s16 black_colour_3 = black_colour;
        s16 yellow_colour_3 = yellow_colour;
        s16 dark_green_colour_3 = dark_green_colour;
        display_3 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        ((T *)display_3)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour_3, 1, 1, black_colour_3, (u32)text_buffer, 0, 1, 1, area);
    }
    format_text(text_buffer, g_00990da4);
    if (available_only == 0) {
        s16 black_colour_4 = black_colour;
        s16 yellow_colour_4 = yellow_colour;
        s16 dark_green_colour_4 = dark_green_colour;
        display_2 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        ((T *)display_2)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_4, yellow_colour_4, 1, 1, black_colour_4, (u32)text_buffer, 0, 0, 0, area);
    } else {
        s16 black_colour_5 = black_colour;
        s16 yellow_colour_5 = yellow_colour;
        s16 dark_green_colour_5 = dark_green_colour;
        display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
        ((T *)display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_5, yellow_colour_5, 1, 1, black_colour_5, (u32)text_buffer, 0, 1, 0, area);
    }
    ;
    s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 4, (u32)&value, local_sel = 349 / here::fn_005e5cd0(3), 0, 2, 0, -1);
    s32 column = 0;
    s32 row = 0;
    s32 nation_list = allocate(nation_count * 4);
    if (nation_list == 0) {
        REPORT_ERROR(club_screens_source, 0x32f8);
        return;
    }
    s32 nation_total = 0;
        nation_total = 0;
        for (s32 i = 0; i < nation_count; i++) {
            nation_2 = (Nation *)(i * 290 + *(s32 *)g_00ae23a8);
            if (nation_2->continent != 0 && nation_2->game_importance <= 2 && nation_2 != club->nation && nation_2->number_of_clubs != 0) {
                ((s32 *)nation_list)[nation_total++] = (s32)nation_2;
            }
        }
    s32 count = 0;
    here::fn_00945333(nation_list, nation_total, 4, (u32)compare_records_by_name);
    for (; count < nation_total; count++) {
        nation = (Nation *)((s32 *)nation_list)[count];
        s32 is_available = 1;
        if (((T *)*(s32 *)g_00ae2c74)->get_friendly_tier((s32)club) < 4 && !(club->nation->actual_region == nation->actual_region)) {
            is_available = 0;
        } else if (((T *)*(s32 *)g_00ae2c74)->get_friendly_tier((s32)club) < 5 && !(club->nation->continent == nation->continent)) {
            is_available = 0;
        }
        if (available_only == 0 || is_available != 0) {
            print_to_text(text_buffer, text_format, nation->name);
            if (is_available == 0) {
                ((T *)&screens)->add_label(table, column, row, 1, 0, 1, 3, grey_colour, (u32)text_buffer);
            } else {
                if (nation == chosen_nation) {
                    s16 light_grey_colour_2 = light_grey_colour;
                    ((T *)&screens)->add_button(table, column, row, 2049, 0, 1, 3, light_grey_colour_2, (u32)text_buffer, 2, (s32)nation);
                } else {
                    s16 light_grey_colour_3 = light_grey_colour;
                    ((T *)&screens)->add_button(table, column, row, 1, 0, 1, 3, light_grey_colour_3, (u32)text_buffer, 2, (s32)nation);
                }
            }
            ((T *)&screens)->add_label(table, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)nation->continent + 31);
            column += 2;
            if (column > 3) {
                column = 0;
                row++;
            }
        }
    }
    free_memory(nation_list);
    s32 page_value = screens.get_page_value(2);
    if ((s16)table != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)table * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(3, (s16)table, 0);
    s32 table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    format_text(text_buffer, g_009880a0);
    if (chosen_nation != 0) {
        ((T *)&screens)->add_button(table_2, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 4, 0);
        return;
    }
    ((T *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
}
