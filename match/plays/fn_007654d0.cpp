#include "game.h"
struct T {
    s16 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};
namespace here {
    s16 fn_00839590(s32);
}

s32 draw_manager_chat_screen()
{
    s16 text_colour;
    char *first_colour;
    s16 *line_author;
    s32 *changed_flag;
    s16 *line_count;
    if (g_00b74314 == 0) {
        changed_flag = (s32 *)manager_chat_flags;
        line_count = (s16 *)g_00b742f0;
        line_author = (s16 *)chat_line_authors;
        for (s32 humans_left = 16; humans_left != 0; humans_left--) {
            format_text((char *)(line_author - 51), g_00a5aad8);
            *line_author = -1;
            *line_count = 1;
            *changed_flag = 0;
            s32 line_entry = (s32)(line_author + 52);
            s32 lines_left = 18;
            do {
                *(s8 *)(line_entry - 102) = 0;
                *(s16 *)line_entry = -1;
                line_entry += 104;
                lines_left--;
            } while (lines_left != 0);
            line_count++;
            changed_flag++;
            line_author += 988;
        }
        g_00b74314 = 1;
    }
    s16 human_id = *(s16 *)*(s32 *)((u32)page_managers + current_page * 768) - *(s16 *)&person_count + 16;
    s32 human_index = human_id;
    ((s32 *)manager_chat_flags)[human_index] = 0;
    show_random_background();
    draw_menubar(4, 0);
    first_colour = get_game_title();
    s16 second_colour = here::fn_00839590(1);
    screens.draw_title_bar(here::fn_00839590(0), second_colour, first_colour);
    format_text(text_buffer, g_00a5aac8);
    screens.draw_heading(text_buffer, 1);
    text_buffer[0] = 0;
    s16 column = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(110, 145, 780, 505, 1, 0, 19, 0, 2, black_colour, -1);
    format_text(text_buffer, g_00a5aac0);
    screens.draw_label(110, 515, 145, 535, 2, black_colour, 1, 2, pale_cyan_colour, text_buffer, 1);
    text_buffer[0] = 0;
    ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(0x10018, 145, 515, 780, 535, 0, 0, 2, black_colour, black_colour, 1, 2, pale_cyan_colour, text_buffer, -strlen((char *)(s8 *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 4)) - strlen((char *)(s8 *)*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 8)) + 96, 1, 0, -1);
    s32 line_base = human_index * 19;
    for (s16 row = 0; row < 19; row++) {
        s32 line_offset = row * 104 + line_base * 104;
        s16 author = *(s16 *)((u32)chat_line_authors + line_offset);
        if (author == -1) {
            text_colour = pale_cyan_colour;
        } else if (author == human_id) {
            text_colour = yellow_colour;
        } else {
            text_colour = light_grey_colour;
        }
        s16 widget = ((SearchEditSession *)&screens)->add_label(column, 0, row, 1, black_colour, 1, 2, text_colour, (char *)((u32)g_00b6b810 + line_offset));
        if (row == 0) {
            screens.set_page_value(0, widget, 0);
        }
    }
    s32 has_button = screens.is_newest_page();
    return add_back_next_buttons(screens.is_first_page(0) == 0, has_button == 0);
}
