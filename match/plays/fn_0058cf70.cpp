#include "game.h"
struct T {
    void add_ranking_result(s32, s32, s32);  // fn_0058dea0
    s32 fn_0076d940(s32);
};
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)

void FifaRankings::add_match_ranking_points(Preferences *match)
{
    u8 whole_frame[512];
    float away_points;
    float number;
    double number_2;
    s8 away_goals;
    float wide_2;
    double wide;
    double number_3;
    s32 value;
    s32 nation;
    s32 home;
    double match_weight;
    s32 away;
    double home_points;
    float number_4;
    double number_5;
    s8 home_goals;
    s8 value_2;
    s32 nation_2;
    s16 value_3;
    s16 value_4;
    s32 value_5;
    s32 disliked_club;
    Competition *disliked_club_2;
    u32 value_6;
    s32 value_7;
    s8 ranking_tier;
    s8 ranking_tier_2;
    s32 disliked_club_3;
    Competition *disliked_club_4;
    Competition *disliked_club_5;
    s32 value_8;
    s32 value_9;
    number_3 = 1.0;
    home = (s32)match->favourite_staff[0];
    away = (s32)match->favourite_staff[1];
    nation = *(s32 *)(home + 83);
    number_2 = 0.0;
    if (nation != 0) {
        value = *(s32 *)(nation + 113);
        if (value != 0) {
            value_9 = *(s32 *)(away + 83);
            if (value_9 != 0) {
                value_8 = *(s32 *)(value_9 + 113);
                if (value_8 != 0 && match->disliked_clubs[1] != 0) {
                    if (value == value_8) {
                        number_3 = *(double *)(value + 190);
                    }
                    ranking_tier = get_ranking_tier(nation);
                    ranking_tier_2 = get_ranking_tier(*(s32 *)(away + 83));
                    if (ranking_tier - 1 > ranking_tier_2) {
                        value_7 = 2;
                    } else if (ranking_tier_2 - 1 > ranking_tier) {
                        value_7 = 254;
                    } else if (ranking_tier_2 < ranking_tier) {
                        value_7 = 1;
                    } else {
                        value_7 = (u8)(ranking_tier_2 <= ranking_tier ? 0 : -1);
                    }
                    value_2 = *(s8 *)((s32)match + 71);
                    if (value_2 == -1) {
                        home_goals = *(s8 *)((s32)match + 67);
                    } else {
                        home_goals = value_2;
                    }
                    if (value_2 == -1) {
                        away_goals = *(s8 *)((s32)match + 68);
                    } else {
                        away_goals = *(s8 *)((s32)match + 72);
                    }
                    disliked_club_5 = (Competition *)match->disliked_clubs[1];
                    if (*(s32 *)disliked_club_5 == FIFA_WORLD_CUP) {
                        match_weight = 1.5;
                    } else {
                        if (get_competition_detail_level(disliked_club_5, 0) == 0) {
                            match_weight = 1.25;
                        } else {
                            disliked_club_4 = (Competition *)match->disliked_clubs[1];
                            if (disliked_club_4->continent != 0 && ((T *)competition_manager)->fn_0076d940((s32)disliked_club_4) != 0) {
                                disliked_club_3 = *(s32 *)match->disliked_clubs[1];
                                match_weight = 1.25;
                                if (disliked_club_3 != FIFA_WORLD_CUP) {
                                    match_weight = 1.25;
                                    if (disliked_club_3 != EUROPEAN_FOOTBALL_CHAMPIONSHIP) {
                                    } else {
                                        goto L30_l;
                                    }
                                } else {
                                    goto L30_l;
                                }
                            } else if (get_competition_detail_level((Competition *)match->disliked_clubs[1], 0) != 1) {
                                disliked_club_2 = (Competition *)match->disliked_clubs[1];
                                if (disliked_club_2->continent != 0 || ((T *)competition_manager)->fn_0076d940((s32)disliked_club_2) == 0) {
                                    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)match->disliked_clubs[1]) == 0) {
                                        REPORT_ERROR(fifa_rankings_source, 222);
                                        return;
                                    }
                                    match_weight = 1.0;
                                    goto L30_l;
                                }
                            }
                            match_weight = 1.1;
                        }
                    L30_l:;
                        ;
                    }
                    value_6 = (s8)value_7 + 2;
                    number_5 = 0.0;
                    switch ((s32)value_6) {
                    case 4:
                        if (home_goals > away_goals) {
                            number_2 = 1.0;
                            number_5 = 1.0;
                            goto L63_l;
                        }
                        if (home_goals != away_goals) {
                            number_2 = 3.0;
                            number_5 = -1.0;
                            goto L63_l;
                        }
                        break;
                    case 3:
                        if (home_goals > away_goals) {
                            number_2 = 0.10000000149011612;
                            number_5 = 1.899999976158142;
                            goto L63_l;
                        }
                        if (home_goals == away_goals) {
                            number_2 = 1.100000023841858;
                            number_5 = 0.8999999761581421;
                            goto L63_l;
                        }
                        number_2 = 2.0999999046325684;
                        number_5 = -0.10000000149011612;
                        goto L63_l;
                    case 2:
                        if (home_goals <= away_goals) {
                            if (home_goals == away_goals) {
                                number_2 = 1.0;
                                number_5 = 1.0;
                                goto L63_l;
                            }
                        } else {
                            goto L61_l;
                        }
                        break;
                    case 0:
                        if (home_goals < away_goals) {
                            number_2 = 1.0;
                            number_5 = 1.0;
                            goto L63_l;
                        }
                        if (home_goals != away_goals) {
                            number_2 = -1.0;
                            number_5 = 3.0;
                            goto L63_l;
                        }
                        goto L61_l;
                    case 1:
                        if (home_goals < away_goals) {
                            number_2 = 1.899999976158142;
                            number_5 = 0.10000000149011612;
                            goto L63_l;
                        }
                        if (home_goals == away_goals) {
                            number_2 = 0.8999999761581421;
                            number_5 = 1.100000023841858;
                            goto L63_l;
                        }
                        number_2 = -0.10000000149011612;
                        number_5 = 2.0999999046325684;
                        goto L63_l;
                    default:
                        goto L62_l;
                    }
                    number_2 = 2.0;
                    number_5 = 0.0;
                    goto L63_l;
                L61_l:;
                    ;
                    number_5 = 2.0;
                L62_l:;
                    ;
                L63_l:;
                    ;
                    if (home_goals > 5) {
                        home_goals = 5;
                    }
                    if (away_goals > 5) {
                        away_goals = 5;
                    }
                    disliked_club = (s32)match->disliked_clubs[2];
                    number_4 = (number_5 * ((double)home_goals * 0.2)) * 0.3 + number_5;
                    number = (number_2 * ((double)away_goals * 0.2)) * 0.3 + number_2;
                    if (disliked_club != 0) {
                        value_5 = *(s32 *)(disliked_club + 56);
                        if (value_5 != 0 && *(s32 *)(value_5 + 31) == *(s32 *)(home + 83)) {
                            number += 0.30000001192092896;
                        }
                    }
                    wide = match_weight * number_3;
                    wide_2 = wide;
                    home_points = wide * number_4;
                    away_points = (double)wide_2 * number;
                    if (home_points < 0.0) {
                        home_points = 0.0;
                    }
                    if (away_points < 0.0) {
                        away_points = 0.0;
                    }
                    nation_2 = *(s32 *)(home + 83);
                    value_3 = *(s16 *)(nation_2 + 142);
                    if (value_3 < 3500 && home_points > 3.0) {
                        home_points = 3.0;
                    }
                    value_4 = *(s16 *)(*(s32 *)(away + 83) + 142);
                    if (value_4 < 3500) {
                        if (away_points > 3.0) {
                            away_points = 3.0;
                        }
                        if (value_4 < 3500 && home_points <= 2.5) {
                            home_points = 2.5;
                        }
                    }
                    if (value_3 < 3500) {
                        if (away_points <= 2.5) {
                            away_points = 2.5;
                        }
                    }
                    ((T *)this)->add_ranking_result(nation_2, (s16)(s32)(home_points * 1000.0), (s32)match);
                    ((T *)this)->add_ranking_result(*(s32 *)(away + 83), (s16)(s32)(away_points * 1000.0), (s32)match);
                }
            }
        }
    }
}
