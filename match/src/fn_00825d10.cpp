#include "game.h"
struct T {
    s32 draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_0055fba0
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
struct Held70 { u8 gap[0x70]; Date date; Held70() {} ~Held70() {} };

void draw_hall_of_fame()
{
    char out[200];
    char row_data[8];
    Display *display;
    s8 *second_entry;
    Display *display_2;
    Display *display_3;
    s8 *entry;
    Display *display_4;
    row_data[0] = 4;
    row_data[1] = 16;
    row_data[2] = 15;
    row_data[3] = 10;
    row_data[4] = 5;
    Held70 held70;
    Date date_2;
    s8 selected_view = screens.get_page_value(0);
    show_random_background();
    format_text(text_buffer, g_009ce514);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)text_buffer);
    draw_menubar(4, 0);
    get_fame_category_name(selected_view, text_buffer, 2000, 0);
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, g_00988004);
    s32 view_menu = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(110, 145, 235, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    s32 view_list = sort_fame_categories(1);
    get_fame_category_name(*(s8 *)view_list, out, 200, 1);
    print_to_text(text_buffer, g_0098ed14, out);
    s8 param_c = *(s8 *)view_list;
    if (param_c == selected_view) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, view_menu);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 46, param_c, view_menu);
    }
    format_text(text_buffer, g_00a80e94);
    s32 first_group = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, view_menu));
    entry = (s8 *)(view_list + 1);
    for (s32 i = 13; i != 0; i--) {
        get_fame_category_name(*entry, out, 200, 1);
        print_to_text(text_buffer, g_0098ed14, out);
        s8 param_c_2 = *entry;
        if (param_c_2 == selected_view) {
            s16 black_colour_2 = black_colour;
            s16 yellow_colour_2 = yellow_colour;
            s16 dark_green_colour_2 = dark_green_colour;
            display_4 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            ((T *)display_4)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_2, yellow_colour_2, 1, 1, black_colour_2, (u32)text_buffer, 0, 0, 0, first_group);
        } else {
            s16 black_colour_3 = black_colour;
            s16 yellow_colour_3 = yellow_colour;
            s16 dark_green_colour_3 = dark_green_colour;
            display_3 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            ((T *)display_3)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_3, yellow_colour_3, 1, 1, black_colour_3, (u32)text_buffer, 0, 46, param_c_2, first_group);
        }
        entry++;
    }
    format_text(text_buffer, g_00a80e88);
    s32 second_group = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 0, 0, view_menu));
    second_entry = (s8 *)(view_list + 14);
    for (s32 j = 14; j != 0; j--) {
        get_fame_category_name(*second_entry, out, 200, 1);
        print_to_text(text_buffer, g_0098ed14, out);
        s8 param_c_3 = *second_entry;
        if (param_c_3 == selected_view) {
            s16 black_colour_4 = black_colour;
            s16 yellow_colour_4 = yellow_colour;
            s16 dark_green_colour_4 = dark_green_colour;
            display_2 = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            ((T *)display_2)->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_4, yellow_colour_4, 1, 1, black_colour_4, (u32)text_buffer, 0, 0, 0, second_group);
        } else {
            s16 black_colour_5 = black_colour;
            s16 yellow_colour_5 = yellow_colour;
            s16 dark_green_colour_5 = dark_green_colour;
            display = (Display *)*(s32 *)((u32)page_displays + current_page * 768);
            ((T *)display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour_5, yellow_colour_5, 1, 1, black_colour_5, (u32)text_buffer, 0, 46, param_c_3, second_group);
        }
        second_entry++;
    }
    format_text(text_buffer, g_00a80a80);
    s32 area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 0, 0));
    format_text(text_buffer, g_00a80e78);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 47, 0, area);
    format_text(text_buffer, g_00a80e6c);
    if (g_00dd7118 == 0) {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 48, 0, area);
    } else {
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, (u32)text_buffer, 0, 0, 0, area);
    }
    s32 list_box = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 5, (u32)row_data, 20, 0, 2, 0, -1);
    s32 row = 0;
    s8 rank = 0;
    while (rank < 100) {
        hall_of_fame->get_entry(selected_view, rank, (HallOfFame *)&held70);
        if (*(s32 *)((u8 *)&held70 + 104) == 0 && row >= 20) {
            break;
        }
        ((T *)&screens)->add_label(list_box, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (s32)format_ordinal(rank + 1, -1));
        if (*(u32 *)((u8 *)&held70 + 104) > 0) {
            print_to_text(text_buffer, text_format, &held70);
            ((T *)&screens)->add_label(list_box, 1, row, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
            ((T *)&screens)->add_label(list_box, 2, row, 1, 0, 1, 2, yellow_colour, (u32)((u8 *)&held70 + 50));
            s32 value = *(s32 *)((u8 *)&held70 + 100);
            s32 value_2 = value;
            if (value > 0) {
                s32 value_3 = fn_00946c40((u32)&value_2);
                date_2.set_day_month_year(*(s16 *)(value_3 + 12), *(s8 *)(value_3 + 16), (s16)(*(s16 *)(value_3 + 20) + 1900), -1);
                date_2.format_short_weekday_date(out, 200, 255);
                ((T *)&screens)->add_label(list_box, 3, row, 1, 0, 1, 1, orange_colour, (u32)out);
            }
            print_to_text(text_buffer, g_0098c11c, *(s32 *)((u8 *)&held70 + 104));
            s16 light_grey_colour_2 = light_grey_colour;
            s16 dark_purple_colour_2 = dark_purple_colour;
            ((T *)&screens)->add_label(list_box, 4, row, 48, dark_purple_colour_2, 12, 1, light_grey_colour_2, (u32)text_buffer);
        } else {
            s16 light_grey_colour_3 = light_grey_colour;
            s16 dark_purple_colour_3 = dark_purple_colour;
            ((T *)&screens)->add_label(list_box, 4, row, 48, dark_purple_colour_3, 12, 1, light_grey_colour_3, (u32)g_00a80e64);
        }
        row++;
        rank++;
    }
    s32 scroll = screens.get_page_value(1);
    if ((s16)list_box != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)list_box * 3057 + 4))->set_scroll_line(scroll);
    }
    screens.set_page_value(2, (s16)list_box, 0);
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}
