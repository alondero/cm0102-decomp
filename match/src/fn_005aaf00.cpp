#include "game.h"
struct T {
    void book_two_leg_matches(s16, s32, s32);  // fn_00522c70
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c8e0(s32);
};
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00b7431c[];

void FixMan::run_fixture_day()
{
    u32 o_frame_0_plain[2];
    char *text;
    ListNode *list_node;
    LinkedList *linked_list;
    Person *is_managed_by_human_2;
    FixMan *fix_man;
    Club *club;
    Club *club_2;
    LinkedList *news_list;
    s16 weekday_2 = game_date.weekday();
    if (weekday_2 == 2 || weekday_2 == 3) {
        ;
        Date result = ((T *)&game_date)->add_days_to_date(3);
        reserve_fixture_manager->schedule_reserve_fixtures(&result);
        if (weekday_2 == 3) {
            Date result_2 = ((T *)&game_date)->add_days_to_date(1);
            reserve_fixture_manager->schedule_reserve_fixtures(&result_2);
        }
    }
    news_list = this->news_list;
    if (news_list != 0) {
        news_list->field_a = news_list->field_2;
        s32 news_entry = this->news_list->next_item();
        if (news_entry != 0) {
            do {
                club_2 = &clubs[((NewsObject *)news_entry)->get_value(0)];
                club = &clubs[((NewsObject *)news_entry)->get_value(1)];
                if (((NewsObject *)news_entry)->get_value(14) != 0) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)news_entry, club_2);
                }
                if (((NewsObject *)news_entry)->get_value(15) != 0) {
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)news_entry, club);
                }
                news_entry = this->news_list->next_item();
            } while (news_entry != 0);
        }
        s32 news_list_2 = (s32)this->news_list;
        if (news_list_2 != 0) {
            ((CompScreens *)news_list_2)->delete_all_items();
            delete_object(news_list_2);
        }
        this->news_list = 0;
    }
    if ((weekday_2 == 5 || weekday_2 == 6) && (&((T *)&game_date)->fn_0054c8e0(1))->year == game_year) {
        u16 w = ((T *)&game_date)->fn_0054c8e0(1).day;
        s8 active_nation_count_2 = active_nation_count;
        s32 count = 0;
        fix_man = this;
        for (s32 left = 3; left != 0; left--) {
            s8 count_2 = 0;
            if (active_nation_count_2 > 0) {
                s32 value = (s32)fix_man + w * 12 + count * 4;
                do {
                    linked_list = (LinkedList *)((s32 *)*(s32 *)value)[count_2];
                    list_node = linked_list->field_6;
                    linked_list->field_a = list_node;
                    if (list_node != 0) {
                        for (; list_node != 0; list_node = linked_list->field_a) {
                            s32 value_2 = *(s32 *)list_node;
                            if (*(s32 *)value_2 != g_009cf684 || *(s8 *)(value_2 + 58) != 1) {
                                break;
                            }
                            is_managed_by_human_2 = (Person *)is_managed_by_human((Club *)*(s32 *)(value_2 + 28), 1, 1, 0, 0);
                            if (is_managed_by_human_2 == 0 && is_managed_by_human((Club *)*(s32 *)(value_2 + 32), 1, 1, is_managed_by_human_2, (s32)is_managed_by_human_2) == 0) {
                                linked_list->previous_item();
                                linked_list->remove_node(list_node);
                            } else {
                                linked_list->previous_item();
                            }
                        }
                        fix_man = this;
                    }
                    active_nation_count_2 = active_nation_count;
                    count_2++;
                } while (count_2 < active_nation_count_2);
            }
            count++;
        }
    }
    if (*(s16 *)&fixture_leg_list != 0) {
        g_00ae2a52 = g_00ae2a4a;
        s32 item = fixture_leg_list.next_item();
        if (item != 0) {
            do {
                s32 value_3 = *(s32 *)item;
                if (value_3 >= 0) {
                    text = (char *)*(s32 *)g_00adadfc;
                    if (text != 0) {
                        s32 value_4 = ((s32 *)text)[value_3];
                        if (value_4 != 0) {
                            s8 value_5 = *(s8 *)(item + 4);
                            if (value_5 <= *(s32 *)(value_4 + 48)) {
                                if (value_5 != -1) {
                                    value_4 = ((s32 *)*(s32 *)(value_4 + 12))[value_5];
                                }
                                if (*(s8 *)(value_4 + 67) == 1) {
                                    ((T *)value_4)->book_two_leg_matches(*(s16 *)(item + 5), *(s32 *)(item + 7), *(s32 *)(item + 11));
                                }
                            }
                        }
                    }
                }
                item = fixture_leg_list.next_item();
            } while (item != 0);
        }
        fixture_leg_list.clear_list();
    }
}
