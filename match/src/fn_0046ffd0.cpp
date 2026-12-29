#include "game.h"

s32 click_past_meetings(s32 item)
{
    s32 period_flags = screens.get_page_value(2);
    s32 page_value = screens.get_page_value(3);
    if ((s16)item != -1) {
        screens.set_page_value(4, screens.get_selected_row(screens.get_page_value(5)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)item);
    if (action == 1) {
        u32 choice = 0;
        choice |= row_second((u32)&screens, (s16)item);
        switch (choice) {
        case 1: case 2: case 4: case 8: case 16:
            screens.set_page_value(2, period_flags & 0xffffffe0u | choice, 0);
            break;
        case 32: case 64: case 128: case 256:
            screens.set_page_value(2, period_flags & 0xfffffe1fu | choice, 0);
            break;
        case 512: case 1024:
            screens.set_page_value(2, period_flags & 0xfffff9ffu | choice, 0);
            break;
        }
        *(s32 *)(page_value + 20) = 0;
        return -11;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)item);
    if (value == 2) {
        s32 value_2 = row_second((u32)&screens, (s16)item);
        open_competition_date_screen(*(s32 *)(value_2 + 20), *(s16 *)(value_2 + 42), *(s16 *)(value_2 + 40), 1);
        return -4;
    }
    if (run_menubar_action(item) == 0) {
        follow_screen_link(item);
    }
}
