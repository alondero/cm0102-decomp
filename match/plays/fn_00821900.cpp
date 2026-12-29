#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
struct Words2 {
    u32 at[2];
};
struct Words3 {
    u32 at[3];
};
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 draw_nation_selection()
{
    struct Frame {
        u8 unused[4];
        char row_data[12];
        u8 unused_2[8];
        s32 out[34];
        u8 unused_3[376];
        char text[1000];
    } frame;
    s16 list_box;
    s32 scroll;
    s32 count;
    s32 column;
    Nation *nation_entry;
    Nation **entry;
    s32 row;
    s32 value;
    s32 count_2;
    Nation *nation;
    s32 value_2;
    s32 *count_3;
    Nation *nation_2;
    Nation **slot;
    s16 area;
    s32 page_value;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    value_25 = g_009cf224;
    value_24 = g_009cf244;
    frame.out[0] = g_009cf218;
    value_23 = g_009cf260;
    frame.out[1] = value_25;
    value_22 = g_009cf280;
    frame.out[2] = value_24;
    value_21 = g_009cf2ac;
    frame.out[3] = value_23;
    value_20 = g_009cf2c0;
    frame.out[4] = value_22;
    value_19 = g_009cf2e4;
    frame.out[5] = value_21;
    frame.out[6] = value_20;
    frame.out[7] = value_19;
    value_18 = g_009cf314;
    value_17 = g_009cf31c;
    *(Words2 *)(s32)&frame.out[8] = *(Words2 *)(s32)&g_009cf2fc;
    value_16 = g_009cf338;
    frame.out[10] = value_18;
    value_15 = g_009cf340;
    frame.out[11] = value_17;
    value_14 = g_009cf348;
    frame.out[12] = value_16;
    frame.out[13] = value_15;
    frame.out[14] = value_14;
    value_13 = g_009cf36c;
    value_12 = g_009cf3e4;
    *(Words2 *)(s32)&frame.out[15] = *(Words2 *)(s32)&g_009cf35c;
    value_11 = g_009cf408;
    frame.out[17] = value_13;
    frame.out[18] = value_12;
    frame.out[19] = value_11;
    value_10 = g_009cf2dc;
    value_9 = g_009cf448;
    *(Words2 *)(s32)&frame.out[20] = *(Words2 *)(s32)&g_009cf430;
    value_8 = g_009cf45c;
    frame.out[22] = value_10;
    value_7 = g_009cf46c;
    frame.out[23] = value_9;
    frame.out[24] = value_8;
    frame.out[25] = value_7;
    value_6 = g_009cf4a8;
    value_5 = g_009cf4dc;
    *(Words3 *)(s32)&frame.out[26] = *(Words3 *)(s32)&g_009cf480;
    value_4 = g_009cf4f8;
    frame.out[29] = value_6;
    value_3 = g_009cf510;
    frame.out[30] = value_5;
    frame.out[31] = value_4;
    frame.out[32] = value_3;
    frame.out[33] = -1;
    frame.row_data[0] = 6;
    frame.row_data[1] = 1;
    frame.row_data[2] = 6;
    frame.row_data[3] = 1;
    page_value = screens.get_page_value(3);
    *(s32 *)&frame.row_data[4] = page_value;
    value = *(s32 *)((u32)page_managers + current_page * 768);
    show_random_background();
    format_text(title_text, g_00a80288);
    screens.draw_title_bar(red_colour, light_grey_colour, title_text);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a8084c);
    screens.draw_heading(text_buffer, 0);
    format_text(text_buffer, g_0098ebf8);
    area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, screens.draw_button(655, 145, 780, 165, 48, grey_colour, 12, 1, light_grey_colour, text_buffer, 0, 0));
    format_text(text_buffer, g_00990da4);
    if (page_value != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 28, 0, area);
    }
    format_text(text_buffer, g_00a8083c);
    if (page_value == 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x2002, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area);
    } else {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 29, 0, area);
    }
    frame.row_data[8] = 349 / here::fn_005e5cd0(3);
    list_box = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 170, 780, 535, 4, (u32)frame.row_data, *(s32 *)&frame.row_data[8], 0, 2, 0, -1);
    column = 0;
    row = 0;
    count = 0;
    count_2 = 0;
    count = 0;
    if (nation_count > 0) {
        nation_2 = (Nation *)(g_00ae23a8);
        count_3 = frame.out;
        slot = (Nation **)frame.text;
        do {
            nation = nation_2;
            if (*(s32 *)&frame.row_data[4] == 0) {
                value_2 = *count_3;
                if (value_2 != -1) {
                    nation = (Nation *)(g_00ae23a8 + value_2 * 290);
                } else {
                    break;
                }
            }
            if (nation->continent != 0) {
                if (count >= 250) {
                    REPORT_ERROR(setup_source, 0x107b);
                    break;
                }
                count++;
                *slot = nation;
                slot++;
            }
            count_3++;
            count_2++;
            nation_2++;
        } while (count_2 < nation_count);
        if (count != 0) {
            here::fn_00945333((u32)frame.text, count, 4, (u32)compare_nation_names_setup);
        } else {
            goto L37_l;
        }
    }
    if (count > 0) {
        entry = (Nation **)frame.text;
        do {
            nation_entry = *entry;
            if (get_current_language() == 7) {
                get_nation_adjective(nation_entry, (char *)frame.out, 100, 12);
                print_to_text(text_buffer, text_format, frame.out);
            } else {
                print_to_text(text_buffer, text_format, nation_entry->nationality);
            }
            *(s8 *)long_text_buffer = fn_009471cd(*(s8 *)long_text_buffer);
            if ((s32)nation_entry == *(s32 *)(value + 26)) {
                ((SearchEditSession *)&screens)->add_button(list_box, column, row, 2049, 0, 1, 3, light_grey_colour, text_buffer, 30, (s32)nation_entry);
                *(s32 *)&frame.row_data[4] = row;
            } else {
                ((SearchEditSession *)&screens)->add_button(list_box, column, row, 1, 0, 1, 3, light_grey_colour, text_buffer, 30, (s32)nation_entry);
            }
            ((SearchEditSession *)&screens)->add_label(list_box, column + 1, row, 1, 0, 12, 2, yellow_colour, (char *)((s32)nation_entry->continent + 31));
            column += 2;
            if (column > 3) {
                column = 0;
                row++;
            }
            entry++;
            count--;
        } while (count != 0);
    }
L37_l:;
    ;
    if (screens.get_page_value(2) != 0) {
        screens.set_page_value(0, *(s32 *)&frame.row_data[4] - ((u8)*(s32 *)&frame.row_data[8] >> 1), 0);
        screens.set_page_value(2, 0, 0);
    }
    scroll = screens.get_page_value(0);
    if (list_box != -1) {
        ((Area *)(*(s32 *)((u32)page_displays + current_page * 768) + list_box * 3057 + 4))->set_scroll_line(scroll);
    }
    screens.set_page_value(1, list_box, 0);
    return add_back_next_buttons(screens.is_first_page(0) == 0, 1);
}
