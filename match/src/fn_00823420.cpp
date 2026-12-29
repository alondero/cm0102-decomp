#include "game.h"
struct T {
    void draw_title_bar(u16, u16, s32);  // fn_00803f30
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};

void draw_resume_control_confirm()
{
    s16 row_data;
    Person *manager;
    *(s8 *)&row_data = 3;
    *(s8 *)((u8 *)&row_data + 1) = 1;
    manager = (Person *)screens.get_page_value(0);
    format_person_name(manager, text_buffer, 2000, 1);
    ((T *)&screens)->draw_title_bar(red_colour, light_grey_colour, (u32)text_buffer);
    draw_menubar(4, 0);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 0);
    if (manager->national_job_nation != 0 && manager->club != 0) {
        set_club_background((Club *)manager->national_job_nation, 0, 0);
        format_text(text_buffer, g_00a80a3c, manager->club->short_name_gender, manager->club->short_name_gender, manager->national_job_nation->short_name_gender, manager->national_job_nation->short_name_gender, manager->national_job_nation->short_name, manager->club->short_name);
    } else {
        if (manager->national_job_nation != 0) {
            set_club_background((Club *)manager->national_job_nation, 0, 0);
            format_text(text_buffer, g_00a80a14, manager->national_job_nation->name_gender, manager->national_job_nation->name_gender, manager->national_job_nation->name);
        } else if (manager->club != 0) {
            set_club_background(manager->club, 0, 0);
            format_text(text_buffer, g_00a809f0, manager->club->name_gender, manager->club->name_gender, manager->club->name);
        } else {
            show_random_background();
            format_text(text_buffer, g_00a809dc);
        }
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s16 button_box = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)&row_data, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(button_box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 37, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(button_box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 38, 0);
}
