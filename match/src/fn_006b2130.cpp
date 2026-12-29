#include "game.h"
struct T {
    void draw_button(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_00804030
};

void draw_board_confidence_screen()
{
    s32 value;
    s32 value_2;
    char arguments[1000];
    char out[1000];
    Club *club;
    Person *person;
    club = (Club *)screens.get_page_value(0);
    person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
    set_club_background(club, 0, 0);
    draw_menubar(4, 0);
    get_club_colours(club, 1, (u32)&value_2, (u32)&value);
    screens.draw_title_bar(value, value_2, club->name);
    if (is_human_club(club) != 0) {
        format_text(text_buffer, g_00a154b0);
    } else {
        format_text(text_buffer, g_00a1549c);
    }
    screens.draw_heading(text_buffer, 1);
    if (is_human_club(club) == 0) {
        format_text(text_buffer, g_00a1548c);
        ((T *)&screens)->draw_button(110, 130, 235, 150, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 1, 0);
        format_text(text_buffer, g_00a15480);
        ((T *)&screens)->draw_button(240, 130, 365, 150, 48, grey_colour, 12, 1, light_grey_colour, (u32)text_buffer, 325, 0);
    }
    manager_manager->format_board_verdict(club, *(u16 *)&game_year * 365 + game_date.day - *(u16 *)&person->joined_club.year * 365 - person->joined_club.day, arguments, 2000);
    if (manager_manager->format_board_player_views(out, club, 0) != 0) {
        print_to_text(text_buffer, two_string_format, arguments, out);
    } else {
        print_to_text(text_buffer, string_format, arguments);
    }
    draw_formatted_cell(110, 155, 780, 540, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    add_back_next_buttons(screens.is_first_page(0) == 0, screens.is_newest_page() == 0);
}
