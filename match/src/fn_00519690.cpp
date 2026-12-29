#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b7431c[];
SLOT(17, V44_0, s32, (s32, s32, s32, s32, s32, s32));

s32 Cup::send_cup_progress_news(Club *club, s32 outcome, s32 outcome_data, s32 match, s32 extra)
{
    s32 scope;
    s32 value;
    s32 result;
    Continent *continent;
    Nation *nation;
    s32 unused;
    s16 value_2;
    s16 value_3;
    s32 unused_2;
    s32 prize;
    *(s8 *)&scope = -1;
    if (((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)this->competition) != 0) {
        result = 0;
    } else {
        prize = ((V44_0 *)((s32 *)*(s32 *)g_00adadfc)[*(s32 *)this->competition])->call((s32)club, outcome, outcome_data, (u32)&scope, match, extra);
        if (prize == -1) {
            result = 0;
        } else {
            if (match == 0) {
                result = 0;
            } else {
                Message news(16, 0);
                ((NewsObject *)&news)->set_value(0, *(s32 *)club);
                ((NewsObject *)&news)->set_value(1, *(s32 *)this->competition);
                ((NewsObject *)&news)->set_value(2, (s8)outcome);
                ((NewsObject *)&news)->set_value(3, rate_match_result_for_club(club, match));
                ((NewsObject *)&news)->set_value(4, prize);
                *(s8 *)&value = 5;
                write_match_to_news(match, (NewsObject *)&news, (u32)&value);
                value_3 = *(s16 *)(match + 52);
                if (value_3 < this->round_count - 1) {
                    value_2 = *(s16 *)(this->round_table + value_3 * 104 + 111);
                    if (value_2 != 140) {
                        ((NewsObject *)&news)->set_value(value, value_2);
                        goto L12_l;
                    }
                }
                ((NewsObject *)&news)->set_value(value, -1);
            L12_l:;
                ;
                if (*(s8 *)&scope != -1) {
                    nation = club->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                    } else {
                        continent = 0;
                    }
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_scope((char *)&news, club, this->competition, nation, continent, scope);
                } else {
                    if ((s8)outcome == 1) {
                        if (*(s16 *)(match + 48) == 150) {
                            goto L24_l;
                        }
                    } else {
                        if ((s8)outcome == 3 && *(s16 *)(match + 48) == 140) {
                            goto L24_l;
                        }
                    }
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, club);
                    goto L20_l;
                L24_l:;
                    ;
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_competition((char *)&news, this->competition);
                }
            L20_l:;
                ;
                result = 1;
            }
        }
    }
    return result;
}
