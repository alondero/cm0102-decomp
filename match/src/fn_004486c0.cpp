#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[581]; };
#pragma pack(pop)

u8 ClubRecords::is_record_fee_paid(s32 offer, s32 strict)
{
    Club *club;
    if (offer != 0) {
        Club *value = ((TransferOffer *)offer)->buying_club_id;
        club = (Club *)&(*(R **)&clubs)[(s32)value];
        s32 record = get_all_time_record(club, 1);
        if (record != 0 && club != 0 && (s32)((TransferOffer *)offer)->fee >= club->reputation * 50 + 0x7a120 && (strict == 0 || (s32)((TransferOffer *)offer)->fee >= (s32)((float)club->reputation * (double)club->reputation * 0.1)) && ((TransferOffer *)offer)->fee != 0 && (s32)((TransferOffer *)offer)->fee > *(s32 *)(record + 787)) {
            return 1;
        }
    }
    return 0;
}
