#include "game.h"
struct Words2 {
    u32 at[2];
};

void NationAwards::present_awards_on_date(s32 date)
{
    char text[8];
    char unused[8];
    u16 year = *(u16 *)(date + 2);
    if ((year - 1998) % 4 == 0) {
        *(Words2 *)(s32)text = *(Words2 *)&Date(13, 6, year, 0);
        if (*(Date *)(s32)text == *(Date *)date) {
            award_competition_players(FIFA_WORLD_CUP, date, (YearAward *)*(s32 *)this->awards, -1, 0, 2);
            award_competition_team(FIFA_WORLD_CUP, (Club *)*(s32 *)(this->awards + 4));
        }
    }
}
