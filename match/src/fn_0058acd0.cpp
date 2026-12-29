#include "game.h"

u32 open_board_request_page_fifa_confed(u32 argument)
{
    u32 result = screens.open_page((u32)draw_association_meeting_screen, (char *)(u32)handle_association_meeting_screen, 1, (char *)(u32)do_nothing_finland_awards, 0);
    if (result) {
        u32 value = *(u32 *)argument;
        screens.set_page_value(0, value, 0);
        screens.set_page_value(1, 0, 0);
        result = screens.set_page_value(2, 0, 0);
    }
    return result;
}
