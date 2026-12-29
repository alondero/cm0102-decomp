#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, u16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_continent_under21_list(s32 top, s32 bottom)
{
    struct { u8 colours[4]; s32 club; } row;
    char out[100];
    char unused[256];
    char unused_2[256];
    Club *club_2;
    s32 *count;
    Club *clubs_2;
    row.colours[0] = 5;
    row.colours[1] = 1;
    row.colours[2] = 5;
    row.colours[3] = 1;
    s32 continent = screens.get_page_value(4);
    if (continent == 0) {
        REPORT_ERROR(find_screens_source, 490);
    }
    format_text(text_buffer, g_009c9f10);
    s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    draw_continent_menu(result, 3, (Continent *)continent);
    top += 25;
    get_continent_adjective((Continent *)continent, out, 100, 17);
    format_text(text_buffer, g_009c9f84, *(s8 *)(continent + 30), *(s8 *)(continent + 30), out);
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    top += 40;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(find_screens_source, 522);
        return;
    }
    s32 found = 0;
    found = 0;
    s32 count_2 = club_count - nation_count;
    if (count_2 < club_count) {
        count = (s32 *)club_list;
        do {
            clubs_2 = clubs;
            row.club = (s32)&clubs_2[count_2];
            if (is_human_club(&clubs_2[count_2]) != 0 && *(s32 *)(row.club + 83) != 0 && *(s32 *)(*(s32 *)(row.club + 83) + 113) == continent) {
                found++;
                *count = row.club;
                count++;
            }
            count_2++;
        } while (count_2 < club_count);
    }
    here::fn_00945333(club_list, found, 4, (u32)compare_records_by_name);
    *(s8 *)&row.club = (bottom - top - 16) / here::fn_005e5cd0(3);
    s16 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 4, (u32)row.colours, row.club, 0, 2, 0, -1);
    s32 column = 0;
    s32 row_2 = 0;
    for (s32 i = 0; i < found; i++) {
        club_2 = (Club *)((s32 *)club_list)[i];
        if (is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
            print_to_text(text_buffer, text_format, club_2->short_name);
            ((T *)&screens)->add_button(list, column, row_2, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club_2);
        } else {
            print_to_text(text_buffer, text_format, club_2->short_name);
            ((T *)&screens)->add_button(list, column, row_2, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club_2);
        }
        ((T *)&screens)->add_label(list, column + 1, row_2, 1, 0, 12, 2, yellow_colour, (s32)club_2->nation->continent + 31);
        column += 2;
        if (column > 2) {
            column = 0;
            row_2++;
        }
    }
    free_memory(club_list);
    s32 page_value = screens.get_page_value(5);
    if (list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(6, list, 0);
}
