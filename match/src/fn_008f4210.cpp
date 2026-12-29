#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_compare_slot_screen()
{
    s16 value;
    s32 value_2;
    s32 value_3;
    char arguments[400];
    Person *person;
    Person *manager;
    *(s16 *)&value_2 = g_00aebdf0;
    *(s16 *)&value_3 = light_grey_colour;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    person = (Person *)(*(s32 *)g_00ae23bc + screens.get_page_value(0) * 110);
    manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    s32 club = (s32)manager->club;
    if (club == 0) {
        club = (s32)manager->national_job_nation;
    }
    s32 is_first = screens.get_page_value(1);
    set_person_background(person, 0, 0);
    if (club != 0) {
        get_club_colours((Club *)club, 1, (u32)&value_2, (u32)&value_3);
    }
    format_person_name(manager, text_buffer, 2000, 1);
    screens.draw_title_bar(value_3, value_2, text_buffer);
    if (is_first != 0) {
        format_text(text_buffer, g_00aa0a48);
    } else {
        format_text(text_buffer, g_00aa0a24);
    }
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, arguments, 400, 1);
    if (is_first != 0) {
        format_text(text_buffer, g_00aa09dc, arguments);
    } else {
        format_text(text_buffer, g_00aa0994, arguments);
    }
    s32 w = 405 / here::fn_005e5cd0(3);
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)w, 3, light_grey_colour, text_buffer, arguments, 2007, person, 0);
    draw_menubar(4, 0);
    s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    if (is_first != 0) {
        ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
        format_text(text_buffer, g_0098e8d0);
        ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
        return;
    }
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 11, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 10, 0);
}
