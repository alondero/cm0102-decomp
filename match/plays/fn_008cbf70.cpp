#include "game.h"

u32 TransferManager::remove_future_transfer(TransferOffer *offer)
{
    s32 last;
    Person *offer_id;
    Person **id_ptr;
    LinkedList *exchange_players;
    *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) = *(s8 *)((s32)this->person_flags + (s32)offer->person_id * 8) & 239;
    exchange_players = offer->exchange_list;
    if (exchange_players != 0) {
        exchange_players->field_a = exchange_players->field_2;
        s32 entry = offer->exchange_list->next_item();
        if (entry != 0) {
            do {
                *(s8 *)((s32)this->person_flags + *(s32 *)entry * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)entry * 8) & 239;
                entry = offer->exchange_list->next_item();
            } while (entry != 0);
        }
    }
    s32 count = this->future_transfer_count;
    s32 i = 0;
    if (count > 0) {
        offer_id = offer->offer_id;
        id_ptr = (Person **)(this->future_transfers + 8);
        do {
            if (*id_ptr == offer_id) {
                if (i < count - 1) {
                    s32 offset = i * 12;
                    do {
                        ((ClubRecords2 *)(offset + (s32)this->future_transfers))->copy_future_transfer((u8 *)(offset + (s32)this->future_transfers + 12));
                        i++;
                        offset += 12;
                        last = this->future_transfer_count - 1;
                    } while (i < last);
                    i = last;
                }
                this->future_transfer_count--;
                return i;
            }
            i++;
            id_ptr += 3;
        } while (i < count);
        return i;
    }
    return 0;
}
