#include "game.h"
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_005e5cd0(s16);
}
inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void draw_player_records(s32 top, s32 bottom)
{
    char text[2000];
    s16 value;
    s32 value_2;
    Club *club;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 8;
    Text text_2(0);
    club = (Club *)screens.get_page_value(0);
    s32 page_value = screens.get_page_value(5);
    s32 page_value_2 = screens.get_page_value(6);
    s8 page_value_3 = screens.get_page_value(19);
    format_text(text_buffer, g_00988004);
    s32 view_menu = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    if (club_records->is_record_tracked(*(s32 *)&page_value_3, club, 2) == 0) {
        page_value_3 = -1;
    }
    for (s32 record = 1; record <= 32; record++) {
        if (get_record_group(record, 0) == 8) {
            if (club_records->is_record_tracked(record, club, 2) != 0) {
                if (page_value_3 == -1) {
                    page_value_3 = record;
                }
                club_records->format_record_title(record, text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 10, record, view_menu);
                if ((s8)record == page_value_3) {
                    strcpy(text, text_buffer);
                }
            } else {
                club_records->format_record_title(record, text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, view_menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::fn_005e5cd0(2);
    s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 2, (u32)&value, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = club_records->collect_record_history(club, (u32)&page_value_2);
        screens.set_page_value(5, page_value, 0);
        screens.set_page_value(6, page_value_2, 0);
    }
    s32 count = 0;
    if (page_value_2 > 0) {
        s32 entry = page_value;
        s8 record_type = page_value_3;
        do {
            if (*(u16 *)entry > 0) {
                format_club_season(*(u16 *)entry, club, text_buffer, 2000);
                ((T *)&screens)->add_label(table, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                club_records->format_record_text(club, entry + 2, record_type, (u32)&text_2);
                ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(table, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            count++;
            entry += 909;
        } while (count < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(table, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(table, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            value_2 = row;
            row = value_2 + 1;
        } while (value_2 + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(20);
    enable(*(s32 *)((u32)page_displays + current_page * 768), (s16)table, page_value_4);
    screens.set_page_value(21, (s16)table, 0);
}
