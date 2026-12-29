#include "game.h"

void TransferOffer::set_up_fee_offer(Person *person, Club *club, Club *fee)
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    s8 value;
    s32 value_2;
    s32 unused_3;
    s32 unused_4;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_offer_source, 1201);
    } else {
        if (club_of(person) != 0) {
            value_2 = (s32)club_of(person);
            if (*(s32 *)(value_2 + 87) == (s32)club->division && random_below(20) == 0 && person->player->current_reputation > 0x1b58) {
                *(s8 *)(self + 45) = 1;
                goto L12_l;
            }
        }
        *(s8 *)(self + 45) = 0;
    L12_l:;
        ;
        *(s32 *)self = 0;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 8) = *(s32 *)club;
        *(s32 *)(self + 12) = *(s32 *)person;
        *(s8 *)(self + 57) = 10;
        *(s8 *)(self + 62) = 10;
        *(s8 *)(self + 17) = 11;
        *(s32 *)(self + 40) = -1;
        *(s32 *)(self + 36) = -1;
        value = *(s8 *)(self + 48);
        *(s32 *)(self + 27) = (s32)fee;
        *(s8 *)(self + 31) = 0;
        *(s32 *)(self + 53) = 0;
        *(s32 *)(self + 58) = 0;
        *(s8 *)(self + 63) = 0;
        *(s8 *)(self + 64) = 0;
        *(s8 *)(self + 44) = 0;
        *(s8 *)(self + 16) = 0;
        *(s8 *)(self + 46) = 0;
        *(s8 *)(self + 47) = 0;
        *(s8 *)(self + 48) = value & 240;
        return;
    }
}
