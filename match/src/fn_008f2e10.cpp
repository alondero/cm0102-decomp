#include "game.h"

void open_offer_submit_screen(s32 *offer_slot, Person *news_owner, u32 news_id)
{
    u32 eax = screens.open_page((u32)draw_offer_submit_screen, (char *)(u32)click_offer_submit_screen, 1u, (char *)0u, (char *)0u);
    if (eax != 0u) {
        screens.set_page_value(0, (s32)(s8 *)offer_slot, 0);
        screens.set_page_value(1, (s32)(s8 *)news_owner, 0);
        screens.set_page_value(2, (s32)(s8 *)news_id, 0);
        screens.set_page_value(3, (s32)(s8 *)0, 0);
        screens.set_page_value(4, (s32)(s8 *)*(u32 *)((u32)offer_slot[0] + 0x24u), 0);
        screens.set_page_value(5, (s32)(s8 *)*(u32 *)((u32)offer_slot[0] + 0x0cu), 0);
        screens.set_page_value(6, (s32)(s8 *)0, 0);
    }
}
