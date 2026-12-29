#include "game.h"
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];

u32 TransferManager::list_incoming_club_offers(Club *club, LinkedList *out_list)
{
    s32 value;
    s32 count;
    s32 total;
    s32 i;
    Club *selling_club;
    s32 unused;
    TransferOffer *offer;
    s8 stage;
    s32 offer_count;
    count = 0;
    i = 0;
    offer_count = this->offer_total;
    value = 0;
    if (offer_count > 0) {
        do {
            offer = (TransferOffer *)((s32 *)this->field_0)[i];
            if (offer != 0) {
                stage = offer->status;
                if (stage != 2 && stage != 3 && stage != 20) {
                    if (stage != 15) {
                        if (stage != 16 && stage != 4) {
                            goto L11_l;
                        }
                    } else {
                        goto L10_l;
                    }
                }
                if (stage != 15) {
                    goto L19_l;
                }
            L10_l:;
                ;
                if ((u8)offer->refusal_count >= 3) {
                    goto L19_l;
                }
            L11_l:;
                ;
                selling_club = club_unless_5((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110));
                if (selling_club == club) {
                    if (out_list != 0) {
                        out_list->append_item((u32)&value, 4);
                    }
                    count++;
                }
            }
        L19_l:;
            ;
            total = this->offer_total;
            i = value += 1;
        } while (i < total);
        return count;
    }
    return 0;
}
