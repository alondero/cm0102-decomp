#include "game.h"

void open_player_signup(TransferOffer *value)
{
    TransferOffer *first_value;
    u32 initialized = screens.open_page((u32)draw_player_signup, (char *)(u32)click_player_signup, 1u, (char *)0u, (char *)0u);
    if (initialized == 0) {
        return;
    }
    first_value = value;
    screens.set_page_value(0u, (s32)first_value, 0u);
    screens.set_page_value(1u, 0u, 0u);
    screens.set_page_value(2u, 0u, 0u);
    screens.set_page_value(3u, 0u, 0u);
    screens.set_page_value(4u, 0x41u, 0u);
    screens.set_page_value(5u, 8u, 0u);
    screens.set_page_value(6u, 6u, 0u);
    screens.set_page_value(7u, 0xffffffffu, 0u);
    screens.set_page_value(8u, 0xffffffffu, 0u);
    screens.set_page_value(9u, 0x00154e21u, 0u);
}
