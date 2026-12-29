#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s16);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);  // fn_0055fba0
    void draw_title_bar(u16, u16, s32);  // fn_00803f30
    void add_button(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, u16, s32, s32, u16, s32);  // fn_00804100
};

void draw_message_page()
{
    s16 local_ca;
    char name[200];
    char *message_text_2;
    Person *recipient;
    *(s8 *)&local_ca = 3;
    *(s8 *)((u8 *)&local_ca + 1) = 1;
    recipient = (Person *)screens.get_page_value(0);
    message_text_2 = (char *)screens.get_page_value(1);
    set_person_background(recipient, 0, 0);
    ((T *)&screens)->draw_title_bar(pick_title_colour(0), pick_title_colour(1), (s32)get_game_title());
    draw_menubar(4, 0);
    if (recipient != 0) {
        format_person_name(recipient, name, 200, 1);
        format_text(text_buffer, g_00a695c0, name);
    } else {
        format_text(text_buffer, g_00a695ac);
    }
    screens.draw_heading(text_buffer, 1);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x10018, 150, 310, 740, 370, 0, 0, 34, navy_colour, 0, 12, 4, light_grey_colour, (s32)message_text_2, 100, 6, 0, -1);
    s32 button_area = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&local_ca, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(button_area, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 7, 0);
    format_text(text_buffer, g_00a695a4);
    switch (strlen(message_text_2) + 1) {
    default:
        ((T *)&screens)->add_button(button_area, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 8, 0);
        return;
    case 1:
        ((T *)&screens)->add_label(button_area, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
        return;
    }
}
