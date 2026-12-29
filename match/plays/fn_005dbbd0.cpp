#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)

void League::split_clubs_into_regions()
{
    struct Frame {
        s32 values[18];
        s32 values_2[45];
        s32 part_fc;
        s32 values_3[65];
        u8 unused[4];
    } frame;
    s32 i;
    s32 count;
    s32 value;
    s32 count_2;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 count_3;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 count_4;
    s16 south_count;
    Competition *competition;
    Competition *competitions_2;
    s32 value_19;
    s32 value_20;
    s32 count_5;
    s16 north_count;
    Competition *competition_2;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s8 j;
    s32 count_6;
    s32 *count_7;
    s32 value_25;
    s8 located_count;
    s32 count_8;
    s32 *count_9;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    double south_line;
    double north_line;
    s8 value_29;
    s8 club_count_found;
    s32 value_30;
    s32 count_10;
    Stadium *stadium;
    Club *club;
    Competition *division;
    competitions_2 = competitions;
    competition_2 = &competitions_2[GERMAN_REGIONAL_DIVISION_NORTH];
    south_count = 0;
    club_count_found = 0;
    competition = &competitions_2[GERMAN_REGIONAL_DIVISION_SOUTH];
    north_count = 0;
    located_count = 0;
    count_10 = 0;
    value_30 = club_count - nation_count * 2;
    club = clubs;
    if (value_30 > 0) {
        do {
            value_29 = 36;
            if (club_count_found >= 36) {
                goto L10_l;
            }
            division = club->division;
            if (division != 0) {
                if (*(s32 *)division == GERMAN_REGIONAL) {
                    frame.values_3[club_count_found++] = (s32)club;
                    stadium = club->stadium;
                    if (stadium != 0 && stadium->city != 0) {
                        located_count++;
                    }
                }
            }
            count_10++;
            club++;
        } while (count_10 < value_30);
        value_29 = 36;
    L10_l:;
        ;
        if (club_count_found == value_29) {
            north_line = 54.321;
            south_line = 47.55;
            while (1) {
                count_8 = 36;
                count_9 = frame.values_3;
                while (count_8 != 0) {
                    value_26 = *count_9;
                    if (value_26 != 0) {
                        value_28 = *(s32 *)(value_26 + 105);
                        if (value_28 != 0) {
                            value_27 = *(s32 *)(value_28 + 56);
                            if (value_27 != 0) {
                                if (north_line < *(double *)(value_27 + 35) && north_count < 18) {
                                    frame.values_2[north_count++] = value_26;
                                } else if (south_line > *(double *)(value_27 + 35) && south_count < 18) {
                                    frame.values[south_count++] = value_26;
                                } else {
                                    goto L24_l;
                                }
                                *count_9 = 0;
                            }
                        }
                    }
                L24_l:;
                    ;
                    count_9++;
                    count_8--;
                }
                if (located_count != north_count + south_count) {
                    north_line -= 0.3;
                    south_line += 0.278;
                } else {
                    break;
                }
            }
            for (j = 0; j < 2; j++) {
                count_6 = 36;
                count_7 = frame.values_3;
                while (count_6 != 0) {
                    value_25 = *count_7;
                    if (value_25 != 0) {
                        if ((j == 1 || *(s32 *)(value_25 + 96) == (s32)competition_2) && north_count < 18) {
                            frame.values_2[north_count++] = value_25;
                        } else if ((j == 1 || *(s32 *)(value_25 + 96) == (s32)competition) && south_count < 18) {
                            frame.values[south_count++] = value_25;
                        } else {
                            goto L39_l;
                        }
                        *count_7 = 0;
                    }
                L39_l:;
                    ;
                    count_7++;
                    count_6--;
                }
            }
            value_24 = 0;
            do {
                value_23 = value_24 + 4;
                *(s32 *)((u32)&frame.part_fc + value_23) = *(s32 *)(*(s32 *)((u32)frame.values + value_24) + 96);
                value_24 = value_23;
            } while (value_23 < 144);
            count_5 = north_count;
            if (count_5 > 0) {
                value_21 = (u32)frame.values_2;
                do {
                    value_22 = value_21 + 4;
                    count_5--;
                    *(s32 *)(*(s32 *)value_21 + 96) = (s32)competition_2;
                    value_21 = value_22;
                } while (count_5 != 0);
            }
            count_4 = south_count;
            if (count_4 > 0) {
                value_19 = (u32)frame.values;
                do {
                    value_20 = value_19 + 4;
                    count_4--;
                    *(s32 *)(*(s32 *)value_19 + 96) = (s32)competition;
                    value_19 = value_20;
                } while (count_4 != 0);
            }
            value_10 = 1;
            value_15 = 0;
            while (1) {
                value_14 = *(s32 *)((u32)frame.values_3 + value_15);
                value_18 = *(s32 *)(*(s32 *)((u32)frame.values + value_15) + 96);
                if (value_18 != value_14) {
                    count_3 = value_10;
                    if (value_10 < 36) {
                        do {
                            value_16 = *(s32 *)(frame.values[count_3] + 96);
                            value_17 = frame.values_3[count_3];
                            if (value_16 != value_17 && value_18 == value_17 && value_16 == value_14) {
                                value_13 = frame.values[count_3];
                                value_12 = frame.values_3[count_3];
                                *(s32 *)(*(s32 *)((u32)frame.values + value_15) + 96) = value_14;
                                *(s32 *)(value_13 + 96) = value_12;
                                break;
                            }
                            count_3++;
                        } while (count_3 < 36);
                    }
                }
                value_11 = value_10 + 1;
                value_15 += 4;
                if (value_10 >= 35) {
                    break;
                }
                value_10 = value_11;
            }
            for (i = 0; i < 36; i++) {
                value_6 = frame.values[i];
                value_5 = frame.values_3[i];
                if (*(s32 *)(value_6 + 96) != value_5) {
                    count = 0;
                    value_9 = i;
                    do {
                        if (value_9 != count) {
                            value_4 = frame.values[count];
                            value_3 = frame.values_3[count];
                            if (*(s32 *)(value_4 + 96) != value_3) {
                                count_2 = 0;
                                while (1) {
                                    if (count_2 != value_9 && count_2 != count) {
                                        value_7 = *(s32 *)(frame.values[count_2] + 96);
                                        value_8 = frame.values_3[count_2];
                                        if (value_7 != value_8 && *(s32 *)(value_6 + 96) == value_3) {
                                            if (*(s32 *)(value_4 + 96) == value_8 && value_7 == value_5) {
                                                value_2 = frame.values[count_2];
                                                value = frame.values_3[count_2];
                                                *(s32 *)(value_6 + 96) = value_5;
                                                *(s32 *)(value_4 + 96) = value_3;
                                                *(s32 *)(value_2 + 96) = value;
                                                count = 36;
                                                break;
                                            }
                                        }
                                    }
                                    count_2++;
                                    if (count_2 >= 36) {
                                        break;
                                    }
                                    value_9 = i;
                                }
                            }
                        }
                        count++;
                        value_9 = i;
                    } while (count < 36);
                }
            }
            return;
        }
    }
    REPORT_ERROR(ger_first_source, 1049);
}
