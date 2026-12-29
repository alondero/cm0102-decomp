#include "game.h"
namespace here {
    void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
    void fn_005ed200(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

s16 draw_message_box()
{
    s16 local_e;
    s16 result;
    char *message;
    char *page_value;
    char *page_value_2;
    *(s8 *)&local_e = 3;
    *(s8 *)((u8 *)&local_e + 1) = 1;
    page_value_2 = (char *)screens.get_page_value(0);
    page_value = (char *)screens.get_page_value(1);
    message = (char *)screens.get_page_value(2);
    s32 buttons = screens.get_page_value(3);
    s16 page_value_3 = screens.get_page_value(4);
    s16 page_value_4 = screens.get_page_value(5);
    s32 page_value_5 = screens.get_page_value(6);
    show_random_background();
    draw_menubar(4, 0);
    screens.draw_title_bar(page_value_4, page_value_3, page_value_2);
    screens.draw_heading(page_value, 0);
    if (message != 0) {
        here::fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, (s32)message, 0);
    } else {
        here::fn_005ed200(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, page_value_5);
    }
    if (buttons == 0) {
        format_text(text_buffer, g_00990f7c);
        return ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 100, 555, 790, 590, 0, 0, 48, grey_colour, grey_colour, 12, 4, light_grey_colour, text_buffer, 0, 3, 0, -1);
    }
    if (buttons == 1) {
        result = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&local_e, 1, 0, 1, 0, -1);
    } else {
        result = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 3, 1, 2, (char *)&local_e, 1, 0, 1, 0, -1);
    }
    format_text(text_buffer, g_0098e8cc);
    ((SearchEditSession *)&screens)->add_button(result, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    return ((SearchEditSession *)&screens)->add_button(result, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
}
