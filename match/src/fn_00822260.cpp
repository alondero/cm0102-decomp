#include "game.h"
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, u16);  // fn_0055f990
    void format_nation_group_label(s32, s32, u8);  // fn_0066a360
    void draw_title_bar(u16, u16, s32);  // fn_00803f30
    s32 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(u16, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_team_selection()
{
    char row_data[8];
    char text[16];
    char out_name[200];
    char unused[256];
    char unused_2[256];
    Club *team;
    Club **entry;
    Club *club;
    Nation *chosen_nation;
    Nation *nation;
    row_data[0] = 5;
    row_data[1] = 1;
    row_data[2] = 1;
    row_data[3] = 5;
    row_data[4] = 1;
    row_data[5] = 1;
    chosen_nation = (Nation *)screens.get_page_value(0);
    show_random_background();
    format_text(title_text, g_00a80288);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)title_text);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a80860);
    screens.draw_heading(text_buffer, 0);
    s32 top = 145;
    if (background_league_count > 1) {
        format_text(text_buffer, g_009ca010);
        s16 result = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
        s32 result_2 = sort_fame_categories_key_nation(0);
        ((KeyNation *)text)->init_nation_group(1, result_2, 0);
        s8 group_column_count = ((KeyNation *)text)->get_group_column_count();
        if (group_column_count > 1) {
            s8 is_in_second_group_2 = 0;
            if (group_column_count > 0) {
                do {
                    ((T *)text)->format_nation_group_label((u32)text_buffer, 2000, is_in_second_group_2);
                    s16 result_3 = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, result));
                    for (s32 i = 0; i < 35; i++) {
                        nation = (Nation *)*(s32 *)((u32)nation_season_table + *(s8 *)(i + result_2) * 72);
                        if (nation != 0 && (s8)(nation->league_selected & 2) != 0 && ((KorFaCup2 *)text)->is_in_second_group(nation) == is_in_second_group_2) {
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (s32)nation->name, 0, 31, (s32)nation, result_3);
                        }
                    }
                    is_in_second_group_2++;
                } while (is_in_second_group_2 < group_column_count);
            }
        } else {
            for (s32 j = 0; j < 35; j++) {
                s32 param_c = *(s32 *)((u32)nation_season_table + *(s8 *)(j + result_2) * 72);
                if (param_c != 0 && (s8)(*(s8 *)(param_c + 284) & 2) != 0) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, param_c + 4, 0, 31, param_c, result);
                }
            }
        }
        top = 170;
    }
    u8 row_count = (-top + 519) / here::fn_005e5cd0(3);
    s16 list_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, 535, 6, row_data, (s8)row_count, 0, 2, 0, -1);
    s32 column = 0;
    s32 row = 0;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(setup_source, 0x1187);
        return;
    }
    s32 count = 0;
    for (s32 i_2 = 0; i_2 < club_count; i_2++) {
        club = &clubs[i_2];
        if ((background_league_count <= 1 || club->nation == chosen_nation) && is_in_running_competition(club) != 0 && is_human_club(club) == 0) {
            ((s32 *)club_list)[count++] = (s32)club;
        }
    }
    here::fn_00945333(club_list, count, 4, (u32)compare_records_by_name);
    if (count > 0) {
        entry = (Club **)club_list;
        while (count != 0) {
            team = *entry;
            format_team_name(team, 0, out_name, 200, 1, 1);
            print_to_text(text_buffer, text_format, out_name);
            if (is_managed_by_human(team, 1, 1, 0, 0) != 0) {
                ((T *)&screens)->add_button(list_box, column, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)team);
            } else {
                ((T *)&screens)->add_button(list_box, column, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)team);
            }
            if (is_human_club(team) != 0) {
                ((T *)&screens)->add_label(list_box, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)team->nation->continent + 31);
            } else {
                ((T *)&screens)->add_button(list_box, column + 1, row, 1, 0, 12, 2, yellow_colour, (s32)team->nation->code, 2005, (s32)get_national_team(team->nation));
                ((T *)&screens)->add_button(list_box, column + 2, row, 1, 0, 12, 2, orange_colour, (s32)team->division->code, 2000, (s32)team->division);
            }
            column += 3;
            if (column > 3) {
                column = 0;
                row++;
            }
            entry++;
            count--;
        }
    }
    free_memory(club_list);
    s32 scroll = screens.get_page_value(1);
    if (list_box != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list_box * 3057 + 4))->set_scroll_line(scroll);
    }
    screens.set_page_value(2, list_box, 0);
    add_back_next_buttons(screens.is_first_page(0) == 0, 0);
}
