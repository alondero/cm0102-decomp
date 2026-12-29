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

void draw_record_list_view_comp_screens(Comp *comp, s32 top, s32 bottom)
{
    char text[2000];
    char out[200];
    s16 value;
    s32 value_2;
    *(s8 *)&value = 1;
    *(s8 *)((u8 *)&value + 1) = 8;
    Text text_2(0);
    s32 page_value = screens.get_page_value(9);
    s32 page_value_2 = screens.get_page_value(10);
    s8 page_value_3 = screens.get_page_value(14);
    format_text(text_buffer, g_00988004);
    s32 menu = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, top, 235, top + 20, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    g_00adae0c = 1;
    for (s32 record_type = 1; record_type <= 22; record_type++) {
        if (get_history_tab_for_record(record_type, 0) == 4) {
            if (comp->statistics->is_record_available(record_type) != 0) {
                comp->statistics->get_record_title(record_type, out, 200);
                print_to_text(text_buffer, g_0098ed14, out);
                if ((s8)record_type == page_value_3) {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 6, record_type, menu);
                    strcpy(text, g_00de1f65);
                } else {
                    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 6, record_type, menu);
                }
            } else {
                comp->statistics->get_record_title(record_type, text_buffer, 2000);
                ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, menu);
            }
        }
    }
    top += 25;
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text, 1);
    top += 40;
    u8 shown = (bottom - top) / here::fn_005e5cd0(2);
    s32 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, top, 780, bottom, 2, (u32)&value, shown, 0, 1, 0, -1);
    s32 row = 0;
    if (page_value == 0) {
        page_value = comp->statistics->collect_record_history((u32)&page_value_2);
        screens.set_page_value(9, page_value, 0);
        screens.set_page_value(10, page_value_2, 0);
    }
    s32 index = 0;
    if (page_value_2 > 0) {
        s32 record = page_value;
        s8 record_type_2 = page_value_3;
        do {
            if (*(u16 *)record > 0) {
                format_competition_season(*(u16 *)record, comp->competition, text_buffer, 2000);
                ((T *)&screens)->add_label(list, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (u32)text_buffer);
                comp->statistics->describe_record_from_book(record + 2, record_type_2, (u32)&text_2);
                ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, 0, 0);
                ((CompText *)&text_2)->draw_wrapped_text(list, 190, 750, (u32)&row, 2, yellow_colour, 2, 0);
                row++;
            }
            index++;
            record += 619;
        } while (index < page_value_2);
    }
    if (row < shown) {
        do {
            ((T *)&screens)->add_label(list, 0, row, 2, 0, 1, 2, yellow_colour, 0);
            ((T *)&screens)->add_label(list, 1, row, 2, 0, 1, 2, yellow_colour, 0);
            value_2 = row;
            row = value_2 + 1;
        } while (value_2 + 1 < shown);
    }
    s32 page_value_4 = screens.get_page_value(15);
    enable(*(s32 *)((u32)page_displays + current_page * 768), (s16)list, page_value_4);
    screens.set_page_value(16, (s16)list, 0);
}
