#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
extern "C" u8 g_00adadfc[];
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_tour_clubs()
{
    u8 row_data[2];
    u8 row_data_2[6];
    s32 value;
    s32 out_background[2];
    char unused[256];
    char unused_2[256];
    Competition *division;
    Club *club;
    Club **list_2;
    Club **selection;
    Club *club_2;
    Club *club_3;
    *(s8 *)row_data_2 = 5;
    *(s8 *)&row_data_2[1] = 1;
    *(s8 *)&row_data_2[2] = 1;
    *(s8 *)&row_data_2[3] = 5;
    *(s8 *)&row_data_2[4] = 1;
    *(s8 *)&row_data_2[5] = 1;
    *(s8 *)row_data = 3;
    *(s8 *)&row_data[1] = 1;
    selection = (Club **)screens.get_page_value(0);
    club_3 = *selection;
    s32 nation = (s32)selection[1];
    set_club_background(club_3, 0, 0);
    format_text(text_buffer, g_00990d4c, *(s8 *)(nation + 82), *(s8 *)(nation + 82), nation + 56);
    get_club_colours(club_3, 1, (u32)&value, (u32)out_background);
    screens.draw_title_bar(out_background[0], value, text_buffer);
    format_text(text_buffer, g_00990ddc);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    s16 table = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_009880a0);
    s32 is_newest_page_2 = screens.is_newest_page();
    if (is_newest_page_2 == 0) {
        ((T *)&screens)->add_button(table, 1, is_newest_page_2, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, -3, is_newest_page_2);
    } else {
        ((T *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
    }
    u8 columns = 374 / here::fn_005e5cd0(3);
    s16 table_2 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 780, 535, 6, (char *)row_data_2, (s8)columns, 0, 2, 0, -1);
    s32 column = 0;
    s32 row = 0;
    s32 club_list = allocate(club_count * 4);
    s32 list = club_list;
    if (club_list == 0) {
        REPORT_ERROR(club_screens_source, 0x3406);
        return;
    }
    s32 unused_3 = club_count;
    s32 n = 0;
    for (s32 i = 0; i < club_count; i++) {
            club_2 = &clubs[i];
            out_background[1] = (s32)club_2;
            if (is_human_club(club_2) == 0) {
                s32 value_2 = out_background[1];
                if (*(s32 *)(value_2 + 83) == nation) {
((s32 *)club_list)[n++] = value_2;
                }
            }
            }
    here::fn_00945333(list, n, 4, (u32)compare_records_by_name);
    s32 n_2 = n;
    if (n_2 > 0) {
        list_2 = (Club **)list;
        while (n_2 != 0) {
            club = *list_2;
            print_to_text(text_buffer, text_format, club->short_name);
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                ((T *)&screens)->add_button(table_2, column, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
            } else {
                ((T *)&screens)->add_button(table_2, column, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
            }
            ((T *)&screens)->add_button(table_2, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)club->nation->code, 2005, (s32)get_national_team(club->nation));
            division = club->division;
            if (division != 0) {
                if (((s32 *)*(s32 *)g_00adadfc)[*(s32 *)division] != 0) {
                    ((T *)&screens)->add_button(table_2, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)division->code, 2000, (s32)division);
                } else {
                    ((T *)&screens)->add_label(table_2, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)division->code);
                }
            }
            column += 3;
            if (column > 3) {
                column = 0;
                row++;
            }
            list_2++;
            n_2--;
        }
    }
    free_memory(list);
    s32 page_value = screens.get_page_value(1);
    if (table_2 != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + table_2 * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(2, table_2, 0);
}
