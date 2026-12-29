#include "game.h"
extern "C" u8 g_00de1f54[];

void open_bid_refused_screen(Person *person, s32 club, s16 reason, s8 deal_type)
{
    if (screens.open_page((u32)draw_bid_refused_screen, (char *)(u32)on_okay_click_transfer_screens, 1, 0, 0) != 0) {
        screens.set_page_value(0, (s32)person, 0);
        screens.set_page_value(1, club, 0);
        screens.set_page_value(2, reason, 0);
        screens.set_page_value(4, deal_type, 0);
        if (reason == 18 || reason == 32) {
            List list;
            ((TransferManager *)*(s32 *)g_00de1f54)->find_offers_for_player(person, (LinkedList *)&list, 0);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            s32 item = ((LinkedList *)&list)->next_item();
            if (item != 0) {
                do {
                    s32 offer = *(s32 *)((TransferManager *)*(s32 *)g_00de1f54)->get_offer_slot((Person *)*(s32 *)item);
                    s8 status = *(s8 *)(offer + 44);
                    if (status == 11 || status == 12 || status == 13 || status == 14 || status == 19) {
                        screens.set_page_value(3, *(s32 *)(offer + 8), 0);
                    }
                    item = ((LinkedList *)&list)->next_item();
                } while (item != 0);
            }
        }
    }
}
