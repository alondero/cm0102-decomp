// match_day.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006b3440 exact
s32 holiday_screen_click(s32 widget)
{
    s32 row_choice = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_choice == 1) {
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
    s32 person_id_a;
    Person *all_persons;
    s32 weighted_score_b;
    s32 divisor_b;
    s16 field_8e_b;
    s32 scaled_field_90_b;
    s32 capped_weight_b;
    s32 divisor_a;
    s16 field_8e_a;
    s32 scaled_field_90_a;
    s32 capped_weight_a;
    s16 reputation_a;
    NonPlayer *non_player_a;
    s16 reputation_b;
    NonPlayer *non_player_b;
    Person *person_b;
    s32 person_id_b;
    s64 amount_a;
    s32 other_amount_address_a;
    s32 amount_address_a;
    s64 amount_b;
    s32 other_amount_address_b;
    s32 amount_address_b;
    u32 other_amount_low_a;
    u32 other_amount_low_b;
    s32 other_amount_high_a;
    s32 other_amount_high_b;
    s8 sort_key;
    u32 amount_low_a;
    u32 amount_low_b;
    s32 amount_high_a;
    s32 amount_high_b;
    s32 row_person_a_address;
    Person *row_person_a;
    Person *persons_again;
    s32 nation_index;
    s32 first_added_person_id_b;
    s32 first_added_person_id_a;
    if (row_a == 0) {
        return 1;
    }
    if (row_b == 0) {
        return -1;
    }
    person_id_a = row_a->person_id;
    all_persons = persons;
    person_a = &all_persons[person_id_a];
    non_player_a = person_a->non_player;
    difference = (s32)person_a;
    if (non_player_a == 0) {
        return 1;
    }
    person_id_b = row_b->person_id;
    person_b = &all_persons[person_id_b];
    non_player_b = person_b->non_player;
    if (non_player_b == 0) {
        return -1;
    }
    sort_key = manager_stats_sort_column;
    if (sort_key == 1) {
        if (current_nation_index == -1) {
            reputation_a = non_player_a->world_reputation;
            reputation_b = non_player_b->world_reputation;
        } else {
            reputation_a = non_player_a->current_reputation;
            reputation_b = non_player_b->current_reputation;
        }
        if (reputation_a < 3750) {
            first_added_person_id_a = person_count - 16;
            if (!(person_id_a >= first_added_person_id_a ? row_a->matches_managed_count >= 50 : *(s8 *)(difference + 24) >= 35)) {
                reputation_a = -1;
            }
        }
        if (reputation_b < 3750) {
            first_added_person_id_b = person_count - 16;
            if (!(person_id_b >= first_added_person_id_b ? row_b->matches_managed_count >= 50 : *(s8 *)&person_b->age >= 35)) {
                reputation_b = -1;
            }
        }
        difference = reputation_b - reputation_a;
    } else if (sort_key == 2) {
        nation_index = current_nation_index;
        if (nation_index == -1) {
            difference = row_b->field_b6 - row_a->field_b6;
        } else {
            difference = 0;
            if (row_b->field_c2 == nation_index) {
                difference = row_b->field_ba;
            }
            if (row_b->field_c6 == nation_index) {
                difference += row_b->field_be;
            }
            if (row_a->field_c2 == nation_index) {
                difference -= row_a->field_ba;
            }
            if (row_a->field_c6 == nation_index) {
                difference -= row_a->field_be;
            }
        }
    } else if (sort_key == 3) {
        difference = 0;
        if (person_b->club != 0) {
            difference = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person_b->joined_club, (Person *)person_b->joined_club.leap);
        }
        persons_again = persons;
        row_person_a = &persons_again[row_a->person_id];
        row_person_a_address = (s32)row_person_a;
        if (row_person_a->club != 0) {
            difference -= ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(row_person_a_address + 62), (Person *)*(s32 *)(row_person_a_address + 66));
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
        field_8e_b = row_b->matches_managed_count;
        if (field_8e_b != 0) {
            divisor_b = field_8e_b;
            scaled_field_90_b = row_b->field_90 * 100;
            capped_weight_b = divisor_b;
            if (field_8e_b >= 100) {
                capped_weight_b = 100;
            }
            weighted_score_b = capped_weight_b * (scaled_field_90_b / divisor_b);
        } else {
            weighted_score_b = -1;
        }
        field_8e_a = row_a->matches_managed_count;
        if (field_8e_a != 0) {
            divisor_a = field_8e_a;
            scaled_field_90_a = row_a->field_90 * 100;
            capped_weight_a = divisor_a;
            if (field_8e_a >= 100) {
                capped_weight_a = 100;
            }
            difference = weighted_score_b - capped_weight_a * (scaled_field_90_a / divisor_a);
        } else {
            difference = weighted_score_b + 1;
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
        amount_address_b = (s32)&row_b->field_a4;
        amount_b = *(s64 *)amount_address_b;
        amount_high_b = row_b->field_a8;
        amount_address_a = (s32)&row_a->field_a4;
        amount_a = *(s64 *)amount_address_a;
        amount_high_a = row_a->field_a8;
        amount_low_b = *(u32 *)amount_address_b;
        amount_low_a = *(u32 *)amount_address_a;
        if (amount_high_b < amount_high_a) {
            return -1;
        }
        if (amount_high_b > amount_high_a || amount_low_b > amount_low_a) {
            return 1;
        }
        if (amount_b < amount_a) {
            return -1;
        }
        difference = 0;
    } else if (sort_key == 16) {
        other_amount_address_b = (s32)&row_b->field_ac;
        amount_b = *(s64 *)other_amount_address_b;
        other_amount_high_b = row_b->field_b0;
        other_amount_address_a = (s32)&row_a->field_ac;
        amount_a = *(s64 *)other_amount_address_a;
        other_amount_high_a = row_a->field_b0;
        other_amount_low_b = *(u32 *)other_amount_address_b;
        other_amount_low_a = *(u32 *)other_amount_address_a;
        if (other_amount_high_b < other_amount_high_a) {
            return -1;
        }
        if (other_amount_high_b > other_amount_high_a || other_amount_low_b > other_amount_low_a) {
            return 1;
        }
        if (amount_b < amount_a) {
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
    s32 get_fixtures_on_date(s32, s32, s8);  // fn_005ae6a0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

MatchDay *MatchDay::build_match_day(Date *date, s8 mode)
{
    MatchDay *self = this;
    u8 frame[4];
    char postponed_copy[80];
    LinkedList *incident_list;
    s32 *match_group;
    Preferences *nation_section;
    s32 *group_entry;
    s32 zero_word;
    Club *group_capacity;
    LinkedList *fixture_list;
    Club *match_capacity;
    s32 cleared_button = 0;
    s32 zero_start = 0;
    self->mode = mode;
    self->nation_sections = 0;
    self->nation_section_capacity = 0;
    self->nation_section_count = 0;
    self->competition_sections = 0;
    self->competition_section_capacity = 0;
    self->competition_section_count = 0;
    self->matches = 0;
    self->match_capacity = 0;
    self->match_count = 0;
    self->progress_count = 0;
    self->human_nation_section_count = 0;
    self->human_competition_count = 0;
    self->has_human_matches = 0;
    self->background_index = -1;
    self->background_state = 1;
    self->live_match = 0;
    match_incident_list = 0;
    if (date == 0 || mode != 0 && mode != 1 && mode != 2) {
        REPORT_ERROR(match_day_source, 147);
        return self;
    }
    reserve_fixture_manager->remove_unplayable_fixtures();
    s32 nation_index = 0;
    if (active_nation_count > 0) {
        do {
            fixture_list = (LinkedList *)((T *)fixture_manager)->get_fixtures_on_date((s32)date, mode, nation_index);
            if (fixture_list != 0 && fixture_list->item_count > 0) {
                nation_section = 0;
                fixture_list->current_node = fixture_list->head_node;
                MatchFixture *fixture_2 = (MatchFixture *)fixture_list->next_item();
                if (fixture_2 != 0) {
                    do {
                        s8 fixture_home_goals = fixture_2->home_goals;
                        if (fixture_home_goals <= -1 && fixture_home_goals != -2) {
                            s8 postponement_reason = match_weather->get_postponement_reason(fixture_2);
                            if ((s8)(postponement_reason & 1) != 0) {
                                memcpy((s32 *)postponed_copy, (s32 *)fixture_2, 79);
                                fixture_2->home_goals = -2;
                                match_weather->send_postponement_news(fixture_2, postponement_reason);
                                fixture_manager->reschedule_fixture((MatchFixture *)postponed_copy);
                                fixture_manager->schedule_fixture((MatchFixture *)postponed_copy, 1);
                            } else {
                                officials_2->pick_match_official(fixture_2, (s32)&fixture_2->official_id);
                            }
                            cleared_button = 0;
                            if (nation_section == 0) {
                                s32 section_capacity = self->nation_section_capacity;
                                if (self->nation_section_count == section_capacity) {
                                    s32 new_capacity = section_capacity + 5;
                                    self->nation_section_capacity = new_capacity;
                                    s32 new_list = resize_memory_block(self->nation_sections, new_capacity * 24);
                                    self->nation_sections = new_list;
                                    if (new_list == 0) {
                                        {
                                            char file_name_1[256];
                                            char file_type_2[256];
                                            split_path(match_day_source, 0, 0, file_name_1, file_type_2);
                                            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 214);
                                            show_message(error_title, message_text, 0);
                                            left_button_down = cleared_button;
                                        }
                                        return self;
                                    }
                                }
                                nation_section = (Preferences *)(self->nation_sections + self->nation_section_count * 24);
                                nation_section->id = find_league_setup_index(nation_index);
                                nation_section->favourite_clubs[0] = (Club *)-1;
                                nation_section->favourite_clubs[1] = (Club *)-1;
                                nation_section->favourite_clubs[2] = (Club *)-1;
                                nation_section->disliked_clubs[0] = (Club *)-1;
                                nation_section->disliked_clubs[1] = 0;
                                self->nation_section_count += 1;
                            }
                            match_capacity = self->match_capacity;
                            if (self->match_count == match_capacity) {
                                s32 grown_match_capacity = (s32)&match_capacity->name[1];
                                self->match_capacity = (Club *)grown_match_capacity;
                                s32 new_matches = resize_memory_block(self->matches, grown_match_capacity * 105);
                                self->matches = new_matches;
                                if (new_matches == 0) {
                                    {
                                        char file_name_3[256];
                                        char file_type_4[256];
                                        split_path(match_day_source, 0, 0, file_name_3, file_type_4);
                                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 244);
                                        show_message(error_title, message_text, 0);
                                        left_button_down = cleared_button;
                                    }
                                    return self;
                                }
                            }
                            Fixture *match = (Fixture *)((s32)self->match_count * 105 + self->matches);
                            s32 match_fixture_address = (s32)&match->fixture_type;
                            match->source_fixture = fixture_2;
                            memcpy((s32 *)match_fixture_address, (s32 *)fixture_2, 79);
                            match->involves_human = 0;
                            match->match_engine = 0;
                            match->live_progress = 0;
                            match->match_record = 0;
                            match->competition_section = 0;
                            match->match_state = -1;
                            if ((s32)nation_section->favourite_clubs[2] == -1) {
                                nation_section->favourite_clubs[2] = self->match_count;
                            }
                            nation_section->disliked_clubs[0] = self->match_count;
                            *(s32 *)&self->match_count += 1;
                        }
                        fixture_2 = (MatchFixture *)fixture_list->next_item();
                    } while (fixture_2 != 0);
                    if (nation_section != 0) {
                        here::sort_array((s32)nation_section->favourite_clubs[2] * 105 + self->matches, (s32)nation_section->disliked_clubs[0] - (s32)nation_section->favourite_clubs[2] + 1, 105, (u32)compare_match_entries);
                        s32 match_index = (s32)nation_section->favourite_clubs[2];
                        s32 last_group_key = -1;
                        if (match_index <= (s32)nation_section->disliked_clubs[0]) {
                            do {
                                s32 match_address = match_index * 105 + self->matches;
                                if (*(s32 *)(match_address + 4) != last_group_key) {
                                    group_capacity = self->competition_section_capacity;
                                    if (self->competition_section_count == group_capacity) {
                                        s32 grown_group_capacity = (s32)&group_capacity->name[1];
                                        self->competition_section_capacity = (Club *)grown_group_capacity;
                                        s32 grown_groups = resize_memory_block(self->competition_sections, grown_group_capacity * 84);
                                        cleared_button = 0;
                                        zero_word = 0;
                                        self->competition_sections = grown_groups;
                                        if (grown_groups == 0) {
                                            {
                                                char file_name_5[256];
                                                char file_type_6[256];
                                                split_path(match_day_source, 0, 0, file_name_5, file_type_6);
                                                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 320);
                                                show_message(error_title, message_text, 0);
                                                left_button_down = cleared_button;
                                            }
                                            return self;
                                        }
                                    } else {
                                        zero_word = 0;
                                    }
                                    group_entry = (s32 *)(self->competition_sections + (s32)self->competition_section_count * 84);
                                    *group_entry = *(s32 *)(match_address + 4);
                                    group_entry[1] = -1;
                                    group_entry[2] = -1;
                                    group_entry[3] = zero_word;
                                    group_entry[4] = zero_word;
                                    memset(group_entry + 5, 0, 64);
                                    if ((s32)nation_section->favourite_clubs[0] == -1) {
                                        nation_section->favourite_clubs[0] = self->competition_section_count;
                                    }
                                    nation_section->favourite_clubs[1] = self->competition_section_count;
                                    *(s32 *)&self->competition_section_count += 1;
                                    last_group_key = *(s32 *)(match_address + 4);
                                }
                                if (group_entry[1] == -1) {
                                    group_entry[1] = match_index;
                                }
                                group_entry[2] = match_index;
                                match_index++;
                            } while (match_index <= (s32)nation_section->disliked_clubs[0]);
                        }
                    }
                }
            }
            nation_index++;
        } while (nation_index < active_nation_count);
        zero_start = 0;
    }
    if ((s32)self->competition_section_count > zero_start) {
        s32 group_offset = 0;
        s32 group_index = zero_start;
        do {
            match_group = (s32 *)(self->competition_sections + group_offset);
            s32 grouped_match = match_group[1];
            if (grouped_match <= match_group[2]) {
                s32 match_offset = grouped_match * 105;
                do {
                    s32 next_match_offset = match_offset + 105;
                    grouped_match++;
                    *(s32 *)(match_offset + self->matches + 99) = (s32)match_group;
                    match_offset = next_match_offset;
                } while (grouped_match <= match_group[2]);
            }
            group_index++;
            group_offset += 84;
        } while (group_index < (s32)self->competition_section_count);
    }
    incident_list = (LinkedList *)new ListObject();
    match_incident_list = incident_list;
    self->mark_human_matches();
    return self;
    return self;
}

// fn_006b4190 exact
struct T {
    void destroy_match_engine();  // fn_006b97a0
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
    s32 buffer = this->nation_sections;
    if (buffer != 0) {
        free_memory(buffer);
        this->nation_sections = 0;
        this->nation_section_capacity = 0;
        this->nation_section_count = 0;
    }
    s32 second_buffer = this->competition_sections;
    if (second_buffer != 0) {
        free_memory(second_buffer);
        this->competition_sections = 0;
        this->competition_section_capacity = 0;
        this->competition_section_count = 0;
    }
    if (this->matches != 0) {
        for (s32 i = 0; i < (s32)this->match_count; i++) {
            Fixture *match = (Fixture *)(this->matches + i * 105);
            engine = (char *)match->match_engine;
            if (engine != 0) {
                ((T *)engine)->destroy_match_engine();
                delete_object((s32)engine);
                match->match_engine = 0;
                virtual_staff->remove_fixture_squads((MatchFixture *)&match->fixture_type);
            }
            crowd_data = (char *)match->live_progress;
            if (crowd_data != 0) {
                delete_object((s32)crowd_data);
                match->live_progress = 0;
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
        this->match_capacity = 0;
        this->match_count = 0;
    }
}

// fn_006b42a0 plays
extern "C" s32 *memset(s32 *, s32, u32);

u32 MatchDay::show_match_day_scores()
{
    Person *none;
    none = 0;
    if (this->has_human_matches == 0) {
        return 0;
    }
    s32 chosen = 0;
    s32 has_human = 0;
    chosen = 0;
    if ((s32)this->competition_section_count > 0) {
        has_human = 0;
        s32 i = 0;
        do {
            memset((s32 *)(i * 84 + this->competition_sections + 20), 0, 64);
            s32 match_list = this->competition_sections;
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
        } while (i < (s32)this->competition_section_count);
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
    void destroy_match_engine();  // fn_006b97a0
};
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
extern "C" s32 *memset(s32 *, s32, u32);
struct New0 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New0() {} };
struct MatchEngineObject { u8 body[0xf63b]; MatchEngineObject(); };  // fn_006b7e50
namespace here {
    void destroy_rows();  // fn_00453c10
    s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
}
void before() {}

void MatchDay::play_match_day()
{
    MatchDay *self = this;
    u8 frame[4];
    s32 seat_has_match[16];
    s32 has_result_message;
    s32 index;
    Fixture *finished_fixture;
    s32 applied_fixture_offset;
    char *finished_report;
    s32 cursor_kind;
    s8 percent_complete;
    s32 match_total_address;
    Fixture *current_fixture;
    s32 fixture_offset;
    s32 fixtures_address;
    s8 percent_complete_aggregate;
    s8 plain_home_aggregate;
    s32 ground_match_total_address;
    s8 percent_complete_ground;
    Stadium *ground_stadium;
    s8 percent_complete_ground_aggregate;
    s8 ground_home_aggregate;
    s8 engine_match_mode;
    Preferences *fixture_details;
    char *simulated_engine;
    char *new_match_report;
    s8 step_state;
    s32 simulate_quickly;
    MatchEng *new_engine;
    s8 current_home_extra_goals;
    Club *no_club;
    s32 opened_manager_screen;
    s32 i;
    Person *manager_person;
    s32 match_index;
    s32 j;
    Fixture *live_fixture;
    s32 live_fixtures_address;
    s32 live_fixture_offset;
    Preferences *live_fixture_details;
    char *live_engine;
    s8 match_state;
    s32 seat_index;
    Person *seat_person;
    s32 k;
    Person *scores_person;
    s32 any_live_match;
    Fixture *queued_fixture;
    s32 m;
    Person *setting_manager;
    Person *setting_candidate;
    Person *setting_people_base;
    u8 highest_waiting_setting;
    u8 carried_club_setting;
    u8 highest_club_setting;
    s32 seat_offset;
    Person *seat_manager;
    Person *seat_candidate;
    Person *seat_people_base;
    char *new_live_progress;
    s8 queued_home_extra_goals;
    s32 queued_index;
    again:;
    {
        self->prepare_next_background_match();
        any_live_match = 0;
        memset(seat_has_match, 0, 64);
        if (is_match_engine_enabled != 0) {
            queued_index = 0;
            do {
                if (queued_index >= (s32)self->match_count) {
                    break;
                }
                queued_fixture = (Fixture *)(self->matches + queued_index * 105);
                queued_home_extra_goals = queued_fixture->home_extra_time_goals;
                if (queued_home_extra_goals != -2 && queued_home_extra_goals <= -1 && queued_fixture->involves_human != 0) {
                    virtual_staff->fill_fixture_squads((MatchFixture *)&queued_fixture->fixture_type, -1, 0);
                    new_live_progress = allocate_object(285);
                    queued_fixture->live_progress = (LiveMatchProgress *)new_live_progress;
                    if (new_live_progress == 0) {
                        REPORT_ERROR(match_day_source, 592);
                    } else {
                        *new_live_progress = 0;
                        seat_offset = 0;
                        memset(&queued_fixture->live_progress->field_5, 0, 64);
                        memset((s32 *)((s32)queued_fixture->live_progress + 69), 0, 64);
                        memset((s32 *)((s32)queued_fixture->live_progress + 133), 0, 64);
                        highest_club_setting = 0;
                        memset((s32 *)((s32)queued_fixture->live_progress + 197), 0, 64);
                        carried_club_setting = 0;
                        highest_waiting_setting = 0;
                        queued_fixture->live_progress->watching_seat_count = 0;
                        queued_fixture->live_progress->ready_seat_count = 0;
                        queued_fixture->live_progress->seats_updated_count = 0;
                        queued_fixture->live_progress->pause_count = 0;
                        queued_fixture->live_progress->delay_duration = 0;
                        queued_fixture->live_progress->last_update_time = 0;
                        queued_fixture->live_progress->is_step_due = 1;
                        queued_fixture->live_progress->redraw_pending = 0;
                        queued_fixture->live_progress->is_played_out = 0;
                        while (seat_offset < 16) {
                            seat_people_base = persons;
                            seat_candidate = &seat_people_base[person_count - seat_offset - 1];
                            seat_manager = seat_candidate;
                            if (seat_candidate->classification != 0) {
                                if (here::is_managed_by_human((s32)queued_fixture->away_club, 0, queued_fixture->away_goals, (s32)seat_manager, 0) != 0) {
                                    get_menubar(seat_manager)->match_day = (MatchDay *)queued_fixture;
                                    get_menubar(seat_manager)->club = queued_fixture->away_club;
                                    open_club_screen_for_person(seat_manager, queued_fixture->away_goals == 0, 0, 0, 0);
                                    if (!((s16)highest_club_setting > human_managers->get_manager_short_setting(seat_manager))) {
                                        highest_club_setting = human_managers->get_manager_short_setting(seat_manager);
                                    }
                                } else if (here::is_managed_by_human((s32)queued_fixture->day_away_club, 0, queued_fixture->away_is_first_team, (s32)seat_manager, 0) != 0) {
                                    get_menubar(seat_manager)->match_day = (MatchDay *)queued_fixture;
                                    get_menubar(seat_manager)->club = queued_fixture->day_away_club;
                                    open_club_screen_for_person(seat_manager, queued_fixture->away_is_first_team == 0, 0, 0, 0);
                                    if (!((s16)highest_club_setting > human_managers->get_manager_short_setting(seat_manager))) {
                                        highest_club_setting = human_managers->get_manager_short_setting(seat_manager);
                                    }
                                } else if (human_managers->is_same_as_pending_fixture((MatchFixture *)&queued_fixture->fixture_type, seat_manager) != 0) {
                                    if (human_managers->get_holiday_value(seat_manager) != 0) {
                                        human_managers->set_holiday_value(0, seat_manager);
                                    }
                                    get_menubar(seat_manager)->match_day = (MatchDay *)queued_fixture;
                                    get_menubar(seat_manager)->club = 0;
                                    open_match_wait_screen(seat_manager);
                                    if ((s16)highest_waiting_setting > human_managers->get_manager_short_setting(seat_manager)) {
                                        highest_club_setting = carried_club_setting;
                                    } else {
                                        highest_waiting_setting = human_managers->get_manager_short_setting(seat_manager);
                                        highest_club_setting = carried_club_setting;
                                    }
                                } else {
                                    seat_offset++;
                                    continue;
                                }
                                if (*(s32 *)((s32)queued_fixture->live_progress + screens.find_person_seat(seat_manager) * 4 + 5) == 0) {
                                    *(s32 *)((s32)queued_fixture->live_progress + screens.find_person_seat(seat_manager) * 4 + 5) = 1;
                                    queued_fixture->live_progress->watching_seat_count++;
                                }
                                seat_has_match[screens.find_person_seat(seat_manager)] = 1;
                                carried_club_setting = highest_club_setting;
                            }
                            seat_offset++;
                        }
                        for (m = 0; m < 16; m++) {
                            setting_people_base = persons;
                            setting_candidate = &setting_people_base[person_count - m - 1];
                            setting_manager = setting_candidate;
                            if (setting_candidate->classification != 0 && (s32)get_menubar(setting_manager)->match_day == (s32)queued_fixture) {
                                if (carried_club_setting > 0) {
                                    human_managers->set_manager_short_setting(carried_club_setting, setting_manager);
                                } else {
                                    human_managers->set_manager_short_setting(highest_waiting_setting, setting_manager);
                                }
                            }
                        }
                        if (self->live_match == 0) {
                            self->live_match = queued_fixture;
                        }
                        any_live_match = 1;
                    }
                }
                queued_index++;
            } while (is_match_engine_enabled != 0);
            if (any_live_match != 0) {
                for (k = 0; k < 16; k++) {
                    scores_person = (Person *)((s32)&persons[person_count] + k * 110 - 1760);
                    if (screens.find_person_seat(scores_person) != -1 && seat_has_match[screens.find_person_seat(scores_person)] == 0) {
                        open_latest_scores_screen(scores_person, self->live_match->competition_section);
                    }
                }
                screens.run_screen_loop();
                seat_index = 0;
                do {
                    seat_person = (Person *)((s32)&persons[person_count] + seat_index * 110 - 1760);
                    get_menubar(seat_person)->match_day = 0;
                    seat_index++;
                    get_menubar(seat_person)->club = 0;
                } while (seat_index < 16);
                live_fixture_offset = 0;
                for (j = 0; j < (s32)self->match_count; j = j + 1, live_fixture_offset = live_fixture_offset + 105) {
                    live_fixtures_address = self->matches;
                    live_fixture = (Fixture *)(live_fixture_offset + live_fixtures_address);
                    if (live_fixture->involves_human != 0 && live_fixture->match_engine != 0) {
                        if (live_fixture->match_state != 2) {
                            do {
                                if (*(s8 *)(live_fixture_offset + live_fixtures_address + 103) == 8) {
                                    break;
                                }
                                match_state = live_fixture->match_engine->play_match_step(-1);
                                live_fixture->match_state = match_state;
                                if (match_state == 2 || match_state == 8) {
                                    self->progress_count++;
                                }
                            } while (live_fixture->match_state != 2);
                        }
                        match_stats->store_match_stats(live_fixture->match_engine, (char *)live_fixture->match_record);
                        live_engine = (char *)live_fixture->match_engine;
                        if (live_engine != 0) {
                            ((T *)live_engine)->destroy_match_engine();
                            delete_object((s32)live_engine);
                        }
                        live_fixture_details = (Preferences *)&live_fixture->fixture_type;
                        live_fixture->match_engine = 0;
                        virtual_staff->remove_fixture_squads((MatchFixture *)live_fixture_details);
                        delete_object((s32)live_fixture->live_progress);
                        live_fixture->live_progress = 0;
                    }
                }
            }
        }
        no_club = 0;
        is_match_day_playing = 1;
        has_result_message = 0;
        left_button_down = 0;
        cursor_kind = get_cursor_kind();
        match_index = 0;
        fixture_offset = 0;
        while (1) {
            if (match_index < (s32)self->match_count) {
                if (is_game_in_progress != (s32)no_club) {
                    set_cursor_kind(2);
                    pump_messages();
                    if (left_button_down != (s32)no_club) {
                        opened_manager_screen = 0;
                        for (i = 0; i < 16; i++) {
                            manager_person = (Person *)((s32)&persons[person_count] - i * 110 - 110);
                            if (manager_person->classification != 0) {
                                if (manager_person->club == no_club && (s32)manager_person->national_job_nation == (s32)no_club) {
                                    open_news_page(manager_person, (s32)no_club);
                                } else {
                                    open_club_screen_for_person(manager_person, (s32)no_club, no_club, no_club, no_club);
                                }
                                opened_manager_screen = 1;
                            }
                        }
                        if (opened_manager_screen != (s32)no_club) {
                            screens.run_screen_loop();
                        }
                        left_button_down = (s32)no_club;
                    }
                }
                fixtures_address = self->matches;
                current_fixture = (Fixture *)(fixtures_address + fixture_offset);
                current_home_extra_goals = current_fixture->home_extra_time_goals;
                if (current_home_extra_goals != -2 && current_home_extra_goals == -1 && current_fixture->match_engine == 0) {
                    if ((here::is_managed_by_human((s32)current_fixture->away_club, 0, current_fixture->away_goals, 0, 0) != 0 || here::is_managed_by_human((s32)current_fixture->day_away_club, 0, current_fixture->away_is_first_team, 0, 0) != 0) && is_match_engine_enabled != 0) {
                        self->advance_background_match(1);
                        is_match_day_playing = 0;
                        goto again;
                    }
                    fixture_details = (Preferences *)&current_fixture->fixture_type;
                    virtual_staff->fill_fixture_squads((MatchFixture *)fixture_details, -2, 0);
                    new_engine = (MatchEng *)new MatchEngineObject();
                    current_fixture->match_engine = new_engine;
                    if (new_engine == 0) {
                        REPORT_ERROR(match_day_source, 925);
                    } else {
                        simulate_quickly = is_match_simulated_quickly((MatchFixture *)fixture_details);
                        current_fixture->match_engine->set_up_match((MatchFixture *)fixture_details, simulate_quickly, 0, 0);
                        engine_match_mode = current_fixture->match_engine->match_mode;
                        if (current_fixture->match_state != 2) {
                            do {
                                if (*(s8 *)(fixtures_address + fixture_offset + 103) == 8) {
                                    break;
                                }
                                step_state = current_fixture->match_engine->play_match_step(-1);
                                current_fixture->match_state = step_state;
                                if (step_state == 2 || step_state == 8) {
                                    self->progress_count++;
                                }
                            } while (current_fixture->match_state != 2);
                        }
                        new_match_report = (char *)new New0;
                        current_fixture->match_record = (MatchReport *)new_match_report;
                        if (new_match_report == 0) {
                            REPORT_ERROR(match_day_source, 949);
                        } else {
                            match_stats->store_match_stats(current_fixture->match_engine, new_match_report);
                            simulated_engine = (char *)current_fixture->match_engine;
                            if (simulated_engine != 0) {
                                ((T *)simulated_engine)->destroy_match_engine();
                                delete_object((s32)simulated_engine);
                            }
                            current_fixture->match_engine = 0;
                            virtual_staff->remove_fixture_squads((MatchFixture *)fixture_details);
                            if (engine_match_mode == 0) {
                                ground_stadium = (Stadium *)current_fixture->stadium;
                                if (ground_stadium != 0) {
                                    ground_home_aggregate = current_fixture->home_aggregate_goals;
                                    ground_match_total_address = (s32)&self->match_count;
                                    if (ground_home_aggregate > -1) {
                                        if (*(s32 *)ground_match_total_address != 0) {
                                            percent_complete_ground_aggregate = self->progress_count * 100 / *(s32 *)ground_match_total_address;
                                        } else {
                                            percent_complete_ground_aggregate = 0;
                                        }
                                        format_text(text_buffer, play_match_day_text_1, ground_stadium->name_gender, ground_stadium->name_gender, current_fixture->away_club->short_name_gender, current_fixture->away_club->short_name_gender, current_fixture->day_away_club->short_name_gender, current_fixture->day_away_club->short_name_gender, (s32)ground_stadium->name, (s32)current_fixture->away_club->short_name, ground_home_aggregate, (s32)current_fixture->day_away_club->short_name, current_fixture->away_aggregate_goals, percent_complete_ground_aggregate, play_match_day_text_percent_sign);
                                    } else {
                                        if (*(s32 *)ground_match_total_address != 0) {
                                            percent_complete_ground = self->progress_count * 100 / *(s32 *)ground_match_total_address;
                                        } else {
                                            percent_complete_ground = 0;
                                        }
                                        format_text(text_buffer, play_match_day_text_1, ground_stadium->name_gender, ground_stadium->name_gender, current_fixture->away_club->short_name_gender, current_fixture->away_club->short_name_gender, current_fixture->day_away_club->short_name_gender, current_fixture->day_away_club->short_name_gender, (s32)ground_stadium->name, (s32)current_fixture->away_club->short_name, current_fixture->home_extra_time_goals, (s32)current_fixture->day_away_club->short_name, current_fixture->away_extra_time_goals, percent_complete_ground, play_match_day_text_percent_sign);
                                    }
                                } else {
                                    plain_home_aggregate = current_fixture->home_aggregate_goals;
                                    match_total_address = (s32)&self->match_count;
                                    if (plain_home_aggregate > -1) {
                                        if (*(s32 *)match_total_address != 0) {
                                            percent_complete_aggregate = self->progress_count * 100 / *(s32 *)match_total_address;
                                        } else {
                                            percent_complete_aggregate = 0;
                                        }
                                        format_text(text_buffer, play_match_day_text_2, current_fixture->away_club->short_name_gender, current_fixture->away_club->short_name_gender, current_fixture->day_away_club->short_name_gender, current_fixture->day_away_club->short_name_gender, (s32)current_fixture->away_club->short_name, plain_home_aggregate, (s32)current_fixture->day_away_club->short_name, current_fixture->away_aggregate_goals, percent_complete_aggregate, play_match_day_text_percent_sign);
                                    } else {
                                        if (*(s32 *)match_total_address != 0) {
                                            percent_complete = self->progress_count * 100 / *(s32 *)match_total_address;
                                        } else {
                                            percent_complete = 0;
                                        }
                                        format_text(text_buffer, play_match_day_text_2, current_fixture->away_club->short_name_gender, current_fixture->away_club->short_name_gender, current_fixture->day_away_club->short_name_gender, current_fixture->day_away_club->short_name_gender, (s32)current_fixture->away_club->short_name, current_fixture->home_extra_time_goals, (s32)current_fixture->day_away_club->short_name, current_fixture->away_extra_time_goals, percent_complete, play_match_day_text_percent_sign);
                                    }
                                }
                                screens.send_message_packet(text_buffer, -1, 0, -1);
                                has_result_message = 1;
                            }
                        }
                    }
                }
                match_index++;
                fixture_offset += 105;
                no_club = 0;
            } else {
                break;
            }
        }
        set_cursor_kind(cursor_kind);
        self->advance_background_match(1);
        applied_fixture_offset = 0;
        is_match_day_playing = 0;
        for (index = 0; index < (s32)self->match_count; index = index + 1, applied_fixture_offset = applied_fixture_offset + 105) {
            finished_fixture = (Fixture *)(applied_fixture_offset + self->matches);
            if (finished_fixture->home_extra_time_goals != -2) {
                if (finished_fixture->match_record == 0) {
                    REPORT_ERROR(match_day_source, 1019);
                } else {
                    self->apply_match_result(finished_fixture);
                    if (here::is_managed_by_human((s32)finished_fixture->away_club, 0, 1, 0, 0) != 0 && get_acting_manager(finished_fixture->away_club) != 0) {
                        human_managers->choose_current_tactics(finished_fixture->away_goals == 0, finished_fixture->away_club, get_acting_manager(finished_fixture->away_club));
                        human_managers->get_current_tactics(finished_fixture->away_club->manager)->reset_slot_people();
                    }
                    if (here::is_managed_by_human((s32)finished_fixture->day_away_club, 0, 1, 0, 0) != 0 && get_acting_manager(finished_fixture->day_away_club) != 0) {
                        human_managers->choose_current_tactics(finished_fixture->away_is_first_team == 0, finished_fixture->day_away_club, get_acting_manager(finished_fixture->day_away_club));
                        human_managers->get_current_tactics(finished_fixture->day_away_club->manager)->reset_slot_people();
                    }
                    finished_report = (char *)finished_fixture->match_record;
                    if (finished_report != 0) {
                        destroy_object_array((s32)(finished_report + 287), 1573, 2, (u32)here::destroy_rows);
                        delete_object((s32)finished_report);
                    }
                    finished_fixture->match_record = 0;
                }
            }
        }
        if (has_result_message != 0) {
            game_date.format_long_weekday_date(text_buffer, 2000, time_of_day);
            screens.send_message_packet(text_buffer, -1, 0, -1);
        }
    }
}

// fn_006b5040 plays alone
#include "game.h"
struct T {

};
namespace here {
    s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
}

u32 MatchDay::mark_human_matches()
{
    MatchDay *self = this;
    s32 i;
    s32 *group_entry;
    s32 competition_index;
    s32 *competition_record;
    s32 match_index;
    Fixture *match;
    MatchFixture *fixture;
    Person *person;
    s32 away_goals_address;
    s32 away_club_address;
    s32 human_index;
    Comp *comp;
    s32 competition_id;
    s32 national_job_nation;
    Person *human_person_copy;
    Person *human_person;
    Person *persons_base;
    Club *club;
    s32 last_index_address;
    s32 cleared_flag;
    human_managers->clear_stale_pending_fixtures();
    cleared_flag = 0;
    self->human_nation_section_count = 0;
    self->human_competition_count = 0;
    self->has_human_matches = 0;
    if (self->nation_section_count > 0) {
        i = 0;
        while (1) {
            group_entry = (s32 *)(self->nation_sections + i * 24);
            last_index_address = (s32)(group_entry + 2);
            group_entry[5] = cleared_flag;
            competition_index = group_entry[1];
            if (competition_index <= *(s32 *)last_index_address) {
                do {
                    competition_record = (s32 *)(competition_index * 84 + self->competition_sections);
                    human_index = 0;
                    competition_id = *competition_record;
                    competition_record[3] = 0;
                    competition_record[4] = 0;
                    if (competition_id > -1) {
                        comp = (Comp *)*(s32 *)((s32)competition_objects + competition_id * 4);
                        do {
                            persons_base = persons;
                            human_person = &persons_base[person_count + human_index - 16];
                            human_person_copy = human_person;
                            club = human_person->club;
                            if (club != 0 && comp->is_club_in_competition(club) != 0 || (national_job_nation = (s32)human_person_copy->national_job_nation) != 0 && comp->is_club_in_competition((Club *)national_job_nation) != 0) {
                                competition_record[3] = 1;
                                self->has_human_matches = 1;
                            }
                            human_index++;
                        } while (human_index < 16);
                    }
                    match_index = competition_record[1];
                    if (match_index <= competition_record[2]) {
                        do {
                            match = (Fixture *)(match_index * 105 + self->matches);
                            away_goals_address = (s32)&match->away_goals;
                            away_club_address = (s32)&match->away_club;
                            match->involves_human = 0;
                            person = (Person *)here::is_managed_by_human(*(s32 *)away_club_address, 0, *(s8 *)away_goals_address, 0, 0);
                            if (person == 0 && here::is_managed_by_human((s32)match->day_away_club, 0, match->away_is_first_team, (s32)person, (s32)person) == 0 && (fixture = (MatchFixture *)&match->fixture_type, human_managers->is_pending_for_any_manager(fixture) == 0)) {
                                if (is_match_relevant_to_humans(fixture) != 0) {
                                    competition_record[3] = 1;
                                    self->has_human_matches = 1;
                                }
                            } else {
                                match->involves_human = (Person *)1;
                                if (group_entry[5] == 0) {
                                    self->human_nation_section_count++;
                                }
                                if (competition_record[4] == 0) {
                                    self->human_competition_count++;
                                }
                                group_entry[5] = 1;
                                competition_record[4] = 1;
                                competition_record[3] = 1;
                                self->has_human_matches = 1;
                            }
                            match_index++;
                        } while (match_index <= competition_record[2]);
                    }
                    competition_index++;
                } while (competition_index <= group_entry[2]);
            }
            i++;
            if (i >= self->nation_section_count) {
                break;
            }
            cleared_flag = 0;
        }
    }
    return 1;
}

// fn_006b5260 plays
struct T {
    s8 set_up_match(s32, s32, s32, s32);  // fn_006b7f20
    void destroy_match_engine();  // fn_006b97a0
};
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
struct New0 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New0() {} };
struct New1 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New1() {} };
struct MatchEngineObject { u8 body[0xf63b]; MatchEngineObject(); };  // fn_006b7e50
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
    LiveMatchProgress *progress = match->live_progress;
    if (*(s32 *)((s32)progress + current_page_2 * 4 + 69) == 0) {
        *(s32 *)((s32)progress + current_page_2 * 4 + 69) = 1;
        progress->ready_seat_count += 1;
    }
    if (progress->ready_seat_count == progress->watching_seat_count) {
        engine = (MatchEng *)new MatchEngineObject();
        match->match_engine = engine;
        if (engine == 0) {
            REPORT_ERROR(match_day_source, 1232);
            result = 0;
            return result;
        }
        fixture = (Preferences *)&match->fixture_type;
        if (((T *)engine)->set_up_match((s32)fixture, 0, 0, 1) == 0) {
            if (match->match_state != 2) {
                do {
                    if (match->match_state == 8) {
                        break;
                    }
                    s8 match_state = match->match_engine->play_match_step(-1);
                    match->match_state = match_state;
                    if (match_state == 2 || match_state == 8) {
                        match_day->progress_count++;
                    }
                } while (match->match_state != 2);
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
                ((T *)text)->destroy_match_engine();
                delete_object((s32)text);
            }
            match->match_engine = 0;
            virtual_staff->remove_fixture_squads((MatchFixture *)fixture);
            progress->is_played_out = 1;
        } else {
            MatchEng2 *commentary_2 = match->match_engine->commentary;
            if (commentary_2 != 0) {
                commentary_2->highlight_level = 3;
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
    s8 get_commentary_code_class(s32);  // fn_006d5cd0
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s8 get_match_state_rank(s32, s32);  // fn_006b6570
    s32 get_tick_count();  // fn_0090c510
}

u32 MatchDay::step_live_match(Fixture *match)
{
    s8 state_rank;
    MatchReport *live_report;
    MatchEng *engine;
    LiveMatchProgress *progress;
    s32 zero_delay;
    s32 time_now;
    s32 line_flags_address;
    CommentaryLine *next_commentary_line;
    MatchEng2 *commentary;
    s8 match_state;
    s32 highlight_flags_address;
    CommentaryLine *highlight;
    s32 delay;
    s8 progress_flags;
    s32 page_flag_address;
    s32 page;
    if (match == 0) {
        if (advance_background_match((s32)match) != 0) {
            prepare_next_background_match();
            return 0;
        }
    } else {
        progress = match->live_progress;
        engine = match->match_engine;
        progress_flags = *(s8 *)progress;
        if (progress_flags != 0 && progress->seats_updated_count != progress->watching_seat_count) {
            page = current_page;
            page_flag_address = (s32)progress + page * 4 + 133;
            if (*(s32 *)((s32)progress + page * 4 + 133) == 0) {
                *(s32 *)page_flag_address = 1;
                progress->seats_updated_count++;
            } else {
                return 0;
            }
        } else {
            if (progress->pause_count == 0 && ((s8)(progress_flags & 8) == 0 || engine->commentary->is_commentary_finished((s32)&progress->field_5) != 0)) {
                if (engine->commentary->speed_setting == 20) {
                    delay = 0;
                } else {
                    delay = progress->delay_duration;
                }
                if ((u32)here::get_tick_count() >= (u32)(progress->last_update_time + delay)) {
                    if ((s8)(*(s8 *)progress & 8) != 0) {
                        highlight = engine->commentary->get_next_commentary_line(0);
                        if (highlight != 0) {
                            if (((T *)engine->commentary)->get_commentary_code_class(highlight->commentary_code) == 2) {
                                progress->redraw_pending = 1;
                            }
                            *(s32 *)((s32)progress + 1) = (s32)highlight;
                            highlight_flags_address = (s32)progress + 133;
                            *(s8 *)progress = 8;
                            memset((s32 *)highlight_flags_address, 0, 64);
                            *(s32 *)((s32)progress + current_page * 4 + 133) = 1;
                            progress->seats_updated_count = 1;
                            progress->delay_duration = 0;
                            progress->last_update_time = here::get_tick_count();
                            return 1;
                        }
                    }
                    zero_delay = 0;
                    zero_delay = 0;
                    if (progress->is_step_due != 0) {
                        progress->redraw_pending = 0;
                        match_state = engine->play_match_step(1);
                        match->match_state = match_state;
                        if (match_state == 2 || match_state == 8) {
                            this->progress_count++;
                        }
                        commentary = engine->commentary;
                        if (commentary->has_pending_lines != 0) {
                            next_commentary_line = commentary->get_next_commentary_line(0);
                            if (next_commentary_line != 0) {
                                if (((T *)engine->commentary)->get_commentary_code_class(next_commentary_line->commentary_code) == 2) {
                                    progress->redraw_pending = 1;
                                }
                                *(s32 *)((s32)progress + 1) = (s32)next_commentary_line;
                                line_flags_address = (s32)progress + 133;
                                *(s8 *)progress = 8;
                                memset((s32 *)line_flags_address, 0, 64);
                                *(s32 *)((s32)progress + current_page * 4 + 133) = 1;
                                progress->seats_updated_count = 1;
                                progress->delay_duration = 0;
                                time_now = here::get_tick_count();
                                progress->is_step_due = 0;
                                progress->last_update_time = time_now;
                                return 1;
                            }
                            zero_delay = 0;
                        }
                    }
                    *(s8 *)progress = 0;
                    if (match->match_state == 2) {
                        *(s8 *)progress = 64;
                        progress->delay_duration = zero_delay;
                    }
                    if (match->match_state == 8) {
                        progress->delay_duration = zero_delay;
                        *(s8 *)progress = *(s8 *)progress | 64;
                    }
                    if (match->match_state == 4) {
                        progress->delay_duration = zero_delay;
                        *(s8 *)progress = *(s8 *)progress | 32;
                    }
                    if (engine->home_goals > match->match_record->field_11f) {
                        progress->delay_duration = zero_delay;
                        *(s8 *)progress = *(s8 *)progress | 1;
                    }
                    if (engine->away_goals > match->match_record->field_744) {
                        progress->delay_duration = zero_delay;
                        *(s8 *)progress = *(s8 *)progress | 2;
                    }
                    if (progress->redraw_pending != zero_delay) {
                        progress->delay_duration = zero_delay;
                        *(s8 *)progress = *(s8 *)progress | 16;
                    }
                    if (engine->restart_type != 0) {
                        progress->delay_duration = zero_delay;
                        *(s8 *)progress = *(s8 *)progress | 128;
                    }
                    if (engine->match_clock / 11 > match->match_record->current_minute) {
                        *(s8 *)progress = *(s8 *)progress | 4;
                        progress->delay_duration = -(match->match_record->field_51 * 50) + 550;
                    }
                    progress->is_step_due = 1;
                    if (*(s8 *)progress != 0) {
                        memset((s32 *)((s32)progress + 133), 0, 64);
                        *(s32 *)((s32)progress + current_page * 4 + 133) = 1;
                        progress->seats_updated_count = 1;
                        progress->last_update_time = here::get_tick_count();
                        match_stats->build_match_record(engine, match->match_record, 1);
                        live_report = this->live_match->match_record;
                        if (live_report != 0) {
                            state_rank = here::get_match_state_rank(match->match_record->period_end_clock, 1);
                            if (state_rank <= here::get_match_state_rank(live_report->period_end_clock, 1) && match->match_record->current_minute <= this->live_match->match_record->current_minute) {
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
        progress->last_update_time = here::get_tick_count();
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
struct MatchEngineObject { u8 body[0xf63b]; MatchEngineObject(); };  // fn_006b7e50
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
                    if (match->home_extra_time_goals != -2 && (this->background_state != 1 || *(s32 *)(match->competition_section + 16) != (s32)ignore_absence) && is_managed_by_human(match->away_club, (s32)ignore_absence, match->away_goals, ignore_absence, (s32)ignore_absence) == 0 && is_managed_by_human(match->day_away_club, (s32)ignore_absence, match->away_is_first_team, ignore_absence, (s32)ignore_absence) == 0 && match->home_extra_time_goals == -1 && (s32)match->match_engine == (s32)ignore_absence && match->involves_human == ignore_absence) {
                        virtual_staff->fill_fixture_squads((MatchFixture *)&match->fixture_type, -3, (s32)ignore_absence);
                        engine = (Person *)new MatchEngineObject();
                        match->match_engine = (MatchEng *)engine;
                        if (engine == ignore_absence) {
                            REPORT_ERROR(match_day_source, 1714);
                        } else {
                            fixture = (Preferences *)&match->fixture_type;
                            match->match_engine->set_up_match((MatchFixture *)fixture, is_match_simulated_quickly((MatchFixture *)fixture), 0, 0);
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
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
struct New0 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New0() {} };
struct T {
    void destroy_match_engine();  // fn_006b97a0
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
                s8 match_status = match->match_state;
                while (match_status != 2) {
                    if (match_status == 8) {
                        break;
                    }
                    s8 match_state = match->match_engine->play_match_step(-1);
                    match->match_state = match_state;
                    if (match_state == 2 || match_state == 8) {
                        this->progress_count++;
                    }
                    match_status = match->match_state;
                }
            } else {
                s8 match_state_3 = match_engine_2->play_match_step(1);
                match->match_state = match_state_3;
                if (match_state_3 == 2 || match_state_3 == 8) {
                    this->progress_count++;
                }
            }
            s8 match_state_2 = match->match_state;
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
                        ((T *)engine)->destroy_match_engine();
                        delete_object((s32)engine);
                    }
                    match->match_engine = (MatchEng *)text;
                    virtual_staff->remove_fixture_squads((MatchFixture *)&match->fixture_type);
                    result = 1;
                }
            }
        }
    }
    return result;
}

// fn_006b5f00 plays
struct T {
    void record_manager_match_result(s32, s32);  // fn_00868830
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
    memcpy((s32 *)match->source_fixture, (s32 *)&match->fixture_type, 79);
    MatchFixture *fixture_2 = match->source_fixture;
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
                        s32 division_id = *(s32 *)is_managed_by_human_2;
                        is_managed_by_human_2 = fixture_2->fixture_type;
                        if (division_id == is_managed_by_human_2) {
                            competition_list = (char *)competition_objects;
                            is_managed_by_human_2 = ((s32 *)competition_list)[fixture_2->competition->id];
                            if (is_managed_by_human_2 != 0 && *(s32 *)(is_managed_by_human_2 + 8) != 0) {
                                is_managed_by_human_2 = (s32)((CompStats *)*(s32 *)(((s32 *)competition_list)[division_id] + 8))->find_club_record(club);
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
            source = (Preferences *)&match->fixture_type;
            memcpy((s32 *)frame.fixture, (s32 *)source, 79);
            Weather *cup_rules = match_weather;
            frame.fixture[67] = -1;
            frame.fixture[68] = -1;
            frame.fixture[69] = -1;
            frame.fixture[70] = -1;
            frame.fixture[73] = -1;
            frame.fixture[74] = -1;
            frame.fixture[72] = -1;
            frame.fixture[71] = -1;
            s16 match_flags = fixture_2->substitute_rules;
            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xcfff;
            ((WelCup *)cup_rules)->send_postponement_news((Fixture *)source, (s8)((u16)match_flags >> 12 & 3));
            fixture_manager->reschedule_fixture((MatchFixture *)frame.fixture);
            fixture_manager->schedule_fixture((MatchFixture *)frame.fixture, 1);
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
        ((T *)staff_records)->record_manager_match_result((s32)fixture_2, (s32)match_record);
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
    s32 is_minor_competition(s32);  // fn_007e6f20
};
namespace here {
    s16 strip_stage_code_digit(s32);  // fn_004b0870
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
            if (friendly_manager->is_any_friendly_competition(competition_3) != 0) {
                count_3 = 0;
                result = 1;
                while (1) {
                    person_7 = (Person *)((s32)&persons[person_count] - count_3 * 110 - 110);
                    if (person_7->classification == 1) {
                        club_5 = person_7->club;
                        if (club_5 != 0 && ((Comp *)*(s32 *)((s32)competition_objects + fixture->competition->id * 4))->is_club_in_competition(club_5) != 0) {
                            break;
                        }
                    }
                    count_3++;
                    if (count_3 >= 16) {
                        return 0;
                    }
                }
            } else {
                if (fixture->competition->id == INTER_TOTO_CUP && here::strip_stage_code_digit(fixture->round_name_id) != 150) {
                    return 0;
                }
                competition = fixture->competition;
                if (competition->nation != 0) {
                    reserve_fixture_manager_2 = reserve_fixture_manager;
                    if (reserve_fixture_manager_2 != 0 && ((T *)reserve_fixture_manager_2)->is_minor_competition((s32)competition) != 0) {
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
                    if (continent == 0) {
                        go_on:;
                        if ((s32)competition_id != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
                            return 1;
                        }
                    }
                }
                count = 0;
                result = 1;
                while (1) {
                    person_3 = persons;
                    person_2 = &person_3[person_count - count - 1];
                    person = person_2;
                    if (person_2->classification == 1) {
                        if (((Comp *)*(s32 *)((s32)competition_objects + fixture->competition->id * 4))->is_club_in_competition(get_national_team(person->nation)) != 0) {
                            break;
                        }
                        club = person->club;
                        if (club != 0) {
                            nation = club->nation;
                            if (nation->continent == continent || person->nation->continent == continent || ((Comp *)*(s32 *)((s32)competition_objects + fixture->competition->id * 4))->is_club_in_competition(get_national_team(nation)) != 0) {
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
    } else if (is_national_team(fixture->home_club) != 0 && fixture->home_club->nation->league_selected != 0 || is_national_team(fixture->away_club) != 0 && fixture->away_club->nation->league_selected != 0) {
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
                *(s8 *)((u32)continent_has_active_league + nation_season_table[i].nation->continent->id) = 1;
            }
        }
        quick_sim_flag = 0;
    }
    if (is_game_in_progress == 0) {
        return 1;
    }
    home_human = (Person *)is_managed_by_human(fixture->home_club, 1, 1, 0, 0);
    if (home_human == 0) {
        away_human = (Person *)is_managed_by_human(fixture->away_club, 1, 1, home_human, (s32)home_human);
        if (away_human == 0 && (get_linked_club(fixture->home_club, away_human, 1) == 0 || is_managed_by_human(get_linked_club(fixture->home_club, 0, 1), 1, 1, 0, 0) == 0) && (get_linked_club(fixture->away_club, 0, 1) == 0 || is_managed_by_human(get_linked_club(fixture->away_club, 0, 1), 1, 1, 0, 0) == 0) && fixture->fixture_type != FIFA_CLUB_WORLD_CHAMPIONSHIP && fixture->fixture_type != WORLD_CLUB_CUP && (fixture->fixture_type != WELSH_PREMIER_CUP || (s8)(nations[ENGLAND].league_selected & 2) == 0 && (s8)(nations[WALES].league_selected & 2) == 0)) {
            if (fixture->fixture_type == RESERVE) {
                cup_human = (Person *)is_managed_by_human(fixture->home_club, 1, 1, 0, 0);
                if (cup_human == 0 && is_managed_by_human(fixture->away_club, 1, 1, cup_human, (s32)cup_human) == 0) {
                    return ((ScoutManager *)*(s32 *)&scout_manager)->has_wanted_interest((Preferences *)fixture) == 0;
                }
            }
            human_index = 0;
            while (human_index < 16) {
                if ((s32)&persons[person_count] - human_index * 110 - 110 != 0 && persons[person_count - human_index - 1].classification == 1 && persons[person_count - human_index - 1].club != 0 && (persons[person_count - human_index - 1].club->division == fixture->home_club->division || persons[person_count - human_index - 1].club->division == fixture->away_club->division)) {
                    return 0;
                }
                human_index++;
            }
            if (is_national_team(fixture->away_club) == 0 && friendly_manager->is_friendly_competition(fixture->competition) != 0 || fixture->fixture_type == INTER_TOTO_CUP) {
                if (fixture->away_club->reputation + fixture->home_club->reputation > 0x2ee0) {
                    goto done;
                }
            } else {
                nation_slot = get_competition_detail_level(fixture->competition, (Preferences *)fixture);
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
                if (nation_slot == 0 || nation_slot == 1 || (nation_slot == 3 || nation_slot == 4 || nation_slot == 5 || nation_slot == 7 || nation_slot == 6) && fixture->competition->continent != 0 && *(s8 *)((u32)continent_has_active_league + fixture->competition->continent->id) != 0 || nation_slot > -1 && nation_season_table[nation_slot].nation != 0 && (s8)(nation_season_table[nation_slot].nation->league_selected & 2) != 0) {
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
    void destroy_match_engine();  // fn_006b97a0
};
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
struct New1 { u8 gap[0x11f]; RowsObject items[2]; u8 rest[0x11]; New1() {} };
struct MatchEngineObject { u8 body[0xf63b]; MatchEngineObject(); };  // fn_006b7e50
void before() {}

void leave_shared_match()
{
    u8 frame[4];
    Menubar *person_state;
    char *text;
    char *record;
    MatchEng *engine;
    MatchPlayer *progress;
    Person *human;
    Person *other;
    Person *person;
    Person *person_2;
    person_2 = (Person *)page_managers[current_page].manager;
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
                        progress = (MatchPlayer *)match->live_progress;
                        if (progress != 0) {
                            s16 current_page_3 = current_page;
                            if (*(s32 *)((s32)progress + current_page_3 * 4 + 5) != 0) {
                                *(s32 *)((s32)progress + current_page_3 * 4 + 5) = 0;
                                progress->anticipation_roll--;
                            }
                            if (progress->field_45[current_page] != 0) {
                                progress->field_45[current_page] = 0;
                                progress->decisions_roll--;
                            }
                            if (*(s32 *)((s32)progress + current_page * 4 + 133) != 0) {
                                *(s32 *)((s32)progress + current_page * 4 + 133) = 0;
                                progress->movement_roll--;
                            }
                            if (*(s32 *)((s32)progress + current_page * 4 + 197) != 0) {
                                *(s32 *)((s32)progress + current_page * 4 + 197) = 0;
                                progress->marking_roll--;
                            }
                            if (is_last != 0) {
                                if (match->match_engine == 0) {
                                    engine = (MatchEng *)new MatchEngineObject();
                                    match->match_engine = engine;
                                    if (engine == 0) {
                                        REPORT_ERROR(match_day_source, 2635);
                                        return;
                                    }
                                    engine->set_up_match((MatchFixture *)&match->fixture_type, 0, 0, 0);
                                }
                                if (match->match_state != 2) {
                                    do {
                                        if (match->match_state == 8) {
                                            break;
                                        }
                                        s8 result = match->match_engine->play_match_step(-1);
                                        match->match_state = result;
                                        if (result == 2 || result == 8) {
                                            match_day->progress_count++;
                                        }
                                    } while (match->match_state != 2);
                                }
                                if (match->match_state != 8) {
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
                                    ((T *)text)->destroy_match_engine();
                                    delete_object((s32)text);
                                }
                                match->match_engine = 0;
                                virtual_staff->remove_fixture_squads((MatchFixture *)&match->fixture_type);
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
    s32 is_major_international_tournament(s32);  // fn_0076d940
};

u32 apply_match_player_results(MatchFixture *fixture, Row1573_416 *side_records)
{
    s8 team;
    Club *club;
    s32 club_id;
    s32 side_record;
    s8 coach_index;
    s32 next_coach_index;
    s32 clamped_world_reputation;
    s16 unclamped_world_reputation;
    NonPlayer *staff_world_record;
    Person *staff_member;
    s16 world_reputation_change;
    s16 manager_world_reputation;
    NonPlayer *manager_world_record;
    Person *team_manager;
    s32 manager_person_id;
    s32 clamped_home_reputation;
    s16 unclamped_home_reputation;
    NonPlayer *staff_home_record;
    s16 home_reputation_change;
    s16 manager_home_reputation;
    NonPlayer *manager_home_record;
    s32 clamped_current_reputation;
    s16 unclamped_current_reputation;
    NonPlayer *staff_current_record;
    s16 current_reputation_change;
    s16 manager_current_reputation;
    NonPlayer *manager_non_player;
    NonPlayer *staff_non_player;
    Person *excluded_manager;
    s32 players_left;
    StaffContracts *contract;
    Person *player_person;
    Person *squad_person;
    s32 player_person_id;
    s32 player_row;
    Person *people;
    Nation *nation;
    Player *player;
    Nation *club_nation;
    double competition_rating;
    double season_average_rating;
    double *praise_stats_totals;
    CompStats *stats;
    s32 competition_id;
    s32 praise_given;
    double player_stat_2;
    s32 is_recent;
    double competition_average_rating;
    double average_rating;
    double *grievance_stats_totals;
    double overall_average_rating;
    double rating;
    double club_reputation;
    s16 new_current_reputation;
    ShortlistSlot2 *shortlist_slot;
    s8 squad_status_bits;
    Club *squad_contract;
    FogOfWar *fog_of_war_2;
    is_recent = ((T *)competition_manager)->is_major_international_tournament(((Person *)fixture)->date_of_birth.leap);
    stats = 0;
    praise_given = 0;
    if (is_fog_enabled != 0) {
        fog_of_war_2 = (FogOfWar *)*(s32 *)&fog_of_war;
        if (fog_of_war_2 != 0) {
            fog_of_war_2->refresh_fog_for_clubs((Person *)fixture, side_records);
        }
    }
    competition_id = fixture->fixture_type;
    if (competition_id > -1) {
        stats = (CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + competition_id * 4) + 8);
    }
    for (team = 0; team < 2; team++) {
        if (team == 0) {
            club_id = side_records->field_0;
        } else {
            club_id = side_records->field_4;
        }
        club = &clubs[club_id];
        players_left = 20;
        side_record = (s32)&side_records[team];
        player_row = side_record + 453;
        while (players_left != 0) {
            player_person_id = *(s32 *)(player_row - 53);
            if (player_person_id != -1) {
                people = persons;
                squad_person = &people[player_person_id];
                player_person = squad_person;
                if (squad_person->player != 0 && (player_person == 0 || player_person->id < person_count)) {
                    if (stats != 0 && ((Person *)fixture)->date_of_birth.leap == (s32)club->division && side_records->field_4c == 0) {
                        squad_contract = (Club *)contract_manager_2->find_contract_with_club(player_person, club);
                        rating = stats->get_player_stat(player_person->player, 1);
                        competition_average_rating = stats->get_player_stat(player_person->player, 17);
                        if (squad_contract != 0) {
                            squad_status_bits = squad_contract->short_name[23] & 240;
                            if (squad_status_bits == 48 || squad_status_bits == 16 || squad_status_bits == 32) {
                                shortlist_slot = (ShortlistSlot2 *)all_transfers->player_search->find_shortlist_slot(club, player_person, 0, 0);
                                if (is_managed_by_human(club, 0, 1, 0, 0) != 0 || shortlist_slot != 0 && shortlist_slot->person_id == player_person->id) {
                                    new_current_reputation = *(s16 *)(player_row + 3);
                                    if (new_current_reputation > 0x1388) {
                                        club_reputation = (double)*(s16 *)(side_record + 398);
                                        if ((double)new_current_reputation <= club_reputation * 1.1 && (double)*(s16 *)(player_row + 7) <= club_reputation * 0.9 && (double)player_person->player->current_ability <= club_reputation * 0.024) {
                                        } else {
                                            if (*(u8 *)player_row <= 6 && ((Row1573_416 *)side_record)->shootout_goals + ((Row1573_416 *)side_record)->goals <= side_records[team == 0].shootout_goals + side_records[team == 0].goals && (double)(random_below(10) + 5) < rating && player_person->player->morale < random_below(10)) {
                                                grievance_stats_totals = (double *)player_stats;
                                                if (grievance_stats_totals[3] != 0.0) {
                                                    overall_average_rating = grievance_stats_totals[2] / grievance_stats_totals[3];
                                                } else {
                                                    overall_average_rating = 6.8;
                                                }
                                                if (overall_average_rating + 0.2 > competition_average_rating) {
                                                    if (grievance_stats_totals[3] != 0.0) {
                                                        average_rating = grievance_stats_totals[2] / grievance_stats_totals[3];
                                                    } else {
                                                        average_rating = 6.8;
                                                    }
                                                    if (average_rating - 0.2 < competition_average_rating) {
                                                        media_manager->report_player_grievance(player_person, club, 17, fixture, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (is_recent != 0 && stats != 0 && side_records->field_4c == 0) {
                        player_stat_2 = stats->get_player_stat(player_person->player, 1);
                        if (*(u8 *)player_row >= 9 && ((Row1573_416 *)side_record)->shootout_goals + ((Row1573_416 *)side_record)->goals >= side_records[team == 0].shootout_goals + side_records[team == 0].goals && (double)(random_below(5) + 2) < player_stat_2 && (s8)praise_given == 0) {
                            praise_stats_totals = (double *)player_stats;
                            if (praise_stats_totals[3] != 0.0) {
                                season_average_rating = praise_stats_totals[2] / praise_stats_totals[3];
                            } else {
                                season_average_rating = 6.8;
                            }
                            competition_rating = stats->get_player_stat(player_person->player, 17);
                            if ((double)random_below(9) * 0.1 + season_average_rating + 0.5 < competition_rating) {
                                media_manager->add_player_praise_news(player_person, club, 52, (Person *)fixture);
                                praise_given = 1;
                            }
                        }
                    }
                    player_person->player->morale = *(s8 *)(player_row - 4);
                    player_person->player->current_reputation = *(s16 *)(player_row + 3);
                    player_person->player->home_reputation = *(s16 *)(player_row + 5);
                    player_person->player->world_reputation = *(s16 *)(player_row + 7);
                    if (clubs[side_records->field_0].nation == clubs[side_records->field_4].nation && *(s8 *)(player_row - 8) != 0 && player_stats->get_weighted_stat(player_person->player, 6, 11, 6.5) != 0.0) {
                        nation = player_person->nation;
                        if (nation != 0) {
                            club_nation = club->nation;
                            if (club_nation != 0 && nation->actual_region != club_nation->actual_region) {
                                player = player_person->player;
                                if (player != 0 && player->current_reputation > 0x1676 && player_person->ambition > 10 && player_person->loyalty < 15 && (player_person->sportsmanship < 10 || player_person->temperament < 10) && (nation->id == FRANCE && random_below(3) == 0 || random_below(10) == 0)) {
                                    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(player_person, club);
                                    if (contract != 0 && (s8)(contract->get_concerns() & 32) == 0) {
                                        contract->add_concern(32);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            player_row += 73;
            players_left--;
        }
        world_reputation_change = 0;
        home_reputation_change = 0;
        current_reputation_change = 0;
        manager_person_id = *(s32 *)(side_record + 388);
        if (manager_person_id > -1) {
            team_manager = &persons[manager_person_id];
            if (team_manager != 0) {
                manager_non_player = team_manager->non_player;
                world_reputation_change = 0;
                home_reputation_change = 0;
                current_reputation_change = 0;
                if (manager_non_player != 0) {
                    manager_current_reputation = manager_non_player->current_reputation;
                    current_reputation_change = *(s16 *)(side_record + 392) - manager_current_reputation;
                    manager_non_player->current_reputation = manager_current_reputation + current_reputation_change;
                    manager_home_record = team_manager->non_player;
                    manager_home_reputation = manager_home_record->home_reputation;
                    home_reputation_change = *(s16 *)(side_record + 394) - manager_home_reputation;
                    manager_home_record->home_reputation = manager_home_reputation + home_reputation_change;
                    manager_world_record = team_manager->non_player;
                    manager_world_reputation = manager_world_record->world_reputation;
                    world_reputation_change = *(s16 *)(side_record + 396) - manager_world_reputation;
                    manager_world_record->world_reputation = manager_world_reputation + world_reputation_change;
                }
            }
            coach_index = -1;
            next_coach_index = 255;
            excluded_manager = team_manager;
            do {
                if (coach_index == -1) {
                    staff_member = club->assistant_manager;
                } else {
                    staff_member = club->coaches[coach_index];
                }
                if (staff_member != 0 && staff_member != excluded_manager) {
                    staff_non_player = staff_member->non_player;
                    if (staff_non_player != 0) {
                        staff_non_player->current_reputation += (s32)((double)current_reputation_change * 0.25);
                        staff_current_record = staff_member->non_player;
                        unclamped_current_reputation = staff_current_record->current_reputation;
                        if (unclamped_current_reputation < 1) {
                            clamped_current_reputation = 1;
                        } else if (unclamped_current_reputation > 0x2710) {
                            clamped_current_reputation = 0x2710;
                        } else {
                            clamped_current_reputation = unclamped_current_reputation;
                        }
                        staff_current_record->current_reputation = clamped_current_reputation;
                        staff_member->non_player->home_reputation += (s32)((double)home_reputation_change * 0.25);
                        staff_home_record = staff_member->non_player;
                        unclamped_home_reputation = staff_home_record->home_reputation;
                        if (unclamped_home_reputation < 1) {
                            clamped_home_reputation = 1;
                        } else if (unclamped_home_reputation > 0x2710) {
                            clamped_home_reputation = 0x2710;
                        } else {
                            clamped_home_reputation = unclamped_home_reputation;
                        }
                        staff_home_record->home_reputation = clamped_home_reputation;
                        staff_member->non_player->world_reputation += (s32)((double)world_reputation_change * 0.25);
                        staff_world_record = staff_member->non_player;
                        unclamped_world_reputation = staff_world_record->world_reputation;
                        if (unclamped_world_reputation < 1) {
                            clamped_world_reputation = 1;
                        } else if (unclamped_world_reputation > 0x2710) {
                            clamped_world_reputation = 0x2710;
                        } else {
                            clamped_world_reputation = unclamped_world_reputation;
                        }
                        coach_index = next_coach_index;
                        staff_world_record->world_reputation = clamped_world_reputation;
                        excluded_manager = team_manager;
                    }
                }
                coach_index++;
                next_coach_index = (u8)coach_index;
            } while (coach_index < 5);
        }
        club->reputation = *(s16 *)(side_record + 398);
    }
    return (u8)team;
}

// fn_006b74a0 plays
namespace here {
    void ban_player_for_incident(s32, s32, s32);  // fn_007daf50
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
    s8 age_2;
    ManagerManager *manager_manager_2;
    s32 clamped_rep;
    s16 stored_rep;
    s32 rep_address;
    ManagerManager *manager_manager_3;
    s16 unclamped_score;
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
            if ((club == fixture->home_club || club == fixture->away_club) && is_national_team(club) == 0) {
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
                            if ((contract_4->complaint_flags & 0x2000000) != 0) {
                                contract_4->clear_complaint(0x2000000);
                            }
                        } else if (((s8)(contract_4->get_concerns() & 64) == 0 || person_5->professionalism >= 6) && random_below(person_5->professionalism) != 0) {
                            if ((s8)(contract_4->get_concerns() & 64) == 0) {
                                contract_4->add_concern(64);
                            }
                        } else {
                            media_manager->report_player_grievance(person_5, club, 19, fixture, 0);
                            if ((contract_4->complaint_flags & 0x2000000) == 0) {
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
                                switch (contract_3->complaint_flags) {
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
                    here::ban_player_for_incident((s32)&persons[incident->person_id], (s32)club, (s32)fixture);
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
                                        manager_manager_4->club_records[club->id].medium_term_confidence -= 50;
                                        field_address = (s32)&manager_manager_4->club_records[club->id].medium_term_confidence;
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
                        unclamped_score = *(s16 *)field_address;
                        if (unclamped_score < 1) {
                            *(s16 *)field_address = 1;
                            continue;
                        }
                        if (unclamped_score > 0x2710) {
                            *(s16 *)field_address = 0x2710;
                            continue;
                        }
                        *(s16 *)field_address = unclamped_score;
                        continue;
                    go_on:;
                        manager_manager_3 = manager_manager;
                        if (club != 0) {
                            manager_manager_3->club_records[club->id].medium_term_confidence -= 75;
                            rep_address = (s32)&manager_manager_3->club_records[club->id].medium_term_confidence;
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
                            manager_manager_2->club_records[club->id].long_term_confidence -= 75;
                            field_address = (s32)&manager_manager_2->club_records[club->id].long_term_confidence;
                            goto again;
                        }
                    }
                } else {
                    person = &persons[incident->person_id];
                    contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                    if (contract != 0) {
                        age_2 = *(s8 *)&person->age;
                        if (age_2 < 24 && person->professionalism < 15) {
                            random_roll_2 = random_below(person->pressure);
                            random_roll = random_below(15);
                            if (random_roll_2 < random_roll) {
                                contract->add_complaint(0x40000, 0);
                            }
                        } else if (age_2 < 32) {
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
    s8 did_club_win_fixture(s32, s32);  // fn_006b7cf0
}

void react_to_match_result(Club *club, Club *opponent_club, MatchFixture *fixture, s8 margin, char *match_stats_2)
{
    char unused[512];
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
        if (here::did_club_win_fixture((s32)fixture, (s32)club) != 0 && fixture->home_is_first_team != 0 && fixture->away_is_first_team != 0 && is_national_team(club) == 0) {
            squad_entry = club->squad;
            do {
                player = *squad_entry;
                if (player != 0) {
                    StaffContracts *contract = contract_manager_2->find_contract(player);
                    if (contract != 0 && contract->complaint_flags == 0) {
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
                if (person->player != 0 && (youngster == 0 || youngster->id < person_count) && *(s8 *)&youngster->age <= 20) {
                    StaffContracts *contract_2 = contract_manager_2->find_contract(youngster);
                    if (contract_2 != 0 && contract_2->complaint_flags == 0 && fixture->home_is_first_team != 0 && fixture->away_is_first_team != 0) {
                        competition = fixture->competition;
                        if (competition != 0 && competition == club->division && is_national_team(club) == 0 && youngster->loyalty > 15 && youngster->ambition > (s8)(random_below(5) + 10)) {
                            player_2 = youngster->player;
                            if (player_2 != 0 && player_2->current_reputation < 0x109a && player_stats->count_club_appearances(youngster, club) == 0) {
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
    char unused[512];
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
        s8 home_extra_time = fixture->home_extra_time_goals;
        if (home_extra_time > -1) {
            return (u8)(home_extra_time < fixture->away_extra_time_goals);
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
    s8 extra_time_goals = fixture->home_extra_time_goals;
    if (extra_time_goals > -1) {
        return (u8)(extra_time_goals > fixture->away_extra_time_goals);
    }
    s8 home_goals_2 = fixture->home_goals;
    if (home_goals_2 > -1) {
        return (u8)(home_goals_2 > fixture->away_goals);
    }
    return 0;
}
