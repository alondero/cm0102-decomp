#include "game.h"

u16 FixMan::get_club_fixture_year(Club *club)
{
    u16 club_date = ((u16 *)club_dates)[*(s32 *)club];
    if (club_date & 0xfffe) {
        club_date >>= 1; return club_date;
    }
    return game_year;
}
