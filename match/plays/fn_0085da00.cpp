#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" double fabs(double);
extern "C" double sqrt(double);

u32 StadiumObject::score_stadium(Stadium *stadium, s8 choice, Club *home_club, s32 away_club, Preferences *fixture)
{
    s32 score;
    double number;
    double number_2;
    s32 expected_crowd;
    s32 value;
    s32 value_2;
    double number_3;
    s32 capacity;
    double number_4;
    double number_5;
    s32 team_distance;
    double number_6;
    s32 away_city;
    s32 value_3;
    City *home_city;
    Stadium *stadium_2;
    double number_7;
    s32 away_distance;
    double number_8;
    City *ground_city;
    double number_9;
    double number_10;
    s32 home_distance;
    double number_11;
    double number_12;
    double number_13;
    if ((s32)stadium == *(s32 *)(g_00ae23a8 + g_009cf2e4 * 290 + 128) && *(u16 *)&game_year < 2004) {
        return 0;
    }
    score = 0x186a0;
    if ((s8)(choice & 8) != 0) {
        stadium_2 = home_club->stadium;
        score = 0x186a0;
        if (stadium_2 != 0) {
            home_city = stadium_2->city;
            score = 0x186a0;
            if (home_city != 0) {
                value_3 = *(s32 *)(away_club + 105);
                score = 0x186a0;
                if (value_3 != 0) {
                    away_city = *(s32 *)(value_3 + 56);
                    score = 0x186a0;
                    if (away_city != 0) {
                        ground_city = stadium->city;
                        score = 0x186a0;
                        if (ground_city != 0) {
                            score = 0x186a0;
                            if (stadium->capacity > 0x2710) {
                                number_6 = fabs(*(double *)&home_city->name[31] - *(double *)(away_city + 35));
                                number_7 = fabs(*(double *)&home_city->name[39] - *(double *)(away_city + 43));
                                team_distance = (s32)(sqrt(number_7 * number_7 + number_6 * number_6) * 44.44444444444444);
                                number_11 = fabs(*(double *)&home_city->name[31] - *(double *)&ground_city->name[31]);
                                number_12 = fabs(*(double *)&home_city->name[39] - *(double *)&ground_city->name[39]);
                                home_distance = (s32)(sqrt(number_12 * number_12 + number_11 * number_11) * 44.44444444444444);
                                number_8 = fabs(*(double *)(away_city + 35) - *(double *)&ground_city->name[31]);
                                number_9 = fabs(*(double *)(away_city + 43) - *(double *)&ground_city->name[39]);
                                away_distance = (s32)(sqrt(number_9 * number_9 + number_8 * number_8) * 44.44444444444444);
                                if (team_distance < 30) {
                                    if (home_distance < 15 && away_distance < 15) {
                                        score = 0x30d40;
                                        goto L30_l;
                                    }
                                    if (home_distance < 30 && away_distance < 30) {
                                        score = 0x2bf20;
                                        goto L30_l;
                                    }
                                    if (home_distance < 50 && away_distance < 50) {
                                        score = 0x222e0;
                                        goto L30_l;
                                    }
                                    if (home_distance < 100) {
                                        score = 0x186a0;
                                        if (away_distance < 100) {
                                            goto L30_l;
                                        }
                                    }
                                } else {
                                    number_10 = (double)home_distance;
                                    number_5 = (double)team_distance;
                                    number_13 = number_5 * 0.5882352941176471;
                                    if (number_10 < number_13) {
                                        if (number_13 > (double)away_distance) {
                                            score = 0x30d40;
                                            goto L30_l;
                                        }
                                    }
                                    number_4 = number_5 * 0.8333333333333334;
                                    if (number_10 < number_4) {
                                        score = 0x186a0;
                                        if ((double)away_distance < number_4) {
                                            goto L30_l;
                                        }
                                    }
                                }
                                score = 0xc350;
                            }
                        }
                    }
                }
            }
        }
    }
L30_l:;
    ;
    if ((s8)(choice & 32) != 0) {
        expected_crowd = 0x2710;
        if (fixture != 0) {
            if (is_human_club((Club *)fixture->favourite_staff[0]) != 0) {
                value = 0xea60;
            } else {
                value = *(s32 *)((s32)fixture->favourite_staff[1] + 115);
                value_2 = *(s32 *)((s32)fixture->favourite_staff[0] + 115);
                expected_crowd = value_2 + value;
                if (expected_crowd < 0x1388) {
                    value = 0x1388;
                } else if (expected_crowd > 0x9c40) {
                    expected_crowd = expected_crowd / 2;
                    if (expected_crowd <= value_2) {
                        expected_crowd = value_2;
                    }
                    if (expected_crowd > value) {
                        goto L42_l;
                    }
                } else {
                    goto L42_l;
                }
            }
            expected_crowd = value;
        }
    L42_l:;
        ;
        capacity = stadium->capacity;
        if (capacity > expected_crowd) {
            score = (s32)((double)score * 1.2);
        }
        number_3 = (double)capacity;
        number_2 = (double)expected_crowd;
        number = number_2 * 1.5;
        if (number_3 > number) {
            score = (s32)((double)score / ((number_3 - number) * 8.333333333333333e-05 + 1.0));
        } else if (number_3 < number_2 * 0.3) {
            score = (s32)((double)score * 0.1);
        } else if (number_3 < number_2 * 0.5) {
            score = (s32)((double)score * 0.3);
        } else if (number_3 < number_2 * 0.7) {
            score = (s32)((double)score * 0.7);
        } else if (number_3 < number_2 * 0.9) {
            score = (s32)((double)score * 0.9);
        }
    } else if ((s8)(choice & 4) != 0) {
        score = random_below(stadium->capacity);
    }
    return (s32)(((double)random_below(100) * 0.004 + 0.8) * (double)score);
}
