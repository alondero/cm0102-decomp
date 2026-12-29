#include "game.h"

u32 set_round_date(s32 rounds, s32 round, s32 day, s32 month, s32 year_offset, s32 weekday_2, s32 kickoff, s16 year, s32 flags)
{
    u8 scratch[8];
    ((Date *)scratch)->set_date(day, month, year_offset + year, weekday_2);
    s16 index = (s16)(u16)round;
    u32 dst = rounds + (u32)(s32)index * 65u;
    u16 cx = *(u16 *)scratch;
    u32 dx = *(u32 *)&scratch[2] - year;
    *(u16 *)(dst + 0u) = cx;
    *(u16 *)(dst + 2u) = (u16)dx;
    *(u8 *)(dst + 4u) = (u8)kickoff;
    *(u32 *)(dst + 0x3du) = flags;
    return dst;
}
