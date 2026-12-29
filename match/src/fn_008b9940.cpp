#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);  // fn_00803fd0
    s32 add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
    s8 get_intensity(s8);  // fn_008b4f50
};
struct OwnPlayer { u8 pad[22]; u16 flags; };
// number 0x500030

void draw_schedule_editor()
{
    u8 row_data[2];
    TrainingManager *player;
    u8 row_data_2[4];
    s32 n;
    s32 k;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char row_data_3[8];
    char row_data_4[8];
    s16 values[4];
    s16 values_2[8];
    char *name;
    // guard 0x00de1f49
    static s16 g_00de1f4c = make_pixel_colour(0, 192, 0, 0);
    *(s8 *)row_data_2 = 10;
    *(s8 *)&row_data_2[1] = 2;
    *(s8 *)&row_data_2[2] = 10;
    *(s8 *)&row_data_2[3] = 12;
    row_data_3[0] = 10;
    row_data_3[1] = 6;
    row_data_3[2] = 6;
    row_data_3[3] = 6;
    row_data_3[4] = 6;
    *(s8 *)row_data = 3;
    *(s8 *)&row_data[1] = 1;
    row_data_4[0] = 10;
    row_data_4[1] = 6;
    row_data_4[2] = 6;
    row_data_4[3] = 11;
    row_data_4[4] = 1;
    values_2[0] = 1;
    values_2[1] = 2;
    values_2[2] = 4;
    values_2[3] = 8;
    values_2[4] = 16;
    values_2[5] = 32;
    values_2[6] = 64;
    values[0] = 128;
    values[1] = 512;
    values[2] = 2048;
    s32 session = screens.get_page_value(0);
    player = (TrainingManager *)screens.get_page_value(1);
    if (player->field_15 == 7) {
        strcpy((char *)(s8 *)((s32)player + 9), empty_text);
    }
    set_background(0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    s32 back = make_pixel_colour(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(160, 125, 729, 474, 1, 0, 1, 0, 48, back, -1);
    ((T *)&screens)->draw_label(170, 135, 719, 180, 48, black_colour, 12, 4, light_grey_colour, *(s8 *)(session + 2009) * 155 + session + 259, 1);
    s32 button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, 434, 719, 464, 2, (u32)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_00990f7c);
    name = (char *)((s32)player + 9);
    if (strlen(name) == 0) {
        ((T *)&screens)->add_label(button_bar, 1, 0, 48, grey_colour, 44, 3, *(u16 *)&light_grey_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(button_bar, 1, 0, 48, *(u16 *)&grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    }
    draw_pitch(180, 200, 709, 414, (u32)&value_4, (u32)&value_3, (u32)&value_2, (u32)&value, 1, button_bar, 0x40400000);
    s32 name_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(185, 205, 704, 409, 4, (u32)row_data_2, 8, 0, 1, 0, -1);
    s32 intensity_table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(185, 205, 704, 409, 5, (u32)row_data_3, 8, 0, 1, 0, -1);
    s32 win = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(185, 205, 704, 409, 5, (u32)row_data_4, 8, 0, 1, 0, -1);
    format_text(text_buffer, g_0098ee04);
    ((T *)&screens)->add_label(name_table, 0, 0, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x80018, 0, 0, 0, 0, 2, 0, 1, 0, 0, 1, 2, g_00de1f4c, (s32)name, 11, 9, 0, name_table);
    s32 row = 1;
    for (s8 i = 0; i < 5; i++) {
        strcpy(text_buffer, g_009f1308);
        format_training_area_name(i, g_00de1f65, 2000);
        ((T *)&screens)->add_label(intensity_table, 0, row, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
        s8 intensity = ((T *)player)->get_intensity(i);
        format_intensity_name(0, text_buffer, 2000);
        if (intensity == 0) {
            ((T *)&screens)->add_label(intensity_table, 1, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(intensity_table, 1, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 3, i);
        }
        format_intensity_name(10, text_buffer, 2000);
        if (intensity == 10) {
            ((T *)&screens)->add_label(intensity_table, 2, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(intensity_table, 2, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 4, i);
        }
        format_intensity_name(25, text_buffer, 2000);
        if (intensity == 25) {
            ((T *)&screens)->add_label(intensity_table, 3, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(intensity_table, 3, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 5, i);
        }
        format_intensity_name(50, text_buffer, 2000);
        if (intensity == 50) {
            ((T *)&screens)->add_label(intensity_table, 4, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
        } else {
            ((T *)&screens)->add_button(intensity_table, 4, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 6, i);
        }
        row++;
    }
    format_text(text_buffer, g_00a8d430);
    ((T *)&screens)->add_label(win, 0, row, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8d404, empty_text);
    if ((s16)(player->position_flags & 0x207f) != 0) {
        ((T *)&screens)->add_button(win, 1, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 7, 0);
    } else {
        ((T *)&screens)->add_label(win, 1, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    }
    format_text(text_buffer, g_00a8d3d4, empty_text);
    if ((s16)(player->position_flags & 0x207f) != 0) {
        ((T *)&screens)->add_label(win, 2, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(win, 2, row, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 7, 1);
    }
    if ((s16)(player->position_flags & 0x207f) != 0) {
        s32 result = ((T *)&screens)->add_button(win, 4, row, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
        s32 col; *(s16 *)&col = dark_green_colour;
        n = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, col, result);
        for (k = 0; k < 7; k++) {
            s16 position = values_2[k];
            describe_single_position(position, text_buffer, 2000);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 7, position, n);
        }
        if ((s16)(player->position_flags & 0x2000) == 0) {
            strcpy(text_buffer, g_00a78880);
            describe_single_position((s16)(player->position_flags & 0x207f), long_text_buffer, 2000);
            ((T *)&screens)->add_label(win, 3, row, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
        }
    }
    s32 row_2 = row + 1;
    format_text(text_buffer, g_00a8d3c8);
    ((T *)&screens)->add_label(win, 0, row_2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8d3a0, empty_text);
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        ((T *)&screens)->add_button(win, 1, row_2, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 8, 0);
    } else {
        ((T *)&screens)->add_label(win, 1, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    }
    format_text(text_buffer, g_00a8d374, empty_text);
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        ((T *)&screens)->add_label(win, 2, row_2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(win, 2, row_2, 1, 0, 12, 2, g_00de1f4c, (u32)text_buffer, 8, 128);
    }
    if ((s16)(player->position_flags & 0x4a80) != 0) {
        s32 result_2 = ((T *)&screens)->add_button(win, 4, row_2, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
        s32 col; *(s16 *)&col = dark_green_colour;
        n = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, col, result_2);
        for (k = 0; k < 3; k++) {
            s16 position_2 = values[k];
            describe_single_position(position_2, text_buffer, 2000);
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 8, position_2, n);
        }
        if ((s16)(player->position_flags & 0x4000) == 0) {
            strcpy(text_buffer, g_00a78880);
            describe_single_position((s16)(player->position_flags & 0x4a80), long_text_buffer, 2000);
            ((T *)&screens)->add_label(win, 3, row_2, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
        }
    }
}
