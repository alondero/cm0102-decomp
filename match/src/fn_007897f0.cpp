#include "game.h"

void open_message_page(u32 first, u32 second)
{
    char *buffer;
    u64 result = screens.open_page((u32)draw_message_page, (char *)(u32)on_message_page_click, 1, 0, 0);
    if ((u32)result) {
        screens.set_page_value(0, first, 0);
        buffer = allocate_object(0x65u);
        screens.set_page_value(1, (s32)buffer, 0);
        screens.set_page_value(2, second, 0);
        result = screens.get_page_value(1);
        *(u8 *)(u32)result = 0;
    }
    result;
}
