#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
extern "C" u8 g_00adadfc[];
struct fn_00804f00 { u8 body[0x3c]; fn_00804f00(); };
namespace here {
    s32 fn_005e5cd0(s16);
}
// number 0x480018

void draw_club_search_results(s32 top, s32 bottom)
{
    Club **row;
    s32 value;
    SearchEng *search_engine;
    Club *club;
    s32 has_more;
    char *search_text;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 2;
    *(s8 *)((u8 *)&value + 2) = 2;
    search_text = (char *)screens.get_page_value(7);
    search_engine = (SearchEng *)screens.get_page_value(8);
    screens.get_page_value(25);
    screens.set_page_value(25, 0, 0);
    if (search_engine == 0) {
        search_engine = (SearchEng *)(u32)(new fn_00804f00());
        screens.set_page_value(8, (s32)search_engine, 0);
        screens.set_page_value(9, 1, 0);
    }
    s32 start_index = screens.get_page_value(10);
    s32 label_id = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 360, top + 20, 2, 0, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009ca0f0);
    ((T *)&screens)->add_label(label_id, 0, 0, 2, 0, 12, 1, light_grey_colour, (u32)text_buffer);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x480018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, pale_cyan_colour, (s32)search_text, 25, 7, 0, label_id);
    if (screens.get_page_value(9) != 0) {
        search_engine->find_matching_clubs(search_text, 0);
        screens.set_page_value(9, 0, 0);
    }
    if (search_engine->result_count > 100) {
        add_page_buttons(780, top, start_index / 16 + 1, (search_engine->result_count % 16 != 0) + search_engine->result_count / 16, 2, 3, 4, 5);
        has_more = 1;
    } else {
        has_more = 0;
    }
    top += 25;
    switch (strlen(search_text) + 1) {
    default:
        format_text(text_buffer, g_009ca12c, search_text);
        ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    case 1:
        format_text(text_buffer, g_009ca120);
        ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 0);
        break;
    }
    s32 list_top = top + 40;
    u8 lines = (bottom - list_top - 16) / here::fn_005e5cd0(3);
    s32 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, list_top, 780, bottom, 3, (u32)&value, lines, 0, 2, 0, -1);
    row = (Club **)(s32)((s32 *)search_engine->results + start_index);
    club = *row;
    s32 row_2 = 0;
    if (start_index < search_engine->result_count) {
        do {
            if (has_more != 0 && row_2 >= 16) {
                break;
            }
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                print_to_text(text_buffer, text_format, club->short_name);
                ((T *)&screens)->add_button(list, 0, row_2, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
            } else {
                print_to_text(text_buffer, text_format, club->short_name);
                ((T *)&screens)->add_button(list, 0, row_2, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
            }
            if (club->nation != 0) {
                ((T *)&screens)->add_button(list, 1, row_2, 1, 0, 1, 2, yellow_colour, (s32)club->nation->name, 2005, (s32)get_national_team(club->nation));
            } else {
                format_text(text_buffer, g_009ca110);
                ((T *)&screens)->add_label(list, 1, row_2, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
            }
            if (club->division != 0) {
                if (club->division->nation != 0 && club->division->nation->league_selected != 0 && ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division] == 0) {
                    ((T *)&screens)->add_label(list, 2, row_2, 1, 0, 1, 2, orange_colour, (s32)competitions[A_LOWER_DIVISION].short_name);
                } else {
                    if (((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division] != 0) {
                        ((T *)&screens)->add_button(list, 2, row_2, 1, 0, 1, 2, orange_colour, (s32)club->division->short_name, 2000, (s32)club->division);
                    } else {
                        ((T *)&screens)->add_label(list, 2, row_2, 1, 0, 1, 2, orange_colour, (s32)club->division->short_name);
                    }
                }
            } else {
                format_text(text_buffer, g_009ca0fc);
                ((T *)&screens)->add_label(list, 2, row_2, 1, 0, 1, 2, orange_colour, (u32)text_buffer);
            }
            row++;
            row_2++;
            club = *row;
        } while (row_2 + start_index < search_engine->result_count);
    }
    s32 scroll_value = screens.get_page_value(11);
    if ((s16)list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)list * 3057 + 4))->set_scroll_line(scroll_value);
    }
    screens.set_page_value(12, (s16)list, 0);
}
