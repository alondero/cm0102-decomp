#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};
namespace here {
    s32 fn_00839590(s32);
}

void draw_resign_confirm()
{
    s16 local_a;
    s32 value;
    s32 value_2;
    Nation *national_job_nation;
    Person *person;
    Club *club;
    Nation *national_job_nation_2;
    s32 club_2;
    Club *club_3;
    s16 current_page_2 = current_page;
    *(s8 *)&local_a = 3;
    *(s8 *)((u8 *)&local_a + 1) = 1;
    person = (Person *)*(s32 *)((u32)page_managers + current_page_2 * 768);
    club_3 = person->club;
    if (club_3 != 0) {
        set_club_background(club_3, 0, 0);
    } else {
        s32 national_job_nation_3 = (s32)person->national_job_nation;
        if (national_job_nation_3 != 0) {
            set_club_background((Club *)national_job_nation_3, 0, 0);
        } else {
            show_random_background();
        }
    }
    draw_menubar(4, 0);
    if ((club_2 = (s32)person->club) != 0) {
        get_club_colours((Club *)club_2, 1, (u32)&value, (u32)&value_2);
    } else if ((club_2 = (s32)person->national_job_nation) != 0) {
        get_club_colours((Club *)club_2, 1, (u32)&value, (u32)&value_2);
    } else {
            value = here::fn_00839590(1);
            value_2 = here::fn_00839590(0);
    }
    format_person_name(person, text_buffer, 2000, 1);
    screens.draw_title_bar(value_2, value, text_buffer);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 1);
    if (person->club != 0 && person->national_job_nation != 0) {
        club = person->club;
        national_job_nation_2 = person->national_job_nation;
        format_text(text_buffer, g_00a15590, club->short_name_gender, club->short_name_gender, national_job_nation_2->short_name_gender, national_job_nation_2->short_name_gender, club->short_name, national_job_nation_2->short_name);
    } else if ((club = person->club) != 0) {
        format_text(text_buffer, g_00a15550, club->name_gender, club->name_gender, club->name);
    } else if ((national_job_nation = person->national_job_nation) != 0) {
        format_text(text_buffer, g_00a1550c, national_job_nation->name_gender, national_job_nation->name_gender, national_job_nation->name);
    } else {
        format_text(text_buffer, g_00a154f4);
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 panel = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&local_a, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}
