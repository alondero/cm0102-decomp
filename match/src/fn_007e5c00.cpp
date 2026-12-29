#include "game.h"
struct T {
    void add_button(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);  // fn_008040a0
};
extern "C" u8 g_00ae23bc[];

void draw_send_player_screen()
{
    Person *early_1;
    u8 pair[2];
    s16 wa;
    s16 wb;
    char arguments[100];
    Person *people;
    Club *club;
    pair[0] = 3;
    pair[1] = 1;
    s32 person_id = screens.get_page_value(0);
    people = (Person *)*(s32 *)g_00ae23bc;
    early_1 = &people[person_id];
    s8 choice = screens.get_page_value(1);
    s32 club_id = screens.get_page_value(2);
    club = &clubs[club_id];
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&wa, (u32)&wb);
    format_person_name(early_1, arguments, 2000, 1);
    screens.draw_title_bar(*(s32 *)&wb, *(s32 *)&wa, arguments);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 1);
    u32 option = choice - 77;
    switch ((s32)option) {
    case 4:
        format_text(text_buffer, g_00a7a3cc, arguments);
        break;
    case 0:
        format_text(text_buffer, g_00a7a318, arguments);
        break;
    case 1:
        format_text(text_buffer, g_00a7a27c, arguments);
        break;
    case 2:
        format_text(text_buffer, g_00a7a1d8, arguments);
        break;
    default:
        ;
    }
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s16 panel = ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (char *)pair, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(panel, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(panel, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}
