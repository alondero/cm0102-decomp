#include "game.h"
struct T {
    void draw_button(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_00804030
};
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_005e5cd0(s16);
}

void draw_bid_blocked_screen()
{
    s32 value;
    s32 value_2;
    char out[300];
    char *name;
    Club *club;
    Person *person;
    s32 *offer;
    Club *buying_club;
    s16 value_3 = g_00aebdf0;
    *(s16 *)&value_2 = value_3;
    *(s16 *)&value = light_grey_colour;
    s32 draft_slot = screens.get_page_value(0);
    s32 action = screens.get_page_value(1);
    s16 block_reason = screens.get_page_value(2);
    offer = (s32 *)*(s32 *)draft_slot;
    person = (Person *)(*(s32 *)g_00ae23bc + offer[3] * 110);
    buying_club = &clubs[offer[2]];
    club = (Club *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
    set_person_background(person, 0, 0);
    get_club_colours(club, 1, (u32)&value_2, (u32)&value);
    s32 value_4 = value;
    name = club->name;
    screens.draw_title_bar(value_4, value_2, name);
    format_person_name(person, out, 300, 5);
    s8 short_name_gender = buying_club->short_name_gender;
    format_text(text_buffer, g_00a9f17c, short_name_gender, short_name_gender, buying_club->short_name, out);
    screens.draw_heading(text_buffer, 1);
    u8 window_colour = 405 / here::fn_005e5cd0(3);
    format_person_name(person, out, 300, 1);
    if (action == 27) {
        if (block_reason == 27) {
            format_text(text_buffer, g_00a9f114, 100, out);
        } else {
            format_text(text_buffer, g_00a9f084, club->name_gender, club->name_gender, name);
        }
    } else if (action == 28) {
        if (block_reason == 27) {
            format_text(text_buffer, g_00a9f018, 100, out);
        } else {
            format_text(text_buffer, g_00a9ef88, club->name_gender, club->name_gender, name);
        }
    } else if (action == 35) {
        if (block_reason == 27) {
            format_text(text_buffer, g_00a9ef20, 100, out);
        } else {
            format_text(text_buffer, g_00a9ee94, club->name_gender, club->name_gender, name);
        }
    }
    s16 light_grey_colour_2 = light_grey_colour;
    draw_formatted_cell(110, 140, 780, 545, 2, 0, (s8)window_colour, 3, light_grey_colour_2, text_buffer, 0);
    draw_menubar(4, 0);
    format_text(text_buffer, g_009880a8);
    s16 light_grey_colour_3 = light_grey_colour;
    s16 grey_colour_2 = grey_colour;
    ((T *)&screens)->draw_button(100, 555, 790, 590, 48, grey_colour_2, 12, 3, light_grey_colour_3, (u32)text_buffer, 1, 0);
}
