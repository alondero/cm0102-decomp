#include "game.h"

void open_contract_offer_page(s32 offer_ref, s8 offer_slot, s8 kind, s32 amount, s32 start_date, s8 timing)
{
    if (screens.open_page((u32)build_contract_offer_page, (char *)(u32)handle_contract_offer_button, 1, 0, 0) != 0) {
        screens.set_page_value(0, offer_ref, 0);
        screens.set_page_value(3, offer_slot, 0);
        screens.set_page_value(4, kind, 0);
        screens.set_page_value(5, amount, 0);
        screens.set_page_value(6, timing, 0);
        screens.set_page_value(7, start_date, 0);
        if (offer_ref != 0) {
            s32 value = *(s32 *)offer_ref;
            if (value != 0) {
                screens.set_page_value(1, *(s32 *)(value + 32), 0);
                screens.set_page_value(2, *(s32 *)(*(s32 *)offer_ref + 36), 0);
                return;
            }
        }
        screens.set_page_value(1, -1, 0);
        screens.set_page_value(2, -1, 0);
    }
}
