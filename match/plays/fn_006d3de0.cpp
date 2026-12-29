#include "game.h"
extern "C" double fabs(double);
#pragma optimize("p", on)

u32 update_club_reputation(MatchEng *engine, s8 team, float rating, s8 is_league, s8 apply_bonus)
{
    s32 result;
    double number;
    float number_2;
    s16 value;
    s16 reputation;
    Club *club;
    s32 fixture;
    s16 value_2;
    s16 value_3;
    s8 importance;
    Club *value_4;
    s16 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s16 target;
    s16 value_9;
    double number_3;
    double *player_stats_2;
    double number_4;
    double *player_stats_3;
    double *player_stats_4;
    double number_5;
    float rating_delta;
    double number_6;
    double *player_stats_5;
    double *player_stats_6;
    float number_7;
    float number_8;
    s16 value_10;
    s16 value_11;
    s16 value_12;
    fixture = (s32)engine->fixture;
    if (team != 0) {
        club = (Club *)*(s32 *)(fixture + 32);
        value_4 = (Club *)*(s32 *)(fixture + 28);
    } else {
        club = (Club *)*(s32 *)(fixture + 28);
        value_4 = (Club *)*(s32 *)(fixture + 32);
    }
    if (*(s32 *)fixture == -2) {
        importance = 5;
    } else {
        if (*(s8 *)(fixture + 64) != 0) {
            importance = (value_4->reputation / 500 + *(s16 *)(*(s32 *)(fixture + 20) + 105)) / 2;
        } else {
            importance = *(s8 *)(*(s32 *)(fixture + 20) + 105);
        }
        if (importance > 20) {
            importance = 20;
        }
    }
    if (is_human_club(club) != 0) {
        value_8 = club->reputation / 1000 + 16;
        if (value_8 < 21) {
            value_8 = 21;
        }
        value_3 = importance;
        value_5 = value_8 - value_3;
    } else {
        if (*(s8 *)(fixture + 58) == 8) {
            value_12 = *(s16 *)(fixture + 50);
            if (value_12 != 1055 && value_12 != 1056 && value_12 != 1057 && value_12 != 1058 && value_12 != 1059 && value_12 != 1060 && value_12 != 1061 && value_12 != 1062) {
                value_11 = *(s16 *)(fixture + 48);
                if (value_11 == 120 || value_11 == 121 || value_11 == 122 || value_11 == 123 || value_11 == 124 || value_11 == 130 || value_11 == 131 || value_11 == 132 || value_11 == 133 || value_11 == 134 || value_11 == 135 || value_11 == 150 || value_11 == 151 || value_11 == 152 || value_11 == 153 || value_11 == 154 || value_11 == 155) {
                    value_7 = club->reputation / 1000 + 16;
                    if (value_7 < 21) {
                        value_7 = 21;
                    }
                    importance = *(s8 *)(*(s32 *)(fixture + 20) + 105);
                    value_3 = importance;
                    value_5 = value_7 - value_3;
                    goto L47_l;
                }
            } else {
                value_6 = club->reputation / 1000 + 16;
                if (value_6 < 21) {
                    value_6 = 21;
                }
                value_3 = importance;
                value_5 = value_6 - value_3 + 1;
                goto L47_l;
            }
        }
        value_3 = importance;
        value_5 = -(value_3 * 10) + 202;
    }
L47_l:;
    ;
    if (is_league != 0) {
        player_stats_6 = (double *)player_stats;
        if (player_stats_6[5] != 0.0) {
            number_6 = player_stats_6[4] / player_stats_6[5];
            goto L53_l;
        }
    } else {
        player_stats_5 = (double *)player_stats;
        if (player_stats_5[3] != 0.0) {
            number_6 = player_stats_5[2] / player_stats_5[3];
            goto L53_l;
        }
    }
    number_6 = 6.8;
L53_l:;
    ;
    rating_delta = rating - number_6;
    if (rating_delta < 0.0) {
        rating_delta = fabs(rating_delta) * rating_delta;
    }
    reputation = club->reputation;
    number_5 = (double)reputation;
    target = (s32)(((double)importance * 0.5 + 5.0) * rating_delta * 50.0 + number_5);
    if (apply_bonus != 0) {
        if (is_league != 0) {
            player_stats_4 = (double *)player_stats;
            if (player_stats_4[5] != 0.0) {
                number_4 = player_stats_4[4] / player_stats_4[5];
                goto L62_l;
            }
        } else {
            player_stats_3 = (double *)player_stats;
            if (player_stats_3[3] != 0.0) {
                number_4 = player_stats_3[2] / player_stats_3[3];
                goto L62_l;
            }
        }
        number_4 = 6.8;
    L62_l:;
        ;
        value_9 = (s32)((double)(importance * 250) * rating / number_4);
        if (rating_delta < 0.0) {
            player_stats_2 = (double *)player_stats;
            if (is_league != 0) {
                if (player_stats_2[5] != 0.0) {
                    number_3 = player_stats_2[4] / player_stats_2[5];
                    goto L69_l;
                }
            } else if (player_stats_2[3] != 0.0) {
                number_3 = player_stats_2[2] / player_stats_2[3];
                goto L69_l;
            }
            number_3 = 6.8;
        L69_l:;
            ;
            value_9 = (s32)((double)value_9 * rating / number_3);
        }
        if (value_9 > target) {
            target = value_9;
        }
    }
    value = ((value_5 - 1) * reputation + target) / value_5;
    value_2 = value_3 * 300 + 4000;
    value_10 = value_2;
    if (value_2 <= reputation) {
        value_10 = reputation;
    }
    if (value >= value_10) {
        value = value_2;
        if (value_2 <= reputation) {
            value = reputation;
        }
    }
    number_7 = (double)reputation;
    number_8 = (double)(importance * 5) * (2.0 - number_5 * 0.0001);
    number = (double)number_7 - number_8;
    number_2 = (double)value;
    if (number <= number_2) {
        number = (double)number_8 + number_7;
        if (number >= number_2) {
            number = number_2;
        }
    }
    result = (s32)number;
    if ((s16)result > 0x2710) {
        result = 0x2710;
    } else if ((s16)result < 1) {
        result = 1;
    }
    ((s16 *)engine)[team + 235] = result;
    return result;
}
