#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);  // fn_00803fd0
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
extern "C" u8 g_00adadfc[];
namespace here {
    s32 fn_005e5cd0(s16);
}
inline s32 not_yet(s32 x) { if (x) return 0; return 1; }

void draw_tournament_entrants()
{
    s16 value;
    s32 value_2;
    s32 value_3;
    s32 local_c_row;
    Club *club;
    Club *host;
    *(s8 *)&value_2 = 5;
    *(s8 *)((u8 *)&value_2 + 1) = 3;
    *(s8 *)((u8 *)&value_2 + 2) = 3;
    *(s8 *)((u8 *)&value_2 + 3) = 3;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    s32 tournament = screens.get_page_value(0);
    s32 is_owner = screens.get_page_value(1);
    host = (Club *)*(s32 *)tournament;
    set_club_background(host, 0, 0);
    get_club_colours(host, 1, (u32)&value_3, (u32)&local_c_row);
    screens.draw_title_bar(local_c_row, value_3, (char *)(tournament + 49));
    if (is_human_club(host) != 0) {
        format_text(text_buffer, g_00990fe8);
    } else {
        format_text(text_buffer, g_00990fd8);
    }
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    s8 invited_count = 0;
    invited_count = 0;
    s32 top = 145;
    for (s8 i = 0; i < *(s16 *)(tournament + 19); i++) {
        if (*(s32 *)(tournament + i * 4 + 21) != 0) {
            invited_count++;
        }
    }
    if (is_owner != 0) {
        format_text(text_buffer, g_00990fc8);
        if (invited_count < *(s16 *)(tournament + 19)) {
            ((T *)&screens)->draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 1, 0);
        } else {
            ((T *)&screens)->draw_label(655, 145, 780, 165, 48, grey_colour, 44, 1, light_grey_colour, (u32)text_buffer, 1);
        }
        top = 170;
    }
    u8 local_c_lines = (-top + 519) / here::fn_005e5cd0(3);
    s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, 535, 4, (u32)&value_2, local_c_lines, 0, 2, 0, -1);
    s32 row = 0;
    s8 slot = 0;
    s32 value_4 = tournament;
    if (*(s16 *)(tournament + 19) > 0) {
        do {
            club = (Club *)*(s32 *)(value_4 + slot * 4 + 21);
            if (club != 0) {
                print_to_text(text_buffer, text_format, club->short_name);
                if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                    ((T *)&screens)->add_button(table, 0, row, 1, 0, 1, 3, yellow_colour, (u32)text_buffer, 2005, (s32)club);
                } else {
                    ((T *)&screens)->add_button(table, 0, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer, 2005, (s32)club);
                }
                if (is_human_club(club) != 0) {
                    ((T *)&screens)->add_label(table, 1, row, 1, 0, 1, 2, yellow_colour, (s32)club->nation->continent->name);
                } else {
                    ((T *)&screens)->add_button(table, 1, row, 1, 0, 1, 2, yellow_colour, (s32)club->nation->short_name, 2005, (s32)get_national_team(club->nation));
                    if (club->division != 0) {
                        if (((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division] != 0) {
                            ((T *)&screens)->add_button(table, 2, row, 1, 0, 1, 2, orange_colour, (s32)club->division->short_name, 2000, (s32)club->division);
                        } else {
                            ((T *)&screens)->add_label(table, 2, row, 1, 0, 1, 2, orange_colour, (s32)club->division->short_name);
                        }
                    }
                }
                if (slot == 0) {
                    format_text(text_buffer, g_00990fc0);
                } else {
                    if (*(s8 *)(slot + tournament + 37) == 3) {
                        format_text(text_buffer, g_00990fac);
                    } else {
                        format_text(text_buffer, g_00990f98);
                    }
                }
                ((T *)&screens)->add_label(table, 3, row, 1, 0, 1, 2, grey_colour, (u32)text_buffer);
                row++;
                value_4 = tournament;
            }
            slot++;
        } while (slot < *(s16 *)(value_4 + 19));
    }
    if (is_owner != 0) {
        s32 table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, 0, -1);
        format_text(text_buffer, g_009880a8);
        ((T *)&screens)->add_button(table_2, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, g_009880a0);
        s32 is_newest_page_2 = screens.is_newest_page();
        if (is_newest_page_2 == 0) {
            ((T *)&screens)->add_button(table_2, 1, is_newest_page_2, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, -3, is_newest_page_2);
            return;
        }
        ((T *)&screens)->add_label(table_2, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
        return;
    }
    s32 is_newest_page_3 = screens.is_newest_page();
    add_back_next_buttons((screens.is_first_page(0) ? -1 : 0) + 1, (is_newest_page_3 ? -1 : 0) + 1);
}
