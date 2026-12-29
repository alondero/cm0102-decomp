#include "game.h"
struct T {
    s32 get_fixture_list(u16, u16, s16, s8);  // fn_005abf10
};

u32 FixMan::find_fixture_in_window(s32 year, s32 day, s32 slot, s32 search_forward, s32 competition, s32 round, s32 club_a, s32 club_b, s32 venue, s32 extra_a, s32 extra_b)
{
    LinkedList *fixture_list;
    LinkedList *fixture_list_2;
    s16 year_2 = *(s16 *)year;
    s16 day_2 = *(s16 *)day;
    s16 slot_2 = *(u8 *)slot;
    s8 competition_detail_level = get_competition_detail_level(&competitions[competition], 0);
    if (search_forward != 0) {
        do {
            if (day_2 < 366) {
                do {
                    if (slot_2 < 3) {
                        do {
                            fixture_list_2 = (LinkedList *)((T *)this)->get_fixture_list(year_2, day_2, slot_2, competition_detail_level);
                            if (fixture_list_2 != 0) {
                                fixture_list_2->field_a = fixture_list_2->field_2;
                                s32 item = fixture_list_2->next_item();
                                if (item != 0) {
                                    do {
                                        s32 value = 1;
                                        if (competition != -1) {
                                            value = 1;
                                            if (competition != *(s32 *)item) {
                                                value = 0;
                                            }
                                        }
                                        if (round != -1 && round != *(s16 *)(item + 52)) {
                                            value = 0;
                                        }
                                        if (club_a != -1 && club_a != *(s32 *)(item + 12) && club_a != *(s32 *)(item + 16)) {
                                            value = 0;
                                        }
                                        if ((club_b == -1 || club_b == *(s32 *)(item + 12) || club_b == *(s32 *)(item + 16)) && value == 1) {
                                            *(s16 *)day = day_2;
                                            *(s16 *)year = year_2;
                                            *(s8 *)slot = slot_2;
                                            return item;
                                        }
                                        item = fixture_list_2->next_item();
                                    } while (item != 0);
                                }
                            }
                            slot_2++;
                        } while (slot_2 < 3);
                    }
                    slot_2 = 0;
                    slot_2 = 0;
                    day_2++;
                } while (day_2 < 366);
            }
            year_2++;
            day_2 = 0;
        } while (year_2 - *(u16 *)year < 5);
    } else {
        do {
            if (day_2 >= 0) {
                do {
                    if (slot_2 >= 0) {
                        do {
                            fixture_list = (LinkedList *)((T *)this)->get_fixture_list(year_2, day_2, slot_2, competition_detail_level);
                            if (fixture_list != 0) {
                                fixture_list->field_a = fixture_list->field_2;
                                s32 item_2 = fixture_list->next_item();
                                if (item_2 != 0) {
                                    do {
                                        s32 value_2 = 1;
                                        if (competition != -1) {
                                            value_2 = 1;
                                            if (competition != *(s32 *)item_2) {
                                                value_2 = 0;
                                            }
                                        }
                                        if (round != -1 && round != *(s16 *)(item_2 + 52)) {
                                            value_2 = 0;
                                        }
                                        if (club_a != -1 && club_a != *(s32 *)(item_2 + 12) && club_a != *(s32 *)(item_2 + 16)) {
                                            value_2 = 0;
                                        }
                                        if ((club_b == -1 || club_b == *(s32 *)(item_2 + 12) || club_b == *(s32 *)(item_2 + 16)) && value_2 == 1) {
                                            *(s16 *)day = day_2;
                                            *(s16 *)year = year_2;
                                            *(s8 *)slot = slot_2;
                                            return item_2;
                                        }
                                        item_2 = fixture_list->next_item();
                                    } while (item_2 != 0);
                                }
                            }
                            slot_2--;
                        } while (slot_2 >= 0);
                    }
                    slot_2 = 2;
                    slot_2 = 2;
                    day_2--;
                } while (day_2 >= 0);
            }
            year_2--;
            day_2 = 365;
        } while (*(s16 *)year - year_2 < 5);
    }
    return 0;
}
