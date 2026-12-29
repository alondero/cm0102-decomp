#include "game.h"
extern "C" s32 g_00ae23a8;
SLOT(22, V58_0, s32, (s32, s32));
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

s32 Cup::select_cup_entrants_eng_fa_cup()
{
    struct Frame {
        s32 value;
        u8 unused[12];
        s32 value_2;
        s32 value_3;
        s32 values[22];
        s32 values_2[300];
        u8 unused_2[512];
    } frame;
    s32 count;
    s16 count_2;
    s32 value_4;
    s16 count_3;
    s32 value_5;
    Club *clubs_2;
    Competition *division;
    s32 left;
    s32 swap_club;
    s32 value_6;
    s8 result;
    char *entrants;
    s32 value_7;
    s8 result_2;
    s16 count_4;
    s32 value_8;
    Club *clubs_3;
    Competition *division_2;
    s16 count_5;
    s32 value_9;
    Club *clubs_4;
    Competition *division_3;
    s16 count_6;
    s32 value_10;
    Club *clubs_5;
    Competition *division_4;
    Club *latest_placed_club;
    Club *latest_placed_club_2;
    Club *clubs_6;
    s32 value_11;
    s32 value_12;
    s32 count_7;
    s8 value_13;
    s8 value_14;
    s32 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s32 *count_8;
    s32 count_9;
    s8 value_26;
    s32 value_27;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s8 value_31;
    s8 value_32;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s8 value_36;
    s32 value_37;
    s32 shuffles;
    s32 *count_10;
    s32 value_38;
    s32 count_11;
    s32 value_39;
    s32 value_40;
    s8 result_3;
    s32 value_41;
    s32 limit;
    s16 count_12;
    s16 count_13;
    s32 value_42;
    s8 result_4;
    s32 value_43;
    s32 value_44;
    s16 count_14;
    s32 value_45;
    Competition *division_5;
    s16 i;
    s32 value_46;
    s16 count_15;
    Club *club;
    s32 value_47;
    Competition *division_6;
    s16 j;
    s16 count_16;
    s32 value_48;
    Competition *division_7;
    s32 value_49;
    s32 club_count_2;
    s16 count_17;
    Competition *division_8;
    char *allocate_2;
    s16 holder_count;
    s32 value_50;
    s16 count_18;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s16 count_19;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 value_58;
    value_56 = g_00b63dfc;
    count_13 = 0;
    count_12 = 0;
    count_19 = 0;
    count_11 = 0;
    holder_count = 0;
    value_15 = 22;
    value_27 = 38;
    frame.value = 0;
    frame.value_2 = 0;
    holder_count = 0;
    if (value_56 > 0) {
        value_55 = g_00b63e00;
        value_58 = FIFA_CLUB_WORLD_CHAMPIONSHIP;
        value_57 = 0;
        do {
            if (*(s32 *)*(s32 *)(((s32 *)value_55)[value_57] + 4) == value_58) {
                value_54 = ((s32 *)value_55)[count_19];
                if (value_54 != 0 && *(s16 *)(value_54 + 64) == this->season_year) {
                    count_18 = 0;
                    frame.value_3 = ((V58_0 *)value_54)->call((u32)&frame.value_2, 0);
                    value_50 = frame.value_2;
                    if ((s16)frame.value_3 > 0) {
                        value_52 = ENGLAND;
                        do {
                            if (holder_count >= 2) {
                                break;
                            }
                            value_51 = ((s32 *)value_50)[count_18];
                            value_53 = *(s32 *)(value_51 + 83);
                            if (value_53 != 0 && *(s32 *)value_53 == value_52) {
                                (&frame.value)[holder_count++] = value_51;
                            }
                            count_18++;
                        } while (count_18 < *(s16 *)&frame.value_3);
                    }
                    if (value_50 != 0) {
                        free_memory(value_50);
                        break;
                    }
                    break;
                }
                break;
            }
            count_19++;
            value_57 = count_19;
        } while (value_57 < value_56);
    }
    if (this->season_year == 1999 && holder_count == 1 && *(s8 *)((s32)this + 178) != 2) {
        *(s8 *)((s32)this + 180) = holder_count;
        *(s8 *)((s32)this + 179) = 0;
    } else {
        *(s8 *)((s32)this + 180) = 0;
        *(s8 *)((s32)this + 179) = holder_count;
    }
    this->team_count = 152;
    allocate_2 = (char *)allocate(912);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_fa_cup_source, 466);
        return -1;
    }
    if ((s8)(this->competition->nation->league_selected & 4) == 0 && this->season_year != 2001) {
        club_count_2 = club_count;
        clubs_6 = clubs;
        count_17 = 0;
        latest_placed_club = 0;
        if (club_count_2 > 0) {
            latest_placed_club_2 = 0;
            club = 0;
            while (1) {
                latest_placed_club = 0;
                if (club == 0) {
                    division_8 = clubs_6->division;
                    if (division_8 != 0) {
                        if (*(s32 *)division_8 == ENGLISH_CONFERENCE) {
                            club = clubs_6;
                            latest_placed_club_2 = clubs_6;
                        } else {
                            club = latest_placed_club_2;
                        }
                    }
                    count_17++;
                    if (count_17 >= club_count_2) {
                        latest_placed_club = 0;
                        break;
                    }
                } else {
                    break;
                }
            }
        } else {
            latest_placed_club_2 = 0;
            club = 0;
        }
    } else {
        latest_placed_club_2 = get_latest_placed_club(&competitions[ENGLISH_FA_TROPHY], 0);
        latest_placed_club = get_latest_placed_club(&competitions[ENGLISH_FA_TROPHY], 1);
        clubs_6 = clubs;
        club_count_2 = club_count;
        club = latest_placed_club_2;
    }
    count_16 = 0;
    value_38 = 0;
    if (club_count_2 > 0) {
        value_49 = ENGLAND;
        value_38 = 0;
        do {
            division_7 = clubs_6->division;
            if (division_7 != 0) {
                value_48 = *(s32 *)division_7;
                if (value_48 != A_LOWER_DIVISION && value_48 != ENGLISH_PREMIER_DIVISION && value_48 != ENGLISH_FIRST_DIVISION && value_48 != ENGLISH_SECOND_DIVISION && value_48 != ENGLISH_THIRD_DIVISION) {
                    if (value_48 != ENGLISH_CONFERENCE) {
                        count_11 = value_38;
                        if ((s32)clubs_6->nation == g_00ae23a8 + value_49 * 290) {
                            count_11 = value_38;
                            if ((s16)value_38 < 300) {
                                count_11 = value_38 + 1;
                                frame.values_2[(s16)value_38] = (s32)clubs_6;
                                value_38 = count_11;
                                goto L49_l;
                            }
                        }
                    } else {
                        goto L48_l;
                    }
                }
                if (value_48 != ENGLISH_CONFERENCE) {
                    goto L49_l;
                }
            L48_l:;
                ;
                frame.values[count_13++] = (s32)clubs_6;
            }
        L49_l:;
            ;
            count_16++;
            clubs_6++;
        } while (count_16 < club_count);
        club = latest_placed_club_2;
        count_12 = count_13;
    }
    if (club != 0) {
        division_6 = club->division;
        if (division_6 != 0) {
            if (*(s32 *)division_6 == ENGLISH_CONFERENCE) {
                for (j = 0; j < count_12; j++) {
                    if (frame.values[j] == (s32)club) {
                        count_12--;
                        frame.values[j] = frame.values[count_12];
                    }
                }
                value_15 = 21;
                goto L75_l;
            }
            value_27 = 38;
            if (division_6 != 0) {
                value_47 = *(s32 *)division_6;
                value_27 = 38;
                if (value_47 != A_LOWER_DIVISION) {
                    value_27 = 38;
                    if (value_47 != ENGLISH_PREMIER_DIVISION) {
                        value_27 = 38;
                        if (value_47 != ENGLISH_FIRST_DIVISION) {
                            value_27 = 38;
                            if (value_47 != ENGLISH_SECOND_DIVISION) {
                                value_27 = 38;
                                if (value_47 != ENGLISH_THIRD_DIVISION) {
                                    value_27 = 38;
                                    if (value_47 != ENGLISH_CONFERENCE) {
                                        value_46 = 0;
                                        count_15 = 0;
                                        if ((s16)count_11 > 0) {
                                            do {
                                                if (frame.values_2[count_15] == (s32)club) {
                                                    count_11--;
                                                    frame.values_2[count_15] = frame.values_2[(s16)count_11];
                                                    value_46 = 1;
                                                }
                                                count_15++;
                                            } while (count_15 < (s16)count_11);
                                            if (value_46 != 0) {
                                                goto L73_l;
                                            }
                                        }
                                        count_11--;
                                        frame.values_2[0] = frame.values_2[(s16)count_11];
                                    L73_l:;
                                        ;
                                        value_27 = 37;
                                        value_38 = count_11;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            value_27 = 38;
        }
    } else {
        value_27 = 38;
    }
L75_l:;
    ;
    value_14 = value_15;
    value_16 = value_15;
    value_17 = value_15;
    value_18 = value_15;
    value_19 = value_15;
    value_20 = value_15;
    value_21 = value_15;
    value_22 = value_15;
    value_23 = value_15;
    value_13 = value_15;
    value_28 = value_27;
    value_29 = value_27;
    value_30 = value_27;
    value_31 = value_27;
    value_32 = value_27;
    value_33 = value_27;
    value_34 = value_27;
    value_35 = value_27;
    value_36 = value_27;
    value_26 = value_27;
    if (latest_placed_club != 0) {
        division_5 = latest_placed_club->division;
        value_13 = value_23;
        value_26 = value_36;
        if (division_5 != 0) {
            if (*(s32 *)division_5 == ENGLISH_CONFERENCE) {
                for (i = 0; i < count_12; i++) {
                    if (frame.values[i] == (s32)latest_placed_club) {
                        count_12--;
                        frame.values[i] = frame.values[count_12];
                    }
                }
                value_13 = value_15 - 1;
                value_26 = value_35;
            } else {
                value_13 = value_22;
                value_26 = value_34;
                if (division_5 != 0) {
                    value_45 = *(s32 *)division_5;
                    value_13 = value_21;
                    value_26 = value_33;
                    if (value_45 != A_LOWER_DIVISION) {
                        value_13 = value_20;
                        value_26 = value_32;
                        if (value_45 != ENGLISH_PREMIER_DIVISION) {
                            value_13 = value_19;
                            value_26 = value_31;
                            if (value_45 != ENGLISH_FIRST_DIVISION) {
                                value_13 = value_18;
                                value_26 = value_30;
                                if (value_45 != ENGLISH_SECOND_DIVISION) {
                                    value_13 = value_17;
                                    value_26 = value_29;
                                    if (value_45 != ENGLISH_THIRD_DIVISION) {
                                        value_13 = value_16;
                                        value_26 = value_28;
                                        if (value_45 != ENGLISH_CONFERENCE) {
                                            value_44 = 0;
                                            count_14 = 0;
                                            if ((s16)count_11 > 0) {
                                                do {
                                                    if (frame.values_2[count_14] == (s32)latest_placed_club) {
                                                        count_11--;
                                                        frame.values_2[count_14] = frame.values_2[(s16)count_11];
                                                        value_44 = 1;
                                                    }
                                                    count_14++;
                                                } while (count_14 < (s16)count_11);
                                                if (value_44 != 0) {
                                                    goto L97_l;
                                                }
                                            }
                                            count_11--;
                                            frame.values_2[1] = frame.values_2[(s16)count_11];
                                        L97_l:;
                                            ;
                                            value_26 = value_27 - 1;
                                            value_13 = value_14;
                                            value_38 = count_11;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    limit = count_12 - 2;
    result_4 = random_below(limit);
    result_3 = random_below(limit);
    value_42 = frame.values[result_4];
    value_41 = (s32)&frame.values[limit];
    value_43 = (s32)&(&frame.value_3)[count_12];
    frame.values[result_4] = *(s32 *)value_43;
    value_40 = (s32)&frame.values[result_3];
    *(s32 *)value_43 = value_42;
    value_39 = *(s32 *)value_40;
    *(s32 *)value_40 = *(s32 *)value_41;
    *(s32 *)value_41 = value_39;
    here::fn_004afbd0((u32)frame.values_2, value_38, value_26);
    if (value_26 > 0) {
        count = 0;
        value_37 = 0;
        count_9 = value_26;
        count_10 = frame.values_2;
        do {
            shuffles = *count_10;
            if (shuffles != 0) {
                count++;
                *(s32 *)((s32)this->entrants + value_37) = shuffles;
                *(s8 *)((s32)this->entrants + value_37 + 4) = 0;
                *(s8 *)((s32)this->entrants + value_37 + 5) = 0;
                value_37 += 6;
            }
            count_10++;
            count_9--;
        } while (count_9 != 0);
    } else {
        count = 0;
    }
    if (value_13 > 0) {
        value_24 = count * 6;
        count_7 = value_13;
        count_8 = frame.values;
        do {
            value_25 = *count_8;
            if (value_25 != 0) {
                count++;
                *(s32 *)((s32)this->entrants + value_24) = value_25;
                *(s8 *)((s32)this->entrants + value_24 + 4) = 0;
                *(s8 *)((s32)this->entrants + value_24 + 5) = 0;
                value_24 += 6;
            }
            count_8++;
            count_7--;
        } while (count_7 != 0);
    }
    if (latest_placed_club_2 != 0) {
        value_12 = count * 6;
        count++;
        *(s32 *)((s32)this->entrants + value_12) = (s32)latest_placed_club_2;
        *(s8 *)((s32)this->entrants + value_12 + 4) = 0;
        *(s8 *)((s32)this->entrants + value_12 + 5) = 0;
    }
    if (latest_placed_club != 0) {
        value_11 = count * 6;
        count++;
        *(s32 *)((s32)this->entrants + value_11) = (s32)latest_placed_club;
        *(s8 *)((s32)this->entrants + value_11 + 4) = 0;
        *(s8 *)((s32)this->entrants + value_11 + 5) = 0;
    }
    clubs_5 = clubs;
    count_6 = 0;
    if (club_count > 0) {
        value_10 = count * 6;
        do {
            if (clubs_5 != latest_placed_club_2 && clubs_5 != latest_placed_club) {
                division_4 = clubs_5->division;
                if (division_4 != 0 && *(s32 *)division_4 == ENGLISH_THIRD_DIVISION && (s32)clubs_5 != frame.value && clubs_5 != 0) {
                    count++;
                    *(s32 *)(value_10 + (s32)this->entrants) = (s32)clubs_5;
                    *(s8 *)(value_10 + (s32)this->entrants + 4) = 0;
                    *(s8 *)(value_10 + (s32)this->entrants + 5) = 0;
                    value_10 += 6;
                    if (count == this->team_count) {
                        break;
                    }
                }
            }
            count_6++;
            clubs_5++;
        } while (count_6 < club_count);
    }
    clubs_4 = clubs;
    count_5 = 0;
    if (club_count > 0) {
        value_9 = count * 6;
        do {
            division_3 = clubs_4->division;
            if (division_3 != 0 && *(s32 *)division_3 == ENGLISH_SECOND_DIVISION && (s32)clubs_4 != frame.value && clubs_4 != 0) {
                count++;
                *(s32 *)(value_9 + (s32)this->entrants) = (s32)clubs_4;
                *(s8 *)(value_9 + (s32)this->entrants + 4) = 0;
                *(s8 *)(value_9 + (s32)this->entrants + 5) = 0;
                value_9 += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            count_5++;
            clubs_4++;
        } while (count_5 < club_count);
    }
    clubs_3 = clubs;
    count_4 = 0;
    if (club_count > 0) {
        value_8 = count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && *(s32 *)division_2 == ENGLISH_FIRST_DIVISION && (s32)clubs_3 != frame.value && clubs_3 != 0) {
                count++;
                *(s32 *)(value_8 + (s32)this->entrants) = (s32)clubs_3;
                *(s8 *)(value_8 + (s32)this->entrants + 4) = 0;
                *(s8 *)(value_8 + (s32)this->entrants + 5) = 0;
                value_8 += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            count_4++;
            clubs_3++;
        } while (count_4 < club_count);
    }
    for (left = 60; left != 0; left--) {
        result = random_below(24);
        result_2 = random_below(24);
        entrants = this->entrants;
        value_6 = (count - result - 1) * 6 + (s32)entrants;
        value_7 = count * 6 - result_2 * 6 - 6;
        swap_club = *(s32 *)value_6;
        *(s32 *)value_6 = *(s32 *)((s32)entrants + value_7);
        *(s32 *)(value_7 + (s32)this->entrants) = swap_club;
    }
    clubs_2 = clubs;
    count_3 = 0;
    if (club_count > 0) {
        value_5 = count * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && *(s32 *)division == ENGLISH_PREMIER_DIVISION && (s32)clubs_2 != frame.value && clubs_2 != 0) {
                count++;
                *(s32 *)(value_5 + (s32)this->entrants) = (s32)clubs_2;
                *(s8 *)(value_5 + (s32)this->entrants + 4) = 0;
                *(s8 *)(value_5 + (s32)this->entrants + 5) = 0;
                value_5 += 6;
                if (count == this->team_count) {
                    break;
                }
            }
            count_3++;
            clubs_2++;
        } while (count_3 < club_count);
    }
    count_2 = 0;
    if (*(s8 *)((s32)this + 179) > 0) {
        value_4 = count * 6;
        do {
            count++;
            value_4 += 6;
            *(s32 *)(value_4 + (s32)this->entrants - 6) = (&frame.value)[count_2++];
            *(s8 *)(value_4 + (s32)this->entrants - 2) = 0;
            *(s8 *)(value_4 + (s32)this->entrants - 1) = 0;
        } while (count_2 < *(s8 *)((s32)this + 179));
    }
    if (*(s8 *)((s32)this + 180) == 1) {
        this->team_count--;
    }
    return count == this->team_count;
}
