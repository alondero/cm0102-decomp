#include "game.h"

void open_club_history(Club *club, s32 keep_state, s32 alternate_view)
{
    s32 saved_values[60];
    s32 *count;
    if (keep_state != 0) {
        s32 count_2 = 0;
        count = saved_values;
        for (s32 left = 60; left != 0; left--) {
            *count = screens.get_page_value(count_2);
            count_2++;
            count++;
        }
    }
    if (screens.open_page((u32)draw_club_history, (char *)(u32)click_club_history, 0, (char *)(u32)free_club_history, 0) != 0) {
        screens.set_page_value(0, (s32)club, 0);
        if (alternate_view != 0) {
            screens.set_page_value(1, 8, 0);
        } else {
            screens.set_page_value(1, 3, 0);
        }
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        screens.set_page_value(27, 0, 0);
        screens.set_page_value(28, 0, 0);
        screens.set_page_value(29, -1, 0);
        screens.set_page_value(30, 0, 0);
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(2, 1, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 1, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 3, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, 7, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 12, 0);
        screens.set_page_value(17, 0, 0);
        screens.set_page_value(18, 0, 0);
        if (alternate_view != 0) {
            screens.set_page_value(19, 32, 0);
        } else {
            screens.set_page_value(19, 16, 0);
        }
        screens.set_page_value(20, 0, 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 28, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(32, 1, 0);
        screens.set_page_value(33, 0, 0);
        screens.set_page_value(34, 0, 0);
        screens.set_page_value(35, 1, 0);
        if (keep_state != 0) {
            screens.set_page_value(1, saved_values[1], 0);
            screens.set_page_value(2, saved_values[2], 0);
            screens.set_page_value(7, saved_values[7], 0);
            screens.set_page_value(10, saved_values[10], 0);
            screens.set_page_value(13, saved_values[13], 0);
            screens.set_page_value(16, saved_values[16], 0);
            screens.set_page_value(19, saved_values[19], 0);
            screens.set_page_value(22, saved_values[22], 0);
        }
    }
}
