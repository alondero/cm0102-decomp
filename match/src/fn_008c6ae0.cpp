#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::drop_offer_players(TransferOffer *offer)
{
    LinkedList *exchange_players;
    List unused;
    remove_player_from_offers((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), offer, 0, 0);
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->field_a = exchange_players->field_2;
        s32 entry = offer->exchange_list->next_item();
        if (entry != 0) {
            do {
                remove_player_from_offers((Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110), offer, 0, 0);
                withdraw_offers_by_club((Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110));
                entry = offer->exchange_list->next_item();
            } while (entry != 0);
        }
    }
}
