#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
namespace here {
    s32 fn_00839590(s32);
}

void draw_nickname_dialog()
{
    s32 value;
    char *nickname;
    Person *person;
    *(s8 *)&value = 2;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 1;
    person = (Person *)screens.get_page_value(0);
    nickname = (char *)screens.get_page_value(1);
    show_random_background();
    format_person_name(person, text_buffer, 2000, 1);
    screens.draw_title_bar(here::fn_00839590(0), here::fn_00839590(1), text_buffer);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a8b35c);
    screens.draw_heading(text_buffer, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x80018, 150, 310, 740, 370, 0, 0, 34, navy_colour, 0, 12, 4, light_grey_colour, (s32)nickname, 24, 50, 0, -1);
    s32 button_bar = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(button_bar, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 52, 0);
    format_text(text_buffer, g_00a8b354);
    if (strlen(nickname) != 0) {
        ((T *)&screens)->add_button(button_bar, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 53, 0);
    } else {
        ((T *)&screens)->add_label(button_bar, 1, 0, 48, grey_colour, 44, 3, *(u16 *)&light_grey_colour, (u32)text_buffer);
    }
    format_text(text_buffer, g_00990f7c);
    if (strlen(nickname) != 0) {
        ((T *)&screens)->add_button(button_bar, 2, 0, 48, *(u16 *)&grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 51, 0);
        return;
    }
    ((T *)&screens)->add_label(button_bar, 2, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
}
