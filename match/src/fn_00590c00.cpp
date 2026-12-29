#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, u16, s32);  // fn_00804100
};
extern "C" const float g_0096a358;
extern "C" const float g_0096a35c;
extern "C" s32 abs(s32);
struct Save { char name[1000]; char leagues[1000]; char manager[20]; char list[16][120]; Date date; s32 played; s32 time; };
void before() {}

void draw_save_game_info()
{
    u8 local_119c__0[5];
    char *local_11b0__0;
    s32 size;
    s32 local_1190;
    s32 local_118c;
    s32 local_1188;
    s32 local_1184;
    s32 v1;
    char *v3;
    char *v18;
    s32 v9 = 0;
    // guard 0x00ae2a36
    static s16 g_00ae2a34 = make_pixel_colour(0, 192, 0, 0);
    *(s8 *)&local_119c__0 = 2;
    *(s8 *)((u8 *)&local_119c__0 + 1) = 5;
    Save save;
    Text o_frame_0(v9);
    v18 = (char *)screens.get_page_value(v9);
    Person *local_11a8 = (Person *)open_zip_entry(v18, save_entry_name, v9, 21, 4);
    if ((s32)local_11a8 == v9) {
        {
        char file[256]; char type[256];
        split_path(source_file_path, (char *)v9, (char *)v9, file, type);
        print_to_text(message_text, error_format_2, version_text(), file, type, 1171, g_009c80a8);
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, v9);
        }
        return;
    }
    if (read_buffered((char *)&size, 4, 1, (char *)local_11a8) != 1) {
        {
        char file[256]; char type[256];
        split_path(source_file_path, (char *)v9, (char *)v9, file, type);
        print_to_text(message_text, error_format_2, version_text(), file, type, 1178, g_009c8058);
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, v9);
        }
        flush_buffered((u32)&local_11a8);
        return;
    }
    if (abs(size) < 0x3e027) {
        if (read_buffered((char *)&save, 3952, 1, (char *)local_11a8) != 1) {
            {
            char file[256]; char type[256];
            split_path(source_file_path, (char *)v9, (char *)v9, file, type);
            print_to_text(message_text, error_format_2, version_text(), file, type, 1189, g_009c800c);
            format_text(message_title, load_error_title);
            format_text(message_body, load_error_format, message_text);
            show_message(message_title, message_body, v9);
            }
            flush_buffered((u32)&local_11a8);
            return;
        }
        save.time = 0;
    } else {
        if (read_buffered((char *)&save, 3956, 1, (char *)local_11a8) != 1) {
            {
            char file[256]; char type[256];
            split_path(source_file_path, (char *)v9, (char *)v9, file, type);
            print_to_text(message_text, error_format_2, version_text(), file, type, 1202, g_009c800c);
            format_text(message_title, load_error_title);
            format_text(message_body, load_error_format, message_text);
            show_message(message_title, message_body, v9);
            }
            flush_buffered((u32)&local_11a8);
            return;
        }
    }
    flush_buffered((u32)&local_11a8);
    set_background((char *)v9);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(v9, v9, 799, 599, 1, v9, 1, v9, 2, v9, -1);
    s16 back = make_pixel_colour(0, 56, 0, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(120, 100, 769, 499, 1, v9, 1, v9, 48, back, -1);
    format_text(text_buffer, g_009c7ffc);
    ((T *)&screens)->draw_label(130, 110, 754, 155, 48, black_colour, 12, 4, light_grey_colour, (u32)text_buffer, 1);
    s32 v20 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(130, 459, 754, 489, 1, v9, 1, v9, 1, v9, -1);
    format_text(text_buffer, g_00990f7c);
    ((T *)&screens)->add_button(v20, v9, v9, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, v9);
    draw_pitch(140, 175, 744, 439, (u32)&local_1184, (u32)&local_1190, (u32)&local_1188, (u32)&local_118c, 1, v20, 0x40800000);
    s32 v2 = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(145, 185, 739, 434, 2, (u32)&local_119c__0, 12, v9, 1, v9, -1);
    s32 v19 = (u8)*(s32 *)&local_119c__0;
    local_11b0__0 = (char *)v19;
    s32 local_11b0__4 = (u8)*(s32 *)((u8 *)&local_119c__0 + 1) + v19;
    float ratio = (float)local_11b0__4 / (float)(s32)local_11b0__0;
    local_11b0__4 = (s32)(g_0096a35c / ratio + g_0096a358);
    local_11b0__0 = (char *)v9;
    format_text(text_buffer, g_009c7ff0);
    ((T *)&screens)->add_label(v2, v9, (s32)local_11b0__0, 1, v9, 1, 2, light_grey_colour, (u32)text_buffer);
    ((T *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, v9, 1, 2, yellow_colour, (s32)v18);
    local_11b0__0++;
    format_text(text_buffer, g_009c7fe4);
    ((T *)&screens)->add_label(v2, v9, (s32)local_11b0__0, 1, v9, 1, 2, light_grey_colour, (u32)text_buffer);
    s32 v13 = fn_00946c40((u32)&save.time);
    s8 v16 = *(s8 *)(v13 + 24);
    v16--;
    if (v16 < 0) {
        v16 += 7;
    }
    format_text(text_buffer, g_009c7f68, 100, 100, *(s32 *)(v13 + 8), *(s32 *)(v13 + 4), get_weekday_name(v16), *(s32 *)(v13 + 12), get_month_name(*(s8 *)(v13 + 16)), *(s32 *)(v13 + 20) + 1900);
    ((T *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, v9, 1, 2, yellow_colour, (u32)text_buffer);
    local_11b0__0++;
    format_text(text_buffer, g_009c7f60);
    ((T *)&screens)->add_label(v2, v9, (s32)local_11b0__0, 1, v9, 1, 2, light_grey_colour, (u32)text_buffer);
    ((T *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, v9, 1, 2, yellow_colour, (u32)save.manager);
    local_11b0__0++;
    format_text(text_buffer, g_00988078);
    ((T *)&screens)->add_label(v2, v9, (s32)local_11b0__0, 1, v9, 1, 2, light_grey_colour, (u32)text_buffer);
    ((Date *)(T *)&save.date)->format_long_weekday_date(text_buffer, 2000, 255);
    ((T *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, v9, 1, 2, yellow_colour, (u32)text_buffer);
    local_11b0__0++;
    format_text(text_buffer, g_009c7f54);
    s32 v7 = save.played;
    s32 v8 = v7 / 0x15180;
    s32 v6 = v7 % 0x15180;
    s32 v5 = v6 / 3600;
    s32 v11 = v6 % 3600;
    s32 v10 = v11 / 60;
    save.played = v11 % 60;
    ((T *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
    format_text(text_buffer, g_009c7ed0, v8, v5, v10, save.played);
    ((T *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
    local_11b0__0++;
    if (get_current_language() == 0 && v8 > 0) {
        print_to_text(text_buffer, g_009c7ebc);
        ((T *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        if (v8 > 10) {
            print_to_text(text_buffer, g_009c7e70);
        } else {
            if (v8 > 8) {
                print_to_text(text_buffer, g_009c7e2c);
            } else {
                if (v8 > 7) {
                    print_to_text(text_buffer, g_009c7e08);
                } else {
                    if (v8 > 6) {
                        print_to_text(text_buffer, g_009c7de4);
                    } else {
                        if (v8 > 5) {
                            print_to_text(text_buffer, g_009c7dcc);
                        } else {
                            if (v8 > 4) {
                                print_to_text(text_buffer, g_009c7dbc);
                            } else {
                                if (v8 > 3) {
                                    print_to_text(text_buffer, g_009c7da4);
                                } else {
                                    if (v8 > 2) {
                                        print_to_text(text_buffer, g_009c7d88);
                                    } else {
                                        if (v8 > 1) {
                                            print_to_text(text_buffer, g_009c7d74);
                                        } else {
                                            if (v5 > 12) {
                                                print_to_text(text_buffer, g_009c7d50);
                                            } else {
                                                print_to_text(text_buffer, g_009c7d40);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        ((T *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
        local_11b0__0++;
    }
    format_text(text_buffer, g_009c7d2c);
    ((T *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
    format_text(text_buffer, (char *)&save);
    ((CompText *)(u8 *)&o_frame_0)->set_text(text_buffer);
    s32 v4 = local_11b0__4;
    ((CompText *)(u8 *)&o_frame_0)->draw_wrapped_text(v2, v4, 739, (u32)&local_11b0__0, 2, yellow_colour, 0, 0);
    local_11b0__0++;
    if (save.leagues[0] != 0) {
        format_text(text_buffer, g_009c7d18);
        ((T *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
        format_text(text_buffer, (char *)(u32)save.leagues);
        ((CompText *)(u8 *)&o_frame_0)->set_text(text_buffer);
        ((CompText *)(u8 *)&o_frame_0)->draw_wrapped_text(v2, v4, 739, (u32)&local_11b0__0, 2, yellow_colour, 0, 0);
        local_11b0__0++;
    }
    format_text(text_buffer, g_009c7d0c);
    ((T *)&screens)->add_label(v2, 0, (s32)local_11b0__0, 1, 0, 1, 2, light_grey_colour, (u32)text_buffer);
    local_11b0__4 = 16;
    v3 = (char *)(u32)save.list;
    do {
        if (*v3 != 0) {
            if (v3[60] != 0) {
                format_text(text_buffer, g_009c7ce4, v3, v3 + 60);
            } else {
                strcpy(text_buffer, v3);
            }
            ((T *)&screens)->add_label(v2, 1, (s32)local_11b0__0, 1, 0, 1, 2, yellow_colour, (u32)text_buffer);
            local_11b0__0++;
        }
        v3 += 120;
        v1 = local_11b0__4 -= 1;
    } while (v1 != 0);
}
