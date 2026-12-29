#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, s8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
#pragma pack(push, 1)
struct R107 { u8 b[107]; };
#pragma pack(pop)
namespace here {
    s32 fn_005e5cd0(s16);
    void fn_00945333(s32, s32, s32, s32) throw();
}

void draw_official_stats_page(Competition *competition, s32 top, s32 bottom)
{
    u8 row_data[16];
    s32 unused;
    s32 unused_2;
    s32 list_top;
    s32 list_area;
    s32 sort_widget;
    s32 left;
    s16 official_count_2;
    s32 row;
    float rating;
    s32 unused_3;
    s32 officials_list;
    s32 value;
    s32 value_2;
    s32 *official;
    s8 *first_name;
    s32 value_3;
    s8 arguments;
    s32 unused_4;
    s32 unused_5;
    s32 value_4;
    value_4 = *(s32 *)competition;
    *(s8 *)row_data = 3;
    *(s8 *)&row_data[1] = 10;
    *(s8 *)&row_data[2] = 4;
    *(s8 *)&row_data[3] = 4;
    *(s8 *)&row_data[4] = 4;
    *(s8 *)&row_data[5] = 5;
    *(s8 *)&row_data[6] = 3;
    screens.get_page_value(44);
    officials_list = screens.get_page_value(46);
    official_count_2 = screens.get_page_value(47);
    show_random_background();
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a6a21c);
    ((T *)&screens)->draw_label(110, top, 780, top + 35, 2, 0, 12, 3, yellow_colour, (u32)text_buffer, 1);
    list_top = top + 40;
    if (officials_list == 0) {
        official_count_2 = officials_2->count_competition_officials((s32)&(*(R107 **)(s32)&competitions)[value_4]);
        if (official_count_2 != 0) {
            officials_list = allocate(official_count_2 * 17);
            officials_2->copy_competition_officials((s32)&(*(R107 **)(s32)&competitions)[value_4], officials_list);
            here::fn_00945333(officials_list, official_count_2, 17, (u32)compare_officials_most_games);
        } else {
            officials_list = 0;
        }
        screens.set_page_value(46, officials_list, 0);
        screens.set_page_value(47, official_count_2, 0);
        if (officials_list == 0) {
            goto L34_l;
        }
    }
    if (official_count_2 != 0) {
        s8 rows = (bottom - list_top - 16) / here::fn_005e5cd0(3);
        list_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, list_top, 780, bottom, 7, (u32)row_data, rows, 0, 2, 0, -1);
        row = 1;
        format_text(text_buffer, g_00a6a214);
        ((T *)&screens)->add_button(list_area, 1, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 0x1389, 0);
        format_text(text_buffer, g_00a6a20c);
        ((T *)&screens)->add_button(list_area, 2, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 0x138a, 0);
        format_text(text_buffer, g_00a6a204);
        ((T *)&screens)->add_button(list_area, 3, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 0x138b, 0);
        format_text(text_buffer, g_00a6a1f8);
        ((T *)&screens)->add_button(list_area, 4, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 0x138c, 0);
        format_text(text_buffer, g_00a6a1ec);
        ((T *)&screens)->add_button(list_area, 5, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 0x138e, 0);
        format_text(text_buffer, g_00a6a1e0);
        ((T *)&screens)->add_button(list_area, 6, 0, 48, grey_colour, 1, 1, light_grey_colour, (u32)text_buffer, 0x138d, 0);
        s32 n = official_count_2;
        if (n > 0) {
            officials_list += 15;
            left = n;
            do
            {
                official = (s32 *)((s32)officials + *(s32 *)(officials_list - 15) * 43);
                ((T *)&screens)->add_label(list_area, 0, row, 48, navy_colour, 12, 1, light_grey_colour, (s32)format_ordinal(row, -1));
                first_name = (s8 *)official[1];
                arguments = *first_name;
                if (arguments == 0) {
                    print_to_text(text_buffer, text_format, official[2]);
                } else {
                    if (first_name[1] == 0) {
                        value_3 = official[2];
                        print_to_text(text_buffer, g_00a6a1d8, arguments, value_3);
                    } else {
                        value_2 = official[2];
                        print_to_text(text_buffer, g_00a6a1d0, first_name, value_2);
                    }
                }
                ((T *)&screens)->add_label(list_area, 1, row, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                print_to_text(text_buffer, g_00990b48, *(s16 *)(officials_list - 3));
                ((T *)&screens)->add_label(list_area, 2, row, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                print_to_text(text_buffer, g_00990b48, *(u8 *)officials_list);
                ((T *)&screens)->add_label(list_area, 3, row, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                print_to_text(text_buffer, g_00990b48, *(s16 *)(officials_list - 7));
                ((T *)&screens)->add_label(list_area, 4, row, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                value = *(s8 *)(officials_list - 1);
                switch (value) {
                default:
                    format_text(text_buffer, g_00a6a1c8);
                    break;
                case 4:
                    format_text(text_buffer, g_00a6a1bc);
                    break;
                case 2:
                    format_text(text_buffer, g_00a6a1b0);
                    break;
                case 1:
                    format_text(text_buffer, g_00a6a1a8);
                    break;
                }
                ((T *)&screens)->add_label(list_area, 5, row, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
                rating = *(float *)(officials_list - 11);
                *(double *)&row_data[8] = rating;
                if (rating != 0.0) {
                    print_to_text(text_buffer, g_00a6a1a0, *(s32 *)&row_data[8], *(s32 *)&row_data[12]);
                } else {
                    print_to_text(text_buffer, g_00a6a198);
                }
                ((T *)&screens)->add_label(list_area, 6, row, 48, dark_purple_colour, 12, 1, yellow_colour, (u32)text_buffer);
                row++;
                officials_list += 17;
                left--;
            } while (left != 0);
        }
        sort_widget = screens.get_page_value(44);
        if ((s16)list_area != -1) {
            ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + (s16)list_area * 3057 + 4))->set_scroll_line(sort_widget);
        }
        screens.set_page_value(48, (s16)list_area, 0);
        goto L35_l;
    }
L34_l:;
    ;
    {
    u8 lines = (bottom - list_top - 16) / here::fn_005e5cd0(3);
    format_text(text_buffer, g_00a6a170);
    draw_formatted_cell(110, list_top, 780, bottom, 2, 0, lines, 3, light_grey_colour, text_buffer, 0);
    }
L35_l:;
    ;
    add_back_next_buttons(screens.is_first_page(0) ? 0 : 1, screens.is_newest_page() ? 0 : 1);
}
