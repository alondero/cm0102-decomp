#include "game.h"

void set_round_dates_with_time(s32 rounds, s32 round, s32 day, s32 month, s32 year_offset, s32 weekday_2, s32 time_of_day_2, s32 base_year, s32 venue)
{
    u16 scratch[4];
    u32 sum = base_year + year_offset;
    ((Date *)scratch)->set_date((s16)day, (s8)month, (u16)sum, weekday_2);
    u16 word0 = scratch[0];
    u8 byte2 = scratch[1];
    u32 index = (u32)(s32)(s16)round;
    u32 elem = rounds + index * 104u;
    *(u16 *)(elem + 0x03) = word0;
    u8 byte7 = *(u8 *)&time_of_day_2;
    *(u8 *)(elem + 0x05) = (u8)(byte2 - (u8)base_year);
    u32 value = venue;
    *(u8 *)(elem + 0x06) = byte7;
    *(u32 *)(elem + 0x13) = value;
    u32 edx = index * 3u & 0xffff0000u;
    edx = (edx | (u32)word0) & 0xffffff00u;
    edx |= (u32)byte7;
    (u64)edx << 32 | (u64)elem;
}
