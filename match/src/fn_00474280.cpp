#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_friendly_invite()
{
    s32 value;
    s32 value_2;
    s32 local_cc;
    char text[200];
    s32 *friendly;
    Club *other_club;
    *(s8 *)&value = 2;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s8 *)((u8 *)&value + 2) = 1;
    friendly = (s32 *)screens.get_page_value(2);
    other_club = (Club *)friendly[4];
    if (friendly[3] == (s32)other_club) {
        other_club = (Club *)friendly[5];
    }
    set_club_background(other_club, 0, 0);
    format_text(text_buffer, g_00991058);
    get_club_colours(other_club, 1, (u32)&value_2, (u32)&local_cc);
    screens.draw_title_bar(local_cc, value_2, text_buffer);
    format_text(text_buffer, g_0099104c);
    screens.draw_heading(text_buffer, 1);
    draw_menubar(4, 0);
    ((Date *)friendly)->format_long_weekday_date(text, 200, 255);
    format_text(text_buffer, g_00990ff8, ((Club *)friendly[3])->short_name_gender, ((Club *)friendly[3])->short_name_gender, 100, (s32)((Club *)friendly[3])->short_name, text);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, (s32)((Club *)friendly[3])->short_name, 2005, friendly[3], 0);
    s32 table = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 3, (u32)&value, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_009880a8);
    ((T *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(table, 2, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 3, 0);
}
