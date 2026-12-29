#include "game.h"
struct T {
    s32 fn_0054c8e0(s32, s32);
    s16 collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acee0
    void announce_first_fixtures(s32);  // fn_00683ee0
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00b7431c;
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

void T::announce_first_fixtures(s32 told_clubs)
{
    s32 self = (s32)this;
    char year[8];
    s8 value;
    s32 value_2;
    s8 count;
    League *league;
    LinkedList *linked_list;
    s16 count_2;
    s32 value_3;
    s32 item;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s16 result;
    s32 value_7;
    s8 value_8;
    s32 item_2;
    List list;
    count_2 = 0;
    if (*(s8 *)(self + 68) == -1 || told_clubs == 0) {
        told_clubs = (u32)&list;
    }
    if (has_club_league_table(*(s32 *)*(s32 *)(self + 4)) != 0 && *(s8 *)(self + 68) == -1) {
        Date date(*(s16 *)*(s32 *)(self + 186), (s16)(*(s16 *)(*(s32 *)(self + 186) + 2) + *(s16 *)(self + 64)));
        Date result_2 = ((ClubRecords2 *)&date)->copy_date((Date *)((T *)&date)->fn_0054c8e0((u32)(u8 *)&year, 5));
        if (*(s16 *)(self + 62) > 0) {
            linked_list = (LinkedList *)told_clubs;
            do {
                value_3 = count_2 * 59;
                if (((T *)g_00b7431c)->fn_007875e0(*(s32 *)(*(s32 *)(self + 177) + value_3)) != 0) {
                    linked_list->field_a = linked_list->field_2;
                    item_2 = linked_list->next_item();
                    if (item_2 != 0) {
                        do {
                            if (*(s32 *)item_2 == *(s32 *)*(s32 *)(*(s32 *)(self + 177) + value_3)) {
                                goto L21_l;
                            }
                            item_2 = linked_list->next_item();
                        } while (item_2 != 0);
                    }
                    *(s32 *)&result_2 = *(s32 *)&date;
                    *(s32 *)&year = *(s32 *)&date.year;
                    value = 0;
                    List list_2;
                    result = ((T *)fixture_manager)->collect_fixtures_in_window((u32)(u8 *)&year, (u32)&result_2, (u32)&value, 1, *(s32 *)*(s32 *)(self + 4), -1, -1, *(s32 *)*(s32 *)(*(s32 *)(self + 177) + value_3), -1, -1, -1, -1, 3, (u32)&list_2, 0, *(s8 *)(self + 68), -1, 1);
                    if (result == 3) {
                        value_4 = result;
                        Message message(13, 0);
                        ((NewsObject *)&message)->set_value(0, *(s32 *)*(s32 *)(self + 4));
                        ((NewsObject *)&message)->set_value(1, *(s32 *)*(s32 *)(*(s32 *)(self + 177) + value_3));
                        ((NewsObject *)&message)->set_value(2, *(s16 *)(self + 64));
                        *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
                        item = ((LinkedList *)&list_2)->next_item();
                        if (item != 0) {
                            do {
                                ((NewsObject *)&message)->set_value(value_4, *(u16 *)(item + 42));
                                value_8 = value_4 + 2;
                                ((NewsObject *)&message)->set_value((s8)(value_4 + 1), *(u16 *)(item + 40));
                                value_7 = *(s32 *)(item + 28);
                                if (*(s32 *)(*(s32 *)(self + 177) + value_3) == value_7) {
                                    ((NewsObject *)&message)->set_value(value_8, *(s32 *)*(s32 *)(item + 32));
                                    value_6 = value_4 + 4;
                                    ((NewsObject *)&message)->set_value((s8)(value_4 + 3), 1);
                                    value_4 = value_6;
                                } else {
                                    ((NewsObject *)&message)->set_value(value_8, *(s32 *)value_7);
                                    value_5 = value_4 + 4;
                                    ((NewsObject *)&message)->set_value((s8)(value_4 + 3), 0);
                                    value_4 = value_5;
                                }
                                item = ((LinkedList *)&list_2)->next_item();
                            } while (item != 0);
                        }
                        ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, (Club *)*(s32 *)(*(s32 *)(self + 177) + value_3));
                        ((LinkedList *)told_clubs)->append_item(*(s32 *)(*(s32 *)(self + 177) + value_3), 4);
                        linked_list = (LinkedList *)told_clubs;
                    }
                }
            L21_l:;
                ;
                count_2++;
            } while (count_2 < *(s16 *)(self + 62));
            told_clubs = (s32)linked_list;
        }
        if (*(s8 *)(self + 68) == -1) {
            count = 0;
            if (*(s32 *)(self + 48) >= 0) {
                value_2 = 0;
                do {
                    league = (League *)((s32 *)*(s32 *)(self + 12))[value_2];
                    if (league->stage_type == 2) {
                        ((T *)league)->announce_first_fixtures(told_clubs);
                    }
                    count++;
                    value_2 = count;
                } while (value_2 <= *(s32 *)(self + 48));
            }
        }
    }
}
