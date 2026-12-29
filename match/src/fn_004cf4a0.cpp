#include "game.h"
extern "C" u8 g_00de1f54[];

u32 ContractManager::confirm_club_offers(Club *club)
{
    TransferOffer *transfer_offer;
    Person *offer_slot;
    LinkedList *club_offers;
    s32 count = 0;
    club_offers = this->club_offers;
    if (club_offers != 0) {
        club_offers->field_a = club_offers->field_2;
        s32 offer = this->club_offers->next_item();
        if (offer != 0) {
            do {
                if (*(s32 *)offer == (s32)club) {
                    s32 value = *(s32 *)(offer + 89);
                    if (value != -1) {
                        offer_slot = ((TransferManager *)*(s32 *)g_00de1f54)->get_offer_slot((Person *)value);
                        if (offer_slot != 0) {
                            transfer_offer = (TransferOffer *)offer_slot->id;
                            if (transfer_offer != 0 && (s32)transfer_offer->field_24 == *(s32 *)(offer + 93)) {
                                if (transfer_offer->status == 15) {
                                    transfer_offer->status = 8;
                                }
                                s8 job = *(s8 *)(offer + 97);
                                Person *offer_value = (Person *)*(s32 *)(offer + 93);
                                s32 transfer_id = *(s32 *)(offer + 89);
                                add_contract_offer(offer, transfer_id, (s32)offer_value, job, 1, 1, 0);
                            }
                        }
                    } else {
                        s8 job_2 = *(s8 *)(offer + 97);
                        add_contract_offer(offer, -1, -1, job_2, 1, 1, 0);
                    }
                    this->club_offers->remove_matching_item((char *)offer);
                    count++;
                }
                offer = this->club_offers->next_item();
            } while (offer != 0);
        }
    }
    return count;
}
