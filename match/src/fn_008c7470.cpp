#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 TransferManager::does_offer_need_permit(TransferOffer *offer)
{
    Club *club;
    Person *contract;
    LinkedList *exchange_players;
    if (is_work_permit_needed((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), &clubs[(s32)offer->buying_club_id], 0) != 0) {
        return 1;
    }
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->field_a = exchange_players->field_2;
        s32 entry = offer->exchange_list->next_item();
        if (entry != 0) {
            while (1) {
                contract = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
                found_contract = contract;
                if (contract != 0) {
                    club = &clubs[(s32)contract->first_name];
                } else {
                    club = 0;
                }
                if (is_work_permit_needed((Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110), club, 0) == 0) {
                    entry = offer->exchange_list->next_item();
                    if (entry == 0) {
                        break;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
    return 0;
}
