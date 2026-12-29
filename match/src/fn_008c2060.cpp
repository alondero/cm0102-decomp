#include "game.h"

void TransferManager::mark_exchange_player_agreed(s32 idx, Person *person)
{
    char unused[256];
    char unused_2[256];
    TransferOffer *offer;
    s32 all_agreed;
    s32 entry;
    all_agreed = 1;
    if (idx < 0) {
        REPORT_ERROR(transfer_manager_source, 3523);
        return;
    }
    if (idx >= this->offer_total) {
        REPORT_ERROR(transfer_manager_source, 3528);
        goto done_l;
    }
    offer = (TransferOffer *)((s32 *)this->field_0)[idx];
    if (offer != 0) {
        offer->exchange_list->field_a = offer->exchange_list->field_2;
        entry = offer->exchange_list->next_item();
        if (entry != 0) {
            do {
                if (*(s32 *)entry == (s32)person) {
                    *(s8 *)(entry + 4) = 1;
                }
                if (*(s8 *)(entry + 4) != 0) {
                    all_agreed = 0;
                }
                entry = offer->exchange_list->next_item();
            } while (entry != 0);
            if (all_agreed == 0) {
                return;
            }
        }
        offer->status = offer->status == 7 ? 8 : 6;
    }
done_l:;
}
