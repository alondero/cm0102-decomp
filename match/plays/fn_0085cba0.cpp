#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2c74;
#pragma optimize("p", on)
struct T {
    s32 fn_007e6f20(s32);
};

u32 StadiumObject::estimate_attendance(Preferences *fixture, s32 breakdown)
{
    u8 support[20];
    s32 result;
    s32 home_crowd;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 disliked_club;
    double number;
    double number_2;
    double number_3;
    double number_4;
    s32 value_4;
    s16 reputation;
    Competition *division;
    Club *favourite_staff;
    double number_5;
    s32 max_attendance;
    Club *favourite_staff_2;
    s32 value_5;
    s16 value_6;
    s16 value_7;
    s32 value_8;
    u8 value_9;
    s32 club_record;
    u8 value_10;
    double away_travel_factor;
    s16 stadium;
    s16 stadium_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 away_crowd;
    s32 min_attendance;
    Club *favourite_staff_3;
    double away_travel_factor_2;
    s32 max_attendance_2;
    double number_6;
    s32 disliked_club_2;
    s32 home_stars;
    s8 home_rating;
    s32 disliked_club_3;
    Competition *disliked_club_4;
    Club *favourite_staff_4;
    Stadium *stadium_3;
    Stadium *stadium_4;
    s32 away_city;
    s32 result_2;
    s32 non_player;
    s32 home_city;
    s32 disliked_club_5;
    s32 result_3;
    s32 away_city_2;
    s32 result_4;
    s32 non_player_2;
    s32 value_15;
    s32 value_16;
    CompStats *comp_stats;
    s32 value_17;
    Competition *division_2;
    Club *favourite_staff_5;
    Competition *disliked_club_6;
    s8 side;
    s32 value_18;
    s32 value_19;
    s8 value_20;
    s16 disliked_staff;
    s16 value_21;
    s16 value_22;
    s16 disliked_staff_2;
    double number_7;
    double number_8;
    s16 value_23;
    s32 ambition;
    s16 value_24;
    s32 ambition_2;
    s8 value_25;
    s32 away_stars;
    s8 away_rating;
    double number_9;
    double number_10;
    s8 *pointer;
    s8 value_26;
    RecordUtils *reserve_fixture_manager_2;
    Competition *disliked_club_7;
    char *text;
    Competition *competition;
    s8 value_27;
    double reputation_2;
    if (fixture == 0) {
        return g_00a835ac;
    }
    home_rating = *(s16 *)((s32)fixture->favourite_staff[0] + 128) / 500;
    home_stars = (u8)home_rating;
    away_rating = *(s16 *)((s32)fixture->favourite_staff[1] + 128) / 500;
    away_stars = (u8)away_rating;
    if (home_rating < 1) {
        home_stars = 1;
    }
    if (away_rating < 1) {
        away_stars = 1;
    }
    side = 0;
    while (side < 2) {
        competition = (Competition *)fixture->disliked_clubs[1];
        if (competition != 0) {
            value_19 = side;
            reputation_2 = (double)competition->reputation;
            value_18 = (u32)support + value_19 * 8;
            *(double *)value_18 = reputation_2;
            if (reputation_2 < 1.0) {
            } else {
                goto L12_l;
            }
        } else {
            value_19 = side;
            value_18 = (u32)support + value_19 * 8;
        }
        *(s32 *)value_18 = 0;
        *(s32 *)(value_18 + 4) = 0x3ff00000;
    L12_l:;
        ;
        value_27 = *(s8 *)((s32)fixture + 58);
        if (value_27 == 8 || value_27 == 10 || value_27 == 6) {
            *(double *)value_18 = *(double *)value_18 + 2.0;
        }
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) == 0) {
            text = (char *)(g_00adadfc);
            if (text != 0) {
                disliked_club_7 = (Competition *)fixture->disliked_clubs[1];
                if (((s32 *)text)[*(s32 *)disliked_club_7] != 0) {
                    reserve_fixture_manager_2 = reserve_fixture_manager;
                    if (reserve_fixture_manager_2 != 0 && ((T *)reserve_fixture_manager_2)->fn_007e6f20((s32)disliked_club_7) == 0) {
                        pointer = (s8 *)*(s32 *)(g_00adadfc + *(s32 *)fixture->disliked_clubs[1] * 4);
                        if (pointer[67] != 2) {
                            number_10 = (double)(s8)(*(s8 *)(fixture + 1) - pointer[60]);
                            if (number_10 < -6.0) {
                                number_10 = -6.0;
                                goto L27_l;
                            }
                            if (number_10 > 5.0) {
                                number_10 = 5.0;
                            }
                            goto L27_l;
                        }
                    }
                }
            }
        }
        number_10 = 0.0;
    L27_l:;
        ;
        number_9 = number_10 + *(double *)value_18;
        *(double *)value_18 = number_9;
        switch (value_19) {
        case 1:
            if ((s8)away_stars != 0) {
                value_26 = home_stars;
                if ((s8)away_stars < 15 || (s8)away_stars < value_26) {
                    *(double *)value_18 = ((double)value_26 / (double)(s8)away_stars) * number_9;
                }
            } else {
                value_26 = home_stars;
            }
            if (value_26 > 17) {
                *(double *)value_18 = *(double *)value_18 * 1.1;
            }
            if (value_26 > 12 && (s8)away_stars < 14) {
                *(double *)value_18 = *(double *)value_18 * 1.25;
            }
            ambition_2 = *(s32 *)&fixture->favourite_staff[1]->ambition;
            if (ambition_2 != 0) {
                value_24 = *(s16 *)(ambition_2 + 105);
                if (value_24 != 0) {
                    number_7 = *(double *)value_18 / (double)value_24;
                    goto L58_l;
                }
            }
            break;
        case 0:
            if ((s8)home_stars != 0) {
                value_25 = away_stars;
                if ((s8)home_stars < 15 || (s8)home_stars < value_25) {
                    *(double *)value_18 = ((double)value_25 / (double)(s8)home_stars) * number_9;
                }
            } else {
                value_25 = away_stars;
            }
            if (value_25 > 17) {
                *(double *)value_18 = *(double *)value_18 * 1.1;
            }
            if (value_25 > 12 && (s8)home_stars < 14) {
                *(double *)value_18 = *(double *)value_18 * 1.25;
            }
            ambition = *(s32 *)&fixture->favourite_staff[0]->ambition;
            if (ambition != 0) {
                value_23 = *(s16 *)(ambition + 105);
                if (value_23 != 0) {
                    number_7 = *(double *)value_18 / (double)value_23;
                    goto L58_l;
                }
            }
            break;
        default:
            goto L59_l;
        }
        number_8 = *(double *)value_18;
        if (*(s8 *)((s32)fixture + 58) == 10) {
            number_7 = number_8 * 0.2;
        } else {
            number_7 = number_8 * 0.05;
        }
    L58_l:;
        ;
        *(double *)value_18 = number_7;
    L59_l:;
        ;
        value_20 = *(s8 *)((s32)fixture + 58);
        if (value_20 == 8) {
            disliked_staff_2 = *(s16 *)&fixture->disliked_staff[2];
            if (disliked_staff_2 == 150) {
                if (side == 0) {
                    if (*(s16 *)((s32)fixture->favourite_staff[0] + 128) < 0x1676) {
                        goto L67_l;
                    }
                } else if (side == 1 && *(s16 *)((s32)fixture->favourite_staff[1] + 128) < 0x1676) {
                    goto L67_l;
                }
                if (*(double *)value_18 < 2.75) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40060000;
                }
                goto L93_l;
            L67_l:;
                ;
                if (*(double *)value_18 < 3.5) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x400c0000;
                }
            } else if (disliked_staff_2 == 130 && *(double *)value_18 < 2.5) {
                if (side == 0) {
                    if (*(s16 *)((s32)fixture->favourite_staff[0] + 128) < 0x1676) {
                        goto L77_l;
                    }
                } else if (side == 1 && *(s16 *)((s32)fixture->favourite_staff[1] + 128) < 0x1676) {
                    goto L77_l;
                }
                if (*(double *)value_18 < 2.25) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40020000;
                }
                goto L93_l;
            L77_l:;
                ;
                if (*(double *)value_18 < 3.0) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40080000;
                }
            } else {
                if (side == 0) {
                    value_22 = *(s16 *)((s32)fixture->favourite_staff[0] + 128);
                    if (value_22 >= 0x109a) {
                        if (value_22 >= 0x1676) {
                            goto L90_l;
                        }
                        goto L88_l;
                    }
                } else if (side == 1) {
                    value_21 = *(s16 *)((s32)fixture->favourite_staff[1] + 128);
                    if (value_21 >= 0x109a) {
                        if (value_21 < 0x1676) {
                            goto L88_l;
                        }
                        goto L90_l;
                    }
                } else {
                    goto L90_l;
                }
                if (*(double *)value_18 < 1.75) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x3ffc0000;
                }
                goto L93_l;
            L88_l:;
                ;
                if (*(double *)value_18 < 1.25) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x3ff40000;
                }
                goto L93_l;
            L90_l:;
                ;
                if (*(double *)value_18 < 1.05) {
                    *(s32 *)value_18 = -0x33333333;
                    *(s32 *)(value_18 + 4) = 0x3ff0cccc;
                }
            }
        }
    L93_l:;
        ;
        if (value_20 == 6) {
            disliked_staff = *(s16 *)&fixture->disliked_staff[2];
            if (disliked_staff == 150) {
                if (side != 0) {
                    if (side == 1 && *(s16 *)((s32)fixture->favourite_staff[1] + 128) < 0x109a) {
                        goto L112_l;
                    }
                    goto L100_l;
                }
            } else {
                if (disliked_staff == 130 && *(double *)value_18 < 2.5) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40040000;
                    goto L132_l;
                }
                if (*(double *)value_18 < 1.25) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x3ff40000;
                }
                goto L132_l;
            }
        } else if (*(s16 *)&fixture->disliked_staff[2] == 150 && value_20 == 5) {
            if (side != 0) {
                if (side == 1 && *(s16 *)((s32)fixture->favourite_staff[1] + 128) < 0x109a) {
                    goto L112_l;
                }
                goto L100_l;
            }
        } else {
            if (*(s16 *)((s32)fixture + 50) == 160 && value_20 == 5) {
                if (side == 0) {
                    if (*(s16 *)((s32)fixture->favourite_staff[0] + 128) < 0x109a && *(double *)support < 3.25) {
                        *(s32 *)support = 0;
                        *(s32 *)&support[4] = 0x400a0000;
                        goto L132_l;
                    }
                    if (*(double *)support < 2.5) {
                        *(s32 *)support = 0;
                        *(s32 *)&support[4] = 0x40040000;
                    }
                    goto L132_l;
                }
                if (*(double *)value_18 < 2.5) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40040000;
                }
                goto L132_l;
            }
            if (value_20 == 10 && *(double *)value_18 < 1.25) {
                *(s32 *)value_18 = 0;
                *(s32 *)(value_18 + 4) = 0x3ff40000;
                goto L132_l;
            }
            if (value_20 == 9 && *(double *)value_18 < 0.8) {
                *(s32 *)value_18 = -0x66666666;
                *(s32 *)(value_18 + 4) = 0x3fe99999;
                goto L132_l;
            }
            if (*(double *)value_18 < 0.1) {
                *(s32 *)value_18 = -0x66666666;
                *(s32 *)(value_18 + 4) = 0x3fb99999;
            }
            goto L132_l;
        }
        if (*(s16 *)((s32)fixture->favourite_staff[0] + 128) >= 0x109a) {
        } else {
            goto L112_l;
        }
    L100_l:;
        ;
        if (*(double *)value_18 < 2.75) {
            *(s32 *)value_18 = 0;
            *(s32 *)(value_18 + 4) = 0x40060000;
        }
        goto L132_l;
    L112_l:;
        ;
        if (*(double *)value_18 < 3.5) {
            *(s32 *)value_18 = 0;
            *(s32 *)(value_18 + 4) = 0x400c0000;
        }
    L132_l:;
        ;
        side++;
    }
    disliked_club_5 = (s32)fixture->disliked_clubs[2];
    if (disliked_club_5 != 0 && *(s8 *)((s32)fixture + 60) == 0) {
        home_city = *(s32 *)(disliked_club_5 + 56);
        if (home_city == 0) {
            result_3 = random_below(city_count);
            home_city = (s32)g_00ae23ac + result_3 * 56;
        }
        non_player_2 = (s32)fixture->favourite_staff[0]->non_player;
        if (non_player_2 != 0) {
            away_city_2 = *(s32 *)(non_player_2 + 56);
            if (away_city_2 != 0) {
                goto L142_l;
            }
        }
        result_4 = random_below(city_count);
        away_city_2 = (s32)g_00ae23ac + result_4 * 56;
    L142_l:;
        ;
        non_player = (s32)fixture->favourite_staff[1]->non_player;
        if (non_player != 0) {
            away_city = *(s32 *)(non_player + 56);
            if (away_city != 0) {
                goto L145_l;
            }
        }
        result_2 = random_below(city_count);
        away_city = (s32)g_00ae23ac + result_2 * 56;
    L145_l:;
        ;
        away_travel_factor = get_away_travel_factor((s32)fixture, home_city, away_city_2, *(double *)support);
        if (away_travel_factor < 0.15) {
            away_travel_factor = 0.15;
        }
        home_crowd = (s32)(((double)*(s32 *)((s32)fixture->favourite_staff[0] + 115) * *(double *)support) * away_travel_factor);
        away_travel_factor_2 = get_away_travel_factor((s32)fixture, home_city, away_city, *(double *)&support[8]);
        if (away_travel_factor_2 < 0.15) {
            away_travel_factor_2 = 0.15;
        }
        away_crowd = (s32)((((double)(*(s32 *)((s32)fixture->favourite_staff[1] + 119) + *(s32 *)((s32)fixture->favourite_staff[1] + 115)) * *(double *)&support[8]) * away_travel_factor_2) * 0.5);
        disliked_club_6 = (Competition *)fixture->disliked_clubs[1];
        if (disliked_club_6 != 0) {
            favourite_staff_5 = (Club *)fixture->favourite_staff[0];
            if (favourite_staff_5 != 0) {
                division_2 = favourite_staff_5->division;
                if (disliked_club_6 == division_2) {
                    value_17 = *(s32 *)(g_00adadfc + *(s32 *)division_2 * 4);
                    if (value_17 != 0) {
                        comp_stats = (CompStats *)*(s32 *)(value_17 + 8);
                        if (comp_stats != 0) {
                            club_record = (s32)comp_stats->find_club_record(favourite_staff_5);
                            if (club_record != 0) {
                                value_16 = *(s32 *)(club_record + 25);
                                if (value_16 > 1) {
                                    if (value_16 >= 4) {
                                        stadium_2 = *(s16 *)&fixture->disliked_clubs[1]->stadium;
                                        if (stadium_2 >= 12) {
                                            if (value_16 < 7) {
                                                home_crowd += stadium_2 * 100;
                                                goto L171_l;
                                            }
                                            home_crowd += stadium_2 * 150;
                                            goto L171_l;
                                        }
                                    }
                                    home_crowd += *(s16 *)&fixture->disliked_clubs[1]->stadium * 50;
                                } else {
                                    value_15 = *(s32 *)(club_record + 65);
                                    if (value_15 > 2) {
                                        if (value_15 >= 4) {
                                            stadium = *(s16 *)&fixture->disliked_clubs[1]->stadium;
                                            if (stadium >= 12) {
                                                home_crowd += stadium * 50;
                                                goto L171_l;
                                            }
                                        }
                                        home_crowd = *(s16 *)&fixture->disliked_clubs[1]->stadium * 25 + home_crowd;
                                    } else if (*(s32 *)(club_record + 45) > 2) {
                                        home_crowd -= *(s16 *)&fixture->disliked_clubs[1]->stadium * 25;
                                    } else if (*(s32 *)(club_record + 85) > 3) {
                                        home_crowd -= *(s16 *)&fixture->disliked_clubs[1]->stadium * 10;
                                    }
                                }
                            L171_l:;
                                ;
                                if (*(s8 *)(club_record + 116) != *(s8 *)(club_record + 117) && *(u8 *)(club_record + 4) > 4) {
                                    value_9 = *(u8 *)(club_record + 115);
                                    value_10 = *(u8 *)(club_record + 114);
                                    value_8 = value_10 - value_9;
                                    value_6 = value_8;
                                    if (value_10 < 4) {
                                        if ((s16)value_8 <= 0) {
                                            if (value_9 == 1) {
                                                value_8 = 4;
                                            } else if (value_9 < 4) {
                                                value_8 = 2;
                                            } else {
                                                value_8 = (s32)((double)(s16)value_8 * 0.25);
                                            }
                                        }
                                        value_7 = value_8;
                                        value_6 = value_8;
                                        if (value_10 < 4) {
                                            value_6 = value_7;
                                            if (*(s8 *)(club_record + 116) == 1) {
                                                value_5 = *(s16 *)&fixture->disliked_clubs[1]->stadium * (s16)value_8 * 5;
                                                goto L185_l;
                                            }
                                        }
                                    }
                                    value_5 = *(s16 *)&fixture->disliked_clubs[1]->stadium * value_6 * 3;
                                L185_l:;
                                    ;
                                    home_crowd = value_5 * 5 + home_crowd;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (home_city == away_city_2) {
            favourite_staff_2 = (Club *)fixture->favourite_staff[0];
            max_attendance = favourite_staff_2->max_attendance;
            if (home_crowd <= max_attendance) {
                max_attendance = favourite_staff_2->min_attendance;
                if (home_crowd >= max_attendance) {
                    goto L192_l;
                }
            }
            home_crowd = max_attendance;
        }
    L192_l:;
        ;
        if (home_city == away_city) {
            favourite_staff_3 = (Club *)fixture->favourite_staff[1];
            max_attendance_2 = favourite_staff_3->max_attendance;
            if (away_crowd > max_attendance_2) {
                away_crowd = max_attendance_2;
                goto L199_l;
            }
            min_attendance = favourite_staff_3->min_attendance;
            if (away_crowd < min_attendance) {
            } else {
                goto L199_l;
            }
        } else {
            goto L199_l;
        }
    } else {
        home_crowd = (s32)((double)*(s32 *)((s32)fixture->favourite_staff[0] + 115) * *(double *)support);
        min_attendance = (s32)((double)*(s32 *)((s32)fixture->favourite_staff[1] + 115) * *(double *)&support[8]);
    }
    away_crowd = min_attendance;
L199_l:;
    ;
    favourite_staff = (Club *)fixture->favourite_staff[0];
    favourite_staff_4 = (Club *)fixture->favourite_staff[1];
    if (favourite_staff->rivals[0] != favourite_staff_4 && favourite_staff->rivals[1] != favourite_staff_4 && favourite_staff->rivals[2] != favourite_staff_4) {
        stadium_4 = favourite_staff->stadium;
        if (stadium_4 != 0) {
            stadium_3 = favourite_staff_4->stadium;
            if (stadium_3 != 0 && stadium_4->city == stadium_3->city) {
                number_5 = (double)home_crowd * 1.35;
            } else {
                goto L208_l;
            }
        } else {
            goto L208_l;
        }
    } else {
        number_5 = (double)home_crowd * 1.5;
    }
    home_crowd = (s32)number_5;
L208_l:;
    ;
    if (favourite_staff_4->rivals[0] == favourite_staff || favourite_staff_4->rivals[1] == favourite_staff || favourite_staff_4->rivals[2] == favourite_staff) {
        away_crowd = (s32)((double)away_crowd * 1.35);
    }
    if (*(s8 *)((s32)fixture + 60) == 0 && *(s8 *)((s32)fixture + 59) != -1) {
        home_crowd = (s32)((double)home_crowd * 1.05);
        away_crowd = (s32)((double)away_crowd * 0.85);
    }
    disliked_club_4 = (Competition *)fixture->disliked_clubs[1];
    if (disliked_club_4 != 0 && favourite_staff != 0) {
        division = favourite_staff->division;
        if (disliked_club_4 == division && favourite_staff->owns_stadium != 0) {
            reputation = division->reputation;
            if (reputation > 12) {
                value_14 = (s16)(reputation - 12) * 2000 + 0x1770;
                if (home_crowd < value_14) {
                    home_crowd = value_14;
                }
            } else if (reputation > 8) {
                value_13 = (s16)(reputation - 8) * 750 + 3000;
                if (home_crowd < value_13) {
                    home_crowd = value_13;
                }
            } else if (reputation > 4) {
                value_12 = (s16)(reputation - 4) * 500 + 1000;
                if (home_crowd < value_12) {
                    home_crowd = value_12;
                }
            } else {
                value_11 = reputation * 250;
                if (home_crowd < value_11) {
                    home_crowd = value_11;
                } else {
                    value_4 = reputation * 1500;
                    if (home_crowd > value_4) {
                        home_crowd = value_4 - (s32)((double)(home_crowd - value_4) * -0.2);
                    }
                }
            }
        }
    }
    disliked_club_3 = (s32)fixture->disliked_clubs[2];
    if (disliked_club_3 != 0 && *(s32 *)(disliked_club_3 + 60) < 1500) {
        *(s32 *)(disliked_club_3 + 60) = (s8)home_stars * 1000;
        disliked_club_2 = (s32)fixture->disliked_clubs[2];
        if (*(s32 *)(disliked_club_2 + 60) < 1500) {
            *(s32 *)(disliked_club_2 + 60) = 1500;
        }
    }
    if (away_crowd + home_crowd != 0) {
        disliked_club = (s32)fixture->disliked_clubs[2];
        if (disliked_club != 0) {
            value_3 = *(s32 *)(disliked_club + 60);
            if (*(s8 *)((s32)fixture + 60) == 0) {
                number_3 = (double)value_3;
                number = number_3 - (double)*(s32 *)((s32)fixture->favourite_staff[1] + 115) * *(double *)support;
                number_2 = number_3 * 0.15;
                if (number < number_2) {
                    number_6 = number;
                } else {
                    number_6 = number_2;
                }
                number_4 = number_3 * 0.05;
                if (number_6 < number_4) {
                    value_2 = (s32)number_4;
                } else {
                    if (number >= number_2) {
                        number = number_2;
                    }
                    value_2 = (s32)number;
                }
            } else {
                value_2 = value_3 / 2;
            }
            value = value_3 - value_2;
            if (home_crowd > value) {
                home_crowd = value;
            }
            if (away_crowd > value_2) {
            } else {
                goto L258_l;
            }
        } else {
            if (home_crowd > 0x9c40) {
                home_crowd = 0x9c40;
            }
            if (away_crowd > 0x61a8) {
                away_crowd = 0x61a8;
            }
            goto L258_l;
        }
    } else {
        home_crowd = random_below(50) + 1;
        value_2 = random_below(15) + 1;
    }
    away_crowd = value_2;
L258_l:;
    ;
    result = away_crowd + home_crowd - random_below(50);
    if (result < 0) {
        result = random_below(150) + 45;
    }
    if (breakdown != 0) {
        *(s32 *)breakdown = result;
        *(s32 *)(breakdown + 4) = home_crowd;
        *(s32 *)(breakdown + 8) = away_crowd;
    }
    return result;
}
