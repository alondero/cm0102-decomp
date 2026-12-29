#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
#pragma pack(1)
namespace here {
    s32 fn_005e5cd0(s32);
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
}

void draw_team_stats(s8 side, s32 top, s32 bottom)
{
    struct Frame {
        char row_data[22];
        u8 unused[2];
        char row_data_2[24];
    } frame;
    s32 table;
    s32 column;
    s16 header_table;
    char *heading;
    s32 columns;
    s8 view;
    s16 first_button;
    s32 value;
    view = screens.get_page_value(28);
    frame.row_data[20] = 14;
    frame.row_data_2[1] = 14;
    frame.row_data[0] = 1;
    frame.row_data[1] = 1;
    frame.row_data[2] = 1;
    frame.row_data[3] = 73;
    frame.row_data[4] = 8;
    frame.row_data[5] = 8;
    frame.row_data[6] = 3;
    frame.row_data[7] = 11;
    frame.row_data[8] = 11;
    frame.row_data[9] = 11;
    frame.row_data[10] = 11;
    frame.row_data[11] = 11;
    frame.row_data[12] = 11;
    frame.row_data[13] = 11;
    frame.row_data[14] = 11;
    frame.row_data[15] = 11;
    frame.row_data[16] = 11;
    frame.row_data[17] = 11;
    frame.row_data[18] = 11;
    frame.row_data[19] = 11;
    frame.row_data[21] = 0;
    frame.row_data_2[0] = 0;
    frame.row_data_2[2] = 1;
    frame.row_data_2[3] = 5;
    frame.row_data_2[4] = 1;
    frame.row_data_2[5] = 53;
    frame.row_data_2[6] = 21;
    frame.row_data_2[7] = 11;
    frame.row_data_2[8] = 11;
    frame.row_data_2[9] = 11;
    frame.row_data_2[10] = 11;
    frame.row_data_2[11] = 11;
    frame.row_data_2[12] = 11;
    frame.row_data_2[13] = 11;
    frame.row_data_2[14] = 11;
    frame.row_data_2[15] = 11;
    frame.row_data_2[16] = 11;
    frame.row_data_2[17] = 11;
    frame.row_data_2[18] = 11;
    frame.row_data_2[19] = 11;
    frame.row_data_2[20] = 7;
    frame.row_data_2[21] = 7;
    if (screens.get_page_value(0) == 0 && *(s8 *)(screens.get_page_value(32) + 76) != 0) {
        value = (*(s32 *)bottom - *(s32 *)top - 16) / here::fn_005e5cd0(3);
        format_text(text_buffer, g_00a16a08);
        here::fn_005ed070(110, *(s32 *)top, 780, *(s32 *)bottom, 2, 0, (u8)value, 3, light_grey_colour, (u32)text_buffer, 0);
        return;
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 1, 0, 1, 0, 2, 0, -1);
    header_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 22, (u32)frame.row_data, 21, 0, 1, 0, -1);
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 42);
        first_button = ((SearchEditSession *)&screens)->add_button(header_table, 4, 0, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 9, 0);
    } else {
        first_button = ((SearchEditSession *)&screens)->add_button(header_table, 4, 0, 48, navy_colour, 12, 1, light_grey_colour, previous_button_text, 9, 0);
    }
    screens.set_page_value(26, first_button, 0);
    if (current_font != -1) {
        print_to_text(text_buffer, character_format, 43);
        ((SearchEditSession *)&screens)->add_button(header_table, 5, 0, 48, navy_colour, 12, 0, light_grey_colour, text_buffer, 10, 0);
    } else {
        ((SearchEditSession *)&screens)->add_button(header_table, 5, 0, 48, navy_colour, 12, 1, light_grey_colour, next_button_text, 10, 0);
    }
    if (view == 1) {
        columns = (u32)g_00a16178;
        screens.send_control_number(first_button, 1);
    } else {
        columns = bottom;
        if (view == 2) {
            columns = (u32)g_00a1618c;
        }
        screens.send_control_number((s16)(first_button + 1), 1);
    }
    column = 7;
    do {
        heading = (char *)((s32 *)g_00a16118)[*(u8 *)(columns + column - 2)];
        if (heading != 0) {
            if (view == 1) {
                switch (column) {
                case 14:
                    format_text(text_buffer, g_00a169e8, empty_text);
                    goto L42_l;
                case 17:
                    format_text(text_buffer, g_00a169cc, empty_text);
                    goto L48_l;
                case 18:
                    format_text(text_buffer, g_00a169a8, empty_text);
                    goto L54_l;
                case 19:
                    format_text(text_buffer, g_00a16988, empty_text);
                    goto L42_l;
                default:
                    format_text(text_buffer, heading, 0);
                    goto L48_l;
                case 11:
                    break;
                }
            } else if (view == 2) {
                switch (column) {
                case 9:
                    break;
                case 12:
                    format_text(text_buffer, g_00a169cc, empty_text);
                    goto L42_l;
                case 13:
                    format_text(text_buffer, g_00a169a8, empty_text);
                    goto L48_l;
                case 14:
                    format_text(text_buffer, g_00a16944, empty_text);
                    goto L54_l;
                case 16:
                    format_text(text_buffer, g_00a16924, empty_text);
                    goto L42_l;
                case 19:
                    format_text(text_buffer, g_00a16988, empty_text);
                    goto L48_l;
                default:
                    format_text(text_buffer, heading, 0);
                    goto L54_l;
                }
            } else {
                goto L58_l;
            }
            format_text(text_buffer, g_00a16968, empty_text);
            goto L54_l;
        L42_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(header_table, column, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
            goto L58_l;
        L48_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(header_table, column, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
            goto L58_l;
        L54_l:;
            ;
            ((SearchEditSession *)&screens)->add_label(header_table, column, 0, 48, grey_colour, 12, 1, light_grey_colour, text_buffer);
        }
    L58_l:;
        ;
        column++;
    } while (column - 2 < 18);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, *(s32 *)top, 780, *(s32 *)bottom, 22, (u32)frame.row_data_2, 21, 0, 1, 0, -1);
    screens.set_page_value(27, side, 0);
    screens.set_page_value(26, -1, 0);
    fill_team_stats_rows(1, table);
}
