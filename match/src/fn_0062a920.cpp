#include "game.h"

void Injury::set_starting_condition()
{
    s32 *squad;
    Club *club;
    Club *clubs_2;
    s32 days_since;
    s32 *squad_2;
    Date date;
    Date date_2;
    clubs_2 = clubs;
    s32 index = 0;
    club = clubs_2;
    for (; index < club_count - nation_count * 2; index = index + 1, club = club + 1) {
        if (get_club_season_dates(club, (u32)&date, (u32)&date_2) == 0) {
            days_since = ((DbFiles *)&date)->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
            if (days_since > 80) {
                days_since = 40;
            } else if (days_since > 40) {
                days_since = (s8)(80 - days_since);
            }
        } else {
            days_since = 0;
        }
        squad_2 = (s32 *)club->squad;
        squad = (s32 *)club->squad;
        for (s32 left = 50; left != 0; left--) {
            if (*squad_2 != 0 && *(s32 *)*squad_2 < person_count) {
                if (*(s32 *)(*squad_2 + 97) != 0) {
                    s32 days_lost = days_since - *(s8 *)(*squad_2 + 91) / 4 - *(s8 *)(*(s32 *)(*squad_2 + 97) + 52) / 2;
                    if (days_lost < 1) {
                        days_lost = 1;
                    } else if (days_lost > 40) {
                        days_lost = 40;
                    }
                    *(s16 *)(*(s32 *)*squad_2 * 31 + (s32)this->field_0 + 8) = -(days_lost * 75) + 0x2710;
                } else {
                    if (*(s32 *)(*squad + 57) == (s32)club) {
                        if (*(s8 *)(*squad + 61) == 11) {
                            *(s32 *)(*squad + 57) = 0;
                            *(s8 *)(*squad + 61) = 8;
                        } else if (*(s8 *)(*squad + 61) == 15) {
                            *(s8 *)(*squad + 61) = 8;
                        } else if (*(s8 *)(*squad + 61) == 13) {
                            *(s8 *)(*squad + 61) = 6;
                        }
                    }
                    *squad = 0;
                }
            }
            squad++;
            squad_2++;
        }
        clubs_2 = club + 1;
    }
}
