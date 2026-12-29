#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::withdraw_offers_by_club(Person *person)
{
    TransferOffer *offer;
    Club *selling_club;
    Person *contract;
    Club *all_clubs;
    Person *all_people;
    List list;
    if (*(s8 *)((s32)this->person_flags + person->id * 8 + 1) != 0) {
        find_offers_for_player(person, (LinkedList *)&list, 0);
        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
        s32 entry = ((LinkedList *)&list)->next_item();
        if (entry != 0) {
            do {
                offer = (TransferOffer *)((s32 *)this->field_0)[*(s32 *)entry];
                if (offer->status == 19) {
                    remove_future_transfer(offer);
                }
                Club *player_index = offer->person_id;
                offer->status = 15;
                offer->refusal_count = 3;
                all_people = (Person *)*(s32 *)g_00ae23bc;
                contract = contract_manager_2->find_contract(&all_people[(s32)player_index]);
                all_clubs = clubs;
                found_contract = contract;
                if (contract != 0) {
                    selling_club = &all_clubs[(s32)contract->first_name];
                } else {
                    selling_club = 0;
                }
                this->player_search->reset_target_slots(&all_clubs[(s32)offer->buying_club_id], &all_people[(s32)player_index]);
                if (offer->exchange_list != 0) {
                    offer->exchange_list->field_a = offer->exchange_list->field_2;
                    s32 player_entry = offer->exchange_list->next_item();
                    if (player_entry != 0) {
                        do {
                            this->player_search->reset_target_slots(selling_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)player_entry * 110));
                            player_entry = offer->exchange_list->next_item();
                        } while (player_entry != 0);
                    }
                }
                schedule_offer(offer, 10, 0);
                entry = ((LinkedList *)&list)->next_item();
            } while (entry != 0);
        }
    }
}
