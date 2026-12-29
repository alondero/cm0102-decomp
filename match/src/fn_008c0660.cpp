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
        *(s8 *)(offer_ref->id + 45) = 1;
    }
    blocked = contract_manager_2->respond_to_offer_entry(offer_ref->id);
    *(s8 *)(offer_ref->id + 44) = 8;
    post_offer_accepted_news((TransferOffer *)offer_ref->id);
    if (blocked != 0) {
        post_offer_rejected_news((TransferOffer *)offer_ref->id, 0);
        *(s8 *)(offer_ref->id + 44) = 15;
        *(s8 *)(offer_ref->id + 46) = 3;
        pointer = (s32 *)offer_ref->id;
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
            ((LinkedList *)pointer[1])->field_a = ((LinkedList *)pointer[1])->field_2;
            item_2 = ((LinkedList *)pointer[1])->next_item();
            if (item_2 != 0) {
                do {
                    this->player_search->reset_target_slots(selling_club, (Person *)(*(s32 *)g_00ae23bc + *(s32 *)item_2 * 110));
                    item_2 = ((LinkedList *)pointer[1])->next_item();
                } while (item_2 != 0);
            }
        }
        schedule_offer((TransferOffer *)offer_ref->id, 10, 0);
        value = offer_ref->id;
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
            ((LinkedList *)*(s32 *)value)->field_a = ((LinkedList *)*(s32 *)value)->field_2;
            item = ((LinkedList *)*(s32 *)value)->next_item();
            if (item != 0) {
                do {
                    if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)item])->status != 2 && ((TransferOffer *)((s32 *)this->field_0)[*(s32 *)item])->status != 3 && ((TransferOffer *)((s32 *)this->field_0)[*(s32 *)item])->status != 20) {
                        if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)item])->status == 15) {
                            goto L26_l;
                        }
                        if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)item])->status != 16 && ((TransferOffer *)((s32 *)this->field_0)[*(s32 *)item])->status != 4) {
                            return;
                        }
                    }
                    if (((TransferOffer *)((s32 *)this->field_0)[*(s32 *)item])->status != 15) {
                        goto L27_l;
                    }
                L26_l:;
                    ;
                    if ((u8)((TransferOffer *)((s32 *)this->field_0)[*(s32 *)item])->refusal_count < 3) {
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
