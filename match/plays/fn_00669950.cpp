#include "game.h"

s16 get_club_season_year(Club *club)
{
    s16 year = game_year;
    if (club != 0 && is_human_club(club) == 0) {
        s8 club_nation_slot = get_club_nation_slot(club);
        s32 value = club_nation_slot * 9;
        s32 value_2 = (u32)nation_season_table + value * 8;
        if ((*(s32 *)((u32)g_00b63d77 + value * 8) != 0 || *(u16 *)(value_2 + 21) < 60) && *(s16 *)&game_date < *(u16 *)(value_2 + 21)) {
            return year - 1;
        }
    }
    return year;
}
