#include "game.h"
struct T {
    s32 get_fixture_list(s32, s32, s32, s32);  // fn_005abf10
};
#pragma pack(1)

u16 FixMan::collect_fixtures_in_window(s32 year, s32 day, s32 slot, s32 search_forward, s32 competition, s32 min_round, s32 max_round, s32 club_a, s32 club_b, u32 group_a, u32 group_b, u32 group_c, s16 limit, LinkedList *result_list, s8 filter_mode, s8 kind, s8 side, s8 include_all)
{
    struct Frame {
        char text[12];
        u8 unused[516];
    } frame;
    u16 result;
    u16 result_2;
    u16 result_3;
    s8 value;
    s8 value_2;
    s16 slot_2;
    s16 year_2;
    s16 day_2;
    s16 value_3;
    s32 value_4;
    s8 count;
    s32 count_2;
    s32 unused_2;
    s32 i;
    s32 item;
    LinkedList *fixture_list;
    s32 value_5;
    s32 value_6;
    s8 competition_2;
    s16 value_7;
    s32 value_8;
    s32 j;
    s32 item_2;
    LinkedList *fixture_list_2;
    s32 value_9;
    s32 value_10;
    s8 competition_3;
    s32 unused_3;
    s32 k;
    s32 count_3;
    s32 value_11;
    s8 value_12;
    s8 *count_4;
    s8 value_13;
    s32 left;
    s32 nation_slot_continents_2;
    Nation *nation;
    Club *club;
    s32 left_2;
    s32 nation_slot_continents_3;
    Nation *nation_2;
    Club *club_2;
    year_2 = *(s16 *)year;
    day_2 = *(s16 *)day;
    *(s32 *)frame.text = -1;
    *(s32 *)&frame.text[4] = -1;
    slot_2 = *(u8 *)slot;
    *(s32 *)&frame.text[8] = -1;
    count_2 = 0;
    result = 0;
    if (competition != -1) {
        frame.text[0] = get_competition_detail_level(&competitions[competition], 0);
        count = 1;
    } else {
        if (club_a != -1) {
            club_2 = &clubs[club_a];
            if (is_human_club(club_2) != 0) {
                frame.text[0] = 0;
                frame.text[1] = 1;
                count_2 = 2;
            } else {
                frame.text[0] = get_club_detail_level(club_2);
                frame.text[1] = find_nation_slot(club_2);
                count_2 = 2;
                nation_slot_continents_3 = (u32)nation_slot_continents;
                for (left_2 = 35; left_2 != 0; left_2--) {
                    if (*(s32 *)(nation_slot_continents_3 - 4) == 0) {
                        nation_2 = club_2->nation;
                        if (nation_2 != 0 && *(s32 *)nation_slot_continents_3 == (s32)nation_2->continent) {
                            *(s8 *)((u32)frame.text + (s8)count_2++) = *(s8 *)(nation_slot_continents_3 + 16);
                        }
                    }
                    nation_slot_continents_3 += 72;
                }
            }
        }
        count = count_2;
        if (club_b != -1) {
            club = &clubs[club_b];
            *(s8 *)((u32)frame.text + (s8)count_2) = get_club_detail_level(club);
            count = count_2 + 2;
            *(s8 *)((u32)frame.text + (s8)(count_2 + 1)) = find_nation_slot(club);
            nation_slot_continents_2 = (u32)nation_slot_continents;
            for (left = 35; left != 0; left--) {
                if (*(s32 *)(nation_slot_continents_2 - 4) == 0) {
                    nation = club->nation;
                    if (nation != 0 && *(s32 *)nation_slot_continents_2 == (s32)nation->continent) {
                        *(s8 *)((u32)frame.text + count++) = *(s8 *)(nation_slot_continents_2 + 16);
                    }
                }
                nation_slot_continents_2 += 72;
            }
        }
    }
    for (k = 0; k < count - 1; k++) {
        value_12 = k + 1;
        if (value_12 < count) {
            value_11 = value_12;
            count_3 = count - value_11;
            count_4 = (s8 *)((u32)frame.text + value_11);
            do {
                value_13 = *(s8 *)((u32)frame.text + k);
                if (value_13 > -1 && value_13 == *count_4) {
                    *count_4 = -1;
                }
                count_4++;
                count_3--;
            } while (count_3 != 0);
        }
    }
    value_3 = slot_2;
    value_7 = slot_2;
    if (search_forward != 0) {
        while (1) {
            if (day_2 < 366) {
                result_3 = result;
                while (1) {
                    if (slot_2 < 3) {
                        do {
                            for (j = 0; j < count; j++) {
                                competition_3 = *(s8 *)((u32)frame.text + j);
                                if (competition_3 != -1) {
                                    fixture_list_2 = (LinkedList *)((T *)this)->get_fixture_list(year_2, day_2, slot_2, competition_3);
                                    if (fixture_list_2 != 0) {
                                        fixture_list_2->field_a = fixture_list_2->field_2;
                                        item_2 = fixture_list_2->next_item();
                                        if (item_2 != 0) {
                                            do {
                                                value_9 = 1;
                                                if (kind != -2) {
                                                    value_9 = 1;
                                                    if (kind != *(s8 *)(item_2 + 66)) {
                                                        value_9 = 0;
                                                    }
                                                }
                                                if (competition != -1 && competition != *(s32 *)item_2) {
                                                    value_9 = 0;
                                                }
                                                if (min_round != -1) {
                                                    value_10 = *(s16 *)(item_2 + 52);
                                                    if (max_round != -1) {
                                                        if (min_round <= value_10) {
                                                            if (max_round >= value_10) {
                                                                goto L50_l;
                                                            }
                                                        }
                                                    } else if (min_round == value_10) {
                                                        goto L50_l;
                                                    }
                                                    value_9 = 0;
                                                }
                                            L50_l:;
                                                ;
                                                if (club_a != -1 && club_a != *(s32 *)(item_2 + 12) && club_a != *(s32 *)(item_2 + 16)) {
                                                    value_9 = 0;
                                                }
                                                if (club_b != -1 && club_b != *(s32 *)(item_2 + 12) && club_b != *(s32 *)(item_2 + 16)) {
                                                    value_9 = 0;
                                                }
                                                if (side != -1 && (side != *(s8 *)(item_2 + 64) || side != *(s8 *)(item_2 + 65))) {
                                                    value_9 = 0;
                                                }
                                                if (filter_mode == 0) {
                                                    if (*(s8 *)(item_2 + 67) != -1) {
                                                    } else {
                                                        goto L68_l;
                                                    }
                                                } else if (filter_mode != 1 || *(s8 *)(item_2 + 67) != -1) {
                                                    goto L68_l;
                                                }
                                                value_9 = 0;
                                            L68_l:;
                                                ;
                                                if ((include_all != 0 || *(s8 *)(item_2 + 67) >= -1) && value_9 == 1) {
                                                    if (result_list->append_item(item_2, 79) == 0) {
                                                        REPORT_ERROR(fix_man_source, 2644);
                                                        return result;
                                                    }
                                                    result_3 = result + 1;
                                                    if (limit != -1) {
                                                        result = result_3;
                                                        if (result_3 == limit) {
                                                            goto L86_l;
                                                        }
                                                    } else {
                                                        goto L86_l;
                                                    }
                                                }
                                                item_2 = fixture_list_2->next_item();
                                            } while (item_2 != 0);
                                            goto L75_l;
                                        L86_l:;
                                            ;
                                            *(s16 *)day = day_2;
                                            *(s16 *)year = year_2;
                                            *(s8 *)slot = value_7;
                                            return result_3;
                                        }
                                    }
                                L75_l:;
                                    ;
                                    slot_2 = value_7;
                                }
                            }
                            value_7 = slot_2 + 1;
                            slot_2 = value_7;
                        } while (value_7 < 3);
                    }
                    if (limit == -2 && result > 0) {
                        *(s16 *)day = day_2;
                        *(s16 *)year = year_2;
                        *(s8 *)slot = 0;
                        return result;
                    }
                    day_2++;
                    if (day_2 >= 366) {
                        result = result_3;
                        slot_2 = 0;
                        value_7 = 0;
                        goto L81_l;
                    }
                    slot_2 = 0;
                    value_7 = 0;
                }
                break;
            }
        L81_l:;
            ;
            value_2 = slot_2;
            value = slot_2;
            year_2++;
            day_2 = 0;
            value_8 = year_2 - *(s16 *)year;
            if (value_8 < 5) {
                if (limit == -1) {
                    if (value_8 > 1) {
                        *(s16 *)day = 0;
                        goto L150_l;
                    }
                }
            } else {
                *(s16 *)day = 0;
                *(s16 *)year = year_2;
                goto L151_l;
            }
        }
        goto L86_l;
    }
    while (1) {
        if (day_2 >= 0) {
            result_2 = result;
            do {
                if (slot_2 >= 0) {
                    do {
                        for (i = 0; i < count; i++) {
                            competition_2 = *(s8 *)((u32)frame.text + i);
                            if (competition_2 != -1) {
                                fixture_list = (LinkedList *)((T *)this)->get_fixture_list(year_2, day_2, slot_2, competition_2);
                                if (fixture_list != 0) {
                                    fixture_list->field_a = fixture_list->field_2;
                                    item = fixture_list->next_item();
                                    if (item != 0) {
                                        do {
                                            value_5 = 1;
                                            if (kind != -2) {
                                                value_5 = 1;
                                                if (kind != *(s8 *)(item + 66)) {
                                                    value_5 = 0;
                                                }
                                            }
                                            if (competition != -1 && competition != *(s32 *)item) {
                                                value_5 = 0;
                                            }
                                            if (min_round != -1) {
                                                value_6 = *(s16 *)(item + 52);
                                                if (max_round != -1) {
                                                    if (min_round <= value_6) {
                                                        if (max_round >= value_6) {
                                                            goto L110_l;
                                                        }
                                                    }
                                                } else if (min_round == value_6) {
                                                    goto L110_l;
                                                }
                                                value_5 = 0;
                                            }
                                        L110_l:;
                                            ;
                                            if (club_a != -1 && club_a != *(s32 *)(item + 12) && club_a != *(s32 *)(item + 16)) {
                                                value_5 = 0;
                                            }
                                            if (club_b != -1 && club_b != *(s32 *)(item + 12) && club_b != *(s32 *)(item + 16)) {
                                                value_5 = 0;
                                            }
                                            if (side != -1 && (side != *(s8 *)(item + 64) || side != *(s8 *)(item + 65))) {
                                                value_5 = 0;
                                            }
                                            if (filter_mode == 0) {
                                                if (*(s8 *)(item + 67) != -1) {
                                                } else {
                                                    goto L128_l;
                                                }
                                            } else if (filter_mode != 1 || *(s8 *)(item + 67) != -1) {
                                                goto L128_l;
                                            }
                                            value_5 = 0;
                                        L128_l:;
                                            ;
                                            if ((include_all != 0 || *(s8 *)(item + 67) >= -1) && value_5 == 1) {
                                                if (result_list->append_item(item, 79) == 0) {
                                                    REPORT_ERROR(fix_man_source, 2805);
                                                    return result;
                                                }
                                                result_2 = result + 1;
                                                if (limit != -1) {
                                                    result = result_2;
                                                    if (result_2 == limit) {
                                                        goto L146_l;
                                                    }
                                                } else {
                                                    goto L146_l;
                                                }
                                            }
                                            item = fixture_list->next_item();
                                        } while (item != 0);
                                        goto L135_l;
                                    L146_l:;
                                        ;
                                        *(s16 *)day = day_2;
                                        *(s16 *)year = year_2;
                                        *(s8 *)slot = value_3;
                                        return result_2;
                                    }
                                }
                            L135_l:;
                                ;
                                slot_2 = value_3;
                            }
                        }
                        value_3 = slot_2 - 1;
                        slot_2 = value_3;
                    } while (value_3 >= 0);
                }
                slot_2 = 2;
                value_3 = 2;
                if (limit == -2 && result > 0) {
                    *(s16 *)day = day_2;
                    *(s16 *)year = year_2;
                    *(s8 *)slot = 2;
                    return result;
                }
                day_2--;
            } while (day_2 >= 0);
            result = result_2;
            slot_2 = 2;
            value_3 = 2;
        }
        value_2 = slot_2;
        value = slot_2;
        year_2--;
        day_2 = 365;
        value_4 = *(s16 *)year - year_2;
        if (value_4 < 5) {
            if (limit == -1) {
                if (value_4 > 1) {
                    *(s16 *)day = 365;
                    goto L150_l;
                }
            }
        } else {
            *(s16 *)day = 365;
            *(s16 *)year = year_2;
            goto L151_l;
        }
    }
    goto L146_l;
L150_l:;
    ;
    *(s16 *)year = year_2;
    value = value_2;
L151_l:;
    ;
    *(s8 *)slot = value;
    return result;
}
