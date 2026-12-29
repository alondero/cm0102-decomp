#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_tournament_invite()
{
    s32 value;
    s32 value_2;
    s32 local_cc;
    char text[200];
    char *text_2;
    Club *club;
    *(s8 *)&value = 2;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 1;
    s32 tournament = screens.get_page_value(2);
    club = (Club *)screens.get_page_value(3);
    if (*(s32 *)tournament == 0) {
        set_background(0);
        return;
    }
    set_club_background(club, 0, 0);
    get_club_colours(club, 1, (u32)&value_2, (u32)&local_cc);
    text_2 = (char *)(tournament + 49);
    screens.draw_title_bar(local_cc, value_2, text_2);
    format_text(text_buffer, g_0099104c);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    ((Date *)(tournament + 4))->format_long_weekday_date(text, 200, 255);
    format_text(text_buffer, g_00991068, 100, text_2, text);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, 0);
    s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009880a8);
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}
