#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae23bc[];

void TransferManager::agree_offer(Person *offer_ref, s32 mark_read)
{
    s32 value;
    s32 item;
    s32 item_2;
    s32 *pointer;
    Club *selling_club;
    Person *contract;
    Club *clubs_2;
    s32 unused;
    Person *person;
    s32 blocked;
    if (mark_read != 0) {
        *(s8 *)(*(s32 *)offer_ref + 45) = 1;
    }
    blocked = contract_manager_2->respond_to_offer_entry(*(s32 *)offer_ref);
    *(s8 *)(*(s32 *)offer_ref + 44) = 8;
    post_offer_accepted_news((TransferOffer *)*(s32 *)offer_ref);
    if (blocked != 0) {
        post_offer_rejected_news((TransferOffer *)*(s32 *)offer_ref, 0);
        *(s8 *)(*(s32 *)offer_ref + 44) = 15;
        *(s8 *)(*(s32 *)offer_ref + 46) = 3;
        pointer = (s32 *)*(s32 *)offer_ref;
        person = (Person *)(*(s32 *)g_00ae23bc + pointer[3] * 110);
        contract = contract_manager_2->find_contract(person);
        clubs_2 = clubs;
        found_contract = contract;
        if (contract != 0) {
            selling_club = &clubs_2[(s32)contract->first_name];
        } else {
            selling_club = 0;
        }
        this->player_search->reset_target_slots(&clubs_2[pointer[2]], person);
        if (pointer[1] != 0) {
            *(s32 *)(pointer[1] + 10) = *(s32 *)(pointer[1] + 2);
            item_2 = ((LinkedList *)pointer[1])->next_item();
            if (item_2 != 0) {
                do {
                    this->player_search->reset_target_slots(selling_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_2 * 110));
                    item_2 = ((LinkedList *)pointer[1])->next_item();
                } while (item_2 != 0);
            }
        }
        schedule_offer((TransferOffer *)*(s32 *)offer_ref, 10, 0);
        value = *(s32 *)offer_ref;
        if (*(s8 *)(value + 44) != 2 && *(s8 *)(value + 44) != 3 && *(s8 *)(value + 44) != 20) {
            if (*(s8 *)(value + 44) == 15) {
                goto L16_l;
            }
            if (*(s8 *)(value + 44) != 16 && *(s8 *)(value + 44) != 4) {
                return;
            }
        }
        if (*(s8 *)(value + 44) != 15) {
            goto L17_l;
        }
    L16_l:;
        ;
        if (*(u8 *)(value + 46) < 3) {
            return;
        }
    L17_l:;
        ;
        if (*(s32 *)value != 0) {
            *(s32 *)(*(s32 *)value + 10) = *(s32 *)(*(s32 *)value + 2);
            item = ((LinkedList *)*(s32 *)value)->next_item();
            if (item != 0) {
                do {
                    if (*(s8 *)(((s32 *)*(s32 *)this)[*(s32 *)item] + 44) != 2 && *(s8 *)(((s32 *)*(s32 *)this)[*(s32 *)item] + 44) != 3 && *(s8 *)(((s32 *)*(s32 *)this)[*(s32 *)item] + 44) != 20) {
                        if (*(s8 *)(((s32 *)*(s32 *)this)[*(s32 *)item] + 44) == 15) {
                            goto L26_l;
                        }
                        if (*(s8 *)(((s32 *)*(s32 *)this)[*(s32 *)item] + 44) != 16 && *(s8 *)(((s32 *)*(s32 *)this)[*(s32 *)item] + 44) != 4) {
                            return;
                        }
                    }
                    if (*(s8 *)(((s32 *)*(s32 *)this)[*(s32 *)item] + 44) != 15) {
                        goto L27_l;
                    }
                L26_l:;
                    ;
                    if (*(u8 *)(((s32 *)*(s32 *)this)[*(s32 *)item] + 46) < 3) {
                        return;
                    }
                L27_l:;
                    ;
                    item = ((LinkedList *)*(s32 *)value)->next_item();
                } while (item != 0);
            }
        }
        if (((Bits0_1 *)((s32)this->person_flags + *(s32 *)(value + 12) * 8))->field != 0) {
            *(s8 *)((s32)this->person_flags + *(s32 *)(value + 12) * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)(value + 12) * 8) & 254;
        }
    }
}
