#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, u8, s32, s32, s32, s32);  // fn_0055fba0
    void draw_label(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32);  // fn_00803fd0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
    void add_label(s32, s32, s32, s32, s32, s32, s32, s16, s32);  // fn_00804100
};
extern "C" u8 g_00b63c98[];
namespace here {
    s32 fn_005e5cd0(s16);
    s32 fn_00839590(s32);
}

void draw_holiday_screen()
{
    s16 value;
    Person *person;
    Club *club;
    *(s8 *)&value = 3;
    *(s8 *)((u8 *)&value + 1) = 1;
    Text option_text(0);
    person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    club = person->club;
    if (club != 0) {
        set_club_background(club, 0, 0);
    } else {
        s32 national_job_nation = (s32)person->national_job_nation;
        if (national_job_nation != 0) {
            set_club_background((Club *)national_job_nation, 0, 0);
        } else {
            show_random_background();
        }
    }
    draw_menubar(4, 0);
    format_person_name(person, text_buffer, 2000, 1);
    screens.draw_title_bar(here::fn_00839590(0), here::fn_00839590(1), text_buffer);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 0);
    ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 780, 535, 1, 0, 1, 0, 2, 0, -1);
    format_text(text_buffer, g_00a156f4);
    ((T *)&screens)->draw_label(110, 165, 780, 200, 1, 0, 12, 4, light_grey_colour, (u32)text_buffer, 1);
    u8 lines = 290 / here::fn_005e5cd0(3);
    s32 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(130, 250, 760, 535, 1, 0, lines, 0, 1, 0, -1);
    s32 row = 0;
    format_text(text_buffer, g_00a156e8);
    ((T *)&screens)->add_label(list, 0, row, 1, 0, 1, 3, light_grey_colour, (u32)text_buffer);
    row += 2;
    format_text(text_buffer, g_00a156c8);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 0);
    if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(0, 0) == 1) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, g_00a156a0);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 1);
    if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(0, 0) == 2) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, g_00a15688);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 2);
    if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(4, 0) == 1) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, g_00a15668);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 3);
    if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(4, 0) == 2) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row += 2;
    format_text(text_buffer, g_00a15630);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 4);
    if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(1, 0) != 0) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, g_00a15614);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 5);
    if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(2, 0) != 0) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    format_text(text_buffer, g_00a155e8);
    ((CompText *)&option_text)->set_text(text_buffer);
    ((CompText *)&option_text)->add_replacement(text_buffer, 3, 6);
    if (((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(3, 0) != 0) {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, light_grey_colour, 2, 0);
    } else {
        ((CompText *)&option_text)->draw_wrapped_text(list, 150, 760, (u32)&row, 3, grey_colour, 2, 0);
    }
    ((CompUtil *)&option_text)->clear_comp_text();
    row++;
    s32 button_panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(button_panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(button_panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}
