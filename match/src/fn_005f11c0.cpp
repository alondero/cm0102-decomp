#include "game.h"

void open_history_page(char *name)
{
    u32 result = screens.open_page((u32)draw_history_page, (char *)(u32)respond_history_input, 1u, (char *)(u32)close_history_page, (char *)0u);
    if (result == 0) {
        return;
    }
    screens.set_page_value(0u, 0xffffffffu, 0u);
    screens.set_page_value(1u, 0u, 0u);
    screens.set_page_value(2u, 0u, 0u);
    screens.set_page_value(3u, 0u, 0u);
    screens.set_page_value(4u, 0u, 0u);
    screens.set_page_value(5u, 0u, 0u);
    screens.set_page_value(6u, 0u, 0u);
    screens.set_page_value(7u, 0u, 0u);
    screens.set_page_value(8u, 0xffffffffu, 0u);
    screens.set_page_value(9u, 0xffffffffu, 0u);
    screens.set_page_value(0xau, 0xffffffffu, 0u);
    screens.set_page_value(0xbu, 0xffffffffu, 0u);
    screens.set_page_value(0xcu, (s32)name, 1u);
    screens.set_page_value(0xdu, 0xffffffffu, 0u);
    screens.set_page_value(0xeu, 0x91u, 0u);
    screens.set_page_value(0xfu, 0x4bu, 0u);
    screens.set_page_value(0x10u, 0x2e9u, 0u);
    screens.set_page_value(0x11u, 0x20fu, 0u);
    screens.set_page_value(0x12u, 0x115u, 0u);
    screens.set_page_value(0x13u, (u32)history_folder, 0u);
    screens.set_page_value(0x14u, 0x101u, 0u);
    screens.set_page_value(0x15u, 0x14fu, 0u);
}
