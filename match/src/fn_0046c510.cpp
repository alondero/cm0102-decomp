#include "match.h"
struct Text {
    u32 text, parts;
    Text(u32 text);
    ~Text();
};
void before() {}

extern "C" u8 g_00988004[];
extern "C" u8 club_records[];  // g_00ad9dac
extern "C" u8 grey_colour[];  // g_00ae317e
extern "C" u8 light_grey_colour[];  // g_00ae3184
extern "C" u8 dark_green_colour[];  // g_00ae31aa
extern "C" u8 black_colour[];  // g_00aebdea
extern "C" u8 yellow_colour[];  // g_00aebdec
extern "C" u8 navy_colour[];  // g_00aebe04
extern "C" u8 screens[];  // g_00b74450
extern "C" u8 page_displays[];  // g_00b74c4c
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 text_buffer[];  // g_00de1f64
s8 get_record_group(s32, s32);  // fn_00483920
s32 get_font_height(s16);  // fn_005e5cd0
void format_club_season(s16, s32, s32, s32);  // fn_00669630
void format_text(s32, s32, ...);  // fn_0066f4e0
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void set_scroll_line(s32);  // fn_00403320
    void format_record_title(s32, s32, s32);  // fn_004490b0
    s32 is_record_tracked(s32, s32, s8);  // fn_00449590
    void format_record_text(s32, s32, s8, s32);  // fn_00449810
    s32 fn_00450d50(s32, s32);  // collect_record_history
    void draw_wrapped_text(s32, s32, s32, s32, s32, s16, s32, s32);  // fn_004aeaf0
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s16, s32);  // fn_0055fba0
    s32 get_page_value(s32);  // fn_007ff010
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};

inline void enable(s32 screen, s16 item, s32 state)
{
    if (item != -1) {
        ((T *)(screen + item * 3057 + 4))->set_scroll_line(state);
    }
}

void fn_0046c510(s32 top, s32 bottom)
{
    u8 text_2[2000];
    s16 value;
    s32 value_2;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 8;
    Text text_3(0);
    s32 club = ((T *)(u32)screens)->get_page_value(0);
    s32 page_value = ((T *)(u32)screens)->get_page_value(5);
    s32 page_value_2 = ((T *)(u32)screens)->get_page_value(6);
    s8 page_value_3 = ((T *)(u32)screens)->get_page_value(10);
    format_text((u32)text_buffer, (u32)g_00988004);
    s32 view_menu = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, *(s16 *)dark_green_colour, ((T *)(u32)screens)->draw_button(110, top, 235, top + 20, 48, *(s16 *)grey_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer, 0, 0));
    if (((T *)*(s32 *)club_records)->is_record_tracked(*(s32 *)&page_value_3, club, 1) == 0) {
        page_value_3 = 3;
    }
    for (s32 record = 1; record <= 32; record++) {
        if (get_record_group(record, 0) == 5) {
            if (((T *)*(s32 *)club_records)->is_record_tracked(record, club, 1) != 0) {
                ((T *)*(u32 *)club_records)->format_record_title(record, (u32)text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)dark_green_colour, *(s16 *)yellow_colour, 1, 1, *(s16 *)black_colour, (u32)text_buffer, 0, 7, record, view_menu);
                if ((s8)record == page_value_3) {
                    strcpy((s8 *)text_2, (s8 *)text_buffer);
                }
            } else {
                ((T *)*(u32 *)club_records)->format_record_title(record, (u32)text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, *(s16 *)dark_green_colour, *(s16 *)yellow_colour, 33, 1, *(s16 *)black_colour, (u32)text_buffer, 0, 0, 0, view_menu);
            }
        }
    }
    top += 25;
    ((T *)(u32)screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, *(s16 *)yellow_colour, (u32)text_2, 1);
    top += 40;
    u8 shown = (bottom - top) / get_font_height(2);
    s32 table = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->draw_text(110, top, 780, bottom, 2, (u32)&value, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = ((T *)*(s32 *)club_records)->fn_00450d50(club, (u32)(u8 *)&page_value_2);
        ((T *)(u32)screens)->set_page_value(5, page_value, 0);
        ((T *)(u32)screens)->set_page_value(6, page_value_2, 0);
    }
    s32 count = 0;
    if (page_value_2 > 0) {
        s32 entry = page_value;
        s8 record_type = page_value_3;
        do {
            if (*(u16 *)entry > 0) {
                format_club_season(*(u16 *)entry, club, (u32)text_buffer, 2000);
                ((T *)(u32)screens)->add_label(table, 0, row, 48, *(s16 *)navy_colour, 12, 1, *(s16 *)light_grey_colour, (u32)text_buffer);
                ((T *)*(s32 *)club_records)->format_record_text(club, entry + 2, record_type, (u32)(u8 *)&text_3);
                ((T *)(u32)screens)->add_label(table, 1, row, 2, 0, 1, 2, 0, 0);
                ((T *)(u32)(u8 *)&text_3)->draw_wrapped_text(table, 190, 750, (u32)(u8 *)&row, 2, *(s16 *)yellow_colour, 2, 0);
                row++;
            }
            count++;
            entry += 909;
        } while (count < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)(u32)screens)->add_label(table, 0, row, 2, 0, 1, 2, *(s16 *)yellow_colour, 0);
            ((T *)(u32)screens)->add_label(table, 1, row, 2, 0, 1, 2, *(s16 *)yellow_colour, 0);
            value_2 = row;
            row = value_2 + 1;
        } while (value_2 + 1 < shown);
    }
    s32 page_value_4 = ((T *)(u32)screens)->get_page_value(11);
    enable(*(s32 *)((u32)page_displays + *(s16 *)current_page * 768), (s16)table, page_value_4);
    ((T *)(u32)screens)->set_page_value(12, (s16)table, 0);
}
