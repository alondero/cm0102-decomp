#include "game.h"
struct T {
    s32 rate_club_region_fit(s32, s32);  // fn_00891370
};
#pragma pack(1)

void League::reorganise_swedish_regions()
{
    struct Frame {
        s32 values[12];
        s32 values_2[12];
        s32 values_3[12];
        s32 values_4[12];
        s32 values_5[12];
        s32 values_6[11];
        s32 value;
        s32 values_7[72];
    } frame;
    s32 group_count;
    s8 count;
    s32 k;
    s32 m;
    s32 n;
    s32 value_2;
    s32 region_b;
    s32 club_b;
    s32 region_a;
    s32 club_a;
    s32 club_c_region;
    s32 region_c;
    s32 value_3;
    s32 value_4;
    s32 first;
    s32 value_5;
    s32 value_6;
    s32 second;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 count_2;
    s16 count_3;
    Competition *competition;
    Competition *all_competitions;
    s32 value_13;
    s32 value_14;
    s32 count_4;
    s16 count_5;
    Competition *competition_2;
    s32 value_15;
    s32 value_16;
    s32 count_6;
    s16 count_7;
    Competition *competition_3;
    s32 value_17;
    s32 value_18;
    s32 count_8;
    s16 count_9;
    Competition *competition_4;
    s32 value_19;
    s32 value_20;
    s32 count_10;
    s16 count_11;
    Competition *competition_5;
    s32 value_21;
    s32 value_22;
    s32 count_12;
    s16 count_13;
    Competition *competition_6;
    s32 value_23;
    s32 value_24;
    s32 count_14;
    s8 i;
    s32 count_15;
    s32 *count_16;
    s32 value_25;
    s32 value_26;
    s8 city_count_3;
    s32 count_17;
    s32 *count_18;
    s32 club;
    s32 result;
    Club *club_2;
    Competition *division;
    s32 total;
    s32 j;
    s32 unused;
    Competition *other_division;
    s32 i_2;
    Stadium *stadium;
    Club *scan_club;
    s32 unused_2;
    Competition *division_2;
    club_2 = clubs;
    all_competitions = competitions;
    competition_6 = &all_competitions[SWEDISH_SECOND_DIVISION_NORTH];
    count_3 = 0;
    count_5 = 0;
    count_7 = 0;
    count_9 = 0;
    count_11 = 0;
    count_13 = 0;
    count = 0;
    competition_5 = &all_competitions[SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND];
    city_count_3 = 0;
    competition = &all_competitions[SWEDISH_SECOND_DIVISION_EAST_SVEALAND];
    competition_2 = &all_competitions[SWEDISH_SECOND_DIVISION_WEST_SVEALAND];
    competition_3 = &all_competitions[SWEDISH_SECOND_DIVISION_EAST_GOTALAND];
    competition_4 = &all_competitions[SWEDISH_SECOND_DIVISION_WEST_GOTALAND];
    total = club_count - nation_count * 2;
    scan_club = club_2;
    for (i_2 = 0; i_2 < total; i_2++) {
        if (count >= 72) {
            break;
        }
        division_2 = scan_club->division;
        if (division_2 != 0 && *(s32 *)division_2 == SWEDISH_SECOND_DIVISION) {
            frame.values_7[count++] = (s32)scan_club;
            stadium = scan_club->stadium;
            if (stadium != 0 && stadium->city != 0) {
                city_count_3++;
            }
        }
        scan_club++;
    }
    if (count >= 71) {
        if (count == 71) {
            for (j = 0; j < total; j++) {
                if (club_2 != 0) {
                    other_division = club_2->division;
                    if (other_division != 0 && *(s32 *)other_division == SWEDISH_LOWER_DIVISION) {
                        division = club_2->division;
                        frame.values_7[71] = (s32)club_2;
                        club_2->last_division = division;
                        count = 72;
                        club_2->division = &competitions[SWEDISH_SECOND_DIVISION];
                        club_2->reserve_division = &competitions[SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND];
                        break;
                    }
                }
                club_2++;
            }
        }
        group_count = count;
        result = 100;
        while (1) {
            if (group_count > 0) {
                count_18 = frame.values_7;
                count_17 = group_count;
                do {
                    club = *count_18;
                    if (club != 0) {
                        if (((T *)this)->rate_club_region_fit(club, SWEDISH_SECOND_DIVISION_NORTH) >= result && count_13 < 12) {
                            frame.values[count_13++] = club;
                        } else if (((T *)this)->rate_club_region_fit(club, SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) >= result && count_11 < 12) {
                            frame.values_2[count_11++] = club;
                        } else if (((T *)this)->rate_club_region_fit(club, SWEDISH_SECOND_DIVISION_EAST_GOTALAND) >= result && count_7 < 12) {
                            frame.values_5[count_7++] = club;
                        } else if (((T *)this)->rate_club_region_fit(club, SWEDISH_SECOND_DIVISION_WEST_GOTALAND) >= result && count_9 < 12) {
                            frame.values_6[count_9++] = club;
                        } else if (((T *)this)->rate_club_region_fit(club, SWEDISH_SECOND_DIVISION_EAST_SVEALAND) >= result && count_3 < 12) {
                            frame.values_3[count_3++] = club;
                        } else if (((T *)this)->rate_club_region_fit(club, SWEDISH_SECOND_DIVISION_WEST_SVEALAND) >= result && count_5 < 12) {
                            frame.values_4[count_5++] = club;
                        } else {
                            goto L43_l;
                        }
                        *count_18 = 0;
                    }
                L43_l:;
                    ;
                    count_18++;
                    count_17--;
                } while (count_17 != 0);
            }
            value_26 = count_13 + count_9 + count_7 + count_5 + count_3 + count_11;
            if (city_count_3 != value_26 && value_26 != 72) {
                result -= 10;
            } else {
                break;
            }
        }
        for (i = 0; i < 2; i++) {
            if (group_count > 0) {
                count_16 = frame.values_7;
                count_15 = group_count;
                do {
                    value_25 = *count_16;
                    if (value_25 != 0) {
                        if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_6) && count_13 < 12) {
                            frame.values[count_13++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_5) && count_11 < 12) {
                            frame.values_2[count_11++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_3) && count_7 < 12) {
                            frame.values_5[count_7++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_4) && count_9 < 12) {
                            frame.values_6[count_9++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition) && count_3 < 12) {
                            frame.values_3[count_3++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_2) && count_5 < 12) {
                            frame.values_4[count_5++] = value_25;
                        } else {
                            goto L76_l;
                        }
                        *count_16 = 0;
                    }
                L76_l:;
                    ;
                    count_16++;
                    count_15--;
                } while (count_15 != 0);
            }
        }
        count_14 = 0;
        if (group_count > 0) {
            do {
                (&frame.value)[count_14] = *(s32 *)(frame.values[count_14++] + 96);
            } while (count_14 < group_count);
        }
        count_12 = count_13;
        if (count_12 > 0) {
            value_23 = (u32)frame.values;
            do {
                value_24 = value_23 + 4;
                count_12--;
                *(s32 *)(*(s32 *)value_23 + 96) = (s32)competition_6;
                value_23 = value_24;
            } while (count_12 != 0);
        }
        count_10 = count_11;
        if (count_10 > 0) {
            value_21 = (u32)frame.values_2;
            do {
                value_22 = value_21 + 4;
                count_10--;
                *(s32 *)(*(s32 *)value_21 + 96) = (s32)competition_5;
                value_21 = value_22;
            } while (count_10 != 0);
        }
        count_8 = count_9;
        if (count_8 > 0) {
            value_19 = (u32)frame.values_6;
            do {
                value_20 = value_19 + 4;
                count_8--;
                *(s32 *)(*(s32 *)value_19 + 96) = (s32)competition_4;
                value_19 = value_20;
            } while (count_8 != 0);
        }
        count_6 = count_7;
        if (count_6 > 0) {
            value_17 = (u32)frame.values_5;
            do {
                value_18 = value_17 + 4;
                count_6--;
                *(s32 *)(*(s32 *)value_17 + 96) = (s32)competition_3;
                value_17 = value_18;
            } while (count_6 != 0);
        }
        count_4 = count_5;
        if (count_4 > 0) {
            value_15 = (u32)frame.values_4;
            do {
                value_16 = value_15 + 4;
                count_4--;
                *(s32 *)(*(s32 *)value_15 + 96) = (s32)competition_2;
                value_15 = value_16;
            } while (count_4 != 0);
        }
        count_2 = count_3;
        if (count_2 > 0) {
            value_13 = (u32)frame.values_3;
            do {
                value_14 = value_13 + 4;
                count_2--;
                *(s32 *)(*(s32 *)value_13 + 96) = (s32)competition;
                value_13 = value_14;
            } while (count_2 != 0);
        }
        if (group_count - 1 > 0) {
            first = 1;
            value_9 = 0;
            while (1) {
                value_8 = *(s32 *)((u32)frame.values_7 + value_9);
                value_12 = *(s32 *)(*(s32 *)((u32)frame.values + value_9) + 96);
                if (value_12 != value_8) {
                    second = first;
                    if (first < group_count) {
                        do {
                            value_10 = *(s32 *)(frame.values[second] + 96);
                            value_11 = frame.values_7[second];
                            if (value_10 != value_11 && value_12 == value_11 && value_10 == value_8) {
                                value_7 = frame.values[second];
                                value_6 = frame.values_7[second];
                                *(s32 *)(*(s32 *)((u32)frame.values + value_9) + 96) = value_8;
                                *(s32 *)(value_7 + 96) = value_6;
                                break;
                            }
                            second++;
                        } while (second < group_count);
                    }
                }
                value_5 = first + 1;
                value_9 += 4;
                if (first >= group_count - 1) {
                    break;
                }
                first = value_5;
            }
        }
        for (k = 0; k < group_count; k++) {
            club_a = frame.values[k];
            region_a = frame.values_7[k];
            if (*(s32 *)(club_a + 96) != region_a) {
                value_4 = k;
                for (m = 0; m < group_count; m++) {
                    if (value_4 != m) {
                        club_b = frame.values[m];
                        region_b = frame.values_7[m];
                        value_3 = *(s32 *)(club_b + 96);
                        if (value_3 != region_b) {
                            n = 0;
                            if (group_count > 0) {
                                while (1) {
                                    if (n != value_4 && n != m) {
                                        club_c_region = *(s32 *)(frame.values[n] + 96);
                                        region_c = frame.values_7[n];
                                        if (club_c_region != region_c && *(s32 *)(club_a + 96) == region_b) {
                                            if (value_3 == region_c && club_c_region == region_a) {
                                                *(s32 *)(club_a + 96) = region_a;
                                                value_2 = frame.values[n];
                                                *(s32 *)(club_b + 96) = region_b;
                                                *(s32 *)(value_2 + 96) = frame.values_7[n];
                                                m = group_count;
                                                break;
                                            }
                                        }
                                    }
                                    n++;
                                    if (n >= group_count) {
                                        break;
                                    }
                                    value_4 = k;
                                }
                            }
                        }
                    }
                    value_4 = k;
                }
            }
        }
        return;
    }
    REPORT_ERROR(swe_prm_source, 714);
}
