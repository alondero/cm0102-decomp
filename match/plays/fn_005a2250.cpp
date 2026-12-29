#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" s32 g_00adadfc;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_continent_other_list(s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        u8 row_data[6];
        u8 unused_2[10];
        char out[100];
        u8 unused_3[512];
    } frame;
    Competition *division;
    Club *club;
    Club **club_2;
    Club *club_3;
    Club **club_4;
    Nation *nation;
    *(s8 *)frame.row_data = 5;
    *(s8 *)&frame.row_data[1] = 1;
    *(s8 *)&frame.row_data[2] = 1;
    *(s8 *)&frame.row_data[3] = 5;
    *(s8 *)&frame.row_data[4] = 1;
    *(s8 *)&frame.row_data[5] = 1;
    s32 continent = screens.get_page_value(16);
    s32 found = 0;
    if (continent == 0) {
        REPORT_ERROR(find_screens_source, 1085);
    }
    format_text(text_buffer, g_009c9f10);
    s32 result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    draw_continent_menu(result, 7, (Continent *)continent);
    top += 25;
    get_continent_adjective((Continent *)continent, frame.out, 100, 2);
    format_text(text_buffer, g_009ca048, *(s8 *)(continent + 30), *(s8 *)(continent + 30), frame.out);
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, text_buffer, 1);
    s32 top_2 = top + 40;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(find_screens_source, 1118);
        return;
    }
    if (club_count - nation_count > 0) {
        found = 0;
        s32 count = 0;
        club_4 = (Club **)club_list;
        do {
            club_3 = &clubs[count];
            if (is_human_club(club_3) == 0) {
                nation = club_3->nation;
                if (nation != 0 && nation->league_selected == 0 && (s32)nation->continent == continent) {
                    found++;
                    *club_4 = club_3;
                    club_4++;
                }
            }
            count++;
        } while (count < club_count - nation_count);
    }
    here::fn_00945333(club_list, found, 4, (u32)compare_clubs_by_reputation);
    double number = (double)found * 0.25;
    if (number >= 100.0) {
        number = 100.0;
    }
    s32 value = (s32)number;
    s32 count_2 = found - value;
    if (count_2 >= 100) {
        count_2 = 100;
    }
    memcpy((s32 *)club_list, (s32 *)(club_list + value * 4), count_2 * 4);
    here::fn_00945333(club_list, count_2, 4, (u32)compare_records_by_name);
    s32 columns = (bottom - top_2 - 16) / here::fn_005e5cd0(3);
    s16 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 6, (u32)frame.row_data, (s8)columns, 0, 2, 0, -1);
    s32 column = 0;
    s32 row = 0;
    if (count_2 > 0) {
        club_2 = (Club **)club_list;
        do {
            club = *club_2;
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                print_to_text(text_buffer, text_format, club->short_name);
                ((SearchEditSession *)&screens)->add_button(list, column, row, 1, 0, 1, 3, yellow_colour, text_buffer, 2005, (s32)club);
            } else {
                print_to_text(text_buffer, text_format, club->short_name);
                ((SearchEditSession *)&screens)->add_button(list, column, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 2005, (s32)club);
            }
            ((SearchEditSession *)&screens)->add_button(list, column + 1, row, 1, 0, 12, 2, yellow_colour, club->nation->code, 2005, (s32)get_national_team(club->nation));
            division = club->division;
            if (division != 0) {
                if (*(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, column + 2, row, 1, 0, 12, 2, orange_colour, division->code, 2000, (s32)division);
                } else {
                    ((SearchEditSession *)&screens)->add_label(list, column + 2, row, 1, 0, 12, 2, orange_colour, division->code);
                }
            }
            column += 3;
            if (column > 3) {
                column = 0;
                row++;
            }
            club_2++;
            count_2--;
        } while (count_2 != 0);
    }
    free_memory(club_list);
    s32 page_value = screens.get_page_value(17);
    if (list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list * 3057 + 4))->set_scroll_line(page_value);
    }
    screens.set_page_value(18, list, 0);
}
