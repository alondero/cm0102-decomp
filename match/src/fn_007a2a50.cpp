#include "game.h"

void open_physio_request_page(u32 *first, u32 *second)
{
    if (!first || !second) {
        return;
    }
    if (!screens.open_page((u32)draw_physio_request_page, (char *)(u32)on_physio_request_click, 1, (char *)(u32)do_nothing_finland_awards, 0)) {
        return;
    }
    screens.set_page_value(0, *first, 0);
    screens.set_page_value(1, *second, 0);
}
