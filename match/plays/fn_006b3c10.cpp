#include "game.h"
struct T {
    s32 get_fixtures_on_date(s32, s32, s32);  // fn_005ae6a0
    void fn_00923cc0(s32, s32);
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

MatchDay *MatchDay::build_match_day(Date *date, s8 mode)
{
    s32 self = (s32)this;
    u8 frame[4];
    char fixture[80];
    LinkedList *linked_list;
    s32 *nation_entry;
    Preferences *competition_entry;
    s32 *pointer;
    s32 value;
    Club *club;
    LinkedList *fixture_list;
    Club *club_2;
    s32 left_button_down_2 = 0;
    s32 value_2 = 0;
    *(s8 *)self = mode;
    *(s32 *)(self + 1) = 0;
    *(s32 *)(self + 5) = 0;
    *(s32 *)(self + 9) = 0;
    *(s32 *)(self + 13) = 0;
    *(s32 *)(self + 17) = 0;
    *(s32 *)(self + 21) = 0;
    *(s32 *)(self + 25) = 0;
    *(s32 *)(self + 29) = 0;
    *(s32 *)(self + 33) = 0;
    *(s32 *)(self + 37) = 0;
    *(s8 *)(self + 41) = 0;
    *(s8 *)(self + 42) = 0;
    *(s32 *)(self + 43) = 0;
    *(s32 *)(self + 47) = -1;
    *(s8 *)(self + 51) = 1;
    *(s32 *)(self + 52) = 0;
    g_00b67dc8 = 0;
    if (date == 0 || mode != 0 && mode != 1 && mode != 2) {
        REPORT_ERROR(match_day_source, 147);
        return (MatchDay *)self;
    }
    reserve_fixture_manager->remove_unplayable_fixtures();
    s32 competition = 0;
    if (active_nation_count > 0) {
        do {
            fixture_list = (LinkedList *)((T *)fixture_manager)->get_fixtures_on_date((s32)date, mode, competition);
            if (fixture_list != 0 && *(s16 *)fixture_list > 0) {
                competition_entry = 0;
                fixture_list->field_a = fixture_list->field_2;
                s32 fixture_2 = fixture_list->next_item();
                if (fixture_2 != 0) {
                    do {
                        s8 value_3 = *(s8 *)(fixture_2 + 67);
                        if (value_3 <= -1 && value_3 != -2) {
                            s8 postponement_reason = match_weather->get_postponement_reason((Preferences *)fixture_2);
                            if ((s8)(postponement_reason & 1) != 0) {
                                memcpy((s32 *)fixture, (s32 *)fixture_2, 79);
                                *(s8 *)(fixture_2 + 67) = -2;
                                ((T *)match_weather)->fn_00923cc0(fixture_2, postponement_reason);
                                fixture_manager->reschedule_fixture((Preferences *)fixture);
                                fixture_manager->schedule_fixture((Preferences *)fixture, 1);
                            } else {
                                officials_2->pick_match_official((Preferences *)fixture_2, fixture_2 + 46);
                            }
                            left_button_down_2 = 0;
                            if (competition_entry == 0) {
                                s32 value_4 = *(s32 *)(self + 5);
                                if (*(s32 *)(self + 9) == value_4) {
                                    s32 value_5 = value_4 + 5;
                                    *(s32 *)(self + 5) = value_5;
                                    s32 value_6 = fn_00945667(*(s32 *)(self + 1), value_5 * 24);
                                    *(s32 *)(self + 1) = value_6;
                                    if (value_6 == 0) {
                                        {
                                            char file_name_1[256];
                                            char file_type_2[256];
                                            split_path(match_day_source, 0, 0, file_name_1, file_type_2);
                                            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 214);
                                            show_message(error_title, message_text, 0);
                                            left_button_down = left_button_down_2;
                                        }
                                        return (MatchDay *)self;
                                    }
                                }
                                competition_entry = (Preferences *)(*(s32 *)(self + 1) + *(s32 *)(self + 9) * 24);
                                *(s32 *)competition_entry = find_league_setup_index(competition);
                                competition_entry->favourite_clubs[0] = (Club *)-1;
                                competition_entry->favourite_clubs[1] = (Club *)-1;
                                competition_entry->favourite_clubs[2] = (Club *)-1;
                                competition_entry->disliked_clubs[0] = (Club *)-1;
                                competition_entry->disliked_clubs[1] = 0;
                                *(s32 *)(self + 9) += 1;
                            }
                            club_2 = (Club *)*(s32 *)(self + 29);
                            if (*(s32 *)(self + 33) == (s32)club_2) {
                                s32 value_7 = (s32)&club_2->name[1];
                                *(s32 *)(self + 29) = value_7;
                                s32 value_8 = fn_00945667(*(s32 *)(self + 25), value_7 * 105);
                                *(s32 *)(self + 25) = value_8;
                                if (value_8 == 0) {
                                    {
                                        char file_name_3[256];
                                        char file_type_4[256];
                                        split_path(match_day_source, 0, 0, file_name_3, file_type_4);
                                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 244);
                                        show_message(error_title, message_text, 0);
                                        left_button_down = left_button_down_2;
                                    }
                                    return (MatchDay *)self;
                                }
                            }
                            s32 match = *(s32 *)(self + 33) * 105 + *(s32 *)(self + 25);
                            s32 value_9 = match + 4;
                            *(s32 *)match = fixture_2;
                            memcpy((s32 *)value_9, (s32 *)fixture_2, 79);
                            *(s32 *)(match + 83) = 0;
                            *(s32 *)(match + 87) = 0;
                            *(s32 *)(match + 91) = 0;
                            *(s32 *)(match + 95) = 0;
                            *(s32 *)(match + 99) = 0;
                            *(s8 *)(match + 103) = -1;
                            if ((s32)competition_entry->favourite_clubs[2] == -1) {
                                competition_entry->favourite_clubs[2] = (Club *)*(s32 *)(self + 33);
                            }
                            competition_entry->disliked_clubs[0] = (Club *)*(s32 *)(self + 33);
                            *(s32 *)(self + 33) += 1;
                        }
                        fixture_2 = fixture_list->next_item();
                    } while (fixture_2 != 0);
                    if (competition_entry != 0) {
                        here::fn_00945333((s32)competition_entry->favourite_clubs[2] * 105 + *(s32 *)(self + 25), (s32)competition_entry->disliked_clubs[0] - (s32)competition_entry->favourite_clubs[2] + 1, 105, (u32)compare_match_entries);
                        s32 favourite_club = (s32)competition_entry->favourite_clubs[2];
                        s32 value_10 = -1;
                        if (favourite_club <= (s32)competition_entry->disliked_clubs[0]) {
                            do {
                                s32 value_11 = favourite_club * 105 + *(s32 *)(self + 25);
                                if (*(s32 *)(value_11 + 4) != value_10) {
                                    club = (Club *)*(s32 *)(self + 17);
                                    if (*(s32 *)(self + 21) == (s32)club) {
                                        s32 value_12 = (s32)&club->name[1];
                                        *(s32 *)(self + 17) = value_12;
                                        s32 value_13 = fn_00945667(*(s32 *)(self + 13), value_12 * 84);
                                        left_button_down_2 = 0;
                                        value = 0;
                                        *(s32 *)(self + 13) = value_13;
                                        if (value_13 == 0) {
                                            {
                                                char file_name_5[256];
                                                char file_type_6[256];
                                                split_path(match_day_source, 0, 0, file_name_5, file_type_6);
                                                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 320);
                                                show_message(error_title, message_text, 0);
                                                left_button_down = left_button_down_2;
                                            }
                                            return (MatchDay *)self;
                                        }
                                    } else {
                                        value = 0;
                                    }
                                    pointer = (s32 *)(*(s32 *)(self + 13) + *(s32 *)(self + 21) * 84);
                                    *pointer = *(s32 *)(value_11 + 4);
                                    pointer[1] = -1;
                                    pointer[2] = -1;
                                    pointer[3] = value;
                                    pointer[4] = value;
                                    memset(pointer + 5, 0, 64);
                                    if ((s32)competition_entry->favourite_clubs[0] == -1) {
                                        competition_entry->favourite_clubs[0] = (Club *)*(s32 *)(self + 21);
                                    }
                                    competition_entry->favourite_clubs[1] = (Club *)*(s32 *)(self + 21);
                                    *(s32 *)(self + 21) += 1;
                                    value_10 = *(s32 *)(value_11 + 4);
                                }
                                if (pointer[1] == -1) {
                                    pointer[1] = favourite_club;
                                }
                                pointer[2] = favourite_club;
                                favourite_club++;
                            } while (favourite_club <= (s32)competition_entry->disliked_clubs[0]);
                        }
                    }
                }
            }
            competition++;
        } while (competition < active_nation_count);
        value_2 = 0;
    }
    if (*(s32 *)(self + 21) > value_2) {
        s32 value_14 = 0;
        s32 count = value_2;
        do {
            nation_entry = (s32 *)(*(s32 *)(self + 13) + value_14);
            s32 count_2 = nation_entry[1];
            if (count_2 <= nation_entry[2]) {
                s32 value_15 = count_2 * 105;
                do {
                    s32 value_16 = value_15 + 105;
                    count_2++;
                    *(s32 *)(value_15 + *(s32 *)(self + 25) + 99) = (s32)nation_entry;
                    value_15 = value_16;
                } while (count_2 <= nation_entry[2]);
            }
            count++;
            value_14 += 84;
        } while (count < *(s32 *)(self + 21));
    }
    linked_list = (LinkedList *)(u32)(new fn_0068d020());
    g_00b67dc8 = linked_list;
    ((MatchDay *)self)->mark_human_matches();
    return (MatchDay *)self;
    return (MatchDay *)self;
}
