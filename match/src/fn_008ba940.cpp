#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_00804100
};
extern "C" void *memset(void *, int, unsigned int);
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct Mark { s32 x; s8 y; void clear() { x = 0; y = 0; } };
#pragma pack(pop)
#pragma pack(push, 1)
struct Man { s32 player; s8 flag[5]; };
#pragma pack(pop)

void draw_coaches_dialog()
{
    s16 value;
    u8 row_data[6];
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    char file_type[256];
    char file_name[256];
    s32 unused;
    s8 unused_2;
    s32 unused_3;
    s32 code;
    s32 row;
    s32 table;
    s32 unused_4;
    s32 coaches;
    s32 coach_index;
    s32 button_bar;
    s32 pixel_colour;
    s32 left;
    s32 coach;
    s32 found;
    s8 i_2;
    s32 value_6;
    s32 club;
    // guard 0x00de1f48
    static s16 g_00de1f4a = make_pixel_colour(0, 192, 0, 0);
    *(s8 *)row_data = 10;
    *(s8 *)&row_data[1] = 6;
    *(s8 *)&row_data[2] = 6;
    *(s8 *)&row_data[3] = 6;
    *(s8 *)&row_data[4] = 6;
    *(s8 *)&row_data[5] = 6;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    coaches = screens.get_page_value(1);
    club = screens.get_page_value(2);
    left = 6;
    coach = coaches;
    while (left != 0) {
        if (*(s32 *)coach != -1) {
            if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)coach * 110 + 105) != 0) {
                i_2 = -1;
                found = 0;
                while (i_2 < 5) {
                    if (found != 0) {
                        goto L16_l;
                    }
                    if (i_2 == -1) {
                        value_6 = *(s32 *)(club + 211);
                    } else {
                        value_6 = *(s32 *)(club + i_2 * 4 + 415);
                    }
                    if (value_6 != 0 && *(s32 *)value_6 == *(s32 *)coach) {
                        found = 1;
                    }
                    i_2++;
                }
                if (found != 0) {
                    goto L16_l;
                }
            }
            *(s32 *)coach = -1;
            memset((void *)(coach + 4), 0, 5);
        }
    L16_l:;
        ;
        coach += 9;
        left--;
    }
    set_background(0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 799, 599, 1, 0, 1, 0, 2, 0, -1);
    pixel_colour = make_pixel_colour(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(120, 140, 769, 459, 1, 0, 1, 0, 48, pixel_colour, -1);
    format_text(text_buffer, g_00a8d104);
    ((T *)&screens)->draw_label(130, 150, 759, 195, 48, black_colour, 12, 4, light_grey_colour, (u32)text_buffer, 1);
    button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(130, 419, 759, 449, 2, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_00990f7c);
    ((T *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    draw_pitch(140, 215, 749, 399, (u32)&value_5, (u32)&value_4, (u32)&value_3, (u32)&value_2, 1, button_bar, 0x40000000);
    table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(145, 220, 744, 394, 6, (u32)row_data, 6, 0, 1, 0, -1);
    Man *men = (Man *)coaches;
    s16 k;
    row = 0;
    coach_index = 0;
    for (k = 0; k < 6; k++) {
        switch (coach_index) {
        case 0:
            code = 3;
            break;
        case 1:
            code = 4;
            break;
        case 2:
            code = 5;
            break;
        case 3:
            code = 6;
            break;
        case 4:
            code = 7;
            break;
        case 5:
            code = 8;
            break;
        default:
            split_path(training_screens_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2378);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            break;
        }
        if (men[k].player != -1) {
            strcpy(text_buffer, g_009f1308);
            format_person_name((Person *)(*(s32 *)g_00ae23bc + men[k].player * 110), g_00de1f65, 2000, 1);
            ((T *)&screens)->add_button(table, 0, row, 1, 0, 1, 2, silver_colour, (u32)text_buffer, 2007, *(s32 *)g_00ae23bc + men[k].player * 110);
        }
        for (s8 i = 0; i < 5; i++) {
            format_training_area_name(i, text_buffer, 2000);
            if (men[k].player == -1) {
                ((T *)&screens)->add_label(table, i + 1, row, 1, 0, 12, 2, grey_colour, (u32)text_buffer);
            } else {
                if (men[k].flag[i] != 0) {
                    ((T *)&screens)->add_button(table, i + 1, row, 545, yellow_colour, 12, 2, yellow_colour, (u32)text_buffer, code, i);
                } else {
                    ((T *)&screens)->add_button(table, i + 1, row, 1, 0, 12, 2, g_00de1f4a, (u32)text_buffer, code, i);
                }
            }
        }
        row++;
        coach_index++;
    }
}
