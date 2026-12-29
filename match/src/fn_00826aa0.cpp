#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
};

void draw_disk_full()
{
    s32 arguments;
    s32 reason = screens.get_page_value(0);
    show_random_background();
    draw_menubar(4, 0);
    format_text(title_text, g_00a80288);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)title_text);
    format_text(text_buffer, g_00a810c8);
    screens.draw_heading(text_buffer, 0);
    print_to_text((char *)&arguments, character_format, fn_009473a7() + 64);
    if (reason == 0) {
        format_text(text_buffer, g_00a81050, &arguments);
    } else {
        if (reason == 1) {
            format_text(text_buffer, g_00a80fd8, &arguments);
        } else {
            if (reason == 2) {
                format_text(text_buffer, g_00a80f60, &arguments);
            } else {
                format_text(text_buffer, g_00a80ee4, &arguments);
            }
        }
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    format_text(text_buffer, g_00990f7c);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, (u32)text_buffer, 0, 51, 0, -1);
}
