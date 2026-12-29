#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
extern "C" u8 g_00adadfc[];
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_006181d0(s32, s32, s32, s8);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_nation_league_list(s32 top, s32 bottom)
{
    char row_data[8];
    char text[100];
    char unused[256];
    char unused_2[256];
    Competition *division;
    Club *club;
    char *column_data;
    Club *club_2;
    Competition *division_2;
    Nation *nation;
    row_data[0] = 5;
    row_data[1] = 1;
    row_data[2] = 1;
    row_data[3] = 5;
    row_data[4] = 1;
    row_data[5] = 1;
    nation = (Nation *)screens.get_page_value(10);
    format_text(text_buffer, g_009ca010);
    column_data = 0;
    s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    draw_league_nation_menu(result, 5, nation);
    top += 25;
    here::fn_006181d0((s32)nation, (u32)text, 100, (s8)(get_current_language() == 4 ? 3 : 2));
    format_text(text_buffer, g_009c9fe4, nation->name_gender, nation->name_gender, text);
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    top += 40;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(find_screens_source, 818);
        return;
    }
    s32 found = 0;
    for (s32 i = 0; i < club_count - nation_count; i++) {
        club_2 = &clubs[i];
        if (is_human_club(club_2) == 0 && club_2->nation == nation) {
            division_2 = club_2->division;
            if (division_2 != 0 && ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)division_2] != 0) {
                ((s32 *)club_list)[found++] = (s32)club_2;
            }
        }
    }
    here::fn_00945333(club_list, found, 4, (u32)compare_records_by_name);
    s8 columns = (bottom - top - 16) / here::fn_005e5cd0(3);
    s16 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 6, (u32)row_data, columns, (s32)column_data, 2, (s32)column_data, -1);
    s32 column = 0;
    s32 row = 0;
    for (s32 j = 0; j < found; j++) {
        club = (Club *)((s32 *)club_list)[j];
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            print_to_text(text_buffer, text_format, club->short_name);
            ((T *)&screens)->add_button(list, column, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
        } else {
            print_to_text(text_buffer, text_format, club->short_name);
            ((T *)&screens)->add_button(list, column, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
        }
        ((T *)&screens)->add_button(list, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)club->nation->code, 2005, (s32)get_national_team(club->nation));
        division = club->division;
        if (division != 0) {
            if (((s32 *)*(s32 *)g_00adadfc)[*(s32 *)division] != 0) {
                ((T *)&screens)->add_button(list, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)division->code, 2000, (s32)division);
            } else {
                ((T *)&screens)->add_label(list, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)division->code);
            }
        }
        column += 3;
        if (column > 3) {
            column = 0;
            row++;
        }
    }
    free_memory(club_list);
    s32 page_value = screens.get_page_value(11);
    if (list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(12, list, 0);
}
