#include "game.h"

s32 set_round_day(s32 rounds, s16 round, s32 day, s32 month, s32 year_offset, s32 weekday_2, s32 base_year)
{
    u8 text[8];
    ((Date *)text)->set_date(day, month, year_offset + base_year, weekday_2);
    s32 entry = rounds + round * 104;
    s8 value = *(s8 *)&text[2];
    *(s16 *)entry = *(s16 *)text;
    *(s8 *)(entry + 2) = value - base_year;
    return entry;
}
