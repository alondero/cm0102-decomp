// match_day.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006b3440 exact
s32 holiday_screen_click(s32 widget)
{
    s32 value = row_first_or_usual((u32)&screens, (s16)widget);
    if (value == 1) {
        pending_command = 8;
        command_argument = 1;
        return -9;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)widget);
    if (row == 2) {
        pending_command = 8;
        command_argument = 2;
        human_managers->set_match_option(2, human_managers->get_match_option(2, 0), 0);
        human_managers->set_match_option(3, human_managers->get_match_option(3, 0), 0);
        return -9;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_2 == 3) {
        s32 option = row_second((u32)&screens, (s16)widget);
        u32 option_2 = (s8)option;
        switch ((s32)option_2) {
        case 0:
            if (human_managers->get_match_option(0, 0) != 1) {
                human_managers->set_match_option(0, 1, 0);
            } else {
                human_managers->set_match_option(0, 0, 0);
            }
            break;
        case 1:
            if (human_managers->get_match_option(0, 0) != 2) {
                human_managers->set_match_option(0, 2, 0);
            } else {
                human_managers->set_match_option(0, 0, 0);
            }
            break;
        case 2:
            if (human_managers->get_match_option(4, 0) != 1) {
                human_managers->set_match_option(4, 1, 0);
            } else {
                human_managers->set_match_option(4, 0, 0);
            }
            break;
        case 3:
            if (human_managers->get_match_option(4, 0) != 2) {
                human_managers->set_match_option(4, 2, 0);
            } else {
                human_managers->set_match_option(4, 0, 0);
            }
            break;
        case 4:
            human_managers->set_match_option(1, human_managers->get_match_option(1, 0) == 0, 0);
            break;
        case 5:
            human_managers->set_match_option(2, human_managers->get_match_option(2, 0) == 0, 0);
            break;
        case 6:
            human_managers->set_match_option(3, human_managers->get_match_option(3, 0) == 0, 0);
            break;
        }
        return -11;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        result = follow_screen_link(widget);
    }
    return result;
}

// fn_006b36f0 plays alone
#include "game.h"
#pragma pack(1)

s32 compare_manager_stats_rows(ManagerStatsEntry *row_a, ManagerStatsEntry *row_b)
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
    s32 person_id_2;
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
    s32 person_4;
    Person *person_2;
    Person *person_3;
    s32 current_nation_index_2;
    s32 value_28;
    s32 value_29;
    if (row_a == 0) {
        return 1;
    }
    if (row_b == 0) {
        return -1;
    }
    value = row_a->person_id;
    person = persons;
    person_a = &person[value];
    non_player = person_a->non_player;
    difference = (s32)person_a;
    if (non_player == 0) {
        return 1;
    }
    person_id_2 = row_b->person_id;
    person_b = &person[person_id_2];
    non_player_2 = person_b->non_player;
    if (non_player_2 == 0) {
        return -1;
    }
    sort_key = g_00a14f58;
    if (sort_key == 1) {
        if (current_nation_index == -1) {
            value_a = non_player->world_reputation;
            value_b = non_player_2->world_reputation;
        } else {
            value_a = non_player->current_reputation;
            value_b = non_player_2->current_reputation;
        }
        if (value_a < 3750) {
            value_29 = person_count - 16;
            if (!(value >= value_29 ? row_a->field_8e >= 50 : *(s8 *)(difference + 24) >= 35)) {
                value_a = -1;
            }
        }
        if (value_b < 3750) {
            value_28 = person_count - 16;
            if (!(person_id_2 >= value_28 ? row_b->field_8e >= 50 : *(s8 *)&person_b->year_of_birth >= 35)) {
                value_b = -1;
            }
        }
        difference = value_b - value_a;
    } else if (sort_key == 2) {
        current_nation_index_2 = current_nation_index;
        if (current_nation_index_2 == -1) {
            difference = row_b->field_b6 - row_a->field_b6;
        } else {
            difference = 0;
            if (row_b->field_c2 == current_nation_index_2) {
                difference = row_b->field_ba;
            }
            if (row_b->field_c6 == current_nation_index_2) {
                difference += row_b->field_be;
            }
            if (row_a->field_c2 == current_nation_index_2) {
                difference -= row_a->field_ba;
            }
            if (row_a->field_c6 == current_nation_index_2) {
                difference -= row_a->field_be;
            }
        }
    } else if (sort_key == 3) {
        difference = 0;
        if (person_b->club != 0) {
            difference = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_b->joined_club, (Person *)person_b->joined_club.leap);
        }
        person_3 = persons;
        person_2 = &person_3[row_a->person_id];
        person_4 = (s32)person_2;
        if (person_2->club != 0) {
            difference -= ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(person_4 + 62), (Person *)*(s32 *)(person_4 + 66));
        }
    } else if (sort_key == 4) {
        difference = row_b->field_b5 + row_b->field_b4 - row_a->field_b5 - row_a->field_b4;
    } else if (sort_key == 5) {
        difference = 0;
        if (row_b->field_5e > -1) {
            difference = ((DbFiles *)((s32)row_b + 106))->get_days_since(row_b->field_62, row_b->field_66);
        }
        if (row_a->field_5e > -1) {
            difference -= ((DbFiles *)((s32)row_a + 106))->get_days_since(row_a->field_62, row_a->field_66);
        }
    } else if (sort_key == 6) {
        difference = 0;
        if (row_b->field_72 > -1) {
            difference = -((DbFiles *)((s32)row_b + 126))->get_days_since(row_b->field_76, row_b->field_7a);
        }
        if (row_a->field_72 > -1) {
            difference += ((DbFiles *)((s32)row_a + 126))->get_days_since(row_a->field_76, row_a->field_7a);
        }
    } else if (sort_key == 7) {
        difference = row_b->field_8a - row_a->field_8a;
    } else if (sort_key == 8) {
        difference = row_b->field_8c - row_a->field_8c;
    } else if (sort_key == 9) {
        difference = row_b->field_9e - row_a->field_9e;
    } else if (sort_key == 10) {
        value_4 = row_b->field_8e;
        if (value_4 != 0) {
            value_3 = value_4;
            value_5 = row_b->field_90 * 100;
            value_6 = value_3;
            if (value_4 >= 100) {
                value_6 = 100;
            }
            value_2 = value_6 * (value_5 / value_3);
        } else {
            value_2 = -1;
        }
        value_8 = row_a->field_8e;
        if (value_8 != 0) {
            value_7 = value_8;
            value_9 = row_a->field_90 * 100;
            value_10 = value_7;
            if (value_8 >= 100) {
                value_10 = 100;
            }
            difference = value_2 - value_10 * (value_9 / value_7);
        } else {
            difference = value_2 + 1;
        }
    } else if (sort_key == 11) {
        difference = row_b->field_a0 - row_a->field_a0;
    } else if (sort_key == 12) {
        difference = row_b->field_a2 - row_a->field_a2;
    } else if (sort_key == 13) {
        difference = row_b->field_18 - row_a->field_18;
    } else if (sort_key == 14) {
        difference = row_b->field_3d - row_a->field_3d;
    } else if (sort_key == 15) {
        value_17 = (s32)&row_b->field_a4;
        value_15 = *(s64 *)value_17;
        value_25 = row_b->field_a8;
        value_14 = (s32)&row_a->field_a4;
        value_12 = *(s64 *)value_14;
        value_24 = row_a->field_a8;
        value_23 = *(u32 *)value_17;
        value_22 = *(u32 *)value_14;
        if (value_25 < value_24) {
            return -1;
        }
        if (value_25 > value_24 || value_23 > value_22) {
            return 1;
        }
        if (value_15 < value_12) {
            return -1;
        }
        difference = 0;
    } else if (sort_key == 16) {
        value_16 = (s32)&row_b->field_ac;
        value_15 = *(s64 *)value_16;
        value_21 = row_b->field_b0;
        value_13 = (s32)&row_a->field_ac;
        value_12 = *(s64 *)value_13;
        value_20 = row_a->field_b0;
        value_19 = *(u32 *)value_16;
        value_18 = *(u32 *)value_13;
        if (value_21 < value_20) {
            return -1;
        }
        if (value_21 > value_20 || value_19 > value_18) {
            return 1;
        }
        if (value_15 < value_12) {
            return -1;
        }
        difference = 0;
    }
    if (difference != 0) {
        return difference;
    }
    format_person_name(&persons[row_a->person_id], frame.out_2, 200, 3);
    format_person_name(&persons[row_b->person_id], frame.out, 200, 3);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}

// fn_006b3be0 exact
s32 compare_word_field(s32 row_a, s32 row_b)
{
    if (row_a == 0) {
        return 1;
    }
    if (row_b == 0) {
        return -1;
    }
    return (s16)(*(s16 *)(row_a + 8) - *(s16 *)(row_b + 8));
}

// fn_006b3c10 plays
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
    MatchDay *self = this;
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
    self->mode = mode;
    self->field_1 = 0;
    self->field_5 = 0;
    self->field_9 = 0;
    self->field_d = 0;
    self->field_11 = 0;
    self->field_15 = 0;
    self->matches = 0;
    self->field_1d = 0;
    self->match_count = 0;
    self->progress_count = 0;
    self->field_29 = 0;
    self->field_2a = 0;
    self->field_2b = 0;
    self->background_index = -1;
    self->background_state = 1;
    self->live_match = 0;
    match_incident_list = 0;
    if (date == 0 || mode != 0 && mode != 1 && mode != 2) {
        REPORT_ERROR(match_day_source, 147);
        return self;
    }
    reserve_fixture_manager->remove_unplayable_fixtures();
    s32 competition = 0;
    if (active_nation_count > 0) {
        do {
            fixture_list = (LinkedList *)((T *)fixture_manager)->get_fixtures_on_date((s32)date, mode, competition);
            if (fixture_list != 0 && fixture_list->item_count > 0) {
                competition_entry = 0;
                fixture_list->current_node = fixture_list->head_node;
                MatchFixture *fixture_2 = (MatchFixture *)fixture_list->next_item();
                if (fixture_2 != 0) {
                    do {
                        s8 home_goals_2 = fixture_2->home_goals;
                        if (home_goals_2 <= -1 && home_goals_2 != -2) {
                            s8 postponement_reason = match_weather->get_postponement_reason(fixture_2);
                            if ((s8)(postponement_reason & 1) != 0) {
                                memcpy((s32 *)fixture, (s32 *)fixture_2, 79);
                                fixture_2->home_goals = -2;
                                ((T *)match_weather)->fn_00923cc0((s32)fixture_2, postponement_reason);
                                fixture_manager->reschedule_fixture((Preferences *)fixture);
                                fixture_manager->schedule_fixture((Preferences *)fixture, 1);
                            } else {
                                officials_2->pick_match_official(fixture_2, (s32)&fixture_2->official_id);
                            }
                            left_button_down_2 = 0;
                            if (competition_entry == 0) {
                                s32 value_4 = self->field_5;
                                if (self->field_9 == value_4) {
                                    s32 new_capacity = value_4 + 5;
                                    self->field_5 = new_capacity;
                                    s32 new_list = fn_00945667(self->field_1, new_capacity * 24);
                                    self->field_1 = new_list;
                                    if (new_list == 0) {
                                        {
                                            char file_name_1[256];
                                            char file_type_2[256];
                                            split_path(match_day_source, 0, 0, file_name_1, file_type_2);
                                            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 214);
                                            show_message(error_title, message_text, 0);
                                            left_button_down = left_button_down_2;
                                        }
                                        return self;
                                    }
                                }
                                competition_entry = (Preferences *)(self->field_1 + self->field_9 * 24);
                                competition_entry->id = find_league_setup_index(competition);
                                competition_entry->favourite_clubs[0] = (Club *)-1;
                                competition_entry->favourite_clubs[1] = (Club *)-1;
                                competition_entry->favourite_clubs[2] = (Club *)-1;
                                competition_entry->disliked_clubs[0] = (Club *)-1;
                                competition_entry->disliked_clubs[1] = 0;
                                self->field_9 += 1;
                            }
                            club_2 = self->field_1d;
                            if (self->match_count == club_2) {
                                s32 value_7 = (s32)&club_2->name[1];
                                self->field_1d = (Club *)value_7;
                                s32 new_matches = fn_00945667(self->matches, value_7 * 105);
                                self->matches = new_matches;
                                if (new_matches == 0) {
                                    {
                                        char file_name_3[256];
                                        char file_type_4[256];
                                        split_path(match_day_source, 0, 0, file_name_3, file_type_4);
                                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 244);
                                        show_message(error_title, message_text, 0);
                                        left_button_down = left_button_down_2;
                                    }
                                    return self;
                                }
                            }
                            Fixture *match = (Fixture *)((s32)self->match_count * 105 + self->matches);
                            s32 value_9 = (s32)&match->field_4;
                            match->field_0 = fixture_2;
                            memcpy((s32 *)value_9, (s32 *)fixture_2, 79);
                            match->field_53 = 0;
                            match->match_engine = 0;
                            match->field_5b = 0;
                            match->match_record = 0;
                            match->field_63 = 0;
                            match->field_67 = -1;
                            if ((s32)competition_entry->favourite_clubs[2] == -1) {
                                competition_entry->favourite_clubs[2] = self->match_count;
                            }
                            competition_entry->disliked_clubs[0] = self->match_count;
                            *(s32 *)&self->match_count += 1;
                        }
                        fixture_2 = (MatchFixture *)fixture_list->next_item();
                    } while (fixture_2 != 0);
                    if (competition_entry != 0) {
                        here::fn_00945333((s32)competition_entry->favourite_clubs[2] * 105 + self->matches, (s32)competition_entry->disliked_clubs[0] - (s32)competition_entry->favourite_clubs[2] + 1, 105, (u32)compare_match_entries);
                        s32 favourite_club = (s32)competition_entry->favourite_clubs[2];
                        s32 value_10 = -1;
                        if (favourite_club <= (s32)competition_entry->disliked_clubs[0]) {
                            do {
                                s32 favourite_offset = favourite_club * 105 + self->matches;
                                if (*(s32 *)(favourite_offset + 4) != value_10) {
                                    club = self->field_11;
                                    if (self->field_15 == club) {
                                        s32 value_12 = (s32)&club->name[1];
                                        self->field_11 = (Club *)value_12;
                                        s32 value_13 = fn_00945667(self->field_d, value_12 * 84);
                                        left_button_down_2 = 0;
                                        value = 0;
                                        self->field_d = value_13;
                                        if (value_13 == 0) {
                                            {
                                                char file_name_5[256];
                                                char file_type_6[256];
                                                split_path(match_day_source, 0, 0, file_name_5, file_type_6);
                                                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 320);
                                                show_message(error_title, message_text, 0);
                                                left_button_down = left_button_down_2;
                                            }
                                            return self;
                                        }
                                    } else {
                                        value = 0;
                                    }
                                    pointer = (s32 *)(self->field_d + (s32)self->field_15 * 84);
                                    *pointer = *(s32 *)(favourite_offset + 4);
                                    pointer[1] = -1;
                                    pointer[2] = -1;
                                    pointer[3] = value;
                                    pointer[4] = value;
                                    memset(pointer + 5, 0, 64);
                                    if ((s32)competition_entry->favourite_clubs[0] == -1) {
                                        competition_entry->favourite_clubs[0] = self->field_15;
                                    }
                                    competition_entry->favourite_clubs[1] = self->field_15;
                                    *(s32 *)&self->field_15 += 1;
                                    value_10 = *(s32 *)(favourite_offset + 4);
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
    if ((s32)self->field_15 > value_2) {
        s32 value_14 = 0;
        s32 count = value_2;
        do {
            nation_entry = (s32 *)(self->field_d + value_14);
            s32 count_2 = nation_entry[1];
            if (count_2 <= nation_entry[2]) {
                s32 match_offset = count_2 * 105;
                do {
                    s32 value_16 = match_offset + 105;
                    count_2++;
                    *(s32 *)(match_offset + self->matches + 99) = (s32)nation_entry;
                    match_offset = value_16;
                } while (count_2 <= nation_entry[2]);
            }
            count++;
            value_14 += 84;
        } while (count < (s32)self->field_15);
    }
    linked_list = (LinkedList *)new fn_0068d020();
    match_incident_list = linked_list;
    self->mark_human_matches();
    return self;
    return self;
}

// fn_006b4190 exact
struct T {
    void fn_006b97a0();
};

void MatchDay::free_match_day()
{
    ClubScreens *result_data;
    char *crowd_data;
    char *engine;
    s32 incident_list = (s32)match_incident_list;
    if (incident_list != 0) {
        ((CompScreens *)incident_list)->delete_all_items();
        delete_object(incident_list);
        match_incident_list = 0;
    }
    s32 buffer = this->field_1;
    if (buffer != 0) {
        free_memory(buffer);
        this->field_1 = 0;
        this->field_5 = 0;
        this->field_9 = 0;
    }
    s32 second_buffer = this->field_d;
    if (second_buffer != 0) {
        free_memory(second_buffer);
        this->field_d = 0;
        this->field_11 = 0;
        this->field_15 = 0;
    }
    if (this->matches != 0) {
        for (s32 i = 0; i < (s32)this->match_count; i++) {
            Fixture *match = (Fixture *)(this->matches + i * 105);
            engine = (char *)match->match_engine;
            if (engine != 0) {
                ((T *)engine)->fn_006b97a0();
                delete_object((s32)engine);
                match->match_engine = 0;
                virtual_staff->remove_fixture_squads((MatchFixture *)&match->field_4);
            }
            crowd_data = (char *)match->field_5b;
            if (crowd_data != 0) {
                delete_object((s32)crowd_data);
                match->field_5b = 0;
            }
            result_data = (ClubScreens *)match->match_record;
            if (result_data != 0) {
                result_data->destroy_pages();
                delete_object((s32)result_data);
                match->match_record = 0;
            }
        }
        free_memory(this->matches);
        this->matches = 0;
        this->field_1d = 0;
        this->match_count = 0;
    }
}

// fn_006b42a0 plays
extern "C" s32 *memset(s32 *, s32, u32);

u32 MatchDay::show_match_day_scores()
{
    Person *none;
    none = 0;
    if (this->field_2b == 0) {
        return 0;
    }
    s32 chosen = 0;
    s32 has_human = 0;
    chosen = 0;
    if ((s32)this->field_15 > 0) {
        has_human = 0;
        s32 i = 0;
        do {
            memset((s32 *)(i * 84 + this->field_d + 20), 0, 64);
            s32 match_list = this->field_d;
            s32 match_record = i * 84 + match_list;
            if (*(s32 *)(i * 84 + match_list + 16) != 0) {
                if (chosen == 0 || *(s32 *)(chosen + 16) == 0) {
                    chosen = match_record;
                }
                has_human = 1;
            } else if (*(s32 *)(match_record + 12) != 0 && chosen == 0) {
                chosen = match_record;
            }
            i++;
        } while (i < (s32)this->field_15);
        none = 0;
    }
    is_showing_scores = 1;
    open_competition_day_screen(none, chosen);
    screens.run_screen_loop();
    is_showing_scores = (s32)none;
    return has_human;
}

// fn_006b4360 plays
struct T {
    void set_manager_short_setting(s32, s32);  // fn_005fd100
    void fn_006b97a0();
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
namespace here {
    void fn_00453c10();
    s32 fn_00600a50(s32, s32, s32, s32, s32);
}
void before() {}

void MatchDay::play_match_day()
{
    MatchDay *self = this;
    u8 frame[4];
    s32 values[16];
    s32 has_text;
    s32 index;
    Fixture *match_after;
    s32 value;
    char *text;
    s32 cursor_kind;
    s8 value_2;
    s32 value_3;
    Fixture *current_fixture;
    s32 fixture_offset;
    s32 matches_3;
    s8 value_7;
    s8 home_aggregate_goals_3;
    s32 value_9;
    s8 value_10;
    s32 stadium_2;
    s8 value_12;
    s8 home_aggregate_goals_2;
    s8 match_mode_2;
    Preferences *fixture;
    char *text_2;
    char *record;
    s8 result;
    s32 is_match_simulated_quickly_2;
    MatchEng *match_engine_2;
    s8 home_extra_time_goals_2;
    Club *left_button_down_2;
    s32 value_17;
    s32 i;
    Person *person;
    s32 count;
    s32 j;
    Fixture *current_fixture_2;
    s32 matches_2;
    s32 fixture_offset_2;
    Preferences *preferences_2;
    char *text_3;
    s8 match_state;
    s32 count_2;
    Person *person_2;
    s32 k;
    Person *person_3;
    s32 value_21;
    Fixture *match;
    s32 m;
    Person *person_4;
    Person *person_5;
    Person *person_6;
    u8 manager_short_setting;
    u8 manager_short_setting_3;
    u8 manager_short_setting_2;
    s32 k_2;
    Person *person_7;
    Person *person_8;
    Person *person_9;
    char *object;
    s8 home_extra_time_goals_3;
    s32 i_2;
again:;
    {
        self->prepare_next_background_match();
        value_21 = 0;
        memset(values, 0, 64);
        if (is_match_engine_enabled != 0) {
            i_2 = 0;
            do {
                if (i_2 >= (s32)self->match_count) {
                    break;
                }
                match = (Fixture *)(self->matches + i_2 * 105);
                home_extra_time_goals_3 = match->home_extra_time_goals;
                if (home_extra_time_goals_3 != -2 && home_extra_time_goals_3 <= -1 && match->field_53 != 0) {
                    virtual_staff->fill_fixture_squads((Preferences *)&match->field_4, -1, 0);
                    object = allocate_object(285);
                    match->field_5b = (LiveMatchProgress *)object;
                    if (object == 0) {
                        REPORT_ERROR(match_day_source, 592);
                    } else {
                        *object = 0;
                        k_2 = 0;
                        memset(&match->field_5b->field_5, 0, 64);
                        memset((s32 *)((s32)match->field_5b + 69), 0, 64);
                        memset((s32 *)((s32)match->field_5b + 133), 0, 64);
                        manager_short_setting_2 = 0;
                        memset((s32 *)((s32)match->field_5b + 197), 0, 64);
                        manager_short_setting_3 = 0;
                        manager_short_setting = 0;
                        match->field_5b->field_105 = 0;
                        match->field_5b->field_106 = 0;
                        match->field_5b->field_107 = 0;
                        match->field_5b->field_108 = 0;
                        match->field_5b->delay_duration = 0;
                        match->field_5b->last_update_time = 0;
                        match->field_5b->field_111 = 1;
                        match->field_5b->field_115 = 0;
                        match->field_5b->field_119 = 0;
                        while (k_2 < 16) {
                            person_9 = persons;
                            person_8 = &person_9[person_count - k_2 - 1];
                            person_7 = person_8;
                            if (person_8->classification != 0) {
                                if (here::fn_00600a50((s32)match->away_club, 0, match->away_goals, (s32)person_7, 0) != 0) {
                                    get_menubar(person_7)->match_day = (MatchDay *)match;
                                    get_menubar(person_7)->club = match->away_club;
                                    open_club_screen_for_person(person_7, match->away_goals == 0, 0, 0, 0);
                                    if ((s16)manager_short_setting_2 > human_managers->get_manager_short_setting(person_7)) {
                                        goto go_on;
                                    }
                                } else if (here::fn_00600a50((s32)match->field_24, 0, match->field_45, (s32)person_7, 0) != 0) {
                                    get_menubar(person_7)->match_day = (MatchDay *)match;
                                    get_menubar(person_7)->club = match->field_24;
                                    open_club_screen_for_person(person_7, match->field_45 == 0, 0, 0, 0);
                                    if ((s16)manager_short_setting_2 > human_managers->get_manager_short_setting(person_7)) {
                                        goto go_on;
                                    }
                                } else {
                                    if (human_managers->is_same_as_pending_fixture((MatchFixture *)&match->field_4, person_7) != 0) {
                                        if (human_managers->get_holiday_value(person_7) != 0) {
                                            human_managers->set_holiday_value(0, person_7);
                                        }
                                        get_menubar(person_7)->match_day = (MatchDay *)match;
                                        get_menubar(person_7)->club = 0;
                                        open_match_wait_screen(person_7);
                                        if ((s16)manager_short_setting > human_managers->get_manager_short_setting(person_7)) {
                                            manager_short_setting_2 = manager_short_setting_3;
                                            goto go_on;
                                        }
                                        manager_short_setting = human_managers->get_manager_short_setting(person_7);
                                        manager_short_setting_2 = manager_short_setting_3;
                                        goto go_on;
                                    }
                                    goto next_round;
                                }
                                manager_short_setting_2 = human_managers->get_manager_short_setting(person_7);
                            go_on:;
                                if (*(s32 *)((s32)match->field_5b + screens.find_person_seat(person_7) * 4 + 5) == 0) {
                                    *(s32 *)((s32)match->field_5b + screens.find_person_seat(person_7) * 4 + 5) = 1;
                                    match->field_5b->field_105++;
                                }
                                values[screens.find_person_seat(person_7)] = 1;
                                manager_short_setting_3 = manager_short_setting_2;
                            }
                        next_round:;
                            k_2++;
                        }
                        for (m = 0; m < 16; m++) {
                            person_6 = persons;
                            person_5 = &person_6[person_count - m - 1];
                            person_4 = person_5;
                            if (person_5->classification != 0 && (s32)get_menubar(person_4)->match_day == (s32)match) {
                                if (manager_short_setting_3 > 0) {
                                    ((T *)human_managers)->set_manager_short_setting(manager_short_setting_3, (s32)person_4);
                                } else {
                                    ((T *)human_managers)->set_manager_short_setting(manager_short_setting, (s32)person_4);
                                }
                            }
                        }
                        if (self->live_match == 0) {
                            self->live_match = match;
                        }
                        value_21 = 1;
                    }
                }
                i_2++;
            } while (is_match_engine_enabled != 0);
            if (value_21 != 0) {
                for (k = 0; k < 16; k++) {
                    person_3 = (Person *)((s32)&persons[person_count] + k * 110 - 1760);
                    if (screens.find_person_seat(person_3) != -1 && values[screens.find_person_seat(person_3)] == 0) {
                        open_latest_scores_screen(person_3, self->live_match->field_63);
                    }
                }
                screens.run_screen_loop();
                count_2 = 0;
                do {
                    person_2 = (Person *)((s32)&persons[person_count] + count_2 * 110 - 1760);
                    get_menubar(person_2)->match_day = 0;
                    count_2++;
                    get_menubar(person_2)->club = 0;
                } while (count_2 < 16);
                fixture_offset_2 = 0;
                for (j = 0; j < (s32)self->match_count; j = j + 1, fixture_offset_2 = fixture_offset_2 + 105) {
                    matches_2 = self->matches;
                    current_fixture_2 = (Fixture *)(fixture_offset_2 + matches_2);
                    if (current_fixture_2->field_53 != 0 && current_fixture_2->match_engine != 0) {
                        if (current_fixture_2->field_67 != 2) {
                            do {
                                if (*(s8 *)(fixture_offset_2 + matches_2 + 103) == 8) {
                                    break;
                                }
                                match_state = current_fixture_2->match_engine->play_match_step(-1);
                                current_fixture_2->field_67 = match_state;
                                if (match_state == 2 || match_state == 8) {
                                    self->progress_count++;
                                }
                            } while (current_fixture_2->field_67 != 2);
                        }
                        match_stats->store_match_stats(current_fixture_2->match_engine, (char *)current_fixture_2->match_record);
                        text_3 = (char *)current_fixture_2->match_engine;
                        if (text_3 != 0) {
                            ((T *)text_3)->fn_006b97a0();
                            delete_object((s32)text_3);
                        }
                        preferences_2 = (Preferences *)&current_fixture_2->field_4;
                        current_fixture_2->match_engine = 0;
                        virtual_staff->remove_fixture_squads((MatchFixture *)preferences_2);
                        delete_object((s32)current_fixture_2->field_5b);
                        current_fixture_2->field_5b = 0;
                    }
                }
            }
        }
        left_button_down_2 = 0;
        is_match_day_playing = 1;
        has_text = 0;
        left_button_down = 0;
        cursor_kind = get_cursor_kind();
        count = 0;
        fixture_offset = 0;
        while (1) {
            if (count < (s32)self->match_count) {
                if (is_game_in_progress != (s32)left_button_down_2) {
                    set_cursor_kind(2);
                    pump_messages();
                    if (left_button_down != (s32)left_button_down_2) {
                        value_17 = 0;
                        for (i = 0; i < 16; i++) {
                            person = (Person *)((s32)&persons[person_count] - i * 110 - 110);
                            if (person->classification != 0) {
                                if (person->club == left_button_down_2 && (s32)person->national_job_nation == (s32)left_button_down_2) {
                                    open_news_page(person, (s32)left_button_down_2);
                                } else {
                                    open_club_screen_for_person(person, (s32)left_button_down_2, left_button_down_2, left_button_down_2, left_button_down_2);
                                }
                                value_17 = 1;
                            }
                        }
                        if (value_17 != (s32)left_button_down_2) {
                            screens.run_screen_loop();
                        }
                        left_button_down = (s32)left_button_down_2;
                    }
                }
                matches_3 = self->matches;
                current_fixture = (Fixture *)(matches_3 + fixture_offset);
                home_extra_time_goals_2 = current_fixture->home_extra_time_goals;
                if (home_extra_time_goals_2 != -2 && home_extra_time_goals_2 == -1 && current_fixture->match_engine == 0) {
                    if ((here::fn_00600a50((s32)current_fixture->away_club, 0, current_fixture->away_goals, 0, 0) != 0 || here::fn_00600a50((s32)current_fixture->field_24, 0, current_fixture->field_45, 0, 0) != 0) && is_match_engine_enabled != 0) {
                        self->advance_background_match(1);
                        is_match_day_playing = 0;
                        goto again;
                    }
                    fixture = (Preferences *)&current_fixture->field_4;
                    virtual_staff->fill_fixture_squads(fixture, -2, 0);
                    match_engine_2 = (MatchEng *)new fn_006b7e50();
                    current_fixture->match_engine = match_engine_2;
                    if (match_engine_2 == 0) {
                        REPORT_ERROR(match_day_source, 925);
                    } else {
                        is_match_simulated_quickly_2 = is_match_simulated_quickly((MatchFixture *)fixture);
                        current_fixture->match_engine->set_up_match(fixture, is_match_simulated_quickly_2, 0, 0);
                        match_mode_2 = current_fixture->match_engine->match_mode;
                        if (current_fixture->field_67 != 2) {
                            do {
                                if (*(s8 *)(matches_3 + fixture_offset + 103) == 8) {
                                    break;
                                }
                                result = current_fixture->match_engine->play_match_step(-1);
                                current_fixture->field_67 = result;
                                if (result == 2 || result == 8) {
                                    self->progress_count++;
                                }
                            } while (current_fixture->field_67 != 2);
                        }
                        record = (char *)new New0;
                        current_fixture->match_record = (MatchReport *)record;
                        if (record == 0) {
                            REPORT_ERROR(match_day_source, 949);
                        } else {
                            match_stats->store_match_stats(current_fixture->match_engine, record);
                            text_2 = (char *)current_fixture->match_engine;
                            if (text_2 != 0) {
                                ((T *)text_2)->fn_006b97a0();
                                delete_object((s32)text_2);
                            }
                            current_fixture->match_engine = 0;
                            virtual_staff->remove_fixture_squads((MatchFixture *)fixture);
                            if (match_mode_2 == 0) {
                                stadium_2 = current_fixture->stadium;
                                if (stadium_2 != 0) {
                                    home_aggregate_goals_2 = current_fixture->home_aggregate_goals;
                                    value_9 = (s32)&self->match_count;
                                    if (home_aggregate_goals_2 > -1) {
                                        if (*(s32 *)value_9 != 0) {
                                            value_12 = self->progress_count * 100 / *(s32 *)value_9;
                                        } else {
                                            value_12 = 0;
                                        }
                                        format_text(text_buffer, play_match_day_text_1, *(s8 *)(stadium_2 + 55), *(s8 *)(stadium_2 + 55), current_fixture->away_club->short_name_gender, current_fixture->away_club->short_name_gender, current_fixture->field_24->short_name_gender, current_fixture->field_24->short_name_gender, stadium_2 + 4, (s32)current_fixture->away_club->short_name, home_aggregate_goals_2, (s32)current_fixture->field_24->short_name, current_fixture->away_aggregate_goals, value_12, g_00a15850);
                                    } else {
                                        if (*(s32 *)value_9 != 0) {
                                            value_10 = self->progress_count * 100 / *(s32 *)value_9;
                                        } else {
                                            value_10 = 0;
                                        }
                                        format_text(text_buffer, play_match_day_text_1, *(s8 *)(stadium_2 + 55), *(s8 *)(stadium_2 + 55), current_fixture->away_club->short_name_gender, current_fixture->away_club->short_name_gender, current_fixture->field_24->short_name_gender, current_fixture->field_24->short_name_gender, stadium_2 + 4, (s32)current_fixture->away_club->short_name, current_fixture->home_extra_time_goals, (s32)current_fixture->field_24->short_name, current_fixture->away_extra_time_goals, value_10, g_00a15850);
                                    }
                                } else {
                                    home_aggregate_goals_3 = current_fixture->home_aggregate_goals;
                                    value_3 = (s32)&self->match_count;
                                    if (home_aggregate_goals_3 > -1) {
                                        if (*(s32 *)value_3 != 0) {
                                            value_7 = self->progress_count * 100 / *(s32 *)value_3;
                                        } else {
                                            value_7 = 0;
                                        }
                                        format_text(text_buffer, play_match_day_text_2, current_fixture->away_club->short_name_gender, current_fixture->away_club->short_name_gender, current_fixture->field_24->short_name_gender, current_fixture->field_24->short_name_gender, (s32)current_fixture->away_club->short_name, home_aggregate_goals_3, (s32)current_fixture->field_24->short_name, current_fixture->away_aggregate_goals, value_7, g_00a15850);
                                    } else {
                                        if (*(s32 *)value_3 != 0) {
                                            value_2 = self->progress_count * 100 / *(s32 *)value_3;
                                        } else {
                                            value_2 = 0;
                                        }
                                        format_text(text_buffer, play_match_day_text_2, current_fixture->away_club->short_name_gender, current_fixture->away_club->short_name_gender, current_fixture->field_24->short_name_gender, current_fixture->field_24->short_name_gender, (s32)current_fixture->away_club->short_name, current_fixture->home_extra_time_goals, (s32)current_fixture->field_24->short_name, current_fixture->away_extra_time_goals, value_2, g_00a15850);
                                    }
                                }
                                screens.send_message_packet(text_buffer, -1, 0, -1);
                                has_text = 1;
                            }
                        }
                    }
                }
                count++;
                fixture_offset += 105;
                left_button_down_2 = 0;
            } else {
                break;
            }
        }
        set_cursor_kind(cursor_kind);
        self->advance_background_match(1);
        value = 0;
        is_match_day_playing = 0;
        for (index = 0; index < (s32)self->match_count; index = index + 1, value = value + 105) {
            match_after = (Fixture *)(value + self->matches);
            if (match_after->home_extra_time_goals != -2) {
                if (match_after->match_record == 0) {
                    REPORT_ERROR(match_day_source, 1019);
                } else {
                    self->apply_match_result(match_after);
                    if (here::fn_00600a50((s32)match_after->away_club, 0, 1, 0, 0) != 0 && get_acting_manager(match_after->away_club) != 0) {
                        human_managers->choose_active_profile(match_after->away_goals == 0, match_after->away_club, get_acting_manager(match_after->away_club));
                        human_managers->get_current_tactics(match_after->away_club->manager)->reset_slot_people();
                    }
                    if (here::fn_00600a50((s32)match_after->field_24, 0, 1, 0, 0) != 0 && get_acting_manager(match_after->field_24) != 0) {
                        human_managers->choose_active_profile(match_after->field_45 == 0, match_after->field_24, get_acting_manager(match_after->field_24));
                        human_managers->get_current_tactics(match_after->field_24->manager)->reset_slot_people();
                    }
                    text = (char *)match_after->match_record;
                    if (text != 0) {
                        fn_009462bb((s32)(text + 287), 1573, 2, (u32)here::fn_00453c10);
                        delete_object((s32)text);
                    }
                    match_after->match_record = 0;
                }
            }
        }
        if (has_text != 0) {
            game_date.format_long_weekday_date(text_buffer, 2000, time_of_day);
            screens.send_message_packet(text_buffer, -1, 0, -1);
        }
        return;
    }
}

// fn_006b5040 plays alone
#include "game.h"
struct T {

};
namespace here {
    s32 fn_00600a50(s32, s32, s32, s32, s32);
}

u32 MatchDay::mark_human_matches()
{
    MatchDay *self = this;
    s32 i;
    s32 *competition_entry;
    s32 nation_index;
    s32 *nation_entry;
    s32 match_index;
    Fixture *match;
    MatchFixture *fixture;
    Person *person;
    s32 value_2;
    s32 value_3;
    s32 count;
    Comp *comp;
    s32 nation_id;
    s32 national_job_nation;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    Club *club;
    s32 value_5;
    s32 value_6;
    human_managers->clear_stale_pending_fixtures();
    value_6 = 0;
    self->field_29 = 0;
    self->field_2a = 0;
    self->field_2b = 0;
    if (self->field_9 > 0) {
        i = 0;
        while (1) {
            competition_entry = (s32 *)(self->field_1 + i * 24);
            value_5 = (s32)(competition_entry + 2);
            competition_entry[5] = value_6;
            nation_index = competition_entry[1];
            if (nation_index <= *(s32 *)value_5) {
                do {
                    nation_entry = (s32 *)(nation_index * 84 + self->field_d);
                    count = 0;
                    nation_id = *nation_entry;
                    nation_entry[3] = 0;
                    nation_entry[4] = 0;
                    if (nation_id > -1) {
                        comp = (Comp *)*(s32 *)((s32)competition_objects + nation_id * 4);
                        do {
                            person_4 = persons;
                            person_3 = &person_4[person_count + count - 16];
                            person_2 = person_3;
                            club = person_3->club;
                            if (club != 0 && comp->can_club_play_in(club) != 0 || (national_job_nation = (s32)person_2->national_job_nation) != 0 && comp->can_club_play_in((Club *)national_job_nation) != 0) {
                                nation_entry[3] = 1;
                                self->field_2b = 1;
                            }
                            count++;
                        } while (count < 16);
                    }
                    match_index = nation_entry[1];
                    if (match_index <= nation_entry[2]) {
                        do {
                            match = (Fixture *)(match_index * 105 + self->matches);
                            value_2 = (s32)&match->away_goals;
                            value_3 = (s32)&match->away_club;
                            match->field_53 = 0;
                            person = (Person *)here::fn_00600a50(*(s32 *)value_3, 0, *(s8 *)value_2, 0, 0);
                            if (person == 0 && here::fn_00600a50((s32)match->field_24, 0, match->field_45, (s32)person, (s32)person) == 0 && (fixture = (MatchFixture *)&match->field_4, human_managers->is_pending_for_any_manager(fixture) == 0)) {
                                if (is_match_relevant_to_humans(fixture) != 0) {
                                    nation_entry[3] = 1;
                                    self->field_2b = 1;
                                }
                            } else {
                                match->field_53 = (Person *)1;
                                if (competition_entry[5] == 0) {
                                    self->field_29++;
                                }
                                if (nation_entry[4] == 0) {
                                    self->field_2a++;
                                }
                                competition_entry[5] = 1;
                                nation_entry[4] = 1;
                                nation_entry[3] = 1;
                                self->field_2b = 1;
                            }
                            match_index++;
                        } while (match_index <= nation_entry[2]);
                    }
                    nation_index++;
                } while (nation_index <= competition_entry[2]);
            }
            i++;
            if (i >= self->field_9) {
                break;
            }
            value_6 = 0;
        }
    }
    return 1;
}

// fn_006b5260 plays
struct T {
    s8 set_up_match(s32, s32, s32, s32);  // fn_006b7f20
    void fn_006b97a0();
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
struct New1 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New1() {} };
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
void before() {}

u32 MatchDay::watch_or_skip_match(Fixture *match)
{
    char unused[260];
    u8 frame[4];
    char *record;
    Preferences *fixture;
    char *text;
    char *record_2;
    MatchEng *engine;
    s32 result;
    if (match == 0) {
        REPORT_ERROR(match_day_source, 1208);
        result = 0;
        return result;
    }
    s16 current_page_2 = current_page;
    LiveMatchProgress *progress = match->field_5b;
    if (*(s32 *)((s32)progress + current_page_2 * 4 + 69) == 0) {
        *(s32 *)((s32)progress + current_page_2 * 4 + 69) = 1;
        progress->field_106 += 1;
    }
    if (progress->field_106 == progress->field_105) {
        engine = (MatchEng *)new fn_006b7e50();
        match->match_engine = engine;
        if (engine == 0) {
            REPORT_ERROR(match_day_source, 1232);
            result = 0;
            return result;
        }
        fixture = (Preferences *)&match->field_4;
        if (((T *)engine)->set_up_match((s32)fixture, 0, 0, 1) == 0) {
            if (match->field_67 != 2) {
                do {
                    if (match->field_67 == 8) {
                        break;
                    }
                    s8 match_state = match->match_engine->play_match_step(-1);
                    match->field_67 = match_state;
                    if (match_state == 2 || match_state == 8) {
                        match_day->progress_count++;
                    }
                } while (match->field_67 != 2);
            }
            record_2 = (char *)new New0;
            match->match_record = (MatchReport *)record_2;
            if (record_2 == 0) {
                REPORT_ERROR(match_day_source, 1258);
                result = 0;
                return result;
            }
            match_stats->store_match_stats(match->match_engine, record_2);
            text = (char *)match->match_engine;
            if (text != 0) {
                ((T *)text)->fn_006b97a0();
                delete_object((s32)text);
            }
            match->match_engine = 0;
            virtual_staff->remove_fixture_squads((MatchFixture *)fixture);
            progress->field_119 = 1;
        } else {
            MatchEng2 *commentary_2 = match->match_engine->commentary;
            if (commentary_2 != 0) {
                commentary_2->field_0 = 3;
            }
            record = (char *)new New1;
            match->match_record = (MatchReport *)record;
            if (record == 0) {
                REPORT_ERROR(match_day_source, 1297);
                result = 0;
                return result;
            }
            match_stats->build_match_record(match->match_engine, (MatchReport *)record, 1);
            result = 1;
            return result;
        }
    }
    result = 0;
    return result;
}

// fn_006b55c0 plays alone
#include "game.h"
struct T {
    s8 fn_006d5cd0(s32);
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s8 fn_006b6570(s32, s32);
    s32 fn_0090c510();
}

u32 MatchDay::step_live_match(Fixture *match)
{
    s8 value;
    MatchReport *live_record;
    MatchEng *engine;
    LiveMatchProgress *progress;
    s32 delay_duration_2;
    s32 time_now;
    s32 value_5;
    CommentaryLine *next_commentary_line;
    MatchEng2 *commentary;
    s8 state;
    s32 value_6;
    CommentaryLine *highlight;
    s32 delay;
    s8 progress_flags;
    s32 value_9;
    s32 current_page_2;
    if (match == 0) {
        if (advance_background_match((s32)match) != 0) {
            prepare_next_background_match();
            return 0;
        }
    } else {
        progress = match->field_5b;
        engine = match->match_engine;
        progress_flags = *(s8 *)progress;
        if (progress_flags != 0 && progress->field_107 != progress->field_105) {
            current_page_2 = current_page;
            value_9 = (s32)progress + current_page_2 * 4 + 133;
            if (*(s32 *)((s32)progress + current_page_2 * 4 + 133) == 0) {
                *(s32 *)value_9 = 1;
                progress->field_107++;
            } else {
                return 0;
            }
        } else {
            if (progress->field_108 == 0 && ((s8)(progress_flags & 8) == 0 || ((MatchEvents *)engine->commentary)->is_commentary_finished((s32)&progress->field_5) != 0)) {
                if (engine->commentary->speed_setting == 20) {
                    delay = 0;
                } else {
                    delay = progress->delay_duration;
                }
                if ((u32)here::fn_0090c510() >= (u32)(progress->last_update_time + delay)) {
                    if ((s8)(*(s8 *)progress & 8) != 0) {
                        highlight = ((MatchEvents *)engine->commentary)->get_next_commentary_line(0);
                        if (highlight != 0) {
                            if (((T *)engine->commentary)->fn_006d5cd0(highlight->commentary_code) == 2) {
                                progress->field_115 = 1;
                            }
                            *(s32 *)((s32)progress + 1) = (s32)highlight;
                            value_6 = (s32)progress + 133;
                            *(s8 *)progress = 8;
                            memset((s32 *)value_6, 0, 64);
                            *(s32 *)((s32)progress + current_page * 4 + 133) = 1;
                            progress->field_107 = 1;
                            progress->delay_duration = 0;
                            progress->last_update_time = here::fn_0090c510();
                            return 1;
                        }
                    }
                    delay_duration_2 = 0;
                    delay_duration_2 = 0;
                    if (progress->field_111 != 0) {
                        progress->field_115 = 0;
                        state = engine->play_match_step(1);
                        match->field_67 = state;
                        if (state == 2 || state == 8) {
                            this->progress_count++;
                        }
                        commentary = (MatchEng2 *)((s32)engine->commentary);
                        if (commentary->field_5 != 0) {
                            next_commentary_line = ((MatchEvents *)(s32)commentary)->get_next_commentary_line(0);
                            if (next_commentary_line != 0) {
                                if (((T *)engine->commentary)->fn_006d5cd0(next_commentary_line->commentary_code) == 2) {
                                    progress->field_115 = 1;
                                }
                                *(s32 *)((s32)progress + 1) = (s32)next_commentary_line;
                                value_5 = (s32)progress + 133;
                                *(s8 *)progress = 8;
                                memset((s32 *)value_5, 0, 64);
                                *(s32 *)((s32)progress + current_page * 4 + 133) = 1;
                                progress->field_107 = 1;
                                progress->delay_duration = 0;
                                time_now = here::fn_0090c510();
                                progress->field_111 = 0;
                                progress->last_update_time = time_now;
                                return 1;
                            }
                            delay_duration_2 = 0;
                        }
                    }
                    *(s8 *)progress = 0;
                    if (match->field_67 == 2) {
                        *(s8 *)progress = 64;
                        progress->delay_duration = delay_duration_2;
                    }
                    if (match->field_67 == 8) {
                        progress->delay_duration = delay_duration_2;
                        *(s8 *)progress = *(s8 *)progress | 64;
                    }
                    if (match->field_67 == 4) {
                        progress->delay_duration = delay_duration_2;
                        *(s8 *)progress = *(s8 *)progress | 32;
                    }
                    if (engine->home_goals > match->match_record->field_11f) {
                        progress->delay_duration = delay_duration_2;
                        *(s8 *)progress = *(s8 *)progress | 1;
                    }
                    if (engine->away_goals > match->match_record->field_744) {
                        progress->delay_duration = delay_duration_2;
                        *(s8 *)progress = *(s8 *)progress | 2;
                    }
                    if (progress->field_115 != delay_duration_2) {
                        progress->delay_duration = delay_duration_2;
                        *(s8 *)progress = *(s8 *)progress | 16;
                    }
                    if (engine->restart_type != 0) {
                        progress->delay_duration = delay_duration_2;
                        *(s8 *)progress = *(s8 *)progress | 128;
                    }
                    if (engine->match_clock / 11 > match->match_record->current_minute) {
                        *(s8 *)progress = *(s8 *)progress | 4;
                        progress->delay_duration = -(match->match_record->field_51 * 50) + 550;
                    }
                    progress->field_111 = 1;
                    if (*(s8 *)progress != 0) {
                        memset((s32 *)((s32)progress + 133), 0, 64);
                        *(s32 *)((s32)progress + current_page * 4 + 133) = 1;
                        progress->field_107 = 1;
                        progress->last_update_time = here::fn_0090c510();
                        match_stats->build_match_record(engine, match->match_record, 1);
                        live_record = this->live_match->match_record;
                        if (live_record != 0) {
                            value = here::fn_006b6570(match->match_record->field_4f, 1);
                            if (value <= here::fn_006b6570(live_record->field_4f, 1) && match->match_record->current_minute <= this->live_match->match_record->current_minute) {
                                return 1;
                            }
                        }
                        this->live_match = match;
                        return 1;
                    }
                    return 0;
                }
            }
            if (advance_background_match(0) != 0) {
                prepare_next_background_match();
            }
            return 0;
        }
    go_on:;
        progress->last_update_time = here::fn_0090c510();
        return 1;
    }
done_2:;
    return 0;
}

// fn_006b59a0 exact
u32 MatchDay::has_match_for_club(Club *club, s32 human_only)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(match_day_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1630);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
    } else {
        Club *match_count = this->match_count;
        s32 i = 0;
        if ((s32)match_count > 0) {
            s32 entry = this->matches + 32;
            do {
                if ((human_only == 0 || *(s32 *)(entry + 59) != 0) && (*(s32 *)entry == (s32)club || *(s32 *)(entry + 4) == (s32)club)) {
                    return 1;
                }
                i++;
                entry += 105;
            } while (i < (s32)match_count);
            return 0;
        }
    }
    return 0;
}

// fn_006b5a70 exact
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
struct R105 { u8 a[105]; };

u32 MatchDay::prepare_next_background_match()
{
    Preferences *fixture;
    Person *ignore_absence;
    Person *engine;
    s32 background_index = this->background_index;
    if (background_index != -2) {
        if (background_index > -1) {
            ignore_absence = 0;
            if (*(s32 *)(background_index * 105 + this->matches + 87) != 0) {
                REPORT_ERROR(match_day_source, 1677);
                return 0;
            }
        } else {
            ignore_absence = 0;
        }
        while (1) {
            s32 index = this->background_index + 1;
            if (index < (s32)this->match_count) {
                do {
                    Fixture *match = (Fixture *)(index * 105 + this->matches);
                    if (match->home_extra_time_goals != -2 && (this->background_state != 1 || *(s32 *)(match->field_63 + 16) != (s32)ignore_absence) && is_managed_by_human(match->away_club, (s32)ignore_absence, match->away_goals, ignore_absence, (s32)ignore_absence) == 0 && is_managed_by_human(match->field_24, (s32)ignore_absence, match->field_45, ignore_absence, (s32)ignore_absence) == 0 && match->home_extra_time_goals == -1 && (s32)match->match_engine == (s32)ignore_absence && match->field_53 == ignore_absence) {
                        virtual_staff->fill_fixture_squads((Preferences *)&match->field_4, -3, (s32)ignore_absence);
                        engine = (Person *)new fn_006b7e50();
                        match->match_engine = (MatchEng *)engine;
                        if (engine == ignore_absence) {
                            REPORT_ERROR(match_day_source, 1714);
                        } else {
                            fixture = (Preferences *)&match->field_4;
                            match->match_engine->set_up_match(fixture, is_match_simulated_quickly((MatchFixture *)fixture), 0, 0);
                            this->background_index = index;
                            return 1;
                        }
                    }
                    index++;
                } while (index < (s32)this->match_count);
            }
            if (this->background_state != 1) {
                this->background_index = -2;
                return 0;
            }
            this->background_state = 2;
            this->background_index = -1;
        }
    }
    return 0;
}

// fn_006b5ce0 exact
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
struct T {
    void fn_006b97a0();
};

u32 MatchDay::advance_background_match(s32 run_to_end)
{
    u8 frame[4];
    s32 result;
    char *text;
    char *engine;
    char *record;
    text = 0;
    background_step_count++;
    if (background_step_count > 100) {
        background_step_count = 0;
    }
    if (run_to_end == 0) {
        s32 options = game_settings->options;
        if ((options & 0x40000) != 0) {
            if (background_step_count % 3 > 0) {
                result = 0;
                return result;
            }
            text = 0;
        }
        if ((options & 0x80000) != 0 && background_step_count % 6 > 0) {
            result = 0;
            return result;
        }
    }
    s32 index = this->background_index;
    if (index < (s32)text) {
        result = 0;
    } else {
        Fixture *match = (Fixture *)(index * 105 + this->matches);
        MatchEng *match_engine_2 = match->match_engine;
        if ((s32)match_engine_2 == (s32)text) {
            result = 0;
        } else {
            if (run_to_end != (s32)text) {
                s8 match_status = match->field_67;
                while (match_status != 2) {
                    if (match_status == 8) {
                        break;
                    }
                    s8 match_state = match->match_engine->play_match_step(-1);
                    match->field_67 = match_state;
                    if (match_state == 2 || match_state == 8) {
                        this->progress_count++;
                    }
                    match_status = match->field_67;
                }
            } else {
                s8 match_state_3 = match_engine_2->play_match_step(1);
                match->field_67 = match_state_3;
                if (match_state_3 == 2 || match_state_3 == 8) {
                    this->progress_count++;
                }
            }
            s8 match_state_2 = match->field_67;
            if (match_state_2 != 2 && match_state_2 != 8) {
                result = 0;
            } else {
                record = (char *)new New0;
                match->match_record = (MatchReport *)record;
                if (record == text) {
                    REPORT_ERROR(match_day_source, 1811);
                    result = 0;
                } else {
                    match_stats->store_match_stats(match->match_engine, record);
                    engine = (char *)match->match_engine;
                    if (engine != text) {
                        ((T *)engine)->fn_006b97a0();
                        delete_object((s32)engine);
                    }
                    match->match_engine = (MatchEng *)text;
                    virtual_staff->remove_fixture_squads((MatchFixture *)&match->field_4);
                    result = 1;
                }
            }
        }
    }
    return result;
}

// fn_006b5f00 plays
struct T {
    void fn_00868830(s32, s32);
    void fn_00924050(s32, s32);
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(1, V4_0, void, (s32, s32));
#pragma pack(1)

u32 MatchDay::apply_match_result(Fixture *match)
{
    struct Frame {
        char text[8];
        char fixture[80];
        u8 unused[512];
    } frame;
    char *match_record;
    char *competition_list;
    Club *club;
    Preferences *source;
    frame.text[0] = 0;
    frame.text[1] = 0;
    if (match == 0) {
        REPORT_ERROR(match_day_source, 1855);
        return 0;
    }
    memcpy((s32 *)match->field_0, (s32 *)&match->field_4, 79);
    MatchFixture *fixture_2 = match->field_0;
    match_record = (char *)match->match_record;
    s32 is_managed_by_human_2 = (s32)fixture_2->competition;
    if (is_managed_by_human_2 != 0) {
        for (s32 side = 0; side < 2; side++) {
            club = fixture_2->away_club;
            if (club != 0) {
                is_managed_by_human_2 = is_managed_by_human(club, 0, 1, 0, 0);
                if (is_managed_by_human_2 != 0) {
                    is_managed_by_human_2 = (s32)club->division;
                    if (is_managed_by_human_2 != 0) {
                        s32 value = *(s32 *)is_managed_by_human_2;
                        is_managed_by_human_2 = fixture_2->fixture_type;
                        if (value == is_managed_by_human_2) {
                            competition_list = (char *)competition_objects;
                            is_managed_by_human_2 = ((s32 *)competition_list)[fixture_2->competition->id];
                            if (is_managed_by_human_2 != 0 && *(s32 *)(is_managed_by_human_2 + 8) != 0) {
                                is_managed_by_human_2 = (s32)((CompStats *)*(s32 *)(((s32 *)competition_list)[value] + 8))->find_club_record(club);
                                if (is_managed_by_human_2 != 0) {
                                    s32 side_result = *(s32 *)(is_managed_by_human_2 + 45);
                                    if (side_result > 1) {
                                        *(s8 *)((u32)frame.text + side) = side_result;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (match->home_extra_time_goals == -3) {
            source = (Preferences *)&match->field_4;
            memcpy((s32 *)frame.fixture, (s32 *)source, 79);
            Weather *cup_rules = (Weather *)((s32)match_weather);
            frame.fixture[67] = -1;
            frame.fixture[68] = -1;
            frame.fixture[69] = -1;
            frame.fixture[70] = -1;
            frame.fixture[73] = -1;
            frame.fixture[74] = -1;
            frame.fixture[72] = -1;
            frame.fixture[71] = -1;
            s16 match_flags = fixture_2->field_4d;
            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xcfff;
            ((T *)(s32)cup_rules)->fn_00924050((s32)source, (s8)((u16)match_flags >> 12 & 3));
            fixture_manager->reschedule_fixture((Preferences *)frame.fixture);
            fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
        } else {
            ((V4_0 *)*(s32 *)((s32)competition_objects + fixture_2->fixture_type * 4))->call((s32)fixture_2, (s32)match_record);
        }
    }
    has_unsaved_match_result = 1;
    apply_match_player_results(fixture_2, (Row1573_416 *)match_record);
    apply_match_incidents(fixture_2);
    contract_manager_2->apply_match_to_contracts(fixture_2, match_record);
    discipline_manager->record_match_discipline(fixture_2, match_record);
    if (match->home_extra_time_goals != -3) {
        competition_manager->record_international_match(fixture_2, match_record);
    }
    injury_manager->apply_match_fatigue(fixture_2, match_record);
    if (match->home_extra_time_goals != -3) {
        if (fixture_2->fixture_type != RESERVE) {
            ((V4_0 *)reserve_fixture_manager)->call((s32)fixture_2, (s32)match_record);
        }
        player_stats->record_match_stats(fixture_2, match_record);
        all_transfers->record_match_appearances(fixture_2, match_record);
        club_records->update_match_records(fixture_2, match_record);
        ((T *)staff_records)->fn_00868830((s32)fixture_2, (s32)match_record);
        award_manager->record_match_ratings((StaffContracts *)fixture_2, match_record);
        manager_manager->rate_match_for_boards((MatchSummary *)fixture_2, match_record);
        finance_manager->pay_match_income(fixture_2, match_record);
        ((ScoutManager *)*(s32 *)&scout_manager)->report_fixture_to_scouts(fixture_2, match_record);
        react_to_match_result(fixture_2->home_club, fixture_2->away_club, fixture_2, *(s32 *)frame.text, match_record);
        react_to_match_result(fixture_2->away_club, fixture_2->home_club, fixture_2, *(s32 *)&frame.text[1], match_record);
    }
    return 1;
}

// fn_006b61e0 plays alone
#include "game.h"
struct T {
    s32 fn_007e6f20(s32);
};
namespace here {
    s16 fn_004b0870(s32);
}

u32 is_match_relevant_to_humans(MatchFixture *fixture)
{
    s16 count;
    Nation *nation;
    Club *club;
    Person *person;
    Person *person_2;
    Person *person_3;
    Continent *continent;
    s32 continent_id;
    Competition *competition;
    MatchFixture *competition_id;
    Competition *competition_2;
    Club *club_2;
    Person *person_4;
    Person *person_5;
    s16 count_2;
    s32 person_count_2;
    Person *person_6;
    s32 result;
    Club *club_3;
    Club *club_4;
    RecordUtils *reserve_fixture_manager_2;
    s16 count_3;
    Club *club_5;
    Person *person_7;
    Competition *competition_3;
    s32 competition_kind;
    competition_3 = fixture->competition;
    competition_kind = competition_3->id;
    if (competition_kind != FRIENDLY && competition_kind != RESERVE) {
        if (competition_kind != _B_INTERNATIONAL && competition_kind != UNDER_21_INTERNATIONAL) {
            if (friendly_manager->is_friendly_club_valid(competition_3) != 0) {
                count_3 = 0;
                result = 1;
                while (1) {
                    person_7 = (Person *)((s32)&persons[person_count] - count_3 * 110 - 110);
                    if (person_7->classification == 1) {
                        club_5 = person_7->club;
                        if (club_5 != 0 && ((Comp *)*(s32 *)((s32)competition_objects + fixture->competition->id * 4))->can_club_play_in(club_5) != 0) {
                            break;
                        }
                    }
                    count_3++;
                    if (count_3 >= 16) {
                        return 0;
                    }
                }
            } else {
                if (fixture->competition->id == INTER_TOTO_CUP && here::fn_004b0870(fixture->field_30) != 150) {
                    return 0;
                }
                competition = fixture->competition;
                if (competition->nation != 0) {
                    reserve_fixture_manager_2 = reserve_fixture_manager;
                    if (reserve_fixture_manager_2 != 0 && ((T *)reserve_fixture_manager_2)->fn_007e6f20((s32)competition) != 0) {
                        return 0;
                    }
                    person_6 = persons;
                    person_count_2 = person_count;
                    count_2 = 0;
                    result = 1;
                    while (count_2 < 16) {
                        person_5 = &person_6[person_count_2 - count_2 - 1];
                        person_4 = person_5;
                        if (person_5->classification == 1) {
                            club_4 = person_4->club;
                            if (club_4 != 0) {
                                if (club_4->nation == fixture->competition->nation) {
                                    club_3 = fixture->home_club;
                                    competition_2 = fixture->competition;
                                    if (club_3->division != competition_2 && club_3->reserve_division != competition_2) {
                                        return result;
                                    }
                                    club_2 = person_4->club;
                                    if (club_2->division != competition_2 && club_2->reserve_division != competition_2) {
                                        return 0;
                                    }
                                    return 1;
                                }
                            }
                        }
                        count_2++;
                    }
                    return 0;
                }
                continent = competition->continent;
                if (continent == 0) {
                    competition_id = (MatchFixture *)competition->id;
                    if (competition_id != WORLD_CUP_AFRICAN_QUALIFYING_SECTION && (s32)competition_id != AFRICAN_CUP_OF_NATIONS) {
                        if (competition_id == WORLD_CUP_ASIAN_QUALIFYING_SECTION) {
                            continent_id = ASIA;
                        } else if (competition_id == WORLD_CUP_CONCACAF_QUALIFYING_SECTION) {
                            continent_id = NORTH_AMERICA;
                        } else if (competition_id != WORLD_CUP_EUROPEAN_QUALIFYING_SECTION && (s32)competition_id != EUROPEAN_FOOTBALL_CHAMPIONSHIP && (s32)competition_id != EUROPEAN_CHAMPIONSHIP_QUALIFYING) {
                            if (competition_id == WORLD_CUP_OCEANIA_QUALIFYING_SECTION) {
                                continent_id = OCEANIA;
                            } else {
                                if ((s32)competition_id != WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION && (s32)competition_id != COPA_AMERICA) {
                                    goto go_on;
                                }
                                continent_id = SOUTH_AMERICA;
                            }
                        } else {
                            continent_id = EUROPE;
                        }
                    } else {
                        continent_id = AFRICA;
                    }
                    continent = &continents[continent_id];
                    if (continent != 0) {
                        goto go_on_2;
                    }
                go_on:;
                    if ((s32)competition_id != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
                        return 1;
                    }
                }
            go_on_2:;
                count = 0;
                result = 1;
                while (1) {
                    person_3 = persons;
                    person_2 = &person_3[person_count - count - 1];
                    person = person_2;
                    if (person_2->classification == 1) {
                        if (((Comp *)*(s32 *)((s32)competition_objects + fixture->competition->id * 4))->can_club_play_in(get_national_team(person->nation)) != 0) {
                            break;
                        }
                        club = person->club;
                        if (club != 0) {
                            nation = club->nation;
                            if (nation->continent == continent || person->nation->continent == continent || ((Comp *)*(s32 *)((s32)competition_objects + fixture->competition->id * 4))->can_club_play_in(get_national_team(nation)) != 0) {
                                break;
                            }
                        }
                    }
                    count++;
                    if (count >= 16) {
                        return 0;
                    }
                }
            }
            return result;
        }
    } else if (is_human_club(fixture->home_club) != 0 && fixture->home_club->nation->league_selected != 0 || is_human_club(fixture->away_club) != 0 && fixture->away_club->nation->league_selected != 0) {
        return 1;
    }
    return 0;
}

// fn_006b6510 exact
s32 compare_match_entries(s32 left, s32 right)
{
    s32 competition_order = *(s32 *)(left + 4) - *(s32 *)(right + 4);
    if (competition_order == 0) {
        s32 priority = *(s8 *)(left + 70) - *(s8 *)(right + 70);
        if (priority == 0) {
            s32 key_a = *(s16 *)(left + 54) - *(s16 *)(right + 54);
            if (key_a == 0) {
                s32 key_b = *(s16 *)(left + 56) - *(s16 *)(right + 56);
                if (key_b == 0) {
                    s32 key_c = *(s16 *)(left + 52) - *(s16 *)(right + 52);
                    if (key_c == 0) {
                        s32 name_order = compare_text_folded((char *)(*(s32 *)(left + 32) + 56), (char *)(*(s32 *)(right + 32) + 56), 1, 0);
                        return name_order;
                    }
                    return key_c;
                }
                return key_b;
            }
            return key_a;
        }
        return priority;
    }
    return competition_order;
}

// fn_006b6570 exact
u32 get_match_state_rank(s16 code, u8 flag)
{
    char scratch[512];
    switch (code) {
    case 0:
        return flag == 1 ? 5 : 4;
    case 1:
        return flag == 1 ? 11 : 10;
    case 0x1ef:
        return flag == 1;
    case 0x3de:
        return flag == 1 ? 3 : 2;
    case 0x483:
        return flag == 1 ? 7 : 6;
    case 0x528:
        return flag == 1 ? 9 : 8;
    default:
        break;
    }
    split_path(match_day_source, 0, 0, &scratch[256], scratch);
    print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x913);
    u32 eax = show_message(error_title, message_text, 0);
    left_button_down = 0;
    return eax | 0xff;
}

// fn_006b66a0 exact
u32 is_match_simulated_quickly(MatchFixture *fixture)
{
    s8 nation_slot;
    s32 i_found;
    s32 nation_index;
    s32 human_index;
    Person *cup_human;
    Person *away_human;
    Person *home_human;
    s32 i;
    if (quick_sim_flag != 0) {
        for (i = 0; i < 35; i++) {
            if (nation_season_table[i].nation != 0 && (s8)(nation_season_table[i].nation->league_selected & 2) != 0 && nation_season_table[i].nation->continent != 0) {
                *(s8 *)((u32)g_00b67a58 + nation_season_table[i].nation->continent->id) = 1;
            }
        }
        quick_sim_flag = 0;
    }
    if (is_game_in_progress == 0) {
        return 1;
    }
    home_human = (Person *)is_managed_by_human((Club *)((Preferences *)fixture)->favourite_staff[0], 1, 1, 0, 0);
    if (home_human == 0) {
        away_human = (Person *)is_managed_by_human((Club *)((Preferences *)fixture)->favourite_staff[1], 1, 1, home_human, (s32)home_human);
        if (away_human == 0 && (get_linked_club((Club *)((Preferences *)fixture)->favourite_staff[0], away_human, 1) == 0 || is_managed_by_human(get_linked_club((Club *)((Preferences *)fixture)->favourite_staff[0], 0, 1), 1, 1, 0, 0) == 0) && (get_linked_club((Club *)((Preferences *)fixture)->favourite_staff[1], 0, 1) == 0 || is_managed_by_human(get_linked_club((Club *)((Preferences *)fixture)->favourite_staff[1], 0, 1), 1, 1, 0, 0) == 0) && fixture->fixture_type != FIFA_CLUB_WORLD_CHAMPIONSHIP && fixture->fixture_type != WORLD_CLUB_CUP && (fixture->fixture_type != WELSH_PREMIER_CUP || (s8)(nations[ENGLAND].league_selected & 2) == 0 && (s8)(nations[WALES].league_selected & 2) == 0)) {
            if (fixture->fixture_type == RESERVE) {
                cup_human = (Person *)is_managed_by_human((Club *)((Preferences *)fixture)->favourite_staff[0], 1, 1, 0, 0);
                if (cup_human == 0 && is_managed_by_human((Club *)((Preferences *)fixture)->favourite_staff[1], 1, 1, cup_human, (s32)cup_human) == 0) {
                    return ((ScoutManager *)*(s32 *)&scout_manager)->has_wanted_interest((Preferences *)fixture) == 0;
                }
            }
            human_index = 0;
            while (human_index < 16) {
                if ((s32)&persons[person_count] - human_index * 110 - 110 != 0 && persons[person_count - human_index - 1].classification == 1 && persons[person_count - human_index - 1].club != 0 && ((s32)persons[person_count - human_index - 1].club->division == *(s32 *)&((Preferences *)fixture)->favourite_staff[0]->ambition || (s32)persons[person_count - human_index - 1].club->division == *(s32 *)&((Preferences *)fixture)->favourite_staff[1]->ambition)) {
                    return 0;
                }
                human_index++;
            }
            if (is_human_club((Club *)((Preferences *)fixture)->favourite_staff[1]) == 0 && friendly_manager->is_friendly_competition((Competition *)((Preferences *)fixture)->disliked_clubs[1]) != 0 || fixture->fixture_type == INTER_TOTO_CUP) {
                if (*(s16 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 128) + *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128) > 0x2ee0) {
                    goto done;
                }
            } else {
                nation_slot = get_competition_detail_level((Competition *)((Preferences *)fixture)->disliked_clubs[1], (Preferences *)fixture);
                i_found = 0;
                nation_index = 0;
                while (nation_index < 35) {
                    if (*(s8 *)((u32)nation_slot_details + nation_index * 72) == nation_slot) {
                        nation_slot = i_found;
                        break;
                    }
                    nation_index++;
                    i_found++;
                }
                if (nation_slot == 0 || nation_slot == 1 || (nation_slot == 3 || nation_slot == 4 || nation_slot == 5 || nation_slot == 7 || nation_slot == 6) && *(s32 *)((s32)((Preferences *)fixture)->disliked_clubs[1] + 89) != 0 && *(s8 *)((u32)g_00b67a58 + ((Continent *)*(s32 *)((s32)((Preferences *)fixture)->disliked_clubs[1] + 89))->id) != 0 || nation_slot > -1 && nation_season_table[nation_slot].nation != 0 && (s8)(nation_season_table[nation_slot].nation->league_selected & 2) != 0) {
                    return 0;
                }
            }
            ;
            return ((ScoutManager *)*(s32 *)&scout_manager)->has_wanted_interest((Preferences *)fixture) == 0;
        }
    }
done:;
    return 0;
}

// fn_006b6970 plays
struct T {
    void fn_006b97a0();
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct New1 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New1() {} };
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
void before() {}

void leave_shared_match()
{
    u8 frame[4];
    Menubar *person_state;
    char *text;
    char *record;
    MatchEng *engine;
    MatchPl *progress;
    Person *human;
    Person *other;
    Person *person;
    Person *person_2;
    person_2 = (Person *)page_managers[current_page].field_0;
    if (person_2 != 0) {
        person_state = get_menubar(person_2);
        if (person_state != 0) {
            Fixture *match = (Fixture *)person_state->match_day;
            if (match != 0) {
                s32 is_last = 1;
                s32 count = 0;
                while (1) {
                    person = persons;
                    other = &person[person_count + count - 16];
                    human = other;
                    if (other->classification != 0 && human != person_2 && (s32)get_menubar(human)->match_day == (s32)match) {
                        s16 current_page_2 = current_page;
                        if (screens.find_person_seat(human) != current_page_2) {
                            is_last = 0;
                        } else {
                            break;
                        }
                    }
                    count++;
                    if (count >= 16) {
                        progress = (MatchPl *)match->field_5b;
                        if (progress != 0) {
                            s16 current_page_3 = current_page;
                            if (*(s32 *)((s32)progress + current_page_3 * 4 + 5) != 0) {
                                *(s32 *)((s32)progress + current_page_3 * 4 + 5) = 0;
                                progress->field_105--;
                            }
                            if (progress->field_45[current_page] != 0) {
                                progress->field_45[current_page] = 0;
                                progress->field_106--;
                            }
                            if (*(s32 *)((s32)progress + current_page * 4 + 133) != 0) {
                                *(s32 *)((s32)progress + current_page * 4 + 133) = 0;
                                progress->field_107--;
                            }
                            if (*(s32 *)((s32)progress + current_page * 4 + 197) != 0) {
                                *(s32 *)((s32)progress + current_page * 4 + 197) = 0;
                                progress->field_108--;
                            }
                            if (is_last != 0) {
                                if (match->match_engine == 0) {
                                    engine = (MatchEng *)new fn_006b7e50();
                                    match->match_engine = engine;
                                    if (engine == 0) {
                                        REPORT_ERROR(match_day_source, 2635);
                                        return;
                                    }
                                    engine->set_up_match((Preferences *)&match->field_4, 0, 0, 0);
                                }
                                if (match->field_67 != 2) {
                                    do {
                                        if (match->field_67 == 8) {
                                            break;
                                        }
                                        s8 result = match->match_engine->play_match_step(-1);
                                        match->field_67 = result;
                                        if (result == 2 || result == 8) {
                                            match_day->progress_count++;
                                        }
                                    } while (match->field_67 != 2);
                                }
                                if (match->field_67 != 8) {
                                    record = (char *)new New1;
                                    match->match_record = (MatchReport *)record;
                                    if (record == 0) {
                                        REPORT_ERROR(match_day_source, 2664);
                                        return;
                                    }
                                    match_stats->store_match_stats(match->match_engine, record);
                                }
                                text = (char *)match->match_engine;
                                if (text != 0) {
                                    ((T *)text)->fn_006b97a0();
                                    delete_object((s32)text);
                                }
                                match->match_engine = 0;
                                virtual_staff->remove_fixture_squads((MatchFixture *)&match->field_4);
                                break;
                            }
                            break;
                        }
                        break;
                    }
                }
            }
        }
    }
}

// fn_006b6cc0 plays alone
#include "game.h"
#pragma optimize("p", on)
struct T {
    s32 fn_0076d940(s32);
};

u32 apply_match_player_results(MatchFixture *fixture, Row1573_416 *match_stats_2)
{
    s8 team;
    Club *club;
    s32 club_id;
    s32 team_stats;
    s8 count;
    s32 count_3;
    s32 world_reputation;
    s16 world_reputation_2;
    NonPlayer *non_player;
    Person *assistant_manager;
    s16 reputation_change;
    s16 world_reputation_3;
    NonPlayer *non_player_2;
    Person *person;
    s32 person_index;
    s32 home_reputation;
    s16 home_reputation_2;
    NonPlayer *non_player_3;
    s16 home_reputation_change;
    s16 home_reputation_3;
    NonPlayer *non_player_4;
    s32 current_reputation;
    s16 current_reputation_2;
    NonPlayer *non_player_5;
    s16 rating_change;
    s16 current_reputation_3;
    NonPlayer *non_player_6;
    NonPlayer *non_player_7;
    Person *person_2;
    s32 count_2;
    StaffContracts *contract;
    Person *person_3;
    Person *person_4;
    s32 person_index_2;
    s32 row;
    Person *person_5;
    Nation *nation;
    Player *player;
    Nation *nation_2;
    double player_stat;
    double number;
    double *player_stats_2;
    CompStats *stats;
    s32 competition_id;
    s32 value_7;
    double player_stat_2;
    s32 is_recent;
    double condition_rating;
    double average_rating;
    double *player_stats_3;
    double number_3;
    double rating;
    double number_4;
    s16 value_8;
    ShortlistSlot2 *shortlist_slot;
    s8 value_9;
    Club *contract_2;
    FogOfWar *fog_of_war_2;
    is_recent = ((T *)competition_manager)->fn_0076d940(((Person *)fixture)->date_of_birth.leap);
    stats = 0;
    value_7 = 0;
    if (is_fog_enabled != 0) {
        fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
        if (fog_of_war_2 != 0) {
            fog_of_war_2->refresh_fog_for_clubs((Person *)fixture, match_stats_2);
        }
    }
    competition_id = fixture->fixture_type;
    if (competition_id > -1) {
        stats = (CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + competition_id * 4) + 8);
    }
    for (team = 0; team < 2; team++) {
        if (team == 0) {
            club_id = match_stats_2->field_0;
        } else {
            club_id = match_stats_2->field_4;
        }
        club = &clubs[club_id];
        count_2 = 20;
        team_stats = (s32)&match_stats_2[team];
        row = team_stats + 453;
        while (count_2 != 0) {
            person_index_2 = *(s32 *)(row - 53);
            if (person_index_2 != -1) {
                person_5 = persons;
                person_4 = &person_5[person_index_2];
                person_3 = person_4;
                if (person_4->player != 0 && (person_3 == 0 || person_3->id < person_count)) {
                    if (stats != 0 && ((Person *)fixture)->date_of_birth.leap == (s32)club->division && match_stats_2->field_4c == 0) {
                        contract_2 = (Club *)contract_manager_2->find_contract_with_club(person_3, club);
                        rating = stats->get_player_stat(person_3->player, 1);
                        condition_rating = stats->get_player_stat(person_3->player, 17);
                        if (contract_2 != 0) {
                            value_9 = contract_2->short_name[23] & 240;
                            if (value_9 == 48 || value_9 == 16 || value_9 == 32) {
                                shortlist_slot = (ShortlistSlot2 *)all_transfers->player_search->find_shortlist_slot(club, person_3, 0, 0);
                                if (is_managed_by_human(club, 0, 1, 0, 0) != 0 || shortlist_slot != 0 && shortlist_slot->person_id == person_3->id) {
                                    value_8 = *(s16 *)(row + 3);
                                    if (value_8 > 0x1388) {
                                        number_4 = (double)*(s16 *)(team_stats + 398);
                                        if ((double)value_8 <= number_4 * 1.1 && (double)*(s16 *)(row + 7) <= number_4 * 0.9 && (double)person_3->player->current_ability <= number_4 * 0.024) {
                                        } else {
                                            if (*(u8 *)row <= 6 && *(u8 *)(team_stats + 288) + *(u8 *)(team_stats + 287) <= match_stats_2[team == 0].field_120 + match_stats_2[team == 0].field_11f && (double)(random_below(10) + 5) < rating && person_3->player->morale < random_below(10)) {
                                                player_stats_3 = (double *)player_stats;
                                                if (player_stats_3[3] != 0.0) {
                                                    number_3 = player_stats_3[2] / player_stats_3[3];
                                                } else {
                                                    number_3 = 6.8;
                                                }
                                                if (number_3 + 0.2 > condition_rating) {
                                                    if (player_stats_3[3] != 0.0) {
                                                        average_rating = player_stats_3[2] / player_stats_3[3];
                                                    } else {
                                                        average_rating = 6.8;
                                                    }
                                                    if (average_rating - 0.2 < condition_rating) {
                                                        media_manager->report_player_grievance(person_3, club, 17, fixture, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (is_recent != 0 && stats != 0 && match_stats_2->field_4c == 0) {
                        player_stat_2 = stats->get_player_stat(person_3->player, 1);
                        if (*(u8 *)row >= 9 && *(u8 *)(team_stats + 288) + *(u8 *)(team_stats + 287) >= match_stats_2[team == 0].field_120 + match_stats_2[team == 0].field_11f && (double)(random_below(5) + 2) < player_stat_2 && (s8)value_7 == 0) {
                            player_stats_2 = (double *)player_stats;
                            if (player_stats_2[3] != 0.0) {
                                number = player_stats_2[2] / player_stats_2[3];
                            } else {
                                number = 6.8;
                            }
                            player_stat = stats->get_player_stat(person_3->player, 17);
                            if ((double)random_below(9) * 0.1 + number + 0.5 < player_stat) {
                                media_manager->add_player_praise_news(person_3, club, 52, (Person *)fixture);
                                value_7 = 1;
                            }
                        }
                    }
                    person_3->player->morale = *(s8 *)(row - 4);
                    person_3->player->current_reputation = *(s16 *)(row + 3);
                    person_3->player->home_reputation = *(s16 *)(row + 5);
                    person_3->player->world_reputation = *(s16 *)(row + 7);
                    if (clubs[match_stats_2->field_0].nation == clubs[match_stats_2->field_4].nation && *(s8 *)(row - 8) != 0 && player_stats->get_weighted_stat(person_3->player, 6, 11, 6.5) != 0.0) {
                        nation = person_3->nation;
                        if (nation != 0) {
                            nation_2 = club->nation;
                            if (nation_2 != 0 && nation->actual_region != nation_2->actual_region) {
                                player = person_3->player;
                                if (player != 0 && player->current_reputation > 0x1676 && person_3->ambition > 10 && person_3->loyalty < 15 && (person_3->sportsmanship < 10 || person_3->temperament < 10) && (nation->id == FRANCE && random_below(3) == 0 || random_below(10) == 0)) {
                                    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person_3, club);
                                    if (contract != 0 && (s8)(contract->get_concerns() & 32) == 0) {
                                        contract->add_concern(32);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            row += 73;
            count_2--;
        }
        reputation_change = 0;
        home_reputation_change = 0;
        rating_change = 0;
        person_index = *(s32 *)(team_stats + 388);
        if (person_index > -1) {
            person = &persons[person_index];
            if (person != 0) {
                non_player_6 = person->non_player;
                reputation_change = 0;
                home_reputation_change = 0;
                rating_change = 0;
                if (non_player_6 != 0) {
                    current_reputation_3 = non_player_6->current_reputation;
                    rating_change = *(s16 *)(team_stats + 392) - current_reputation_3;
                    non_player_6->current_reputation = current_reputation_3 + rating_change;
                    non_player_4 = person->non_player;
                    home_reputation_3 = non_player_4->home_reputation;
                    home_reputation_change = *(s16 *)(team_stats + 394) - home_reputation_3;
                    non_player_4->home_reputation = home_reputation_3 + home_reputation_change;
                    non_player_2 = person->non_player;
                    world_reputation_3 = non_player_2->world_reputation;
                    reputation_change = *(s16 *)(team_stats + 396) - world_reputation_3;
                    non_player_2->world_reputation = world_reputation_3 + reputation_change;
                }
            }
            count = -1;
            count_3 = 255;
            person_2 = person;
            do {
                if (count == -1) {
                    assistant_manager = club->assistant_manager;
                } else {
                    assistant_manager = club->coaches[count];
                }
                if (assistant_manager != 0 && assistant_manager != person_2) {
                    non_player_7 = assistant_manager->non_player;
                    if (non_player_7 != 0) {
                        non_player_7->current_reputation += (s32)((double)rating_change * 0.25);
                        non_player_5 = assistant_manager->non_player;
                        current_reputation_2 = non_player_5->current_reputation;
                        if (current_reputation_2 < 1) {
                            current_reputation = 1;
                        } else if (current_reputation_2 > 0x2710) {
                            current_reputation = 0x2710;
                        } else {
                            current_reputation = current_reputation_2;
                        }
                        non_player_5->current_reputation = current_reputation;
                        assistant_manager->non_player->home_reputation += (s32)((double)home_reputation_change * 0.25);
                        non_player_3 = assistant_manager->non_player;
                        home_reputation_2 = non_player_3->home_reputation;
                        if (home_reputation_2 < 1) {
                            home_reputation = 1;
                        } else if (home_reputation_2 > 0x2710) {
                            home_reputation = 0x2710;
                        } else {
                            home_reputation = home_reputation_2;
                        }
                        non_player_3->home_reputation = home_reputation;
                        assistant_manager->non_player->world_reputation += (s32)((double)reputation_change * 0.25);
                        non_player = assistant_manager->non_player;
                        world_reputation_2 = non_player->world_reputation;
                        if (world_reputation_2 < 1) {
                            world_reputation = 1;
                        } else if (world_reputation_2 > 0x2710) {
                            world_reputation = 0x2710;
                        } else {
                            world_reputation = world_reputation_2;
                        }
                        count = count_3;
                        non_player->world_reputation = world_reputation;
                        person_2 = person;
                    }
                }
                count++;
                count_3 = (u8)count;
            } while (count < 5);
        }
        club->reputation = *(s16 *)(team_stats + 398);
    }
    return (u8)team;
}

// fn_006b74a0 plays
namespace here {
    void fn_007daf50(s32, s32, s32);
}
struct T {

};

void apply_match_incidents(MatchFixture *fixture)
{
    s32 i;
    s16 incident_type;
    MatchIncident *incident;
    Club *club;
    Person *person;
    Person *person_2;
    StaffContracts *contract;
    s32 result;
    s32 random_roll;
    s32 random_roll_2;
    s8 year_of_birth;
    ManagerManager *manager_manager_2;
    s32 clamped_rep;
    s16 stored_rep;
    s32 rep_address;
    ManagerManager *manager_manager_3;
    s16 value_4;
    s32 field_address;
    ManagerManager *manager_manager_4;
    Person *person_3;
    NonPlayer *non_player;
    StaffContracts *contract_2;
    s32 random_roll_3;
    Person *person_4;
    StaffContracts *contract_3;
    s32 random_roll_4;
    StaffContracts *contract_4;
    Person *person_5;
    LinkedList *list;
    list = match_incident_list;
    if (list != 0) {
        list->current_node = list->head_node;
        for (i = 0; i < match_incident_list->item_count; i++) {
            incident = (MatchIncident *)match_incident_list->next_item();
            if (incident == 0) {
                break;
            }
            club = &clubs[incident->club_id];
            if (((s32)club == (s32)((Preferences *)fixture)->favourite_staff[0] || (s32)club == (s32)((Preferences *)fixture)->favourite_staff[1]) && is_human_club(club) == 0) {
                incident_type = incident->incident_type;
                if (incident_type == 130) {
                    media_manager->add_player_clash_news(&persons[incident->person_id], &persons[incident->field_15], fixture);
                } else if (incident_type == 19) {
                    person_5 = &persons[incident->person_id];
                    contract_4 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_5, club);
                    if (contract_4 != 0) {
                        if (incident->field_8 == 0) {
                            if ((s8)(contract_4->get_concerns() & 64) != 0) {
                                contract_4->clear_concern(64);
                            }
                            if ((contract_4->field_45 & 0x2000000) != 0) {
                                contract_4->clear_complaint(0x2000000);
                            }
                        } else if (((s8)(contract_4->get_concerns() & 64) == 0 || person_5->professionalism >= 6) && random_below(person_5->professionalism) != 0) {
                            if ((s8)(contract_4->get_concerns() & 64) == 0) {
                                contract_4->add_concern(64);
                            }
                        } else {
                            media_manager->report_player_grievance(person_5, club, 19, fixture, 0);
                            if ((contract_4->field_45 & 0x2000000) == 0) {
                                contract_4->add_complaint(0x2000000, 0);
                            }
                        }
                    }
                } else if (incident_type == 10) {
                    person_2 = &persons[incident->person_id];
                    contract_3 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_2, club);
                    if (contract_3 != 0) {
                        contract_3->add_complaint(0x4000000, 0);
                        if (person_2->player != 0) {
                            random_roll_4 = random_below(person_2->temperament);
                            if (random_roll_4 >= random_below(5) && media_manager->has_media_entry(person_2) == 0) {
                                switch (contract_3->field_45) {
                                case 67108864:
                                    continue;
                                }
                            }
                            if (person_2->player->current_reputation > random_below(2000) + 0x1194) {
                                media_manager->report_player_grievance(person_2, club, 10, fixture, 0);
                            }
                        }
                    }
                } else if (incident_type == 11) {
                    here::fn_007daf50((s32)&persons[incident->person_id], (s32)club, (s32)fixture);
                } else if (incident_type == 30) {
                    person_4 = &persons[incident->person_id];
                    contract_2 = (StaffContracts *)contract_manager_2->find_contract_with_club(person_4, club);
                    if (contract_2 != 0) {
                        random_roll_3 = random_below(person_4->pressure);
                        if (random_roll_3 < random_below(10)) {
                            contract_2->add_complaint(0x40000, 0);
                        }
                        media_manager->add_manager_comment_news(incident, fixture);
                        if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                            person_3 = club->manager;
                            if (person_3 != 0) {
                                non_player = person_3->non_player;
                                if (non_player != 0 && non_player->discipline > 15) {
                                    add_disliked_person(person_3, &persons[incident->person_id], 1);
                                    manager_manager_4 = manager_manager;
                                    if (club != 0) {
                                        manager_manager_4->club_records[club->id].field_a -= 50;
                                        field_address = (s32)&manager_manager_4->club_records[club->id].field_a;
                                    } else {
                                        continue;
                                    }
                                } else {
                                    goto go_on;
                                }
                            } else {
                                goto go_on;
                            }
                        } else {
                            goto go_on;
                        }
                    again:;
                        value_4 = *(s16 *)field_address;
                        if (value_4 < 1) {
                            *(s16 *)field_address = 1;
                            continue;
                        }
                        if (value_4 > 0x2710) {
                            *(s16 *)field_address = 0x2710;
                            continue;
                        }
                        *(s16 *)field_address = value_4;
                        continue;
                    go_on:;
                        manager_manager_3 = manager_manager;
                        if (club != 0) {
                            manager_manager_3->club_records[club->id].field_a -= 75;
                            rep_address = (s32)&manager_manager_3->club_records[club->id].field_a;
                            stored_rep = *(s16 *)rep_address;
                            if (stored_rep < 1) {
                                clamped_rep = 1;
                            } else if (stored_rep > 0x2710) {
                                clamped_rep = 0x2710;
                            } else {
                                clamped_rep = stored_rep;
                            }
                            *(s16 *)rep_address = clamped_rep;
                        }
                        manager_manager_2 = manager_manager;
                        if (club != 0) {
                            manager_manager_2->club_records[club->id].field_c -= 75;
                            field_address = (s32)&manager_manager_2->club_records[club->id].field_c;
                            goto again;
                        }
                    }
                } else {
                    person = &persons[incident->person_id];
                    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                    if (contract != 0) {
                        year_of_birth = *(s8 *)&person->year_of_birth;
                        if (year_of_birth < 24 && person->professionalism < 15) {
                            random_roll_2 = random_below(person->pressure);
                            random_roll = random_below(15);
                            if (random_roll_2 < random_roll) {
                                contract->add_complaint(0x40000, 0);
                            }
                        } else if (year_of_birth < 32) {
                            random_roll_2 = random_below(person->pressure);
                            random_roll = random_below(8);
                            if (random_roll_2 < random_roll) {
                                contract->add_complaint(0x40000, 0);
                            }
                        } else {
                            result = random_below(person->pressure);
                            if (result < random_below(6)) {
                                contract->add_complaint(0x40000, 0);
                            }
                        }
                        media_manager->report_player_grievance(person, club, incident_type, fixture, 0);
                    }
                }
            }
        }
    }
}

// fn_006b79a0 plays
namespace here {
    s8 fn_006b7cf0(s32, s32);
}

void react_to_match_result(Club *club, Club *opponent_club, MatchFixture *fixture, s8 margin, char *match_stats_2)
{
    u8 whole_frame[512];
    Person *youngster;
    Person *person;
    Person *person_2;
    Person *player;
    Person **squad_entry;
    Player *player_2;
    Competition *competition;
    Player *player_3;
    s32 i = 0;
    if (club == 0) {
        REPORT_ERROR(match_day_source, 3141);
        return;
    }
    if (fixture == 0) {
        REPORT_ERROR(match_day_source, 3146);
        return;
    }
    if (opponent_club == 0) {
        REPORT_ERROR(match_day_source, 3151);
        return;
    }
    if (club->manager != 0 && (is_managed_by_human(club, 0, 1, 0, 0) != 0 || club->reputation >= 0x128e || random_below(100) == 0)) {
        if (here::fn_006b7cf0((s32)fixture, (s32)club) != 0 && fixture->field_40 != 0 && fixture->field_41 != 0 && is_human_club(club) == 0) {
            squad_entry = club->squad;
            do {
                player = *squad_entry;
                if (player != 0) {
                    StaffContracts *contract = contract_manager_2->find_contract(player);
                    if (contract != 0 && contract->field_45 == 0) {
                        player_3 = player->player;
                        if (player_3 != 0 && player_3->current_reputation > 0x109a && player->loyalty > 5 && player->ambition > 15 && player->determination > 10 && margin > 2 && random_below(margin) != 0) {
                            post_manager_bid_comment_news(player, club, opponent_club, margin);
                            return;
                        }
                    }
                }
                i++;
                squad_entry++;
            } while (i < 50);
        }
        s32 team_stats = (s32)match_stats_2 + (club->id != *(s32 *)match_stats_2) * 1573 + 462;
        s32 j = 0;
        while (j < 20) {
            s32 person_index = *(s32 *)(team_stats - 62);
            if (person_index != -1 && *(s8 *)team_stats != 0) {
                person_2 = persons;
                person = &person_2[person_index];
                youngster = person;
                if (person->player != 0 && (youngster == 0 || youngster->id < person_count) && *(s8 *)&youngster->year_of_birth <= 20) {
                    StaffContracts *contract_2 = contract_manager_2->find_contract(youngster);
                    if (contract_2 != 0 && contract_2->field_45 == 0 && fixture->field_40 != 0 && fixture->field_41 != 0) {
                        competition = fixture->competition;
                        if (competition != 0 && competition == club->division && is_human_club(club) == 0 && youngster->loyalty > 15 && youngster->ambition > (s8)(random_below(5) + 10)) {
                            player_2 = youngster->player;
                            if (player_2 != 0 && player_2->current_reputation < 0x109a && ((PlayerStats *)player_stats)->count_club_appearances(youngster, club) == 0) {
                                post_manager_backing_news(youngster, club);
                                if (is_favourite_club(youngster, club) == 0) {
                                    add_favourite_club(youngster, club, 1);
                                }
                                return;
                            }
                        }
                    }
                }
            }
            j++;
            team_stats += 73;
        }
    }
}

// fn_006b7cf0 plays
u32 did_club_win_fixture(MatchFixture *fixture, Club *club)
{
    u8 whole_frame[512];
    if (fixture == 0 || club == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(match_day_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 3309);
            fixture = (MatchFixture *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    if (fixture->home_club != club) {
        if (fixture->away_club != club) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(match_day_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 3323);
                fixture = (MatchFixture *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0;
        }
        s8 home_penalties = fixture->home_penalties;
        if (home_penalties > -1) {
            return (u8)(home_penalties < fixture->away_penalties);
        }
        s8 home_extra_time = fixture->field_47;
        if (home_extra_time > -1) {
            return (u8)(home_extra_time < fixture->field_48);
        }
        s8 home_score = fixture->home_goals;
        if (home_score > -1) {
            return (u8)(home_score < fixture->away_goals);
        }
        return 0;
    }
    s8 home_pens = fixture->home_penalties;
    if (home_pens > -1) {
        return (u8)(home_pens > fixture->away_penalties);
    }
    s8 value_2 = fixture->field_47;
    if (value_2 > -1) {
        return (u8)(value_2 > fixture->field_48);
    }
    s8 home_goals_2 = fixture->home_goals;
    if (home_goals_2 > -1) {
        return (u8)(home_goals_2 > fixture->away_goals);
    }
    return 0;
}
