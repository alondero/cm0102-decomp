#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
extern "C" u8 g_00ae23bc[];
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
}

void draw_player_stats_view(Comp *comp, s32 top, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        s32 page_value;
        u8 unused_2[4];
        char text_c[12];
        char arguments[200];
        char out[200];
        char out_2[2000];
    } frame;
    s16 list;
    s32 page_value_2;
    s32 i;
    s32 row;
    s32 value;
    s32 value_2;
    s32 stat_rows;
    Club *club;
    Person *person;
    s32 value_3;
    Club *club_2;
    Nation *nation;
    Nation *nation_2;
    s8 position_filter;
    s32 top_2;
    s16 area;
    s16 black_colour_2;
    s16 yellow_colour_2;
    s16 yellow_colour_3;
    s16 dark_green_colour_2;
    s16 black_colour_3;
    s16 dark_green_colour_3;
    s16 black_colour_4;
    s16 yellow_colour_4;
    s32 stat;
    s16 area_2;
    s32 result;
    s8 value_4;
    frame.text_c[0] = 2;
    frame.text_c[1] = 12;
    frame.text_c[2] = 10;
    frame.text_c[3] = 3;
    frame.text_c[4] = screens.get_page_value(30);
    position_filter = screens.get_page_value(54);
    stat_rows = screens.get_page_value(31);
    frame.page_value = screens.get_page_value(32);
    format_text(text_buffer, g_00988004);
    stat = 1;
    result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    area_2 = result;
    value_4 = frame.text_c[4];
    g_00adae0c = 1;
    *(s32 *)&frame.text_c[8] = result;
    do {
        comp->statistics->get_club_stat_name_2(stat, frame.out, 200);
        print_to_text(text_buffer, g_0098ed14, frame.out);
        if (stat == value_4) {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 23, stat, area_2);
            strcpy(frame.arguments, g_00de1f65);
            area_2 = *(s32 *)&frame.text_c[8];
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 23, stat, area_2);
        }
        stat++;
    } while (stat <= 17);
    format_text(text_buffer, g_0098ebf8);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, top, 780, top + 20, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    strcpy(frame.out_2, frame.arguments);
    format_text(text_buffer, g_0099c710, empty_text);
    black_colour_4 = black_colour;
    yellow_colour_4 = yellow_colour;
    if (position_filter == 1) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_4, 1, 1, black_colour_4, text_buffer, 0, 27, 1, area);
        format_text(frame.out_2, g_0099c6e0, frame.arguments);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_4, 1, 1, black_colour_4, text_buffer, 0, 27, 1, area);
    }
    format_text(text_buffer, g_0099c694, empty_text);
    black_colour_3 = black_colour;
    dark_green_colour_3 = dark_green_colour;
    if (position_filter == 4) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour, 1, 1, black_colour_3, text_buffer, 0, 27, 4, area);
        format_text(frame.out_2, g_0099c664, frame.arguments);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour, 1, 1, black_colour_3, text_buffer, 0, 27, 4, area);
    }
    format_text(text_buffer, g_0099c618, empty_text);
    yellow_colour_3 = yellow_colour;
    dark_green_colour_2 = dark_green_colour;
    if (position_filter == 16) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_3, 1, 1, black_colour, text_buffer, 0, 27, 16, area);
        format_text(frame.out_2, g_0099c5e8, frame.arguments);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_3, 1, 1, black_colour, text_buffer, 0, 27, 16, area);
    }
    format_text(text_buffer, g_0099c59c, empty_text);
    black_colour_2 = black_colour;
    yellow_colour_2 = yellow_colour;
    if (position_filter == 64) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_2, 1, 1, black_colour_2, text_buffer, 0, 27, 64, area);
        format_text(frame.out_2, g_0099c56c, frame.arguments);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour_2, 1, 1, black_colour_2, text_buffer, 0, 27, 64, area);
    }
    format_text(text_buffer, g_0099c520, empty_text);
    if (position_filter == -1) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, -1, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 27, -1, area);
    }
    top += 25;
    screens.draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, frame.out_2, 1);
    top_2 = top + 40;
    frame.text_c[8] = (bottom - top_2 - 16) / here::fn_005e5cd0(3);
    list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top_2, 780, bottom, 4, (u32)frame.text_c, *(s32 *)&frame.text_c[8], 0, 2, 0, -1);
    row = 0;
    if (stat_rows == 0) {
        stat_rows = comp->statistics->get_sorted_player_records(*(s32 *)&frame.text_c[4], (u32)&frame.page_value, 75, position_filter);
        screens.set_page_value(31, stat_rows, 0);
        screens.set_page_value(32, frame.page_value, 0);
        if (stat_rows == 0) {
            goto L53_l;
        }
    }
    value_2 = stat_rows;
    for (i = 0; i < frame.page_value; i = i + 1, value_2 = value_2 + 45) {
        value_3 = *(s32 *)(value_2 + 4);
        if (value_3 != -1) {
            value = row + 1;
            person = (Person *)(*(s32 *)g_00ae23bc + value_3 * 110);
            ((SearchEditSession *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, format_ordinal(value, -1));
            if (comp->field_42 == 4) {
                nation_2 = person->nation;
                if (nation_2 != 0 && is_managed_by_human(get_national_team(nation_2), 0, 1, 0, 0) != 0) {
                    format_person_name(person, frame.out_2, 2000, 1);
                    print_to_text(text_buffer, text_format, frame.out_2);
                    ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, yellow_colour, text_buffer, 2007, (s32)person);
                } else {
                    format_person_name(person, frame.out_2, 2000, 1);
                    print_to_text(text_buffer, text_format, frame.out_2);
                    ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                }
                nation = person->nation;
                if (nation != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, yellow_colour, person->nation->short_name, 2005, (s32)get_national_team(nation));
                }
            } else {
                club_2 = person->club;
                if (club_2 != 0 && is_managed_by_human(club_2, 0, 1, 0, 0) != 0) {
                    format_person_name(person, frame.out_2, 2000, 1);
                    print_to_text(text_buffer, text_format, frame.out_2);
                    ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, yellow_colour, text_buffer, 2007, (s32)person);
                } else {
                    format_person_name(person, frame.out_2, 2000, 1);
                    print_to_text(text_buffer, text_format, frame.out_2);
                    ((SearchEditSession *)&screens)->add_button(list, 1, row, 1, 0, 9, 3, light_grey_colour, text_buffer, 2007, (s32)person);
                }
                club = person->club;
                if (club != 0) {
                    ((SearchEditSession *)&screens)->add_button(list, 2, row, 1, 0, 1, 2, yellow_colour, club->short_name, 2005, (s32)club);
                }
            }
            comp->statistics->format_player_record_stat(value_2 + 4 - 4, *(s32 *)&frame.text_c[4], text_buffer, 2000, 1);
            ((SearchEditSession *)&screens)->add_label(list, 3, row, 48, dark_purple_colour, 12, 1, light_grey_colour, text_buffer);
            row = value;
        }
    }
L53_l:;
    ;
    page_value_2 = screens.get_page_value(33);
    if (list != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list * 3057 + 4))->set_scroll_line(page_value_2);
    }
    screens.set_page_value(34, list, 0);
}
