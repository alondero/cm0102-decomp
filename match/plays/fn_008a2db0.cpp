#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void format_shirt_number(s32, s32, s32, s32, s32);  // fn_008aa200
    s32 get_shirt_position(s32, s32, s32);  // fn_008aa9d0
    s32 get_shirt_person(s32, s32);  // fn_008ab480
};
#pragma pack(1)

s8 draw_team_instructions()
{
    struct Frame {
        u8 unused[2];
        s16 value;
        u8 row_data[5];
        u8 unused_2[3];
        char text_c[12];
        u8 unused_3[8];
        s32 value_2;
        s32 value_3;
        s32 value_4;
        s32 value_5;
        char out[200];
        char out_2[200];
        u8 unused_4[2048];
    } frame;
    s8 result;
    s32 result_2;
    TacticsScreens *state;
    Person *person;
    s32 value_6;
    s32 row;
    s32 column;
    s16 table;
    s32 result_3;
    s8 shirt;
    Person *shirt_person;
    s16 current_page_2;
    s32 result_4;
    s32 column_2;
    Person *person_2;
    s8 value_7;
    Person *person_3;
    s32 value_8;
    s8 value_9;
    Person *person_4;
    s8 value_10;
    s8 value_11;
    s32 value_12;
    s32 result_5;
    s8 shirt_2;
    Person *shirt_person_2;
    s32 result_6;
    Person *person_5;
    s8 value_13;
    s8 value_14;
    Person *person_6;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s32 bottom;
    s32 bottom_2;
    s32 height;
    s32 top;
    s32 top_2;
    s16 table_2;
    s32 instructions;
    s32 button_bar;
    s32 top_3;
    s16 pixel_colour;
    s8 value_18;
    value_18 = g_00de1d10;
    if ((s8)(value_18 & 1) == 0) {
        g_00de1d10 = value_18 | 1;
        instruction_highlight_colour = make_pixel_colour(0, -64, 0, 0);
    }
    height = 490;
    *(s8 *)&frame.value = 3;
    *(s8 *)((u8 *)&frame.value + 1) = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 1;
    *(s8 *)&frame.row_data[2] = 1;
    *(s8 *)&frame.row_data[3] = 1;
    *(s8 *)&frame.row_data[4] = 1;
    frame.text_c[0] = 8;
    frame.text_c[1] = 7;
    frame.text_c[2] = 1;
    frame.text_c[3] = 7;
    frame.text_c[4] = 1;
    state = (TacticsScreens *)screens.get_page_value(0);
    set_background(0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    if (state->field_e40 != 0) {
        height = 325;
    }
    top = (-height + 600) / 2;
    bottom_2 = top + height - 1;
    pixel_colour = make_pixel_colour(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, top, 719, bottom_2, 1, 0, 1, 0, 48, pixel_colour, -1);
    top = top + 10;
    bottom_2 = bottom_2 - 10;
    format_text(text_buffer, g_00a8bfa4);
    screens.draw_label(180, top, 709, top + 45, 48, black_colour, 12, 4, light_grey_colour, text_buffer, 1);
    top_3 = bottom_2 - 30;
    top = top + 55;
    button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(180, top_3, 709, bottom_2, 2, (u32)&frame.value, 1, 0, 1, 0, -1);
    if (state->field_e40 == 0) {
        format_text(text_buffer, g_0098a1a0);
        ((SearchEditSession *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
        format_text(text_buffer, g_00990f7c);
        ((SearchEditSession *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    } else {
        format_text(text_buffer, g_00990f7c);
        screens.draw_button(180, top_3, 709, bottom_2, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    }
    bottom_2 = bottom_2 - 50;
    top = top + 10;
    draw_pitch(190, top, 699, bottom_2, (u32)&frame.value_3, (u32)&frame.value_2, (u32)&frame.value_5, (u32)&frame.value_4, 1, button_bar, 0x40000000);
    top_2 = top + 5;
    bottom = bottom_2 - 5;
    if (state->field_e40 == 0) {
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(195, top_2, 694, bottom, 5, (u32)frame.row_data, 12, 0, 1, 0, -1);
    } else {
        table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(195, top_2, 694, bottom, 5, (u32)frame.row_data, 7, 0, 1, 0, -1);
    }
    instructions = state->field_13c8;
    format_text(text_buffer, g_00a8c4c8);
    ((SearchEditSession *)&screens)->add_label(table_2, 0, 0, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a8c4a0, empty_text);
    if ((instructions & 0x20000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x20000);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8c478, empty_text);
    if ((instructions & 0x8000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 2, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x8000);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8c450, empty_text);
    if ((instructions & 0x10000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 3, 0, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 3, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x10000);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 3, 0, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8bf4c);
    ((SearchEditSession *)&screens)->add_label(table_2, 0, 1, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a8bd7c, empty_text);
    if ((s8)(instructions & 1) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 1);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8bd50, empty_text);
    if ((s8)(instructions & 2) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 2, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 2);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8bd24, empty_text);
    if ((s8)(instructions & 4) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 3, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 3, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 4);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 3, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8bcf8, empty_text);
    if ((s8)(instructions & 8) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 4, 1, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 4, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 8);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 4, 1, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8bf40);
    ((SearchEditSession *)&screens)->add_label(table_2, 0, 2, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_00a8bcb8, empty_text);
    if ((s8)(instructions & 16) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 16);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8bc98, empty_text);
    if ((s8)(instructions & 32) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 2, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 32);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8bc78, empty_text);
    if ((s8)(instructions & 64) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 3, 2, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 3, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 64);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 3, 2, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8bf34);
    ((SearchEditSession *)&screens)->add_label(table_2, 0, 3, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((s8)(instructions & 128) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 3, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 128);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 3, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 256) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 3, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 2, 3, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 256);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 3, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8c440);
    ((SearchEditSession *)&screens)->add_label(table_2, 0, 4, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 512) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 4, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 4, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 512);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 4, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 1024) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 4, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 2, 4, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 1024);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 4, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8c430);
    ((SearchEditSession *)&screens)->add_label(table_2, 0, 5, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 2048) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 5, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 5, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 2048);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 5, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x1000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 5, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 2, 5, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x1000);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 5, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_00a8c41c);
    ((SearchEditSession *)&screens)->add_label(table_2, 0, 6, 1, 0, 1, 3, silver_colour, text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 0x2000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 6, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 1, 6, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x2000);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 1, 6, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x4000) != 0) {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 6, 545, yellow_colour, 12, 2, yellow_colour, text_buffer);
    } else if (state->field_e40 == 0) {
        ((SearchEditSession *)&screens)->add_button(table_2, 2, 6, 1, 0, 12, 2, instruction_highlight_colour, text_buffer, 3, 0x4000);
    } else {
        ((SearchEditSession *)&screens)->add_label(table_2, 2, 6, 1, 0, 12, 2, instruction_highlight_colour, text_buffer);
    }
    result_2 = state->field_e40;
    if (result_2 == 0) {
        table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(195, top_2, 694, bottom, 5, (u32)frame.text_c, 12, 0, 1, 0, -1);
        format_text(text_buffer, g_00a8c40c);
        ((SearchEditSession *)&screens)->add_label(table, 0, 7, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a8c3fc);
        ((SearchEditSession *)&screens)->add_label(table, 0, 8, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a8c3ec);
        ((SearchEditSession *)&screens)->add_label(table, 0, 9, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a8c3dc);
        ((SearchEditSession *)&screens)->add_label(table, 0, 10, 1, 0, 1, 3, silver_colour, text_buffer);
        format_text(text_buffer, g_00a8c3d0);
        ((SearchEditSession *)&screens)->add_label(table, 0, 11, 1, 0, 1, 3, silver_colour, text_buffer);
        column = 1;
        row = 7;
        value_9 = 0;
        column = 1;
        row = 7;
        if (g_0097039c != -1) {
            value_8 = 0;
            do {
                value_12 = 0;
                result_5 = -1;
                if (*(s8 *)((u32)g_0097039d + value_8) != 0) {
                    value_17 = *(s8 *)((u32)&g_0097039c + value_8);
                    if (value_17 < 0 || value_17 > 4) {
                        REPORT_ERROR(tactics_screens_source, 0x1618);
                        goto L170_l;
                    }
                    if (*(s32 *)((s32)state + value_17 * 8 + 0x4a2c) == 0) {
                        goto L170_l;
                    }
                }
                shirt_2 = 0;
                do {
                    if (((T *)state)->get_shirt_position(shirt_2, 0, 0) != 0) {
                        shirt_person_2 = (Person *)((T *)state)->get_shirt_person(shirt_2, 0);
                        if (shirt_person_2 != 0) {
                            {
                                ((T *)state)->format_shirt_number(shirt_2, (u32)frame.out_2, 200, 0, 0);
                                value_15 = *(s8 *)((u32)&g_0097039c + value_8);
                                value_16 = *(s8 *)((u32)g_0097039d + value_8);
                                if (value_15 < 0 || value_15 > 4 || value_16 < 0 || value_16 > 1) {
                                    REPORT_ERROR(tactics_screens_source, 0x1618);
                                    person_6 = 0;
                                } else {
                                    person_6 = (Person *)*(s32 *)((s32)state + value_16 * 4 + value_15 * 8 + 0x4a2c);
                                }
                                if (shirt_person_2 == person_6) {
                                    value_12 = 1;
                                }
                                value_14 = 1 - *(s8 *)((u32)g_0097039d + value_8);
                                value_13 = *(s8 *)((u32)&g_0097039c + value_8);
                                if (value_13 < 0 || value_13 > 4 || value_14 < 0 || value_14 > 1) {
                                    {
                                        char file_name_3[256];
                                        char file_type_4[256];
                                        split_path(tactics_screens_source, 0, 0, file_name_3, file_type_4);
                                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x1618);
                                        show_message(error_title, message_text, 0);
                                        person_5 = 0;
                                        left_button_down = 0;
                                    }
                                } else {
                                    person_5 = (Person *)*(s32 *)((s32)state + value_14 * 4 + value_13 * 8 + 0x4a2c);
                                }
                                if (shirt_person_2 != person_5) {
                                    if ((s16)result_5 == -1) {
                                        result_6 = ((SearchEditSession *)&screens)->add_button(table, column + 1, row, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
                                        *(s16 *)&frame.text_c[8] = dark_green_colour;
                                        result_5 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, *(s32 *)&frame.text_c[8], result_6);
                                    }
                                    format_person_name(shirt_person_2, frame.out, 200, 2);
                                    print_to_text(text_buffer, two_text_format_2, frame.out_2, frame.out);
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, *(s32 *)((u32)g_0097039e + value_8), (s32)shirt_person_2, result_5);
                                }
                            }
                        }
                    }
                    shirt_2 = shirt_2 + 1;
                } while (shirt_2 < 20);
                if ((s16)result_5 != -1) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, *(s32 *)((u32)g_0097039e + value_8), 0, result_5);
                }
            L170_l:;
                ;
                value_10 = *(s8 *)((u32)&g_0097039c + value_8);
                value_11 = *(s8 *)((u32)g_0097039d + value_8);
                if (value_10 < 0 || value_10 > 4 || value_11 < 0 || value_11 > 1) {
                    REPORT_ERROR(tactics_screens_source, 0x1618);
                } else {
                    person_4 = (Person *)*(s32 *)((s32)state + value_11 * 4 + value_10 * 8 + 0x4a2c);
                    if (person_4 != 0) {
                        if (value_11 > 0) {
                            format_person_name(person_4, frame.out, 200, 2);
                            format_text(text_buffer, g_00a8c3b8, frame.out);
                        } else {
                            format_person_name(person_4, frame.out, 200, 2);
                            print_to_text(text_buffer, text_format, frame.out);
                        }
                        if (is_human_club((Club *)*(s32 *)state) != 0) {
                            ((SearchEditSession *)&screens)->add_button(table, column, row, 1, 0, value_12 != 0 ? 1 : 33, 2, yellow_colour, text_buffer, 2012, (s32)person_4);
                        } else {
                            ((SearchEditSession *)&screens)->add_button(table, column, row, 1, 0, value_12 != 0 ? 1 : 33, 2, yellow_colour, text_buffer, 2007, (s32)person_4);
                        }
                    }
                }
                column = column + 2;
                if (column > 3) {
                    column = 1;
                    row = row + 1;
                }
                value_9 = value_9 + 1;
                value_8 = value_9 * 6;
            } while (*(s8 *)((u32)&g_0097039c + value_8) != -1);
        }
        result = 0;
        column_2 = column + 1;
        do {
            value_6 = 0;
            result_3 = -1;
            if (result == 0 || state->field_4a24 != 0) {
                shirt = 0;
                do {
                    if (((T *)state)->get_shirt_position(shirt, 0, 0) != 0) {
                        shirt_person = (Person *)((T *)state)->get_shirt_person(shirt, 0);
                        if (shirt_person != 0) {
                            {
                                char out_3[200];
                                ((T *)state)->format_shirt_number(shirt, (u32)out_3, 200, 0, 0);
                                if (result < 0 || result > 1) {
                                    REPORT_ERROR(tactics_screens_source, 0x165f);
                                    person_3 = 0;
                                    value_7 = result;
                                } else {
                                    person_3 = (Person *)*(s32 *)((s32)state + result * 4 + 0x4a24);
                                    value_7 = result;
                                }
                                if (shirt_person == person_3) {
                                    value_6 = 1;
                                }
                                if ((s8)(value_7 == 0) < 0 || (s8)(value_7 == 0) > 1) {
                                    REPORT_ERROR(tactics_screens_source, 0x165f);
                                    person_2 = 0;
                                } else {
                                    person_2 = (Person *)*(s32 *)((s32)state + (value_7 == 0) * 4 + 0x4a24);
                                }
                                if (shirt_person != person_2) {
                                    if ((s16)result_3 == -1) {
                                        result_4 = ((SearchEditSession *)&screens)->add_button(table, column_2, row, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
                                        current_page_2 = current_page;
                                        *(s16 *)&frame.text_c[8] = dark_green_colour;
                                        result_3 = ((T *)*(s32 *)((u32)page_displays + current_page_2 * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, *(s32 *)&frame.text_c[8], result_4);
                                    }
                                    format_person_name(shirt_person, frame.out, 200, 2);
                                    print_to_text(text_buffer, two_text_format_2, out_3, frame.out);
                                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, result != 0 ? 15 : 14, (s32)shirt_person, result_3);
                                }
                            }
                        }
                    }
                    shirt = shirt + 1;
                } while (shirt < 20);
                if ((s16)result_3 != -1) {
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, result != 0 ? 15 : 14, 0, result_3);
                }
            }
            if (result < 0 || result > 1) {
                REPORT_ERROR(tactics_screens_source, 0x165f);
            } else {
                person = (Person *)*(s32 *)((s32)state + result * 4 + 0x4a24);
                if (person != 0) {
                    format_person_name(person, frame.out, 200, 2);
                    if (result != 0) {
                        format_text(text_buffer, g_00a8c3b8, frame.out);
                    } else {
                        print_to_text(text_buffer, text_format, frame.out);
                    }
                    if (is_human_club((Club *)*(s32 *)state) != 0) {
                        ((SearchEditSession *)&screens)->add_button(table, column, row, 1, 0, value_6 != 0 ? 1 : 33, 2, yellow_colour, text_buffer, 2012, (s32)person);
                    } else {
                        ((SearchEditSession *)&screens)->add_button(table, column, row, 1, 0, value_6 != 0 ? 1 : 33, 2, yellow_colour, text_buffer, 2007, (s32)person);
                    }
                }
            }
            column = column + 2;
            column_2 = column_2 + 2;
            result = result + 1;
        } while (result < 2);
        return result;
    }
    return result_2;
}
