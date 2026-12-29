#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct R { u8 p[110]; };
#pragma pack(pop)
inline s32 man_of(s32 r) { s32 m = *(s32 *)(r + 57); if (m != 0) return m; return *(s32 *)((u8 *)&clubs); }

void draw_ban_appeal_confirm()
{
    s16 button_style;
    s32 colour_b;
    s32 colour_a;
    char person_name[500];
    Person *person;
    Club *club;
    *(s8 *)&button_style = 3;
    *(s8 *)((u8 *)&button_style + 1) = 1;
    screens.get_page_value(1);
    screens.get_page_value(2);
    screens.get_page_value(3);
    s32 person_index = screens.get_page_value(4);
    s8 match_count = screens.get_page_value(5);
    s16 week_count = screens.get_page_value(6);
    person = (Person *)(s32)&(*(R **)g_00ae23bc)[person_index];
    club = person->club != 0 ? person->club : clubs;
    set_person_background(person, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&colour_a, (u32)&colour_b);
    format_person_name((Person *)*(s32 *)((u32)page_managers + current_page * 768), text_buffer, 2000, 1);
    screens.draw_title_bar(colour_b, colour_a, text_buffer);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 1);
    format_person_name(person, person_name, 500, 1);
    if (match_count > 0) {
        {
            char out[500];
            print_to_text(out, number_format, match_count);
            if (get_current_language() == 10 && match_count == 1) {
                print_to_text(text_buffer, g_009c36c0, person_name);
            } else {
                format_text(text_buffer, g_009c364c, 100, 100, out, person_name);
            }
        }
    } else {
        if (week_count > 0) {
            {
                char out_2[500];
                print_to_text(out_2, number_format, week_count);
                format_text(text_buffer, g_009c35d8, 100, 100, out_2, person_name);
            }
        } else {
            format_text(text_buffer, g_009c3584, 100, person_name);
        }
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 box = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&button_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(box, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(box, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
}
