#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_009469e0(s32) throw();
}

void draw_fan_site_links()
{
    struct Frame {
        u8 unused[1];
        u8 text[7];
        char text_2[256];
        char text_3[256];
    } frame;
    char *file;
    s32 value;
    s32 value_2;
    s32 value_3;
    file = open_file(build_file_path(extra_data_folder, g_009b5354), text_read_mode);
    if (file != 0) {
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, empty_text, 0, 0, 0, credits_panel);
        format_text(text_buffer, g_009b5334);
        s32 credits_panel_2 = *(s32 *)&credits_panel;
        s32 credits_box_2 = credits_box;
        *(s16 *)&frame.text[3] = yellow_colour;
        s32 bottom = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom, 0, 0, credits_box_2, 1, 0, 0, 1, 3, *(s32 *)&frame.text[3], text_buffer, 0, 0, 0, credits_panel_2);
        s32 credits_panel_3 = *(s32 *)&credits_panel;
        s32 credits_box_3 = credits_box;
        *(s16 *)&frame.text[3] = yellow_colour;
        s32 bottom_2 = get_text_width(3, text_buffer) + 130;
        credits_box++;
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, bottom_2, 0, 0, credits_box_3, 0xc400, *(s32 *)&frame.text[3], 0, 0, 0, 0, 0, 0, 0, 0, credits_panel_3);
        s32 length = 0;
        frame.text_2[0] = 0;
        s32 read_result = here::fn_009469e0((s32)file);
        s8 letter = read_result;
        if (read_result != -1) {
            do {
                *(s8 *)((u32)frame.text_2 + length) = letter;
                length++;
                if (length > 255) {
                    length = 255;
                }
                *(s8 *)((u32)frame.text_2 + length) = 0;
                if (length >= 7 && string_length_checked((char *)((u32)frame.text + length), g_009b532c) == 0) {
                    s32 url_length = 0;
                    frame.text_2[0] = 0;
                    s32 value_4 = here::fn_009469e0((s32)file);
                    u8 value_5 = value_4;
                    if (value_4 != -1) {
                        do {
                            if (value_5 <= 32) {
                                break;
                            }
                            *(s8 *)((u32)frame.text_2 + url_length) = value_5;
                            url_length++;
                            if (url_length > 255) {
                                url_length = 255;
                            }
                            *(s8 *)((u32)frame.text_2 + url_length) = 0;
                            value_3 = here::fn_009469e0((s32)file);
                            value_5 = value_3;
                        } while (value_3 != -1);
                    }
                    s32 value_6 = here::fn_009469e0((s32)file);
                    u8 name_char = value_6;
                    if (value_6 != -1) {
                        length = 0;
                        do {
                            if (name_char == 10) {
                                break;
                            }
                            if (name_char >= 32) {
                                *(s8 *)((u32)frame.text_3 + length) = name_char;
                                length++;
                                if (length > 255) {
                                    length = 255;
                                }
                                *(s8 *)((u32)frame.text_3 + length) = 0;
                            }
                            value_2 = here::fn_009469e0((s32)file);
                            name_char = value_2;
                        } while (value_2 != -1);
                    } else {
                        length = 0;
                    }
                    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 130, 0, 760, 0, 0, credits_box++, 1, 0, 0, 1, 3, light_grey_colour, frame.text_2, 0, 0, 0, credits_panel);
                }
                value = here::fn_009469e0((s32)file);
                letter = value;
            } while (value != -1);
        }
        close_file((s32)file);
    }
}
