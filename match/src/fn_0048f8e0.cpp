#include "game.h"
extern "C" u8 g_00adadfc[];

void open_competition_date_screen(s32 competition, u16 day, u16 year, s32 is_history)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 comp = ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)competition];
    if (screens.open_page((u32)draw_competition_screen, (char *)(u32)click_competition_screen, 0, (char *)(u32)close_competition_screen, 0) != 0) {
        screens.set_page_value(0, comp, 0);
        if (is_history != 0) {
            screens.set_page_value(1, 2, 0);
        } else {
            screens.set_page_value(1, 3, 0);
        }
        screens.set_page_value(2, -2, 0);
        screens.set_page_value(3, -2, 0);
        screens.set_page_value(4, 0, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 0, 0);
        if (is_history != 0) {
            value_4 = day;
        } else {
            value_4 = 0;
        }
        screens.set_page_value(8, value_4, 0);
        if (is_history != 0) {
            value_3 = year;
        } else {
            value_3 = 0;
        }
        screens.set_page_value(9, value_3, 0);
        screens.set_page_value(10, 0, 0);
        screens.set_page_value(11, 0, 0);
        screens.set_page_value(12, 0, 0);
        screens.set_page_value(13, 0, 0);
        screens.set_page_value(14, 0, 0);
        screens.set_page_value(15, 0, 0);
        screens.set_page_value(16, 0, 0);
        if (is_history != 0) {
            value_2 = 0;
        } else {
            value_2 = day;
        }
        screens.set_page_value(17, value_2, 0);
        if (is_history != 0) {
            value = 0;
        } else {
            value = year;
        }
        screens.set_page_value(18, value, 0);
        screens.set_page_value(19, 0, 0);
        screens.set_page_value(20, 0, 0);
        screens.set_page_value(21, 0, 0);
        screens.set_page_value(22, 0, 0);
        screens.set_page_value(23, 0, 0);
        screens.set_page_value(24, 0, 0);
        screens.set_page_value(25, 0, 0);
        screens.set_page_value(26, 0, 0);
        screens.set_page_value(27, 0, 0);
        screens.set_page_value(28, 0, 0);
        screens.set_page_value(29, 0, 0);
        screens.set_page_value(35, 3, 0);
        screens.set_page_value(36, 0, 0);
        screens.set_page_value(37, 0, 0);
        screens.set_page_value(38, 0, 0);
        screens.set_page_value(39, 0, 0);
        screens.set_page_value(30, 17, 0);
        screens.set_page_value(31, 0, 0);
        screens.set_page_value(32, 0, 0);
        screens.set_page_value(33, 0, 0);
        screens.set_page_value(34, 0, 0);
        screens.set_page_value(40, 0, 0);
        screens.set_page_value(41, 0, 0);
        screens.set_page_value(42, -1, 0);
        screens.set_page_value(43, 0, 0);
        screens.set_page_value(44, 0, 0);
        screens.set_page_value(45, 1, 0);
        screens.set_page_value(46, 0, 0);
        screens.set_page_value(47, 0, 0);
        screens.set_page_value(48, 0, 0);
        screens.set_page_value(49, 0, 0);
        screens.set_page_value(50, -1, 0);
        screens.set_page_value(51, 0, 0);
        screens.set_page_value(52, 0, 0);
        screens.set_page_value(53, 0, 0);
    }
}
