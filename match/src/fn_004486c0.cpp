#include "game.h"
#pragma pack(push, 1)
struct R { u8 p[581]; };
#pragma pack(pop)

u8 ClubRecords::is_record_fee_paid(s32 offer, s32 strict)
{
    Club *club;
    if (offer != 0) {
        s32 value = *(s32 *)(offer + 8);
        club = (Club *)(s32)&(*(R **)(s32)&clubs)[value];
        s32 record = get_all_time_record(club, 1);
        if (record != 0 && club != 0 && *(s32 *)(offer + 27) >= club->reputation * 50 + 0x7a120 && (strict == 0 || *(s32 *)(offer + 27) >= (s32)((float)club->reputation * (double)club->reputation * 0.1)) && *(s32 *)(offer + 27) != 0 && *(s32 *)(offer + 27) > *(s32 *)(record + 787)) {
            return 1;
        }
    }
    return 0;
}
