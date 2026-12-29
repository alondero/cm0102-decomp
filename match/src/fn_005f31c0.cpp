#include "game.h"

s32 respond_history_index_input(s32 widget)
{
    char text[260];
    char *name;
    char *entries;
    s32 category = screens.get_page_value(0);
    entries = (char *)screens.get_page_value(1);
    if ((s16)widget != -1) {
        screens.set_page_value(3, screens.get_selected_row(screens.get_page_value(4)), 0);
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)widget);
    if (value == 1) {
        s32 value_2 = row_second((u32)&screens, (s16)widget);
        if (value_2 != category) {
            s32 value_3 = row_second((u32)&screens, (s16)widget);
            screens.set_page_value(0, value_3, 0);
            if (entries != 0) {
                delete_object((s32)entries);
            }
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
            return -11;
        }
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_4 == 2) {
        name = (char *)(row_second((u32)&screens, (s16)widget));
        fn_009466d0(text, name, 260);
        text[259] = 0;
        open_history_page(text);
        return -11;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}
