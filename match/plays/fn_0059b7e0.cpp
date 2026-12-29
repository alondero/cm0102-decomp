#include "game.h"
#pragma optimize("p", on)

u32 Finance::add_season_ticket_income(Club *club)
{
    s32 result;
    u32 value;
    s32 value_2;
    char *text;
    s32 value_3;
    u32 value_4;
    s32 income;
    double number;
    double number_2;
    s16 reputation;
    s32 reputation_2;
    Finance *finance;
    s64 value_5;
    TeamAward *team_award;
    Nation *nation;
    Nation *nation_2;
    s32 value_6;
    s32 value_7;
    NonPlayer *non_player;
    Person *chairman;
    chairman = club->chairman;
    if (chairman != 0) {
        non_player = chairman->non_player;
        if (non_player != 0) {
            reputation_2 = club->reputation;
            value_7 = non_player->business * 5;
            if (club->owns_stadium != 0) {
                value_6 = value_7 * 5 + reputation_2;
            } else {
                value_6 = (s32)((double)(value_7 * 5 + reputation_2) * 0.65);
            }
            if (value_6 > 0x157c) {
                number = (double)club->attendance * (double)reputation_2 * 0.000575;
                goto L24_l;
            }
            number_2 = (double)club->attendance * (double)reputation_2;
            if (value_6 > 4000) {
                number = number_2 * 0.000375;
                goto L24_l;
            }
            goto L23_l;
        }
    }
    reputation = club->reputation;
    if (reputation > 0x1482) {
        nation_2 = club->nation;
        if (nation_2 != 0 && *(s32 *)nation_2 == g_009cf36c) {
            number = (double)club->attendance * (double)reputation * 0.000675;
            goto L24_l;
        }
        number = (double)club->attendance * (double)reputation * 0.000575;
        goto L24_l;
    }
    nation = club->nation;
    if (reputation > 3750) {
        if (nation != 0 && *(s32 *)nation == g_009cf36c) {
            number = (double)club->attendance * (double)reputation * 0.000575;
            goto L24_l;
        }
        number = (double)club->attendance * (double)reputation * 0.000375;
        goto L24_l;
    }
    if (nation != 0 && *(s32 *)nation == g_009cf36c) {
        number = (double)club->attendance * (double)reputation * 0.000375;
        goto L24_l;
    }
    number_2 = (double)club->attendance * (double)reputation;
L23_l:;
    ;
    number = number_2 * 0.000125;
L24_l:;
    ;
    income = (s32)((double)((random_below(11) + 95) * (s32)number) * 0.01);
    text = (char *)*(s32 *)this;
    value_3 = *(s32 *)club * 359;
    value_2 = value_3 + (s32)text;
    value = *(u32 *)value_2;
    finance = (Finance *)(value_3 + (s32)text);
    team_award = (TeamAward *)((s32)finance->field_bc + income);
    value_4 = value + income;
    finance->field_15c += income;
    value_5 = *(s64 *)value_2 + income;
    result = (s32)finance->competition + (income >> 31) + (value_4 < value);
    finance->field_bc = team_award;
    *(s64 *)finance = value_5;
    return result;
}
