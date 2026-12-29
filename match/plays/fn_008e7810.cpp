#include "game.h"

void TransferOffer::set_up_loan_offer(Person *person, Club *club)
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    Club *club_2;
    if (person == 0 || club == 0) {
        REPORT_ERROR(transfer_offer_source, 1157);
    } else {
        *(s8 *)(self + 45) = 0;
        *(s32 *)self = 0;
        *(s8 *)(self + 17) = 11;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 8) = *(s32 *)club;
        club_2 = (Club *)*(s32 *)person;
        *(s32 *)(self + 27) = 0;
        *(s8 *)(self + 57) = 10;
        *(s8 *)(self + 62) = 10;
        *(s32 *)(self + 53) = 0;
        *(s32 *)(self + 40) = -1;
        *(s32 *)(self + 36) = -1;
        *(s32 *)(self + 58) = 0;
        s8 value = *(s8 *)(self + 48) & 240;
        *(s8 *)(self + 63) = 0;
        *(s8 *)(self + 64) = 0;
        *(s8 *)(self + 44) = 0;
        *(s8 *)(self + 16) = 0;
        *(s8 *)(self + 46) = 0;
        *(s8 *)(self + 47) = 0;
        *(s32 *)(self + 12) = (s32)club_2;
        *(s8 *)(self + 31) = 1;
        *(s8 *)(self + 48) = value;
        return;
    }
}
