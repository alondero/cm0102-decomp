#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}

void draw_team_stats_view(Comp *comp, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        u8 unused_2[4];
        char text_c[12];
        char out[200];
        char text[2000];
    } frame;
    s16 list;
    s32 page_value_2;
    s32 index;
    s32 row;
    s32 value;
    s32 stat_rows;
    Club *club;
    s32 value_2;
    Nation *nation;
    s32 top_2;
    s32 stat;
    s16 area;
    s32 result;
    s8 value_3;
    frame.text_c[0] = 2;
    frame.text_c[1] = 12;
    frame.text_c[2] = 10;
    frame.text_c[3] = 3;
    frame.text_c[4] = screens.get_page_value(35);
    stat_rows = screens.get_page_value(36);
    frame.page_value = screens.get_page_value(37);
    format_text(text_buffer, g_00988004);
    stat = 1;
    result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    area = result;
    value_3 = frame.text_c[4];
    g_00adae0c = 1;
    *(s32 *)&frame.text_c[8] = result;
    do {
        comp->statistics->get_club_stat_name(stat, frame.out, 200);
        print_to_text(text_buffer, g_0098ed14, frame.out);
        if (stat == value_3) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 22, stat, area);
            strcpy(frame.text, g_00de1f65);
            area = *(s32 *)&frame.text_c[8];
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 22, stat, area);
        }
        stat++;
    } while (stat <= 17);
    top += 25;
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, frame.text, 1);
    top_2 = top + 40;
    frame.text_c[8] = (bottom - top_2 - 16) / here::fn_005e5cd0(3);
    list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 4, (u32)frame.text_c, *(s32 *)&frame.text_c[8], 0, 2, 0, -1);
    row = 0;
    if (stat_rows == 0) {
        stat_rows = comp->statistics->get_sorted_club_records(*(s32 *)&frame.text_c[4], (u32)&frame.page_value, 75);
        screens.set_page_value(36, stat_rows, 0);
        screens.set_page_value(37, frame.page_value, 0);
        if (stat_rows == 0) {
            goto L21_l;
        }
    }
    for (index = 0; index < frame.page_value; index = index + 1, stat_rows = stat_rows + 118) {
        value_2 = *(s32 *)stat_rows;
        if (value_2 != -1) {
            value = row + 1;
            club = &clubs[value_2];
            ((SearchEditSession *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(value, -1));
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                print_to_text(text_buffer, text_format, club->name);
                ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, yellow_colour, text_buffer, 2005, (s32)club);
            } else {
                print_to_text(text_buffer, text_format, club->name);
                ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, light_grey_colour, text_buffer, 2005, (s32)club);
            }
            if (comp->field_42 == 2) {
                nation = club->nation;
                if (nation != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, yellow_colour, club->nation->short_name, 2005, (s32)get_national_team(nation));
                }
            }
            comp->statistics->format_club_record_stat(stat_rows, *(s32 *)&frame.text_c[4], text_buffer, 2000, 1);
            ((SearchEditSession *)&screens)->add_label(list, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
            row = value;
        }
    }
L21_l:;
    ;
    page_value_2 = screens.get_page_value(38);
    if (list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list * 3057 + 4))->set_scroll_line(page_value_2);
    }
    screens.set_page_value(39, list, 0);
}
