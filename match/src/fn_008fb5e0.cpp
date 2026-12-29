#include "game.h"

void open_loan_confirm_screen(u32 first, s8 second, u16 third, s8 fourth, u32 fifth, u32 sixth, TransferOffer *seventh)
{
    u32 initialized = screens.open_page((u32)draw_loan_confirm_screen, (char *)(u32)click_loan_confirm_screen, 1u, (char *)0u, (char *)0u);
    if (initialized == 0) {
        return;
    }
    screens.set_page_value(0u, first, 0u);
    screens.set_page_value(1u, 0xffffffffu, 0u);
    screens.set_page_value(2u, (u32)(s32)second, 0u);
    screens.set_page_value(3u, third, 0u);
    screens.set_page_value(4u, (u32)(s32)fourth, 0u);
    screens.set_page_value(5u, fifth, 0u);
    screens.set_page_value(6u, sixth, 0u);
    screens.set_page_value(7u, (s32)seventh, 0u);
}
