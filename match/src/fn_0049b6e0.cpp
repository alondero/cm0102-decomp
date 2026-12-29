#include "game.h"

u32 select_record_type_comp_screens(s16 item)
{
    if (item != -1) {
        screens.set_page_value(24, screens.get_selected_row(screens.get_page_value(25)), 0);
    }
    s32 action = row_first_or_usual((u32)&screens, item);
    if (action == 9) {
        s32 choice = row_second((u32)&screens, item);
        if (choice != screens.get_page_value(23)) {
            s32 value = row_second((u32)&screens, item);
            screens.set_page_value(23, value, 0);
            return -11;
        }
    }
    return 0;
}
