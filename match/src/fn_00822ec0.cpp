#include "game.h"
struct T {
    void draw_text_box(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s16, s32, s32, s32, s32, s32);  // fn_0055f990
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void draw_title_bar(s16, s16, s32);  // fn_00803f30
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s16, s32, s32, s16, s32);  // fn_00804100
};
extern "C" u8 g_00b63c98[];

void draw_enter_password()
{
    s16 value;
    Person *manager;
    char *password;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    manager = (Person *)screens.get_page_value(0);
    show_random_background();
    format_person_name(manager, text_buffer, 2000, 1);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)text_buffer);
    draw_menubar(4, 0);
    format_text(text_buffer, g_00a80954);
    screens.draw_heading(text_buffer, 0);
    password = ((HumanManager *)*(s32 *)g_00b63c98)->get_manager_text_buffer_2(manager);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(24, 150, 310, 740, 370, 0, 0, 34, navy_colour, 0, 140, 4, light_grey_colour, (s32)password, 50, 34, 0, -1);
    s32 button_box = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098a1a0);
    ((T *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 35, 0);
    format_text(text_buffer, g_00990f7c);
    if (strlen(((HumanManager *)*(s32 *)g_00b63c98)->get_manager_text_buffer_2(manager)) != 0) {
        ((T *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 36, 0);
        return;
    }
    ((T *)&screens)->add_label(button_box, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, (u32)text_buffer);
}
