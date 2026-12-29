#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s8 fn_0085a760(s32, s32);
};
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 abs(s32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 MatchStats::build_match_record(MatchEng *match, char *record, s32 events)
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    s32 count;
    s32 count_2;
    s32 value;
    s32 value_2;
    s32 value_3;
    Date *date_of_birth;
    Person *person;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    Person *person_2;
    Club *club;
    s32 value_7;
    s32 value_8;
    s16 value_9;
    s16 *pointer;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 slot;
    s16 *count_3;
    s32 value_14;
    s8 own_player_shirt;
    s8 reserve;
    s32 fixture;
    Club *club_2;
    s8 value_15;
    s32 count_4;
    s8 *pointer_2;
    s8 *pointer_3;
    s8 *count_5;
    s32 other_division;
    s8 value_16;
    s8 value_17;
    s32 count_6;
    s32 count_7;
    s32 value_18;
    s32 value_19;
    MatchEng2 *commentary;
    s32 count_8;
    s32 value_20;
    s8 *pointer_4;
    s8 *pointer_5;
    s8 *pointer_6;
    s8 *pointer_7;
    s32 value_21;
    u32 value_22;
    s8 match_period;
    s32 value_23;
    Player *player;
    s32 value_24;
    s32 count_9;
    s16 *pointer_8;
    s16 *pointer_9;
    s16 *count_10;
    s8 value_25;
    value_25 = g_00b6b7c4;
    if ((s8)(value_25 & 1) == 0) {
        g_00b6b7c4 = value_25 | 1;
        g_00b6b7b8.init_year_day(41, 1972);
        at_exit((u32)exit_nothing);
    }
    count_6 = 0;
    if (match == 0) {
        REPORT_ERROR(match_stats_source, 701);
        return 0;
    }
    if (record == 0) {
        REPORT_ERROR(match_stats_source, 709);
        return 0;
    }
    *(s32 *)record = (s32)match->fixture->favourite_clubs[2];
    *(s32 *)(record + 4) = (s32)match->fixture->disliked_clubs[0];
    *(s16 *)(record + 8) = *(s16 *)((s32)match->fixture + 42);
    count_9 = 5;
    *(s16 *)(record + 10) = *(s16 *)match->fixture->disliked_staff;
    *(s32 *)(record + 52) = match->field_f634;
    count_10 = (s16 *)(record + 22);
    pointer_9 = match->field_200;
    do {
        pointer_8 = pointer_9 + 1;
        count_10[-5] = pointer_9[-5];
        *count_10 = *pointer_9;
        count_10[5] = pointer_8[4];
        count_10[10] = pointer_8[9];
        count_10++;
        count_9--;
        pointer_9 = pointer_8;
    } while (count_9 != 0);
    *(s32 *)(record + 56) = 0;
    value_24 = match->field_477a;
    if (value_24 > -1) {
        player = (Player *)*(s32 *)(*(s32 *)g_00ae23bc + value_24 * 110 + 97);
        if (player != 0) {
            *(s32 *)(record + 60) = *(s32 *)player;
            goto L15_l;
        }
    }
    *(s32 *)(record + 60) = -1;
L15_l:;
    ;
    value_23 = match->field_f5b6;
    if (value_23 != 0 && *(s32 *)value_23 > -1) {
        if (value_23 != 0) {
            *(s32 *)(record + 64) = *(s32 *)value_23;
        } else {
            *(s32 *)(record + 64) = -1;
        }
    } else {
        *(s32 *)(record + 64) = -1;
    }
    *(s16 *)(record + 77) = match->match_clock / 11;
    *(s16 *)(record + 79) = match->period_end_clock;
    *(s16 *)(record + 81) = match->field_8ed2;
    record[76] = *(s8 *)match;
    match_period = match->match_period;
    if (match_period != 1 && match_period != 4) {
        *(s32 *)(record + 83) = 0;
    } else {
        *(s32 *)(record + 83) = 1;
    }
    match_weather->get_match_weather((s32)(record + 3446), match->fixture);
    if (events == 0) {
        *(s32 *)(record + 56) = ((Finance *)(T *)g_00ae2a38)->get_match_takings(match->fixture, *(s32 *)(record + 52));
    }
    commentary = match->commentary;
    if (commentary != 0 && commentary->field_6 > 0) {
        pointer_4 = (s8 *)(record + 90);
        pointer_5 = (s8 *)(record + 89);
        pointer_6 = (s8 *)(record + 88);
        pointer_7 = (s8 *)(record + 87);
        count_8 = 0;
        do {
            if ((s16)count_8 >= 0 && (s16)count_8 < commentary->field_6) {
                value_20 = (s32)commentary + (s16)count_8 * 14 + 1824;
            } else {
                value_20 = 0;
            }
            value_21 = *(s16 *)value_20;
            if (value_21 <= 0x1ff8) {
                if (value_21 < 0x1ff5) {
                    value_22 = value_21 - 0x1f56;
                    switch ((s32)value_22) {
                    case 120:
                        if (count_6 != 50) {
                            *pointer_7 = *(s8 *)(value_20 + 6) != 0 | (count_6 + 1) * 2;
                            *pointer_6 = *(s8 *)(value_20 + 5);
                            *pointer_5 = 4;
                            goto L59_l;
                        }
                        goto L61_l;
                    case 121:
                        if (count_6 != 50) {
                            *pointer_7 = *(s8 *)(value_20 + 6) != 0 | (count_6 + 1) * 2;
                            *pointer_6 = *(s8 *)(value_20 + 5);
                            *pointer_5 = 3;
                            goto L59_l;
                        }
                        goto L61_l;
                    case 119:
                        if (count_6 != 50) {
                            *pointer_7 = *(s8 *)(value_20 + 6) != 0 | (count_6 + 1) * 2;
                            *pointer_6 = *(s8 *)(value_20 + 5);
                            *pointer_5 = 2;
                            goto L59_l;
                        }
                        goto L61_l;
                    case 0:
                    case 1:
                        if (count_6 != 50) {
                            *pointer_7 = *(s8 *)(value_20 + 6) != 0 | (count_6 + 1) * 2;
                            *pointer_6 = *(s8 *)(value_20 + 5);
                            *pointer_5 = 6;
                            goto L59_l;
                        }
                        goto L61_l;
                    case 118:
                        break;
                    default:
                        goto L61_l;
                    }
                } else {
                    if (count_6 != 50) {
                        *pointer_7 = *(s8 *)(value_20 + 6) != 0 | (count_6 + 1) * 2;
                        *pointer_6 = *(s8 *)(value_20 + 5);
                        *pointer_5 = 5;
                        goto L59_l;
                    }
                    goto L61_l;
                }
            } else if (value_21 <= 0x201b) {
                if (value_21 < 0x2013) {
                    switch (value_21) {
                    case 8200:
                        if (count_6 != 50) {
                            *(s32 *)(record + 83) = 1;
                            *pointer_7 = *(s8 *)(value_20 + 6) != 0 | (count_6 + 1) * 2;
                            *pointer_6 = *(s8 *)(value_20 + 5);
                            *pointer_5 = 8;
                            *pointer_4 = count_6;
                            goto L60_l;
                        }
                        goto L61_l;
                    case 8192:
                        if (count_6 != 50) {
                            *(s32 *)(record + 83) = 1;
                            *pointer_7 = *(s8 *)(value_20 + 6) != 0 | (count_6 + 1) * 2;
                            *pointer_6 = *(s8 *)(value_20 + 5);
                            *pointer_5 = 7;
                            *pointer_4 = count_6;
                            goto L60_l;
                        }
                        goto L61_l;
                    default:
                        goto L61_l;
                    }
                }
            } else if (value_21 != 0x2114) {
                goto L61_l;
            }
            if (count_6 != 50) {
                *pointer_7 = *(s8 *)(value_20 + 6) != 0 | (count_6 + 1) * 2;
                *pointer_6 = *(s8 *)(value_20 + 5);
                *pointer_5 = 1;
            } else {
                goto L61_l;
            }
        L59_l:;
            ;
            *pointer_4 = *(s8 *)(value_20 + 4);
        L60_l:;
            ;
            count_6++;
            pointer_6 += 4;
            pointer_7 += 4;
            pointer_5 += 4;
            pointer_4 += 4;
        L61_l:;
            ;
            count_8++;
        } while (count_8 < commentary->field_6);
        if (count_6 > 0) {
            value_18 = (s32)(record + 87);
            here::fn_00945333(value_18, count_6, 4, (u32)compare_media_responses);
            if (count_6 > 0) {
                count_7 = count_6;
                do {
                    value_19 = value_18 + 4;
                    count_7--;
                    *(s8 *)value_18 = ((Bits0_1 *)value_18)->field;
                    value_18 = value_19;
                } while (count_7 != 0);
            }
        }
        if (count_6 >= 50) {
            goto L68_l;
        }
    }
    *(s8 *)((s32)record + count_6 * 4 + 87) = -1;
L68_l:;
    ;
    count = 0;
    while (count < 2) {
        value_3 = (s32)record + count * 1573 + 287;
        value_14 = count * 54 + (s32)match + 0xf5bc;
        if (count == 0) {
            value_17 = *(s8 *)((s32)match->fixture + 64);
            club = &clubs[*(s32 *)record];
            other_division = value_17 == 0;
            if (value_17 == 0) {
                goto L76_l;
            }
        } else {
            value_16 = *(s8 *)((s32)match->fixture + 65);
            club = &clubs[*(s32 *)(record + 4)];
            other_division = value_16 == 0;
            if (value_16 == 0) {
                goto L76_l;
            }
        }
        value_8 = 1;
        if (squad_numbers->has_numbered_squad(club, other_division) != 0) {
            goto L77_l;
        }
    L76_l:;
        ;
        value_8 = 0;
    L77_l:;
        ;
        count_5 = (s8 *)(value_3 + 36);
        *(s8 *)value_3 = *(s8 *)(value_14 + 1);
        *(s8 *)(value_3 + 1) = *(s8 *)value_14;
        *(s8 *)(value_3 + 3) = *(s8 *)(value_14 + 4);
        *(s8 *)(value_3 + 4) = *(s8 *)(value_14 + 5);
        *(s8 *)(value_3 + 2) = *(s8 *)(value_14 + 6);
        *(s8 *)(value_3 + 5) = *(s8 *)(value_14 + 7);
        *(s8 *)(value_3 + 6) = *(s8 *)(value_14 + 8);
        *(s8 *)(value_3 + 7) = *(s8 *)(value_14 + 9);
        *(s8 *)(value_3 + 8) = *(s8 *)(value_14 + 2);
        *(s8 *)(value_3 + 9) = *(s8 *)(value_14 + 3);
        *(s8 *)(value_3 + 10) = *(s8 *)(value_14 + 11);
        *(s8 *)(value_3 + 11) = *(s8 *)(value_14 + 10);
        *(s8 *)(value_3 + 12) = *(s8 *)(value_14 + 12);
        *(s8 *)(value_3 + 13) = *(s8 *)(value_14 + 13);
        *(s8 *)(value_3 + 14) = *(s8 *)(value_14 + 14);
        *(s8 *)(value_3 + 15) = *(s8 *)(value_14 + 16);
        *(s8 *)(value_3 + 16) = *(s8 *)(value_14 + 15);
        *(s16 *)(value_3 + 17) = *(s16 *)(value_14 + 38);
        *(s16 *)(value_3 + 19) = *(s16 *)(value_14 + 40);
        *(s16 *)(value_3 + 21) = *(s16 *)(value_14 + 42);
        *(s16 *)(value_3 + 23) = *(s16 *)(value_14 + 44);
        *(s16 *)(value_3 + 25) = *(s16 *)(value_14 + 46);
        *(s16 *)(value_3 + 27) = *(s16 *)(value_14 + 48);
        *(s16 *)(value_3 + 29) = *(s16 *)(value_14 + 52);
        pointer_3 = (s8 *)(value_14 + 33);
        count_4 = 5;
        do {
            pointer_2 = pointer_3 + 1;
            count_5[-5] = pointer_3[-15];
            *count_5 = *pointer_3;
            count_5[5] = pointer_2[-6];
            count_5[10] = pointer_2[-11];
            count_5++;
            count_4--;
            pointer_3 = pointer_2;
        } while (count_4 != 0);
        if ((s8)count == 0) {
            value_15 = match->field_8d4f;
        } else {
            value_15 = match->field_8d50;
        }
        *(s8 *)(value_3 + 51) = value_15;
        if (events != 0) {
            fixture = (s32)match->fixture;
            if ((s8)count != 0) {
                club_2 = (Club *)*(s32 *)(fixture + 32);
                reserve = *(s8 *)(fixture + 65) == 0;
            } else {
                club_2 = (Club *)*(s32 *)(fixture + 28);
                reserve = *(s8 *)(fixture + 64) == 0;
            }
            own_player_shirt = tactics_manager->find_own_player_shirt(club_2, reserve, 0);
            *(s8 *)(value_3 + 52) = *(s8 *)((s32)match + own_player_shirt * 446 + (s8)count * 0x22d8 + 0x4796);
        } else {
            *(s8 *)(value_3 + 52) = *(s8 *)(value_14 + 17);
        }
        value_11 = (s8)count;
        slot = 0;
        count_3 = (s16 *)(value_3 + 75);
        value_13 = (s32)match + value_11 * 0x18e3;
        do {
            count_3[-11] = ((Formation *)(value_13 + 0xc3a8))->get_slot_player(slot, 0);
            *count_3 = ((Formation *)(value_13 + 0xc3a8))->get_slot_player(slot, 1);
            slot++;
            count_3++;
        } while (slot < 11);
        *(s32 *)(value_3 + 97) = *(s32 *)(value_13 + 0xc92c);
        value_10 = value_11 * 208;
        pointer = (s16 *)(value_10 + (s32)match);
        value_12 = *(s32 *)(value_10 + (s32)match + 0x904d);
        if (value_12 != 0) {
            *(s32 *)(value_3 + 101) = *(s32 *)value_12;
            *(s16 *)(value_3 + 105) = pointer[18457];
            *(s16 *)(value_3 + 107) = pointer[18458];
            value_9 = pointer[18459];
        } else {
            value_9 = -1;
            *(s32 *)(value_3 + 101) = -1;
            *(s16 *)(value_3 + 105) = -1;
            *(s16 *)(value_3 + 107) = -1;
        }
        *(s16 *)(value_3 + 109) = value_9;
        count_2 = 0;
        value_2 = value_3 + 141;
        *(s16 *)(value_2 - 30) = ((s16 *)match)[count + 235];
        value = (s32)match + count * 0x22d8 + 0x47ff;
        while (count_2 < 20) {
            if ((s8)value_8 != 0) {
                if (*(s32 *)(value + 4) != 0) {
                    value_7 = abs(((T *)squad_numbers)->fn_0085a760(*(s32 *)value, (s32)club));
                    *(s8 *)value_2 = value_7;
                    if ((s8)value_7 == 0) {
                        squad_numbers->give_free_squad_number(club, (Person *)*(s32 *)value);
                        *(s8 *)value_2 = abs(((T *)squad_numbers)->fn_0085a760(*(s32 *)value, (s32)club));
                    }
                    goto L101_l;
                }
            } else if (*(s32 *)value != 0) {
                *(s8 *)value_2 = count_2 + 1;
                goto L101_l;
            }
            *(s8 *)value_2 = 0;
        L101_l:;
            ;
            person_2 = (Person *)*(s32 *)value;
            if (person_2 != 0) {
                value_6 = *(s32 *)person_2;
            } else {
                value_6 = -1;
            }
            *(s32 *)(value_2 - 28) = value_6;
            *(s8 *)(value_2 + 1) = *(s8 *)(value - 80);
            *(s8 *)(value_2 + 2) = *(s8 *)(value - 79);
            if (*(s32 *)(value_2 - 28) > -1) {
                value_5 = *(s32 *)(value + 4);
                if (value_5 != 0) {
                    value_4 = *(s32 *)value_5;
                } else {
                    value_4 = -1;
                }
                *(s32 *)(value_2 - 24) = value_4;
                *(s32 *)(value_2 - 20) = *(s32 *)(value - 12);
                *(s32 *)(value_2 - 16) = *(s32 *)(value - 8);
                *(s32 *)(value_2 - 12) = *(s32 *)(value - 4);
                person = (Person *)*(s32 *)value;
                if (person != 0) {
                    date_of_birth = &person->date_of_birth;
                } else {
                    date_of_birth = &g_00b6b7b8;
                }
                ((T *)(value_2 - 8))->copy_date((u32)frame.text, (s32)date_of_birth);
                *(s8 *)(value_2 + 3) = *(s8 *)(value - 77);
                *(s8 *)(value_2 + 4) = (s32)(*(float *)(value - 28) * 0.01);
                *(s8 *)(value_2 + 5) = *(s8 *)(value - 93);
                *(s8 *)(value_2 + 6) = *(s8 *)(value - 90);
                *(s8 *)(value_2 + 7) = *(s8 *)(value - 92);
                *(s8 *)(value_2 + 8) = *(s8 *)(value - 91);
                *(s8 *)(value_2 + 9) = *(s8 *)(value - 95);
                *(s8 *)(value_2 + 10) = *(s8 *)(value - 94);
                *(s8 *)(value_2 + 11) = *(s8 *)(value - 89);
                *(s8 *)(value_2 + 12) = *(s8 *)(value - 88);
                *(s8 *)(value_2 + 13) = *(s8 *)(value - 85);
                *(s8 *)(value_2 + 14) = *(s8 *)(value - 84);
                *(s8 *)(value_2 + 15) = *(s8 *)(value - 86);
                *(s8 *)(value_2 + 16) = *(s8 *)(value - 69);
                *(s8 *)(value_2 + 17) = *(s8 *)(value - 70);
                *(s8 *)(value_2 + 18) = *(s8 *)(value - 68);
                *(s8 *)(value_2 + 19) = *(s8 *)(value - 67);
                *(s8 *)(value_2 + 22) = *(s8 *)(value - 74);
                *(s8 *)(value_2 + 23) = *(s8 *)(value - 71);
                *(s8 *)(value_2 + 20) = *(s8 *)(value - 73);
                *(s16 *)(value_2 + 26) = (s32)*(float *)(value - 24);
                *(s8 *)(value_2 + 21) = *(s8 *)(value - 82);
                *(s8 *)(value_2 + 24) = *(s8 *)(value - 72);
                *(s16 *)(value_2 + 28) = *(s16 *)(value - 34);
                *(s16 *)(value_2 + 30) = *(s16 *)(value - 32);
                *(s16 *)(value_2 + 32) = *(s16 *)(value - 30);
                *(s8 *)(value_2 + 25) = *(s8 *)(value - 78);
                *(s8 *)(value_2 + 34) = *(s8 *)(value - 104);
                *(s8 *)(value_2 + 35) = *(s8 *)(value - 103);
                *(s8 *)(value_2 + 36) = *(s8 *)(value - 102);
                *(s8 *)(value_2 + 37) = *(s8 *)(value - 101);
                *(s8 *)(value_2 + 38) = *(s8 *)(value - 100);
                *(s8 *)(value_2 + 39) = *(s8 *)(value - 99);
                *(s8 *)(value_2 + 40) = *(s8 *)(value - 98);
                *(s8 *)(value_2 + 41) = *(s8 *)(value - 97);
                *(s8 *)(value_2 + 42) = *(s8 *)(value - 96);
                *(s8 *)(value_2 + 43) = *(s8 *)(value - 87);
            }
            count_2++;
            value += 446;
            value_2 += 73;
        }
        count++;
    }
    return 1;
}
