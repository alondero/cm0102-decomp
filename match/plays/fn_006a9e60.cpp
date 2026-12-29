#include "game.h"
struct T {
    Date fn_0054c770(s32);
    Date fn_0054cab0(s32);
    void collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void post_referee_complaint_news(s32, s32, s32);  // fn_006aa7d0
    void post_association_answer_news(s32, s32, s32, s32);  // fn_006aaa90
    void add_manager_criticism_news(s32, s32, s32, s32, s32, s32);  // fn_00758de0
    s8 get_last_official_mark(s32);  // fn_0079d3b0
    void answer_association_request(s32, s8);  // fn_006a9e60
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
void before() {}

void T::answer_association_request(s32 club, s8 request)
{
    s16 fixture[40];
    s32 value;
    Nation *nation;
    Person *person;
    s32 value_2;
    s32 value_3;
    char *officials_3;
    s8 result;
    s32 result_2;
    s16 game_year_2;
    s16 year;
    s32 unused;
    s8 available_count;
    s32 item;
    s8 count;
    s32 value_4;
    s8 club_nation_slot;
    s16 value_5;
    s32 left;
    Person *person_2;
    Person **person_3;
    Person *contract;
    s32 left_2;
    Person *person_4;
    Person **person_5;
    s16 year_2;
    s32 unused_2;
    s8 value_6;
    s8 count_limit;
    s32 limit;
    s8 requests_made;
    s32 value_7;
    s16 value_8;
    s32 value_9;
    ManagerManager *manager_manager_2;
    s32 value_10;
    s32 value_11;
    Finance2 *balance;
    s8 value_12;
    s32 value_13;
    s16 reputation;
    Person *person_6;
    limit = 2;
    fn_00453c30_00453c10 o_local_c69[2];
    available_count = 0;
    count = 0;
    List list;
    Date date;
    if (club != 0 && ((Club *)club)->division != 0) {
        person_6 = ((Club *)club)->manager;
        if (person_6 != 0 && person_6->non_player != 0) {
            if (is_human_club((Club *)club) == 0) {
                *(s8 *)(((Club *)club)->id * 73 + (s32)((ManagerManager *)this)->club_records) += 1;
                reputation = ((Club *)club)->reputation;
                if (reputation > 3250) {
                    count_limit = 3;
                    limit = 3;
                } else if (reputation > 0x1482) {
                    count_limit = 4;
                    limit = 4;
                } else if (reputation > 0x1e46) {
                    count_limit = 7;
                    limit = 7;
                } else {
                    count_limit = 2;
                }
                value_6 = request;
                if (request == 1) {
                    value_13 = ((Club *)club)->id;
                    value_12 = *(s8 *)(value_13 * 73 + (s32)((ManagerManager *)this)->club_records);
                    if (value_12 == count_limit) {
                        if (*(s8 *)((s32)g_00ae2d14 + value_13 * 6 + 4) < -1) {
                            ((T *)g_00b6b7c8)->add_manager_criticism_news(club, (s32)((Club *)club)->manager, 4, -1, -1, -1);
                            goto L104_l;
                        }
                        value_6 = request;
                        if (value_12 <= count_limit) {
                            goto L32_l;
                        }
                    } else {
                        value_6 = request;
                        if (value_12 <= count_limit) {
                            goto L32_l;
                        }
                    }
                    if (is_managed_by_human((Club *)club, 0, 1, 0, 0) != 0 || *(s8 *)(((Club *)club)->id * 73 + (s32)((ManagerManager *)this)->club_records) == (s8)limit + 1) {
                        ((T *)g_00b6b7c8)->add_manager_criticism_news(club, (s32)((Club *)club)->manager, 5, -1, -1, (s8)(random_below(3) + 1));
                        balance = (Finance2 *)((Finance *)(T *)g_00ae2a38)->get_club_finances((Club *)club);
                        if (balance != 0) {
                            balance->add_expense(0x61a8);
                        }
                        value_11 = ((Club *)club)->id;
                        value_10 = 250;
                        if (*(s8 *)((s32)g_00ae2d14 + value_11 * 6 + 4) < 0) {
                            value_10 = (u16)(s8)limit * 250 - (u16)*(s8 *)(value_11 * 73 + (s32)((ManagerManager *)this)->club_records);
                        }
                        manager_manager_2 = manager_manager;
                        *(s16 *)(value_11 * 73 + (s32)manager_manager_2->club_records + 6) += value_10;
                        value_9 = ((Club *)club)->id * 73 + (s32)manager_manager_2->club_records + 6;
                        value_8 = *(s16 *)value_9;
                        if (value_8 < 1) {
                            value_7 = 1;
                        } else if (value_8 > 0x2710) {
                            value_7 = 0x2710;
                        } else {
                            value_7 = value_8;
                        }
                        *(s16 *)value_9 = value_7;
                        manager_manager->consider_sacking((Club *)club, 0);
                        goto L104_l;
                    }
                    count_limit = limit;
                    value_6 = request;
                }
            L32_l:;
                ;
                requests_made = *(s8 *)(((Club *)club)->id * 73 + (s32)((ManagerManager *)this)->club_records);
                if (requests_made == count_limit) {
                    if (value_6 != 5) {
                        this->post_association_answer_news(club, request, 3, 0);
                        goto L104_l;
                    }
                    if (requests_made <= count_limit) {
                        goto L40_l;
                    }
                } else if (requests_made <= count_limit) {
                    goto L40_l;
                }
                if (value_6 != 5) {
                    this->post_association_answer_news(club, request, 5, 0);
                    *(s16 *)(((Club *)club)->id * 73 + (s32)((ManagerManager *)this)->club_records + 6) -= 100;
                    goto L74_l;
                }
            L40_l:;
                ;
                if (is_managed_by_human((Club *)club, 0, 1, 0, 0) != 0) {
                    switch (request) {
                    case 2:
                        club_nation_slot = get_club_nation_slot((Club *)club);
                        year_2 = (&((T *)&game_date)->fn_0054c770(8))->year;
                        ;
                        ((T *)fixture_manager)->collect_club_fixtures(game_date.day, game_year, ((T *)&game_date)->fn_0054c770(8).day, year_2, ((Club *)club)->id, (u32)&list, -1, -2, 1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                            item = ((LinkedList *)&list)->next_item();
                            if (item != 0) {
                                do {
                                    if ((*(u16 *)(item + 42) != game_date.day || *(s16 *)(item + 40) != game_year) && *(s8 *)(item + 67) == -1) {
                                        if (item != 0) {
                                            ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(*(s16 *)(item + 42), *(s16 *)(item + 40)));
                                            person_5 = ((Club *)club)->squad;
                                            for (left_2 = 50; left_2 != 0; left_2--) {
                                                person_4 = *person_5;
                                                if (person_4 != 0 && competition_manager->get_international_duty_team(person_4, &date, (Club *)club, text_buffer, 0) != 0) {
                                                    available_count++;
                                                }
                                                person_5++;
                                            }
                                            person_3 = ((Club *)club)->squad;
                                            for (left = 50; left != 0; left--) {
                                                person_2 = *person_3;
                                                if (person_2 != 0) {
                                                    contract = contract_manager_2->find_contract(person_2);
                                                    if (contract != 0 && contract->club_job > 20 && ((Injury *)(T *)g_00b63d28)->get_injury_state(person_2) == 2) {
                                                        count++;
                                                    }
                                                }
                                                person_3++;
                                            }
                                            if (*(s32 *)(item + 20) != (s32)((Club *)club)->division) {
                                                this->post_association_answer_news(club, request, 6, 0);
                                                goto L104_l;
                                            }
                                            if (club_nation_slot >= 0 && club_nation_slot < 35) {
                                                value_4 = club_nation_slot * 72;
                                                value_5 = *(s16 *)((u32)&g_00b63d99 + value_4);
                                                if (value_5 > 60) {
                                                    if (*(s16 *)((u32)g_00b63d9b + value_4) != game_year || value_5 - 60 >= game_date.day) {
                                                        goto L75_l;
                                                    }
                                                } else if (*(s16 *)((u32)g_00b63d9b + value_4) != game_year || game_date.day <= 340) {
                                                    goto L75_l;
                                                }
                                                this->post_association_answer_news(club, request, 6, 0);
                                                goto L74_l;
                                            }
                                        L75_l:;
                                            ;
                                            if (available_count <= 2 && (available_count <= 1 && count <= 4 || ((Club *)club)->reputation <= (s16)(random_below(1250) + 0x128e))) {
                                                this->post_association_answer_news(club, request, 1, 0);
                                                goto L104_l;
                                            }
                                            memcpy((s32 *)fixture, (s32 *)item, 79);
                                            fixture_manager->remove_fixture((Preferences *)item);
                                            this->post_association_answer_news(club, request, 0, 0);
                                            fixture_manager->reschedule_fixture((Preferences *)fixture);
                                            fixture_manager->schedule_fixture((Preferences *)fixture, 1);
                                            this->post_referee_complaint_news(item, ((Club *)club)->id, available_count);
                                            goto L104_l;
                                        }
                                        goto L104_l;
                                    }
                                    item = ((LinkedList *)&list)->next_item();
                                } while (item != 0);
                            }
                        }
                        break;
                    case 1:
                        game_year_2 = game_year;
                        year = (&((T *)&game_date)->fn_0054cab0(8))->year;
                        ;
                        ((T *)fixture_manager)->collect_club_fixtures(((T *)&game_date)->fn_0054cab0(8).day, year, game_date.day, game_year_2, ((Club *)club)->id, (u32)&list, -1, -2, 1);
                        if (*(s16 *)&list != 0) {
                            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 6);
                            result_2 = (s32)((LinkedList *)&list)->previous_item();
                            if (result_2 != 0) {
                                do {
                                    if (*(s8 *)(result_2 + 67) > -1) {
                                        memcpy((s32 *)fixture, (s32 *)result_2, 79);
                                        value = fixture[23] * 43;
                                        if (officials_2->get_official_rating(value + (s32)officials) < 5.5 && ((T *)officials_2)->get_last_official_mark(value + (s32)officials) < 7) {
                                            if (random_below(200) != 0) {
                                                this->post_association_answer_news(club, request, 1, ((T *)officials_2)->get_last_official_mark(value + (s32)officials));
                                                goto L104_l;
                                            }
                                            officials_3 = officials;
                                            value_3 = *(s32 *)(*(s32 *)(value + (s32)officials_3 + 8) + 51);
                                            *(s32 *)(value + (s32)officials + 4) = (s32)pick_first_name((Nation *)*(s32 *)(value + (s32)officials_3 + 22));
                                            *(s32 *)(value + (s32)officials + 8) = (s32)pick_second_name((Nation *)*(s32 *)(value + (s32)officials + 22));
                                            if (random_below(10) != 0) {
                                                *(s8 *)(value + (s32)officials + 37) = random_below(16) + 5;
                                            } else {
                                                result = random_below(11);
                                                *(s8 *)(value + (s32)officials + 37) = result + random_below(11);
                                            }
                                            *(s16 *)(value + (s32)officials + 14) = random_below(5) + (game_year - 27);
                                            *(s16 *)(value + (s32)officials + 12) = random_below(340);
                                            officials_2->clear_official_stats(value + (s32)officials);
                                            nation = ((Club *)club)->nation;
                                            person = ((Club *)club)->manager;
                                            value_2 = *(s32 *)(*(s32 *)(value + (s32)officials + 8) + 51);
                                            if (nation != 0) {
                                                Message o_frame_a8(43, 0);
                                                ((NewsObject *)&o_frame_a8)->set_value(0, nation->id);
                                                ((NewsObject *)&o_frame_a8)->set_value(1, value_3);
                                                ((NewsObject *)&o_frame_a8)->set_value(2, value_2);
                                                ((NewsObject *)&o_frame_a8)->set_value(3, person->id);
                                                ((NewsObject *)(T *)g_00b7431c)->send_to_nation((char *)&o_frame_a8, nation);
                                                goto L104_l;
                                            }
                                            goto L104_l;
                                        }
                                        this->post_association_answer_news(club, request, 1, ((T *)officials_2)->get_last_official_mark(value + (s32)officials));
                                        goto L104_l;
                                    }
                                    result_2 = (s32)((LinkedList *)&list)->previous_item();
                                } while (result_2 != 0);
                            }
                        }
                        break;
                    }
                }
            L104_l:;
                ;
                return;
            }
        L74_l:;
            ;
            return;
        }
    }
}
