#include "game.h"
struct T {
    Date fn_0054cab0(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct Played { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 g_00ad9c6c;
extern "C" s32 g_00b6b7c8;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
void before() {}

u8 FinlandAwards::is_sanction_due(Person *person, s8 severity, s8 kind)
{
    struct Frame {
        s32 values[20];
    } frame;
    s8 result;
    u8 value;
    s32 value_2;
    Player *player;
    s32 count;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s8 value_6;
    s32 value_7;
    s32 club;
    s32 result_2;
    s16 game_year_2;
    s16 year;
    s32 unused;
    s32 count_2;
    u8 value_8;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s8 value_12;
    s32 value_13;
    s32 club_2;
    s32 result_3;
    s16 year_2;
    s32 unused_2;
    s32 count_3;
    s8 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    s32 club_3;
    s32 result_4;
    s16 game_year_3;
    s16 year_3;
    s32 unused_3;
    Player *player_2;
    s32 contract;
    u32 value_20;
    s32 entry_count;
    s32 item;
    s32 value_21;
    {
    Played played;
    entry_count = 0;
    {
    List list;
    if (person->club != 0) {
        contract = (s32)contract_manager_2->find_contract(person);
        if (contract != 0) {
            *(s32 *)(*(s32 *)this + 10) = *(s32 *)(*(s32 *)this + 2);
            if (*(s16 *)*(s32 *)this > 0) {
                while (1) {
                    item = ((LinkedList *)*(s32 *)this)->next_item();
                    if (item != 0) {
                        if (*(s32 *)item == *(s32 *)person) {
                            value_21 = *(s32 *)(item + 10);
                            game_year_2 = game_year;
                            Date date = *(Date *)(s32 *)(item + 6);
                            if (date_later((u32)&date, (u32)&game_date) != 0) {
                                if (*(s8 *)(item + 5) != 0) {
                                    if (random_below(person->professionalism) == 0) {
                                        goto L124_l;
                                    }
                                } else {
                                    goto L125_l;
                                }
                            } else {
                                goto L13_l;
                            }
                        }
                        game_year_2 = game_year;
                    L13_l:;
                        ;
                        entry_count++;
                        if (entry_count >= *(s16 *)*(s32 *)this) {
                            goto L16_l;
                        }
                    } else {
                        break;
                    }
                }
            }
            game_year_2 = game_year;
        L16_l:;
            ;
            value_20 = kind - 1;
            switch ((s32)value_20) {
            case 0:
            case 4:
                if (((Media *)(T *)g_00b6b7c8)->find_person_media_topic(person) == 0) {
                    if (((Awol *)(T *)g_00ad9c6c)->is_person_awol(person, 0) != 0) {
                        goto L1_l;
                    }
                    if (((Awol *)(T *)g_00ad9c6c)->is_person_unfit(person) != 0 && severity <= 3) {
                        goto L3_l;
                    }
                    if (((Awol *)(T *)g_00ad9c6c)->is_person_disciplined(person) != 0 && (severity == 1 || severity == 2)) {
                        goto L123_l;
                    }
                    player_2 = person->player;
                    if (player_2 != 0 && *(s8 *)(contract + 68) < -25 && player_2->work_rate < 10 && person->professionalism < 10 && player_2->current_reputation > person->club->reputation + 250) {
                        goto L123_l;
                    }
                    game_year_3 = game_year;
                    year_3 = (&((T *)&game_date)->fn_0054cab0(8))->year;
                    ;
                    ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, year_3, game_date.day, game_year_3, *(s32 *)person->club, (u32)&list, -1, -1, -1);
                    if (*(s16 *)&list != 0) {
                        *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                        result_4 = (s32)((LinkedList *)&list)->previous_item();
                        if (result_4 != 0) {
                            do {
                                if (*(s8 *)(result_4 + 67) > -1) {
                                    memcpy(frame.values, (s32 *)result_4, 79);
                                    ((MatchStats *)match_stats)->read_match_record_2((Club *)frame.values[2], (u32)&played);
                                    club_3 = *(s32 *)person->club;
                                    if (*(s32 *)&played == club_3) {
                                        value_16 = (u32)&played.sides[0];
                                    } else if (*(s32 *)((u8 *)&played + 4) == club_3) {
                                        value_16 = (u32)&played.sides[1];
                                    } else {
                                        goto L89_l;
                                    }
                                    value_19 = *(s32 *)person;
                                    count_3 = 0;
                                    value_15 = value_16 + 159;
                                    while (count_3 < 20) {
                                        if (*(s32 *)(value_15 - 46) == value_19) {
                                            value_14 = *(s8 *)(value_15 - 2);
                                            value_18 = *(s8 *)value_15;
                                            if (value_14 == 1) {
                                                if (value_18 == 1 || value_18 == 2 || value_18 == 4 || value_18 == 5 || value_18 == 6 || value_18 == 8) {
                                                    if (severity == 1) {
                                                        goto L36_l;
                                                    }
                                                }
                                            } else if (value_18 != 11 && value_18 != 12) {
                                                value_17 = *(s8 *)(value_15 + 1);
                                                if (value_17 == 11 || value_17 == 12) {
                                                    goto L36_l;
                                                }
                                                if (value_14 == 2) {
                                                    if (severity <= value_14) {
                                                        goto L109_l;
                                                    }
                                                } else if (*(s8 *)(value_15 - 1) == 1 && (u8)value_14 < 2 && severity <= 3) {
                                                    result = 1;
                                                    return result;
                                                }
                                            } else {
                                                goto L109_l;
                                            }
                                        }
                                        count_3++;
                                        value_15 += 73;
                                    }
                                    break;
                                }
                                result_4 = (s32)((LinkedList *)&list)->previous_item();
                            } while (result_4 != 0);
                        }
                    }
                    if (severity != 1 || person->temperament + person->pressure <= random_below(50)) {
                        if (random_below(100) == 0) {
                            goto L110_l;
                        }
                        goto L90_l;
                    }
                } else {
                    goto L123_l;
                }
                break;
            case 1:
                year_2 = (&((T *)&game_date)->fn_0054cab0(8))->year;
                ;
                ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, year_2, game_date.day, game_year_2, *(s32 *)person->club, (u32)&list, -1, -1, -1);
                if (*(s16 *)&list != 0) {
                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                    result_3 = (s32)((LinkedList *)&list)->previous_item();
                    if (result_3 != 0) {
                        do {
                            if (*(s8 *)(result_3 + 67) > -1) {
                                memcpy(frame.values, (s32 *)result_3, 79);
                                ((MatchStats *)match_stats)->read_match_record_2((Club *)frame.values[2], (u32)&played);
                                club_2 = *(s32 *)person->club;
                                if (*(s32 *)&played == club_2) {
                                    value_10 = (u32)&played.sides[0];
                                } else if (*(s32 *)((u8 *)&played + 4) == club_2) {
                                    value_10 = (u32)&played.sides[1];
                                } else {
                                    goto L111_l;
                                }
                                value_13 = *(s32 *)person;
                                count_2 = 0;
                                value_9 = value_10 + 159;
                                while (count_2 < 20) {
                                    if (*(s32 *)(value_9 - 46) == value_13) {
                                        value_12 = *(s8 *)value_9;
                                        if (value_12 != 11 && value_12 != 12) {
                                            value_11 = *(s8 *)(value_9 + 1);
                                            if (value_11 == 11 || value_11 == 12) {
                                                goto L36_l;
                                            }
                                            value_8 = *(u8 *)(value_9 - 2);
                                            if (value_8 == 2) {
                                                if (severity == 1) {
                                                    goto L109_l;
                                                }
                                            } else if (*(s8 *)(value_9 - 1) == 1 && value_8 < 2 && severity <= 2) {
                                                result = 1;
                                                return result;
                                            }
                                        } else {
                                            goto L109_l;
                                        }
                                    }
                                    count_2++;
                                    value_9 += 73;
                                }
                                goto L89_l;
                            }
                            result_3 = (s32)((LinkedList *)&list)->previous_item();
                        } while (result_3 != 0);
                    }
                }
                goto L71_l;
            case 2:
                year = (&((T *)&game_date)->fn_0054cab0(8))->year;
                ;
                ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, year, game_date.day, game_year_2, *(s32 *)person->club, (u32)&list, -1, -1, -1);
                if (*(s16 *)&list != 0) {
                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                    result_2 = (s32)((LinkedList *)&list)->previous_item();
                    if (result_2 != 0) {
                        do {
                            if (*(s8 *)(result_2 + 67) > -1) {
                                memcpy(frame.values, (s32 *)result_2, 79);
                                ((MatchStats *)match_stats)->read_match_record_2((Club *)frame.values[2], (u32)&played);
                                club = *(s32 *)person->club;
                                if (*(s32 *)&played == club) {
                                    value_5 = (u32)&played.sides[0];
                                } else if (*(s32 *)((u8 *)&played + 4) == club) {
                                    value_5 = (u32)&played.sides[1];
                                } else {
                                    goto L111_l;
                                }
                                value_7 = *(s32 *)person;
                                count = 0;
                                value_4 = value_5 + 159;
                                while (count < 20) {
                                    if (*(s32 *)(value_4 - 46) == value_7) {
                                        value_6 = *(s8 *)value_4;
                                        if (value_6 != 11 && value_6 != 12) {
                                            value_3 = *(s8 *)(value_4 + 1);
                                            if (value_3 == 11 || value_3 == 12) {
                                                goto L36_l;
                                            }
                                        } else {
                                            goto L109_l;
                                        }
                                    }
                                    count++;
                                    value_4 += 73;
                                }
                                goto L89_l;
                            }
                            result_2 = (s32)((LinkedList *)&list)->previous_item();
                        } while (result_2 != 0);
                    }
                }
                goto L71_l;
            case 3:
                player = person->player;
                if (player != 0) {
                    value_2 = *(s32 *)player * 39 + *(s32 *)(player_stats + 48);
                    if (value_2 != 0) {
                        value = ((Bits0_4 *)(value_2 + 38))->field;
                        if (value == 0) {
                            goto L132_l;
                        }
                        if (value < 4) {
                            result = 1;
                            return result;
                        }
                        if (value == 4 && severity <= 2) {
                            result = 1;
                            return result;
                        }
                        if (value == 5 && severity <= 1) {
                            goto L123_l;
                        }
                    }
                }
                goto L124_l;
            default:
                goto L125_l;
            }
        L36_l:;
            ;
            result = 1;
            return result;
        L71_l:;
            ;
            goto L132_l;
        L89_l:;
            ;
        L90_l:;
            ;
            goto L126_l;
        L109_l:;
            ;
        L110_l:;
            ;
            result = 1;
            return result;
        L111_l:;
            ;
            goto L132_l;
        L123_l:;
            ;
            result = 1;
            return result;
        L124_l:;
            ;
            goto L132_l;
        L125_l:;
            ;
        L126_l:;
            ;
        L132_l:;
            ;
            result = 0;
            return result;
        }
    L3_l:;
        ;
        result = 1;
        return result;
    }
L1_l:;
    ;
    }
    }
    result = 1;
    return result;
}
