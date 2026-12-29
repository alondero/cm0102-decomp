#include "game.h"

void get_font_name(Person *font, char *text, s32 size)
{
    char **font_entry;
    char *font_table_2;
    char *name;
    char *result;
    if (is_font_list_loaded == 0) {
        result = build_file_path(video_folder, g_009cc2c8);
        if (result == 0) {
            result = build_file_path(extra_data_folder, g_009cc2c8);
            if (result == 0) {
                font_folder[0] = 0;
                goto L5_l;
            }
        }
        fn_009466d0(font_folder, result, 260);
        g_00ae2b67 = 0;
        if (load_font_list() != 0) {
            is_font_list_loaded = 1;
        }
    }
L5_l:;
    ;
    if ((s32)font != -2) {
        if ((s32)font != -1) {
            font_table_2 = g_00ae2c6c;
            if (font_table_2 != 0 && (s32)font >= 0 && (s32)font < (u16)font_count) {
                font_entry = (char **)((s32)font_table_2 + (s32)font * 10);
                name = font_entry[1];
                if (name != 0) {
                    fn_009466d0(text, name, size);
                    *(s8 *)((s32)text + size - 1) = 0;
                    return;
                }
                fn_009466d0(text, *font_entry, size);
                *(s8 *)((s32)text + size - 1) = 0;
                return;
            }
            *text = 0;
            return;
        }
        format_text(text_buffer, g_009cc33c, empty_text);
        fn_009466d0(text, text_buffer, size);
    } else {
        format_text(text_buffer, g_009cc318, empty_text);
        fn_009466d0(text, text_buffer, size);
    }
    *(s8 *)((s32)text + size - 1) = 0;
}
