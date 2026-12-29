#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
struct fn_007c6fc0 { u8 body[0x1c]; fn_007c6fc0(s32, s32, s32, s32, s32); };
namespace here {
    void fn_004b4850(s32, s32, u16, s32);
    s32 fn_005e5cd0(s16);
}
void before() {}

void draw_league_progress_screen()
{
    char out[2000];
    char local_fac__0[2000];
    u8 frame[4];
    s16 row_data;
    s32 value;
    s32 value_2;
    s32 index;
    Plot *graph;
    graph = 0;
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 10;
    s32 stage = screens.get_page_value(0);
    if (stage == 0) {
        REPORT_ERROR(comp_screens_source, 0x1bea);
        return;
    }
    s32 first_team = screens.get_page_value(1);
    s32 second_team = screens.get_page_value(2);
    set_competition_background((Competition *)*(s32 *)(stage + 4), 0, 0);
    get_competition_colours((Competition *)*(s32 *)(stage + 4), (u32)&value, (u32)&value_2);
    screens.draw_title_bar(value_2, value, ((Competition *)*(s32 *)(stage + 4))->name);
    s16 value_3 = *(s16 *)(stage + 58);
    if (value_3 != 0) {
        here::fn_004b4850((u32)local_fac__0, 2000, value_3, 0);
        format_text(text_buffer, g_0099c874, local_fac__0);
    } else {
        format_text(text_buffer, g_0099c864);
    }
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 615, 535, 1, 0, 1, 0, 2, 0, -1);
    *(s32 *)(stage + 173) = 0;
    ((League *)stage)->clear_table(0);
    graph = (Plot *)new fn_007c6fc0(1, *(s16 *)(stage + 62), *(s16 *)(stage + 167), 1, (second_team != 0) + (first_team != 0));
    if (first_team != 0) {
        s32 point_count = *(s8 *)(first_team + 17);
        graph->add_plot_series(point_count, yellow_colour, (char *)(*(s32 *)first_team + 56));
        s32 value_4 = 0;
        if (point_count > 0) {
            do {
                graph->add_plot_point(0, value_4, *(s8 *)(*(s32 *)(first_team + 9) + value_4++) + 1);
            } while (value_4 < point_count);
        }
    }
    if (second_team != 0) {
        s32 point_count_2 = *(s8 *)(second_team + 17);
        graph->add_plot_series(point_count_2, red_colour, (char *)(*(s32 *)second_team + 56));
        s32 value_5 = 0;
        if (point_count_2 > 0) {
            do {
                graph->add_plot_point(first_team != 0, value_5, *(s8 *)(*(s32 *)(second_team + 9) + value_5++) + 1);
            } while (value_5 < point_count_2);
        }
    }
    format_text(local_fac__0, g_0099c4a0, empty_text);
    format_text(out, g_0099c838, empty_text);
    graph->draw_plot_lines(115, 150, 605, 530, local_fac__0, out);
    if (graph != 0) {
        graph->free_plot();
        delete_object((s32)graph);
    }
    u8 columns = 380 / here::fn_005e5cd0(2);
    s16 list = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(620, 145, 780, 535, 2, (char *)&row_data, columns, 0, 1, 0, -1);
    if (*(s16 *)(stage + 62) > 0) {
        index = 0;
        do {
            s32 entry = ((WcAsiaLeague *)stage)->get_team_entry(index);
            ((T *)&screens)->add_button(list, 0, index, 48, navy_colour, 12, 1, light_grey_colour, (s32)format_ordinal(*(s8 *)(entry + 4) + 1, 3), 1, entry);
            if (entry == first_team) {
                print_to_text(text_buffer, text_format, *(s32 *)entry + 56);
                ((T *)&screens)->add_button(list, 1, index, 2, 0, 1, 2, yellow_colour, (u32)text_buffer, 1, entry);
            } else if (entry == second_team) {
                print_to_text(text_buffer, text_format, *(s32 *)entry + 56);
                ((T *)&screens)->add_button(list, 1, index, 2, 0, 1, 2, red_colour, (u32)text_buffer, 1, entry);
            } else {
                print_to_text(text_buffer, text_format, *(s32 *)entry + 56);
                ((T *)&screens)->add_button(list, 1, index, 2, 0, 1, 2, light_grey_colour, (u32)text_buffer, 1, entry);
            }
            index++;
        } while (index < *(s16 *)(stage + 62));
    } else {
        index = 0;
    }
    s32 value_6 = columns;
    if (index < value_6) {
        do {
            ((T *)&screens)->add_label(list, 0, index, 2, 0, 1, 2, light_grey_colour, 0);
            ((T *)&screens)->add_label(list, 1, index, 2, 0, 1, 2, light_grey_colour, 0);
            index++;
        } while (index < value_6);
    }
    s32 is_newest_page_2 = screens.is_newest_page();
    add_back_next_buttons(screens.is_first_page(0) == 0, is_newest_page_2 == 0);
    s32 page_value = screens.get_page_value(3);
    if (list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(4, list, 0);
}
