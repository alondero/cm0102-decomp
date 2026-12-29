#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
    void add_button(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);  // fn_008040a0
};

void draw_apply_confirm_screen_eng_fa_trophy()
{
    s16 local_a;
    s32 value;
    s32 value_2;
    char *first_arg;
    s32 value_3 = ENGLISH_FA_CUP;
    *(s8 *)&local_a = 3;
    *(s8 *)((u8 *)&local_a + 1) = 1;
    s32 competition = (s32)&competitions[value_3];
    set_competition_background((Competition *)competition, 0, 0);
    draw_menubar(4, 0);
    get_competition_colours((Competition *)competition, (u32)&value, (u32)&value_2);
    first_arg = (char *)(competition + 4);
    screens.draw_title_bar(value_2, value, first_arg);
    format_text(text_buffer, g_009909b8);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, g_009c4304, *(s8 *)(competition + 55), *(s8 *)(competition + 55), first_arg);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, first_arg, 2000, competition, 0);
    s32 list = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(100, 555, 790, 590, 2, (u32)&local_a, 1, 0, 1, 0, -1);
    format_text(text_buffer, g_0098e8cc);
    ((T *)&screens)->add_button(list, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 2, 0);
    format_text(text_buffer, g_0098e8d0);
    ((T *)&screens)->add_button(list, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, (u32)text_buffer, 1, 0);
}
