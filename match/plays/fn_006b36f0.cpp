#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

s32 compare_manager_stats_rows(s32 row_a, s32 row_b)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    s32 difference;
    Person *person_a;
    s32 value;
    Person *person;
    s32 value_2;
    s32 value_3;
    s16 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    s32 value_10;
    s16 value_a;
    NonPlayer *non_player;
    s16 value_b;
    NonPlayer *non_player_2;
    Person *person_b;
    s32 value_11;
    s64 value_12;
    s32 value_13;
    s32 value_14;
    s64 value_15;
    s32 value_16;
    s32 value_17;
    u32 value_18;
    u32 value_19;
    s32 value_20;
    s32 value_21;
    s8 sort_key;
    u32 value_22;
    u32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    Person *person_2;
    Person *person_3;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    if (row_a == 0) {
        return 1;
    }
    if (row_b == 0) {
        return -1;
    }
    value = *(s32 *)(row_a + 134);
    person = (Person *)*(s32 *)g_00ae23bc;
    person_a = &person[value];
    non_player = person_a->non_player;
    difference = (s32)person_a;
    if (non_player == 0) {
        return 1;
    }
    value_11 = *(s32 *)(row_b + 134);
    person_b = &person[value_11];
    non_player_2 = person_b->non_player;
    if (non_player_2 == 0) {
        return -1;
    }
    sort_key = g_00a14f58;
    if (sort_key == 1) {
        if (g_00a14f54 == -1) {
            value_a = non_player->world_reputation;
            value_b = non_player_2->world_reputation;
        } else {
            value_a = non_player->current_reputation;
            value_b = non_player_2->current_reputation;
        }
        if (value_a < 3750) {
            value_29 = person_count - 16;
            if (value >= value_29) {
                if (*(s16 *)(row_a + 142) >= 50) {
                    if (value >= value_29) {
                        goto L18_l;
                    }
                } else {
                    goto L17_l;
                }
            }
            if (*(s8 *)(difference + 24) >= 35) {
                goto L18_l;
            }
        L17_l:;
            ;
            value_a = -1;
        }
    L18_l:;
        ;
        if (value_b < 3750) {
            value_28 = person_count - 16;
            if (value_11 >= value_28) {
                if (*(s16 *)(row_b + 142) >= 50) {
                    if (value_11 >= value_28) {
                        goto L24_l;
                    }
                } else {
                    goto L23_l;
                }
            }
            if (*(s8 *)&person_b->year_of_birth >= 35) {
                goto L24_l;
            }
        L23_l:;
            ;
            value_b = -1;
        }
    L24_l:;
        ;
        difference = value_b - value_a;
    } else if (sort_key == 2) {
        value_27 = g_00a14f54;
        if (value_27 == -1) {
            difference = *(s32 *)(row_b + 182) - *(s32 *)(row_a + 182);
        } else {
            difference = 0;
            if (*(s32 *)(row_b + 194) == value_27) {
                difference = *(s32 *)(row_b + 186);
            }
            if (*(s32 *)(row_b + 198) == value_27) {
                difference += *(s32 *)(row_b + 190);
            }
            if (*(s32 *)(row_a + 194) == value_27) {
                difference -= *(s32 *)(row_a + 186);
            }
            if (*(s32 *)(row_a + 198) == value_27) {
                difference -= *(s32 *)(row_a + 190);
            }
        }
    } else if (sort_key == 3) {
        difference = 0;
        if (person_b->club != 0) {
            difference = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_b->joined_club, (Person *)person_b->joined_club.leap);
        }
        person_3 = (Person *)*(s32 *)g_00ae23bc;
        person_2 = &person_3[*(s32 *)(row_a + 134)];
        value_26 = (s32)person_2;
        if (person_2->club != 0) {
            difference -= ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(value_26 + 62), (Person *)*(s32 *)(value_26 + 66));
        }
    } else if (sort_key == 4) {
        difference = *(u8 *)(row_b + 181) + *(u8 *)(row_b + 180) - *(u8 *)(row_a + 181) - *(u8 *)(row_a + 180);
    } else if (sort_key == 5) {
        difference = 0;
        if (*(s32 *)(row_b + 94) > -1) {
            difference = ((DbFiles *)(row_b + 106))->get_days_since((Club *)*(s32 *)(row_b + 98), (Person *)*(s32 *)(row_b + 102));
        }
        if (*(s32 *)(row_a + 94) > -1) {
            difference -= ((DbFiles *)(row_a + 106))->get_days_since((Club *)*(s32 *)(row_a + 98), (Person *)*(s32 *)(row_a + 102));
        }
    } else if (sort_key == 6) {
        difference = 0;
        if (*(s32 *)(row_b + 114) > -1) {
            difference = -((DbFiles *)(row_b + 126))->get_days_since((Club *)*(s32 *)(row_b + 118), (Person *)*(s32 *)(row_b + 122));
        }
        if (*(s32 *)(row_a + 114) > -1) {
            difference += ((DbFiles *)(row_a + 126))->get_days_since((Club *)*(s32 *)(row_a + 118), (Person *)*(s32 *)(row_a + 122));
        }
    } else if (sort_key == 7) {
        difference = *(s16 *)(row_b + 138) - *(s16 *)(row_a + 138);
    } else if (sort_key == 8) {
        difference = *(s16 *)(row_b + 140) - *(s16 *)(row_a + 140);
    } else if (sort_key == 9) {
        difference = *(s16 *)(row_b + 158) - *(s16 *)(row_a + 158);
    } else if (sort_key == 10) {
        value_4 = *(s16 *)(row_b + 142);
        if (value_4 != 0) {
            value_3 = value_4;
            value_5 = *(s16 *)(row_b + 144) * 100;
            value_6 = value_3;
            if (value_4 >= 100) {
                value_6 = 100;
            }
            value_2 = value_6 * (value_5 / value_3);
        } else {
            value_2 = -1;
        }
        value_8 = *(s16 *)(row_a + 142);
        if (value_8 != 0) {
            value_7 = value_8;
            value_9 = *(s16 *)(row_a + 144) * 100;
            value_10 = value_7;
            if (value_8 >= 100) {
                value_10 = 100;
            }
            difference = value_2 - value_10 * (value_9 / value_7);
        } else {
            difference = value_2 + 1;
        }
    } else if (sort_key == 11) {
        difference = *(s16 *)(row_b + 160) - *(s16 *)(row_a + 160);
    } else if (sort_key == 12) {
        difference = *(s16 *)(row_b + 162) - *(s16 *)(row_a + 162);
    } else if (sort_key == 13) {
        difference = *(s32 *)(row_b + 24) - *(s32 *)(row_a + 24);
    } else if (sort_key == 14) {
        difference = *(s32 *)(row_b + 61) - *(s32 *)(row_a + 61);
    } else {
        if (sort_key == 15) {
            value_17 = row_b + 164;
            value_15 = *(s64 *)value_17;
            value_25 = *(s32 *)(row_b + 168);
            value_14 = row_a + 164;
            value_12 = *(s64 *)value_14;
            value_24 = *(s32 *)(row_a + 168);
            value_23 = *(u32 *)value_17;
            value_22 = *(u32 *)value_14;
            if (value_25 >= value_24) {
                if (value_25 <= value_24) {
                    if (value_23 > value_22) {
                        return 1;
                    }
                    goto L88_l;
                }
            } else {
                goto L91_l;
            }
        } else if (sort_key == 16) {
            value_16 = row_b + 172;
            value_15 = *(s64 *)value_16;
            value_21 = *(s32 *)(row_b + 176);
            value_13 = row_a + 172;
            value_12 = *(s64 *)value_13;
            value_20 = *(s32 *)(row_a + 176);
            value_19 = *(u32 *)value_16;
            value_18 = *(u32 *)value_13;
            if (value_21 >= value_20) {
                if (value_21 <= value_20 && value_19 <= value_18) {
                    goto L88_l;
                }
            } else {
                goto L91_l;
            }
        } else {
            goto L93_l;
        }
        return 1;
    L88_l:;
        ;
        if (value_15 >= value_12) {
            goto L95_l;
        }
    L91_l:;
        ;
        return -1;
    }
L93_l:;
    ;
    if (difference != 0) {
        return difference;
    }
L95_l:;
    ;
    format_person_name((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(row_a + 134) * 110), frame.out_2, 200, 3);
    format_person_name((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(row_b + 134) * 110), frame.out, 200, 3);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}
