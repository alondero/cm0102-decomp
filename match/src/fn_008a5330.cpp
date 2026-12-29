#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    s64 fn_005b5270(s32);
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    s32 draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
    s32 add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};
struct Bits0_4 {
    u8 field : 4;
};
namespace here {
    void fn_005e8290(s32, s32, s32);
    void fn_00800000();
    s32 fn_0090d130();
    void fn_00944c9f(s32, s32, ...) throw();
    void fn_00944cff(s32, s32, s32, s32, s32) throw();
}
// number 0x500030
// number 0x00800000
inline s8 allowed(s32 v3, s8 i)
{
    if (i < 0 || i > 19) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    here::fn_00944cff((u32)(((u8 *)&tactics_screens_source)), 0, 0, (s32)file_name, (s32)file_type);
                    here::fn_00944c9f((u32)(((u8 *)&message_text)), (u32)(((u8 *)&error_format)), here::fn_0090d130(), file_name, file_type, 0x1b8e);
                    here::fn_005e8290((u32)(((u8 *)&error_title)), (u32)(((u8 *)&message_text)), 0);
                    *(s32 *)((u8 *)&left_button_down) = 0;
                }
        return 0;
    }
    if (*(s32 *)(v3 + 3553) == 0 || i < (s8)(((((Bits0_4 *)(v3 + 3551))->field + 11)))) return 1;
    return 0;
}

void draw_player_instructions()
{
    u8 row_data[2];
    u8 row_data_2[6];
    u8 row_data_3[6];
    s32 value;
    s32 selector;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char unused[256];
    char unused_2[256];
    s32 colour;
    TacticsScreens *state;
    Person *shirt_person;
    Formation *formation;
    s8 value_5 = g_00de1e28;
    if ((s8)(value_5 & 1) == 0) {
        g_00de1e28 = value_5 | 1;
        instruction_button_colour = make_pixel_colour(0, 192, 0, 0);
    }
    *(s8 *)row_data = 3;
    *(s8 *)&row_data[1] = 1;
    *(s8 *)row_data_2 = 5;
    *(s8 *)&row_data_2[1] = 2;
    *(s8 *)&row_data_2[2] = 2;
    *(s8 *)&row_data_2[3] = 2;
    *(s8 *)&row_data_2[4] = 2;
    *(s8 *)&row_data_2[5] = 2;
    *(s8 *)row_data_3 = 40;
    *(s8 *)&row_data_3[1] = 16;
    *(s8 *)&row_data_3[2] = 16;
    *(s8 *)&row_data_3[3] = 16;
    *(s8 *)&row_data_3[4] = 27;
    *(s8 *)&row_data_3[5] = 5;
    state = (TacticsScreens *)screens.get_page_value(0);
    s8 position = screens.get_page_value(1);
    set_background(0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    s16 pixel_colour = make_pixel_colour(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(145, 55, 744, 544, 1, 0, 1, 0, 48, pixel_colour, -1);
    state->format_shirt_label(position, text_buffer, 2000, 1, 0);
    ((T *)&screens)->draw_label(155, 65, 734, 110, 48, black_colour, 12, 4, light_grey_colour, (u32)text_buffer, 1);
    s8 shirt = 0;
    s32 result = -1;
    s32 param_c = 0;
    do {
        if (shirt != position && state->get_shirt_position(shirt, 0, 0) != 0) {
            state->format_shirt_label(shirt, text_buffer, 2000, 1, 0);
            if ((s16)result == -1) {
                result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((T *)&screens)->draw_button(160, 70, 172, 86, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0));
            }
            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 1, param_c, result);
        }
        shirt++;
        param_c++;
    } while (shirt < 20);
    s32 button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(155, 504, 734, 534, 2, (u32)row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_00990f7c);
    ((T *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
    draw_pitch(165, 130, 724, 484, (u32)&value_4, (u32)&value_2, (u32)&value_3, (u32)&value, 1, button_bar, 0x40800000);
    s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, 135, 719, 479, 6, (u32)row_data_2, 14, 0, 1, 0, -1);
    state->get_shirt_position(position, (u32)&selector, 0);
    formation = (Formation *)((s32)state + 3652);
    s64 instructions = ((T *)formation)->fn_005b5270(selector);
    format_text(text_buffer, g_00a8bf4c);
    ((T *)&screens)->add_label(table, 0, 0, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8bda8, empty_text);
    if ((instructions & 1) != 0) {
        ((T *)&screens)->add_label(table, 1, 0, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 0, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 1);
    }
    format_text(text_buffer, g_00a8bd7c, empty_text);
    if ((instructions & 2) != 0) {
        ((T *)&screens)->add_label(table, 2, 0, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 0, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 2);
    }
    format_text(text_buffer, g_00a8bd50, empty_text);
    if ((instructions & 4) != 0) {
        ((T *)&screens)->add_label(table, 3, 0, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 3, 0, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 4);
    }
    format_text(text_buffer, g_00a8bd24, empty_text);
    if ((instructions & 8) != 0) {
        ((T *)&screens)->add_label(table, 4, 0, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 4, 0, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 8);
    }
    format_text(text_buffer, g_00a8bcf8, empty_text);
    if ((instructions & 16) != 0) {
        ((T *)&screens)->add_label(table, 5, 0, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 5, 0, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 16);
    }
    format_text(text_buffer, g_00a8bf40);
    ((T *)&screens)->add_label(table, 0, 1, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8bcd8, empty_text);
    if ((instructions & 512) != 0) {
        ((T *)&screens)->add_label(table, 1, 1, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 1, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 512);
    }
    format_text(text_buffer, g_00a8bcb8, empty_text);
    if ((instructions & 1024) != 0) {
        ((T *)&screens)->add_label(table, 2, 1, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 1, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 1024);
    }
    format_text(text_buffer, g_00a8bc98, empty_text);
    if ((instructions & 2048) != 0) {
        ((T *)&screens)->add_label(table, 3, 1, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 3, 1, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 2048);
    }
    format_text(text_buffer, g_00a8bc78, empty_text);
    if ((instructions & 0x1000) != 0) {
        ((T *)&screens)->add_label(table, 4, 1, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 4, 1, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x1000);
    }
    format_text(text_buffer, g_00a8bf34);
    ((T *)&screens)->add_label(table, 0, 2, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8bc58, empty_text);
    if ((instructions & 0x2000) != 0) {
        ((T *)&screens)->add_label(table, 1, 2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 2, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x2000);
    }
    format_text(text_buffer, g_00a8bc3c, empty_text);
    if ((instructions & 0x4000) != 0) {
        ((T *)&screens)->add_label(table, 2, 2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 2, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x4000);
    }
    format_text(text_buffer, g_00a8bc1c, empty_text);
    if ((instructions & 0x8000) != 0) {
        ((T *)&screens)->add_label(table, 3, 2, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 3, 2, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x8000);
    }
    format_text(text_buffer, g_00a8bf28);
    ((T *)&screens)->add_label(table, 0, 3, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8bbfc, empty_text);
    if ((instructions & 32) != 0) {
        ((T *)&screens)->add_label(table, 1, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 3, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 32);
    }
    format_text(text_buffer, g_00a8bbdc, empty_text);
    if ((instructions & 64) != 0) {
        ((T *)&screens)->add_label(table, 2, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 3, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 64);
    }
    format_text(text_buffer, g_00a8bbbc, empty_text);
    if ((instructions & 128) != 0) {
        ((T *)&screens)->add_label(table, 3, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 3, 3, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 128);
    }
    format_text(text_buffer, g_00a8bb9c, empty_text);
    if ((instructions & 256) != 0) {
        ((T *)&screens)->add_label(table, 4, 3, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 4, 3, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 256);
    }
    format_text(text_buffer, g_00a8bf18);
    ((T *)&screens)->add_label(table, 0, 4, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8bb5c, empty_text);
    if ((instructions & 0x10000) != 0) {
        ((T *)&screens)->add_label(table, 1, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 4, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x10000);
    }
    format_text(text_buffer, g_00a8bb24, empty_text);
    if ((instructions & 0x40000000) != 0) {
        ((T *)&screens)->add_label(table, 2, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 4, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x40000000);
    }
    format_text(text_buffer, g_00a8bae4, empty_text);
    if ((instructions & 0x20000) != 0) {
        ((T *)&screens)->add_label(table, 3, 4, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 3, 4, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x20000);
    }
    format_text(text_buffer, g_00a8bf08);
    ((T *)&screens)->add_label(table, 0, 5, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8baa4, empty_text);
    if ((instructions & 0x40000) != 0) {
        ((T *)&screens)->add_label(table, 1, 5, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 5, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x40000);
    }
    format_text(text_buffer, g_00a8ba6c, empty_text);
    if ((instructions & 0x80000) != 0) {
        ((T *)&screens)->add_label(table, 2, 5, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 5, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x80000);
    }
    format_text(text_buffer, g_00a8ba2c, empty_text);
    if ((instructions & 0x80000000i64) != 0) {
        ((T *)&screens)->add_label(table, 3, 5, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 3, 5, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x80000000u);
    }
    format_text(text_buffer, g_00a8befc);
    ((T *)&screens)->add_label(table, 0, 6, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 0x100000) != 0) {
        ((T *)&screens)->add_label(table, 1, 6, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 6, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x100000);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x200000) != 0) {
        ((T *)&screens)->add_label(table, 2, 6, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 6, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x200000);
    }
    format_text(text_buffer, g_00a8beec);
    ((T *)&screens)->add_label(table, 0, 7, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 0x400000) != 0) {
        ((T *)&screens)->add_label(table, 1, 7, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 7, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x400000);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x800000i64) != 0) {
        ((T *)&screens)->add_label(table, 2, 7, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 7, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, (u32)here::fn_00800000);
    }
    format_text(text_buffer, g_00a8bedc);
    ((T *)&screens)->add_label(table, 0, 8, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 0x1000000) != 0) {
        ((T *)&screens)->add_label(table, 1, 8, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 8, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x1000000);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x2000000) != 0) {
        ((T *)&screens)->add_label(table, 2, 8, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 8, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x2000000);
    }
    format_text(text_buffer, g_00a8becc);
    ((T *)&screens)->add_label(table, 0, 9, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 0x4000000) != 0) {
        ((T *)&screens)->add_label(table, 1, 9, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 9, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x4000000);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x8000000) != 0) {
        ((T *)&screens)->add_label(table, 2, 9, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 9, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x8000000);
    }
    format_text(text_buffer, g_00a8bec0);
    ((T *)&screens)->add_label(table, 0, 10, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 0x10000000) != 0) {
        ((T *)&screens)->add_label(table, 1, 10, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 10, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x10000000);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x20000000) != 0) {
        ((T *)&screens)->add_label(table, 2, 10, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 10, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 4, 0x20000000);
    }
    format_text(text_buffer, g_00a8beac);
    ((T *)&screens)->add_label(table, 0, 11, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 0x200000000i64) != 0) {
        ((T *)&screens)->add_label(table, 1, 11, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 11, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 7, 2);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x100000000i64) != 0) {
        ((T *)&screens)->add_label(table, 2, 11, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 11, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 7, 1);
    }
    format_text(text_buffer, g_00a8bea0);
    ((T *)&screens)->add_label(table, 0, 12, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_0098e8cc);
    if ((instructions & 0x800000000i64) != 0) {
        ((T *)&screens)->add_label(table, 1, 12, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 1, 12, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 7, 8);
    }
    format_text(text_buffer, g_0098e8d0);
    if ((instructions & 0x400000000i64) != 0) {
        ((T *)&screens)->add_label(table, 2, 12, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table, 2, 12, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 7, 4);
    }
    s32 table_2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(170, 135, 719, 479, 6, (u32)row_data_3, 14, 0, 1, 0, -1);
    s8 man_status = formation->get_man_status(selector);
    format_text(text_buffer, g_00a8be78, empty_text);
    ((T *)&screens)->add_label(table_2, 0, 13, 1, 0, 1, 3, silver_colour, (u32)text_buffer);
    format_text(text_buffer, g_00a8b9e8, empty_text);
    if ((s8)(man_status & 2) != 0) {
        ((T *)&screens)->add_label(table_2, 1, 13, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table_2, 1, 13, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 5, 2);
    }
    format_text(text_buffer, g_00a8ba0c, empty_text);
    if ((s8)(man_status & 1) != 0) {
        ((T *)&screens)->add_label(table_2, 2, 13, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table_2, 2, 13, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 5, 1);
    }
    format_text(text_buffer, g_00a8b984, empty_text);
    if ((s8)(man_status & 4) != 0) {
        ((T *)&screens)->add_label(table_2, 3, 13, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer);
    } else {
        ((T *)&screens)->add_button(table_2, 3, 13, 1, 0, 12, 2, instruction_button_colour, (u32)text_buffer, 5, 4);
    }
    if ((s8)(man_status & 4) != 0) {
        char out[200];
        s32 result_2 = ((T *)&screens)->add_button(table_2, 5, 13, 48, black_colour, 12, 1, light_grey_colour, 0, 0, 0);
        *(s16 *)&colour = dark_green_colour;
        s32 hh = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 0x500030, colour, result_2);
        for (s8 j = 0; j < 20; j++) {
            if (allowed((s32)state, j)) {
                    if (state->get_shirt_position(j, 0, 1) != 0 || state->match_engine == 0) {
                        shirt_person = state->get_shirt_person(j, 1);
                        if (shirt_person != 0) {
                            if ((s8)(man_status & 8) != 0 && shirt_person == ((Formation *)((s32)state + 3652))->get_slot_person(selector)) {
                                {
                                    format_person_name(shirt_person, out, 200, 2);
                                    here::fn_00944c9f((u32)text_buffer, (u32)text_format, (u32)out);
                                }
                                if (is_human_club(state->field_0) != 0) {
                                    ((T *)&screens)->add_button(table_2, 4, 13, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2012, (s32)shirt_person);
                                } else {
                                    ((T *)&screens)->add_button(table_2, 4, 13, 1, 0, 1, 2, yellow_colour, (u32)text_buffer, 2007, (s32)shirt_person);
                                }
                            }
                            state->format_shirt_label(j, text_buffer, 2000, 1, 1);
                            ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 6, (s32)shirt_person, hh);
                        }
                    }
            }
        }
        format_text(text_buffer, g_00a8c500);
        s8 opposite_shirt = state->get_opposite_shirt(position, 0);
        if (opposite_shirt > -1 && state->get_shirt_person(opposite_shirt, 1) != 0) {
            {
                state->format_shirt_label(opposite_shirt, out, 200, 6, 1);
                format_text(text_buffer, g_00a8c4d4, out);
            }
        }
        if ((s8)(man_status & 16) != 0) {
            ((T *)&screens)->add_label(table_2, 4, 13, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
        }
        ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)long_text_buffer, 0, 6, 0, hh);
    }
}
