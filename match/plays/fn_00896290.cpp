#include "game.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
#pragma optimize("p", on)
void before() {}

u32 Tactics::record_formation_results(Preferences *match)
{
    s32 club;
    s32 value;
    s32 value_2;
    Held0t1f held0t1f;
    s32 side = 0;
    if (match == 0) {
        REPORT_ERROR(tactics_source, 505);
        return 0;
    }
    s32 home_club = (s32)match->favourite_staff[0];
    if (home_club == 0 || is_managed_by_human((Club *)home_club, 0, 1, 0, 0) == 0) {
        Club *away_club = (Club *)match->favourite_staff[1];
        if (away_club == 0 || is_managed_by_human(away_club, 0, 1, 0, 0) == 0) {
            do {
                if (side == 0) {
                    club = (s32)match->favourite_staff[0];
                } else {
                    club = (s32)match->favourite_staff[1];
                }
                if (club == 0) {
                    REPORT_ERROR(tactics_source, 522);
                } else {
                    s32 record = (s32)this->field_0 + *(s16 *)(*(s32 *)club * 145 + (s32)this->club_tactics) * 40;
                    fill_match_record(match, (Club *)club, (u32)&held0t1f);
                    *(s16 *)(record + 2) += 1;
                    s8 goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                    s8 goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                    s16 played = *(s16 *)(record + 2);
                    if (goals_for > goals_against) {
                        *(s16 *)(record + 4) += 1;
                        *(s16 *)(record + 14) += 3;
                    } else if (goals_for == goals_against) {
                        *(s16 *)(record + 6) += 1;
                        *(s16 *)(record + 14) += 1;
                    } else {
                        *(s16 *)(record + 8) += 1;
                    }
                    *(s16 *)(record + 10) += *(s8 *)((u8 *)&held0t1f + 25);
                    s16 value_3 = *(s16 *)(record + 10);
                    *(s16 *)(record + 12) += *(s8 *)((u8 *)&held0t1f + 26);
                    s16 value_4 = *(s16 *)(record + 12);
                    if (value_3 < 1) {
                        value = 1;
                    } else {
                        value = value_3;
                    }
                    if (value_4 < 1) {
                        value_2 = 1;
                    } else {
                        value_2 = value_4;
                    }
                    s16 points = *(s16 *)(record + 14);
                    s32 value_5 = 1;
                    s32 value_6 = 1;
                    if (points >= 1) {
                        value_6 = points;
                    }
                    double number = (double)value_6;
                    if (played >= 1) {
                        value_5 = played;
                    }
                    double games = (double)value_5;
                    double points_per_game = number / games;
                    double number_2 = points_per_game * points_per_game;
                    double scored_per_game = (double)value / games;
                    double number_3 = scored_per_game * number_2;
                    double number_4 = games / (double)value_2;
                    *(double *)(record + 16) = number_4 * number_3 * scored_per_game;
                    *(double *)(record + 24) = number_4 * scored_per_game * number_2 * points_per_game;
                    *(double *)(record + 32) = number_4 * number_4 * number_3;
                }
                side++;
            } while (side < 2);
            return 1;
        }
    }
    return 0;
}
