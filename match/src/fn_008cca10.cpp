#include "game.h"
void before() {}

u32 TransferManager::get_agreed_future_move(Person *person, Person *out_record)
{
    s32 i;
    char *records;
    s32 count;
    s32 offer_id;
    s32 swap_entry;
    s32 entry;
    s32 *id_ptr;
    s32 unused;
    List out_list;
    if ((s8)(*(s8 *)((s32)this->person_flags + person->id * 8) & 16) != 0) {
        if (find_offers_for_player(person, (LinkedList *)&out_list, 0) != 0) {
            *(s32 *)((u8 *)&out_list + 10) = *(s32 *)((u8 *)&out_list + 2);
            entry = ((LinkedList *)&out_list)->next_item();
            if (entry != 0) {
                while (1) {
                    if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)entry])->status != 19) {
                        entry = ((LinkedList *)&out_list)->next_item();
                        if (entry == 0) {
                            break;
                        }
                    } else {
                        offer_id = *(s32 *)entry;
                        if (offer_id == -1) {
                            break;
                        }
                        goto L15_l;
                    }
                }
            }
        }
        ((LinkedList *)&out_list)->clear_list();
        if (find_club_exchange_offers(person, (LinkedList *)&out_list) != 0) {
            *(s32 *)((u8 *)&out_list + 10) = *(s32 *)((u8 *)&out_list + 2);
            swap_entry = ((LinkedList *)&out_list)->next_item();
            if (swap_entry != 0) {
                while (1) {
                    if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)swap_entry])->status != 19) {
                        swap_entry = ((LinkedList *)&out_list)->next_item();
                        if (swap_entry == 0) {
                            break;
                        }
                    } else {
                        offer_id = *(s32 *)swap_entry;
                        if (offer_id != -1) {
                            goto L15_l;
                        }
                        break;
                    }
                }
            }
        }
        *(s8 *)((s32)this->person_flags + person->id * 8) = *(s8 *)((s32)this->person_flags + person->id * 8) & 239;
        return 0;
    L15_l:;
        ;
        if (out_record != 0) {
            count = this->future_transfer_count;
            i = 0;
            if (count > 0) {
                records = this->future_transfers;
                id_ptr = (s32 *)(records + 8);
                while (1) {
                    if (*id_ptr != offer_id) {
                        i++;
                        id_ptr += 3;
                        if (i >= count) {
                            break;
                        }
                    } else {
                        out_record->id = (s32)records + i * 12;
                        break;
                    }
                }
            }
        }
        return 1;
    }
    return 0;
}
