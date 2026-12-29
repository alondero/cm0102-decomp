#include "game.h"
struct T {
    s32 draw_text(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0055fba0
};

u8 draw_competition_shortcuts(Comp *comp, s16 back_colour, s16 text_colour, s32 club_action, s32 history_action)
{
    u8 whole_frame[512];
    s32 *pointer;
    if (g_0099c00c == 0) {
        return 1;
    }
    if (comp == 0) {
        REPORT_ERROR(comp_screens_source, 0x1ec4);
        return 0;
    }
    s32 menu = -1;
    s8 competition_nation_slot = get_competition_nation_slot(comp->competition);
    s32 value = competition_nation_slot * 9;
    pointer = (s32 *)((u32)nation_season_table + value * 8);
    menu = -1;
    if (*(s32 *)((u32)nation_competition_lists + value * 8) != 0) {
        for (s32 index = 0; index < pointer[3]; index++) {
            s32 value_2 = ((s32 *)pointer[4])[index];
            if (value_2 != 0) {
                if ((s16)menu == -1) {
                    menu = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, back_colour, 12, 1, text_colour, 0, 0, 0));
                }
                ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, (char *)(*(s32 *)(value_2 + 4) + 56), 0, club_action, *(s32 *)(value_2 + 4), menu);
            }
        }
    }
    s16 result = menu;
    s16 value_3 = menu;
    if (has_history_file(get_competition_name(comp->competition)) != 0) {
        if ((s16)menu == -1) {
            result = ((T *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, screens.draw_button(105, 15, 120, 35, 48, back_colour, 12, 1, text_colour, 0, 0, 0));
        } else {
            ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, menu);
        }
        format_text(text_buffer, g_009914d4, empty_text);
        ((Display *)*(s32 *)((u32)page_displays + current_page * 768))->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, history_action, 0, result);
        value_3 = result;
    }
    return value_3 != -1;
}
