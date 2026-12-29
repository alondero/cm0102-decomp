#include "game.h"

u32 open_history_index(s32 category)
{
    s32 result = screens.open_page((u32)draw_history_index, (char *)(u32)respond_history_index_input, 0, (char *)(u32)close_history_index, 0);
    if (result != 0) {
        screens.set_page_value(0, category, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        result = screens.set_page_value(4, 0, 0);
    }
    return result;
}
