#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s16);  // fn_0055f990
    s32 draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
};

u32 add_stage_menu_item(s32 menu, s32 left, s32 top, s32 right, s32 bottom, char *title, s32 name_id, s32 round_id, s32 stage_index, s32 item_index)
{
    char file_type[256];
    char file_name[256];
    if (title == 0) {
        split_path(comp_screens_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2001);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s16 *)menu == -1) {
        *(s16 *)menu = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 304, dark_green_colour, ((T *)&screens)->draw_button(left, top, right, bottom, 48, grey_colour, 12, 1, light_grey_colour, (s32)title, 0, 0));
        g_00adae0c = 1;
    }
    format_stage_and_round(name_id, round_id, text_buffer, 2000, 0);
    if (text_buffer[0] == 0) {
        format_text(text_buffer, g_00990f4c);
    }
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (u32)text_buffer, 0, 5, item_index + stage_index * 1000 + 1000, *(s16 *)menu);
    return 1;
}
