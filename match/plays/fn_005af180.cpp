#include "game.h"

void record_club_date(NationalTeams *team)
{
    u8 whole_frame[512];
    char *club_dates_2;
    club_dates_2 = club_dates;
    if (club_dates_2 == 0) {
        REPORT_ERROR(fix_man_source, 0x1032);
        return;
    }
    s32 value = (s32)club_dates_2 + (s32)team->senior_candidates * 2;
    s16 value_2 = *(s16 *)value;
    s16 value_3 = value_2 & 0xfffe;
    if (value_3 == 0) {
        if (team->year == 2001) {
            *(s16 *)value = value_3;
        } else {
            *(s16 *)value = value_2 | 1;
        }
        *(s16 *)value = (u8)(*(s8 *)value & 1) | team->year * 2;
    } else {
        if ((s8)(value_2 & 1) != 0 && team->year == 2001) {
            *(s16 *)value = value_3;
        }
        u16 value_4 = *(u16 *)value;
        u16 year = *(u16 *)&team->year;
        if (year > (u16)(value_4 >> 1)) {
            *(s16 *)value = year * 2 | (u8)(value_4 & 1);
        }
    }
    s32 value_5 = (s32)club_dates + (s32)team->youth_candidates * 2;
    s16 value_6 = *(s16 *)value_5;
    s16 value_7 = value_6 & 0xfffe;
    if (value_7 == 0) {
        if (team->year == 2001) {
            *(s16 *)value_5 = value_7;
        } else {
            *(s16 *)value_5 = value_6 | 1;
        }
        *(s16 *)value_5 = (u8)(*(s8 *)value_5 & 1) | team->year * 2;
        return;
    }
    if ((s8)(value_6 & 1) != 0 && team->year == 2001) {
        *(s16 *)value_5 = value_7;
    }
    u16 value_8 = *(u16 *)value_5;
    u16 year_2 = *(u16 *)&team->year;
    if (year_2 > (u16)(value_8 >> 1)) {
        *(s16 *)value_5 = year_2 * 2 | (u8)(value_8 & 1);
    }
}
