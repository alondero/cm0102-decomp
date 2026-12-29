#include "game.h"
extern "C" u8 g_00adadfc[];

void open_competition_history_screen(s32 competition, s32 keep_settings)
{
    s32 values[60];
    s32 *count;
    if (keep_settings != 0) {
        s32 count_2 = 0;
        count = values;
        for (s32 left = 60; left != 0; left--) {
            *count = screens.get_page_value(count_2);
            count_2++;
            count++;
        }
    }
    s32 comp = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)competition];
    if (screens.open_page((u32)draw_competition_history_screen, (char *)(u32)click_competition_history_screen, 0, (char *)(u32)free_history_records, 0) != 0) {
        screens.set_page_value(0, comp, 0);
        screens.set_page_value(1, 1, 0);
        screens.set_page_value(2, -1, 0);
        screens.set_page_value(3, -1, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 1, 0);
        screens.set_page_value(7, 0, 0);
        screens.set_page_value(8, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(10, 0, 0);
        screens.set_page_value(11, 6, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, 0, 0);
        screens.set_page_value(14, 9, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        screens.set_page_value(17, 11, 0);
        screens.set_page_value(18, 0, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 3, 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 15, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 0, 0);
        if (keep_settings != 0) {
            screens.set_page_value(1, values[1], 0);
            screens.set_page_value(6, values[6], 0);
            screens.set_page_value(11, values[11], 0);
            screens.set_page_value(14, values[14], 0);
            screens.set_page_value(17, values[17], 0);
            screens.set_page_value(20, values[20], 0);
            screens.set_page_value(23, values[23], 0);
        }
    }
}
