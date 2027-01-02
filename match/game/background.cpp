// background.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0041a360 plays
struct T {
    s32 send_person_awol(s32, s32, s32);  // fn_00419840
    s32 process_contract_change(s32, s32, s32);  // fn_005a5980
    s64 get_match_fitness(s32, s32);  // fn_0062c590
};
#include "never_set.h"
struct Held4td {
    u8 gap[0x4];
    Date date;
    u8 rest[0x1];
    Held4td() {}
    ~Held4td() {}
};
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}
void before() {}

PersonContract *Awol::check_return_fitness(Person *person)
{
    PersonContract *result;
    Club *person_club;
    Club *second_awol_roll;
    Club *first_awol_roll;
    Held4td unfit_entry;
    if (person != 0) {
        result = (PersonContract *)person->player;
        if (result != 0) {
            result = (PersonContract *)person->id;
            if ((s32)result < person_count) {
                result = (PersonContract *)contract_manager_2->find_contract(person);
                found_contract = result;
                if (result != 0) {
                    result = (PersonContract *)&clubs[(s32)result->club_id];
                    if (result != 0) {
                        PersonContract *person_id = (PersonContract *)person->id;
                        if ((s8)(*(s8 *)((s32)person_id + (s32)this->person_flags) & 2) == 0) {
                            StaffContracts *contract = contract_manager_2->find_contract(person);
                            if (contract != 0 && contract->mood <= -100) {
                                if ((contract->complaint_flags & 0x2000) != 0 && random_below(person->professionalism + 10) == 0) {
                                    first_awol_roll = (Club *)random_below(person->loyalty + 10);
                                    if (first_awol_roll == 0) {
                                        return (PersonContract *)((T *)this)->send_person_awol((s32)person, (s32)first_awol_roll, (s32)first_awol_roll);
                                    }
                                }
                                if ((contract->complaint_flags & 2048) != 0 && random_below(person->professionalism + 10) == 0) {
                                    second_awol_roll = (Club *)random_below(person->loyalty + 10);
                                    if (second_awol_roll == 0) {
                                        return (PersonContract *)((T *)this)->send_person_awol((s32)person, (s32)second_awol_roll, (s32)second_awol_roll);
                                    }
                                }
                            }
                            *(s8 *)(person->id + (s32)this->person_flags) = *(s8 *)(person->id + (s32)this->person_flags) | 2;
                            person_club = club_of(person);
                            post_unfit_return_news(person, person_club);
                            s32 fitness_slot = (s32)&((PersonContractIndex *)person_contract_index)[person->id].unsettled_level;
                            *(s8 *)fitness_slot += random_below(10);
                            s64 match_fitness = ((T *)injury_manager)->get_match_fitness((s32)person, 0);
                            s32 fatigue_range = -((u16)person->player->natural_fitness * 25) + 525;
                            s32 fatigue_roll = random_below((s16)fatigue_range);
                            injury_manager->add_player_fatigue(person, (s32)match_fitness - fatigue_range - fatigue_roll - 100, 0);
                            NEVER_SET(unfit_entry.rest[0], 0x90);
                            *(s32 *)&unfit_entry = person->id;
                            ((ClubRecords2 *)((u8 *)&unfit_entry + 4))->copy_date(&game_date);
                            this->unfit_list->append_item((u32)&unfit_entry, 13);
                            PersonContract *human_managed = (PersonContract *)is_managed_by_human((Club *)result, 0, 1, 0, 0);
                            if (human_managed == 0) {
                                PersonContract *club_manager = result->field_cf;
                                if (club_manager != 0) {
                                    PersonContract *manager_staff = club_manager->field_69;
                                    if (manager_staff != 0) {
                                        PersonContract *discipline_roll = (PersonContract *)random_below(manager_staff->field_14);
                                        if (discipline_roll != 0) {
                                            s32 handling_roll = random_below(here::scale_staff_attribute((s32)result->field_cf->field_69, ((NonPlayer *)result->field_cf->field_69)->man_handling));
                                            if (handling_roll > random_below(5)) {
                                                result = (PersonContract *)((T *)fine_manager)->process_contract_change((s32)person, 1, 1);
                                            } else {
                                                result = (PersonContract *)((T *)fine_manager)->process_contract_change((s32)person, 2, 1);
                                            }
                                        } else {
                                            result = discipline_roll;
                                        }
                                    } else {
                                        result = manager_staff;
                                    }
                                } else {
                                    result = club_manager;
                                }
                            } else {
                                result = human_managed;
                            }
                        } else {
                            result = person_id;
                        }
                    }
                }
            }
        }
    }
    return result;
}

// fn_0041a630 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};

void Awol::post_unfit_return_news(Person *person, Club *club)
{
    s32 coach_id;
    Person *coache;
    s32 result;
    s32 count;
    if (person != 0 && person->player != 0 && club != 0 && club->manager != 0) {
        Message news(3017, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, club->id);
        ((NewsObject *)&news)->set_value(5, random_below(3));
        ((NewsObject *)&news)->set_value(6, is_managed_by_human(club, 0, 1, 0, 0));
        if (club->manager != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
            ((NewsObject *)&news)->set_value(7, club->manager->id);
            ((NewsObject *)&news)->set_value(8, club->manager->first_name->id);
            ((NewsObject *)&news)->set_value(9, club->manager->second_name->id);
            ((NewsObject *)&news)->set_value(10, club->manager->common_name->id);
        } else {
            if (random_below(2) != 0) {
                count = 0;
                do {
                    result = random_below(5);
                    count++;
                } while (count < 1000 && club->coaches[result] == 0);
                coache = club->coaches[result];
                if (coache == 0) {
                    goto go_on;
                }
            } else {
                coache = club->assistant_manager;
                if (coache == 0) {
                    goto go_on;
                }
            }
            coach_id = coache->id;
            if (coach_id == -1) {
            go_on:;
                ((NewsObject *)&news)->set_value(7, -1);
                ((NewsObject *)&news)->set_value(8, -1);
                ((NewsObject *)&news)->set_value(9, -1);
                ((NewsObject *)&news)->set_value(10, -1);
            } else {
                ((NewsObject *)&news)->set_value(7, coach_id);
                ((NewsObject *)&news)->set_value(8, persons[coach_id].first_name->id);
                ((NewsObject *)&news)->set_value(9, persons[coach_id].second_name->id);
                ((NewsObject *)&news)->set_value(10, persons[coach_id].common_name->id);
            }
        }
        if (((T *)news_manager)->does_club_have_human_manager((s32)club) == 0) {
            if (club->nation != 0 && person->player->current_reputation > 0x1c52) {
                news_manager->send_to_nation((char *)&news, club->nation);
            }
        } else {
            news_manager->send_to_club((char *)&news, person->club);
        }
    }
}

// fn_0041a8e0 plays
#pragma pack(1)

char *Awol::describe_unfit_news(NewsObject *news, s32 is_board, CompText *comp_text)
{
    struct Frame {
        char arguments[400];
        char arguments_2[400];
    } frame;
    char *result;
    char *brief_common_name;
    Club *brief_second_name;
    Club *brief_first_name;
    char *other_common_name;
    Club *other_second_name;
    Club *other_first_name;
    char *player_common_name;
    Club *player_second_name;
    Club *player_first_name;
    s32 manager_club;
    if (is_board != 0) {
        s32 player_index = news->get_value(0);
        player_first_name = (Club *)news->get_value(1);
        player_second_name = (Club *)news->get_value(2);
        player_common_name = (char *)news->get_value(3);
        s32 club_index = news->get_value(4);
        s32 text_variant = news->get_value(5);
        news->get_value(6);
        s32 second_person_index = news->get_value(7);
        other_first_name = (Club *)news->get_value(8);
        other_second_name = (Club *)news->get_value(9);
        other_common_name = (char *)news->get_value(10);
        {
            format_name_by_indexes(player_first_name, player_second_name, player_common_name, frame.arguments, 400, 1, player_index);
            if (second_person_index != -1) {
                format_name_by_indexes(other_first_name, other_second_name, other_common_name, frame.arguments_2, 400, 1, second_person_index);
            } else {
                frame.arguments_2[0] = 0;
            }
            s32 page_manager = page_managers[current_page].manager;
            if (page_manager != 0 && (manager_club = *(s32 *)(page_manager + 57)) != 0 && club_index == *(s32 *)manager_club) {
                switch (text_variant) {
                default:
                    if (second_person_index == -1) {
                        format_text(text_buffer, unfit_news_text_1, frame.arguments);
                    } else {
                        format_text(text_buffer, unfit_news_text_2, frame.arguments_2, frame.arguments);
                    }
                    break;
                case 1:
                    if (second_person_index == -1) {
                        format_text(text_buffer, unfit_news_text_3, frame.arguments);
                    } else {
                        format_text(text_buffer, unfit_news_text_4, frame.arguments_2, frame.arguments);
                    }
                    break;
                case 0:
                    if (second_person_index == -1) {
                        format_text(text_buffer, unfit_news_text_5, frame.arguments);
                    } else {
                        format_text(text_buffer, unfit_news_text_6, frame.arguments_2, frame.arguments);
                    }
                    break;
                }
            } else {
                if (second_person_index != -1) {
                    if (text_variant != 0) {
                        s32 ninefold_club_index = club_index * 9;
                        if (text_variant != 1) {
                            format_text(text_buffer, unfit_news_text_7, *(s8 *)((s32)clubs + club_index * 5 + ninefold_club_index * 64 + 82), *(s8 *)((s32)clubs + club_index * 5 + ninefold_club_index * 64 + 82), (s32)clubs + club_index * 5 + ninefold_club_index * 64 + 56, frame.arguments_2, frame.arguments);
                        } else {
                            format_text(text_buffer, unfit_news_text_8, *(s8 *)((s32)clubs + club_index * 5 + ninefold_club_index * 64 + 82), *(s8 *)((s32)clubs + club_index * 5 + ninefold_club_index * 64 + 82), (s32)clubs + club_index * 5 + ninefold_club_index * 64 + 56, frame.arguments_2, frame.arguments);
                        }
                    } else {
                        format_text(text_buffer, unfit_news_text_9, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, frame.arguments_2, frame.arguments);
                    }
                } else {
                    format_text(text_buffer, unfit_news_text_10, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, frame.arguments);
                }
            }
            comp_text->set_text(text_buffer);
            s32 player_offset = player_index * 110;
            if (matches_person_identity((Person *)(player_offset + (s32)persons), player_first_name, player_second_name, player_common_name, 0) != 0) {
                comp_text->add_replacement(frame.arguments, 2010, player_offset + (s32)persons);
            }
        }
        if (second_person_index != -1) {
            s32 other_player_offset = second_person_index * 110;
            if (matches_person_identity((Person *)(other_player_offset + (s32)persons), other_first_name, other_second_name, other_common_name, 0) != 0) {
                comp_text->add_replacement(frame.arguments_2, 2010, other_player_offset + (s32)persons);
            }
        }
        return comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    }
    s32 person_index = news->get_value(0);
    brief_first_name = (Club *)news->get_value(1);
    brief_second_name = (Club *)news->get_value(2);
    brief_common_name = (char *)news->get_value(3);
    s32 brief_variant = news->get_value(5);
    s32 value_7 = news->get_value(6);
    {
        char brief_name[400];
        format_name_by_indexes(brief_first_name, brief_second_name, brief_common_name, brief_name, 400, 5, person_index);
        if (value_7 != 0) {
            format_text(text_buffer, unfit_news_text_11, brief_name);
        } else if (brief_variant == 0) {
            format_text(text_buffer, unfit_news_text_12, brief_name);
        } else {
            format_text(text_buffer, unfit_news_text_13, brief_name);
        }
        comp_text->set_text(text_buffer);
        s32 brief_person_offset = person_index * 110;
        result = (char *)matches_person_identity((Person *)(brief_person_offset + (s32)persons), brief_first_name, brief_second_name, brief_common_name, 0);
        if (result != 0) {
            return comp_text->add_replacement(brief_name, 2010, brief_person_offset + (s32)persons);
        }
    }
    return result;
}

// fn_0041add0 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
#include "never_set.h"
struct Held8t11 {
    u8 gap[0x8];
    Date date;
    u8 rest[0x1];
    Held8t11() {}
    ~Held8t11() {}
};
namespace here {
    s8 scale_staff_attribute(s32, s32);  // fn_00544410
}
void before() {}

void Awol::record_discipline_offence(Person *person, Club *club)
{
    NonPlayer *non_player;
    Person *manager;
    Person *coache;
    Held8t11 offence_record;
    if (person != 0 && club != 0) {
        s32 person_id = person->id;
        *(s32 *)((u8 *)&offence_record + 4) = club->id;
        *(s32 *)&offence_record = person_id;
        NEVER_SET(offence_record.rest[0], 6);
        ((ClubRecords2 *)((u8 *)&offence_record + 8))->copy_date(&game_date);
        this->offence_list->append_item((u32)&offence_record, 17);
        if (((T *)news_manager)->does_club_have_human_manager((s32)club) != 0) {
            do {
                coache = club->coaches[random_below(5)];
            } while (random_below(20) != 0 && coache == 0);
            Message o_frame_1c(0x138f, 0);
            ((NewsObject *)&o_frame_1c)->set_value(0, person->id);
            ((NewsObject *)&o_frame_1c)->set_value(1, club->id);
            ((NewsObject *)&o_frame_1c)->set_value(2, random_below(2));
            ((NewsObject *)&o_frame_1c)->set_value(3, person->first_name->id);
            ((NewsObject *)&o_frame_1c)->set_value(4, person->second_name->id);
            ((NewsObject *)&o_frame_1c)->set_value(5, person->common_name->id);
            if (coache != 0) {
                ((NewsObject *)&o_frame_1c)->set_value(6, coache->id);
                ((NewsObject *)&o_frame_1c)->set_value(7, coache->first_name->id);
                ((NewsObject *)&o_frame_1c)->set_value(8, coache->second_name->id);
                ((NewsObject *)&o_frame_1c)->set_value(9, coache->common_name->id);
            } else {
                ((NewsObject *)&o_frame_1c)->set_value(6, -1);
                ((NewsObject *)&o_frame_1c)->set_value(7, -1);
                ((NewsObject *)&o_frame_1c)->set_value(8, -1);
                ((NewsObject *)&o_frame_1c)->set_value(9, -1);
            }
            news_manager->send_to_club((char *)&o_frame_1c, club);
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
            manager = club->manager;
            if (manager != 0) {
                non_player = manager->non_player;
                if (non_player != 0) {
                    s32 result = random_below(non_player->discipline);
                    if (result > random_below(10)) {
                        s32 handling_roll = random_below(here::scale_staff_attribute((s32)club->manager->non_player, club->manager->non_player->man_handling));
                        if (handling_roll > random_below(5)) {
                            ((FinlandAwards *)fine_manager)->process_contract_change(person, 1, 1);
                        } else {
                            ((FinlandAwards *)fine_manager)->process_contract_change(person, 2, 1);
                        }
                    }
                }
            }
        }
    }
}

// fn_0041b030 exact
void Awol::describe_fitness_news(NewsObject *news, s32 is_board, CompText *comp_text)
{
    char *name_table;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    s32 person_index = news->get_value(0);
    s32 club_index = news->get_value(1);
    s32 has_extra = news->get_value(2);
    first_index_2 = (Club *)news->get_value(3);
    second_index_2 = (Club *)news->get_value(4);
    common_index = (char *)news->get_value(5);
    s32 person_offset = news->get_value(6);
    first_index = (Club *)news->get_value(7);
    second_index = (Club *)news->get_value(8);
    name_table = (char *)news->get_value(9);
    {
        char out[5000];
        if (is_board == 0) {
            {
                char arguments[1000];
                format_name_by_indexes(first_index_2, second_index_2, common_index, arguments, 400, 5, person_index);
                if (has_extra != 0) {
                    {
                        format_text(out, fitness_news_text_1, 100, arguments);
                    }
                } else {
                    {
                        format_text(out, fitness_news_text_2, arguments);
                    }
                }
                {
                    comp_text->set_text(out);
                }
                if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                    comp_text->add_replacement(arguments, 2010, (s32)&persons[person_index]);
                    return;
                }
            }
        } else {
            char text[1000];
            {
                char fitness_text[1000];
                format_name_by_indexes(first_index_2, second_index_2, common_index, fitness_text, 400, 1, person_index);
                if (person_offset > -1) {
                    {
                        format_name_by_indexes(first_index, second_index, name_table, text, 400, 1, person_offset);
                        if (has_extra != 0) {
                            {
                                format_text(out, fitness_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, text, fitness_text);
                            }
                        } else {
                            {
                                format_text(out, fitness_news_text_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name, text, fitness_text);
                            }
                        }
                    }
                } else {
                    if (has_extra != 0) {
                        {
                            format_text(out, fitness_news_text_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, fitness_text);
                        }
                    } else {
                        {
                            format_text(out, fitness_news_text_6, 100, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, fitness_text, clubs[club_index].short_name);
                        }
                    }
                }
                {
                    comp_text->set_text(out);
                }
                if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                    comp_text->add_replacement(fitness_text, 2010, (s32)&persons[person_index]);
                }
            }
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            if (person_offset > -1 && matches_person_identity(&persons[person_offset], first_index, second_index, name_table, 0) != 0) {
                {
                    comp_text->add_replacement(text, 2010, (s32)&persons[person_offset]);
                }
            }
        }
    }
}

// fn_0041b3d0 plays alone
#include "match.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 background_picture_sections[];  // g_00989860
extern "C" u8 section_picture_counts[];
extern "C" u8 picture_lists[];
extern "C" u8 background_source_file[];
extern "C" u8 load_picture_config_text_3[];  // g_00989964
extern "C" u8 load_picture_config_text_2[];  // g_009899a0
extern "C" u8 picture_file_extension[];
extern "C" u8 pictures_folder[];
extern "C" u8 load_picture_config_text_1[];  // g_009899f0
extern "C" u8 text_read_mode[];
extern "C" u8 message_text[];
extern "C" u8 command_line_options[];
extern "C" u8 left_button_down[];
s32 add_picture_file(s32, s32, s32);  // fn_0041b8c0
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 read_text_line(s32, s32);  // fn_0090cba0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 find_substring(s32, s32);  // fn_00945a60
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 string_length_checked(s32, s32);  // fn_00951c50
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
#pragma pack(1)

void load_picture_config()  // fn_0041b3d0
{
    struct Frame {
        s8 part_0;
        char text_1[259];
        u8 unused_104[256];
        char text_204[260];
        s8 part_308;
        s8 part_309;
        char text_30a[1998];
    } frame;
    s32 section_index;







    s32 file;
    s32 section_offset;
    s32 section;
    s32 found_section;
    s32 entry;
    s32 picture_array;
    s32 picture_count;
    s8 list_char;
    s32 read_address;
    s16 name_length;
    s32 add_result;
    s32 is_second_list;
    s8 current_char;
    s32 name_copy;
    s32 write_address;
    s32 scan_address;
    s8 header_char;
    section = -1;
    file = open_file(build_file_path((u32)pictures_folder, (u32)load_picture_config_text_1), (u32)text_read_mode);
    if (file != 0) {
        while ((s8)(*(s8 *)(file + 12) & 16) == 0) {
            if (read_text_line(file, (u32)&frame.part_308) == 0) {
                break;
            }
            current_char = *&frame.part_308;
            if (current_char == 91) {
                header_char = *&frame.part_309;
                scan_address = (u32)frame.text_30a;
                while (header_char != 0) {
                    if (header_char == 93) {
                        break;
                    }
                    header_char = *(s8 *)scan_address;
                    scan_address++;
                }
                *(s8 *)(scan_address - 1) = 0;
                found_section = -1;
                section_index = 0;
                while ((s16)section_index < 11) {
                    if (string_length_checked(*(s32 *)((u32)background_picture_sections + (s16)section_index * 10), (u32)&frame.part_309) == 0) {
                        found_section = section_index;
                        if ((s16)section_index == -1) {
                            break;
                        }
                        section = found_section;
                        goto next_round;
                    }
                    section_index++;
                }
                section = found_section;
                if (find_substring((u32)command_line_options, (u32)picture_file_extension) != 0) {
                    show_message((u32)error_title, (u32)load_picture_config_text_2, 0);
                    section = found_section;
                }
            } else {
                if ((s16)section == -1) {
                    if (find_substring((u32)command_line_options, (u32)picture_file_extension) != 0) {
                        show_message((u32)error_title, (u32)load_picture_config_text_3, 0);
                        continue;
                    }
                    current_char = *&frame.part_308;
                }
                *&frame.part_0 = current_char;
                read_address = (u32)&frame.part_309;
                write_address = (u32)frame.text_1;
                while (current_char != 0) {
                    if (current_char == 58) {
                        break;
                    }
                    current_char = *(s8 *)read_address;
                    *(s8 *)write_address = current_char;
                    write_address++;
                    read_address++;
                }
                *(s8 *)(write_address - 1) = 0;
                section_offset = (s16)section * 10;
                picture_count = *(s16 *)((u32)section_picture_counts + section_offset);
                picture_array = resize_memory_block(*(s32 *)((u32)picture_lists + section_offset), picture_count * 16 + 16);
                if (picture_array == 0) {
                    close_file(file);
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)background_source_file, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 144);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
                name_copy = allocate(strlen(&frame.part_0) + 1);
                entry = picture_count * 16 + picture_array;
                *(s32 *)entry = name_copy;
                if (name_copy == 0) {
                    close_file(file);
                    {
                        u8 file_name_2[256];
                        u8 file_type_2[256];
                        split_path((u32)background_source_file, 0, 0, (s32)file_name_2, (s32)file_type_2);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_2, file_type_2, 149);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
                *(s32 *)((u32)picture_lists + section_offset) = picture_array;
                *(s16 *)((u32)section_picture_counts + section_offset) += 1;
                *(s16 *)(entry + 4) = 0;
                *(s16 *)(entry + 6) = 0;
                *(s32 *)(entry + 8) = 0;
                *(s32 *)(entry + 12) = 0;
                strcpy((s8 *)*(s32 *)entry, (s8 *)(u32)&frame.part_0);
                name_length = 0;
                is_second_list = 0;
                if (current_char != 0) {
                    do {
                        list_char = *(s8 *)read_address;
                        read_address++;
                        switch (list_char) {
                        case 123:
                            is_second_list = 1;
                            break;
                        case 0:
                        case 44:
                        case 125:
                            break;
                        default:
                            *(s8 *)((u32)frame.text_204 + name_length++) = list_char;
                            continue;
                        case 32:
                            continue;
                        }
                        *(s8 *)((u32)frame.text_204 + name_length) = 0;
                        if (*(s8 *)frame.text_204 != 0) {
                            add_result = add_picture_file(entry, (u32)frame.text_204, is_second_list);
                            name_length = add_result;
                            if (add_result != 0) {
                                close_file(file);
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_3[256];
                                    split_path((u32)background_source_file, 0, 0, (s32)file_name_3, (s32)file_type_3);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_3, 190);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_at_all();
                                exit_program(-1);
                            }
                            is_second_list = 0;
                        }
                    } while (list_char != 0);
                }
                if (*(s16 *)(entry + 4) == 0 && *(s16 *)(entry + 6) == 0) {
                    free_memory(*(s32 *)entry);
                    *(s32 *)entry = 0;
                    *(s16 *)((u32)section_picture_counts + section_offset) -= 1;
                }
            }
        next_round:;
        }
        close_file(file);
    }
}

// fn_0041b8c0 plays alone
#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
}

char *add_picture_file(CharacterMap *entry, char *file_name, s32 is_second_list)
{
    char out[260];
    s32 new_index;
    GlyphHinter *hint_table;
    GlyphHinter *grown_table;
    GlyphHinter *file_name_list;
    char *result;
    u32 name_length;
    s32 tail_source;
    s32 tail_destination;
    name_length = strlen(file_name) + 1;
    memcpy((s32 *)out, (s32 *)file_name, (name_length >> 2) * 4);
    tail_source = (s32)file_name + (name_length >> 2) * 4;
    tail_destination = (u32)out + (name_length >> 2) * 4;
    while (1) {
        memcpy((s32 *)tail_destination, (s32 *)tail_source, name_length & 3);
        result = open_file(build_file_path(pictures_folder, out), text_read_mode);
        if (result == 0) {
            join_path_parts(out, result, picture_file_text_1, file_name, result);
            result = open_file(build_file_path(pictures_folder, out), text_read_mode);
            if (result == 0) {
                join_path_parts(out, result, picture_file_text_2, file_name, result);
                result = open_file(build_file_path(pictures_folder, out), text_read_mode);
                if (result == 0) {
                    if (*file_name != 95) {
                        print_to_text(out, picture_file_text_3, file_name);
                        name_length = strlen(out) + 1;
                        memcpy((s32 *)file_name, (s32 *)out, (name_length >> 2) * 4);
                        tail_source = (u32)out + (name_length >> 2) * 4;
                        tail_destination = (s32)file_name + (name_length >> 2) * 4;
                    } else {
                        if (here::find_substring((u32)command_line_options, (u32)picture_file_extension) != 0) {
                            print_to_text(text_buffer, picture_file_text_4, file_name);
                            show_message(error_title, text_buffer, 0);
                        }
                        return 0;
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        } else {
            break;
        }
    }
    close_file((s32)result);
    if (is_second_list != 0) {
        new_index = entry->encoding_count;
        file_name_list = (GlyphHinter *)resize_memory_block((s32)entry->table_data, new_index * 4 + 4);
        if (file_name_list != 0) {
            entry->encoding_count++;
            entry->table_data = file_name_list;
            ((s32 *)entry->table_data)[new_index] = (s32)duplicate_text(out);
            hint_table = entry->table_data;
        } else {
            return background_memory_error;
        }
    } else {
        new_index = entry->field_4;
        grown_table = (GlyphHinter *)resize_memory_block((s32)entry->encoding_records, new_index * 4 + 4);
        if (grown_table == 0) {
            return background_memory_error;
        }
        entry->field_4++;
        entry->encoding_records = grown_table;
        ((s32 *)entry->encoding_records)[new_index] = (s32)duplicate_text(out);
        hint_table = entry->encoding_records;
    }
    if (((s32 *)hint_table)[new_index] != 0) {
        return 0;
    }
    return background_memory_error;
    return 0;
}

// fn_0041bad0 exact
void free_picture_lists()
{
    s16 i;
    for (s16 j = 0; j < 11; j++) {
        switch (picture_lists[j].pictures) {
        case 0:
            break;
        default:
            for (i = 0; i < picture_lists[j - 1].field_8; i++) {
                s32 picture_entry = picture_lists[j].pictures + i * 16;
                if (*(s32 *)(picture_lists[j].pictures + i * 16 + 8) != 0) {
                    s16 count = 0;
                    if (*(s16 *)(picture_entry + 4) > 0) {
                        do {
                            if (((s32 *)*(s32 *)(picture_entry + 8))[count] != 0) {
                                free_memory(((s32 *)*(s32 *)(picture_lists[j].pictures + i * 16 + 8))[count]);
                            }
                            count++;
                            picture_entry = picture_lists[j].pictures + i * 16;
                        } while (count < *(s16 *)(picture_lists[j].pictures + i * 16 + 4));
                    }
                    free_memory(*(s32 *)(picture_lists[j].pictures + i * 16 + 8));
                    *(s32 *)(picture_lists[j].pictures + i * 16 + 8) = 0;
                    *(s16 *)(picture_lists[j].pictures + i * 16 + 4) = 0;
                }
                s32 picture_entry_2 = picture_lists[j].pictures + i * 16;
                if (*(s32 *)(picture_lists[j].pictures + i * 16 + 12) != 0) {
                    s16 count_2 = 0;
                    if (*(s16 *)(picture_entry_2 + 6) > 0) {
                        do {
                            if (((s32 *)*(s32 *)(picture_entry_2 + 12))[count_2] != 0) {
                                free_memory(((s32 *)*(s32 *)(picture_lists[j].pictures + i * 16 + 12))[count_2]);
                            }
                            count_2++;
                            picture_entry_2 = picture_lists[j].pictures + i * 16;
                        } while (count_2 < *(s16 *)(picture_lists[j].pictures + i * 16 + 6));
                    }
                    free_memory(*(s32 *)(picture_lists[j].pictures + i * 16 + 12));
                    *(s32 *)(picture_lists[j].pictures + i * 16 + 12) = 0;
                    *(s16 *)(picture_lists[j].pictures + i * 16 + 6) = 0;
                }
                if (*(s32 *)(picture_lists[j].pictures + i * 16) != 0) {
                    free_memory(*(s32 *)(picture_lists[j].pictures + i * 16));
                }
            }
            free_memory(picture_lists[j].pictures);
            picture_lists[j].pictures = 0;
            *(s16 *)((u32)picture_lists + j * 10 - 2) = 0;
            break;
        }
    }
}

// fn_0041bc20 plays alone
#include "match.h"

/* Looks for the subject of every picture that the configuration of the backgrounds names, and reports those that are not there. */
#pragma pack(push, 1)
struct Group {
    const char *name;
    s16 count;
    s32 list;                       /* entries of 16 bytes: the subject's name first */
};
struct Day {
    u8 rest[4];
    s8 month_index();  // fn_0054cfb0
    s16 day_of_month();  // fn_0054cf70
};
struct Screens {
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};
#pragma pack(pop)
extern "C" Group background_picture_sections[];  // g_00989860
extern "C" char picture_check_text_progress[];  // g_00989a80
extern "C" char picture_check_text_missing_entry[];  // g_00989a98
extern "C" char find_person_picture_text_1[];  // g_00989ac8
extern "C" char asterisk_text[];  // g_00989ad8
extern "C" char error_title[];  // g_009870e0
extern "C" char text_buffer[];  // g_00de1f64
extern "C" u8 screens[];  // g_00b74450
extern "C" s32 nation_count;  // g_00ae2350
extern "C" s32 stadium_count;  // g_00ae2358
extern "C" s32 club_count;  // g_00ae235c
extern "C" s32 person_count;  // g_00ae2364
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 total_awards;
extern "C" s32 nations;  // g_00ae23a8
extern "C" s32 stadiums;  // g_00ae23b0
extern "C" s32 persons;  // g_00ae23bc
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 all_awards;
s32 get_nation_name(s32);  // fn_005453f0
s32 get_competition_name(s32);  // fn_005455a0
s32 get_localised_record_name(s32);  // fn_005456a0
s32 get_club_name(s32);  // fn_00545880
s32 get_stadium_name(s32);  // fn_00545990
void show_message(s32, s32, s32);  // fn_005e8290
extern "C" s32 string_length_checked(s32, s32);  // fn_00951c50
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
void format_text(s32, s32, ...);  // fn_0066f4e0

static s32 found(s32 name, s32 (*name_of)(s32), const s32 &entries, const s32 &count, s32 size)
{
    for (s32 i = 0; i < count; i++) {
        if (string_length_checked(name, name_of(entries + i * size)) == 0) {
            return 1;
        }
    }
    return 0;
}

static s32 person_found(s32 name)
{
    char text[500];
    for (s32 i = 0; i < person_count; i++) {
        s32 person = (s32)persons + i * 110;
        s32 second = *(s32 *)(person + 8) != 0 ? *(s32 *)(person + 8) : (s32)asterisk_text;
        s32 first = *(s32 *)(person + 4) != 0 ? *(s32 *)(person + 4) : (s32)asterisk_text;
        Day *born = (Day *)(person + 16);
        s32 year = *(u16 *)(person + 18);
        s32 month = born->month_index() + 1;
        print_to_text((s32)text, (s32)find_person_picture_text_1, first, second, born->day_of_month(), month, year);
        if (string_length_checked(name, (s32)text) == 0) {
            return 1;
        }
    }
    return 0;
}

void fn_0041bc20()
{
    s32 total = 0, done = 0;
    for (s32 k = 0; k < 11; k++) {
        if (background_picture_sections[k].list != 0) {
            total += background_picture_sections[k].count;
        }
    }
    for (k = 0; k < 11; k++) {
        Group *group = &background_picture_sections[k];
        if (group->list == 0) {
            continue;
        }
        for (s16 n = 0; n < group->count; n++) {
            s32 name = *(s32 *)(group->list + n * 16), there = 1;
            if (name != 0) {
                switch (k) {
                case 0: there = found(name, get_nation_name, nations, nation_count, 290); break;
                case 1: there = found(name, get_club_name, (s32 &)clubs, club_count, 581); break;
                case 2: there = found(name, get_stadium_name, stadiums, stadium_count, 78); break;
                case 3: there = found(name, get_competition_name, competitions, competition_count_2, 107); break;
                case 4: there = found(name, get_localised_record_name, all_awards, total_awards, 101); break;
                case 5: there = person_found(name); break;
                }
            }
            if (!there) {
                print_to_text((s32)text_buffer, (s32)picture_check_text_missing_entry, (s32)group->name, *(s32 *)(group->list + n * 16));
                show_message((s32)error_title, (s32)text_buffer, 0);
            }
            format_text((s32)text_buffer, (s32)picture_check_text_progress);
            ((Screens *)screens)->send_message_packet((s32)text_buffer, done++, total, -1);
        }
    }
}

// fn_0041bf80 exact
u32 set_backgrounds_disabled(u32 arg)
{
    u32 result = arg == 0;
    are_backgrounds_disabled = result;
    return result;
}

// fn_0041bfa0 exact
u32 are_backgrounds_enabled()
{
    u32 backgrounds_disabled = are_backgrounds_disabled;
    return backgrounds_disabled == 0;
}

// fn_0041bfb0 exact
void show_random_background()
{
    s16 count = 0;
    if (*screens.get_page_background() == 92 || *screens.get_page_background() == 0) {
        if (use_random_backgrounds != 0) {
            s16 result = random_below(6);
            while (count < 6) {
                if (picture_lists[result].pictures != 0 && result != 2) {
                    s16 picture_index = random_below(*(s16 *)((u32)section_picture_counts + result * 10));
                    if (*(s32 *)(picture_lists[result].pictures + picture_index * 16 + 8) != 0) {
                        s16 file_index = random_below(*(s16 *)(picture_lists[result].pictures + picture_index * 16 + 4));
                        if (((s32 *)*(s32 *)(picture_lists[result].pictures + picture_index * 16 + 8))[file_index] != 0) {
                            screens.set_page_background(build_file_path(pictures_folder, (char *)((s32 *)*(s32 *)(picture_lists[result].pictures + picture_index * 16 + 8))[file_index]));
                            return;
                        }
                    }
                }
                count++;
                result++;
                if (result >= 6) {
                    result = 0;
                }
            }
        }
        screens.set_page_background(colon_text);
    }
}

// fn_0041c0d0 exact
struct T {
    u32 set_page_background(u32);  // fn_007feeb0
};

u32 set_background(char *source)
{
    if (use_random_backgrounds != 0 || source == 0) {
        return ((T *)&screens)->set_page_background((u32)source);
    }
    source = colon_text;
    return ((T *)&screens)->set_page_background((u32)source);
}

// fn_0041c100 exact
struct T {
    u32 fn_007feeb0(u32);
};
namespace here {
    u32 build_file_path(u32, u32);  // fn_0090bde0
}
static __forceinline u32 report(u32 obj, u32 r)
{
    u32 p;
    p = here::build_file_path((u32)((((((&*(u8 *)&pictures_folder)))))), r);
    ((T *)obj)->fn_007feeb0(p);
    return 1u;
}

u32 set_nation_background(Nation *nation, s32 variant, s32 no_fallback)
{
    Scrman *obj;
    Stadium *e;
    obj = &screens;
    u32 r = (u32)obj->get_page_background();
    if (*(u8 *)r != 0x5cu) {
        r = (u32)obj->get_page_background();
        if (*(u8 *)r != 0u) {
            return 0u;
        }
    }
    if (use_random_backgrounds == 0u) {
        obj->set_page_background(colon_text);
        return 1u;
    }
    if (nation != 0u) {
        r = (u32)find_nation_picture(nation, variant);
        if (r != 0u) {
            return report((u32)obj, r);
        }
        if (no_fallback != 0u) {
            return 0u;
        }
        r = (u32)get_national_team(nation);
        if (r != 0u) {
            r = (u32)find_club_picture((Club *)r, variant);
            if (r != 0u) {
                return report((u32)obj, r);
            }
        }
        e = nation->national_stadium;
        if (e != 0u) {
            r = (u32)find_stadium_picture(e, variant);
            if (r != 0u) {
                return report((u32)obj, r);
            }
        }
    } else {
        if (no_fallback != 0u) {
            return 0u;
        }
    }
    r = (u32)find_nation_picture((Nation *)0u, variant);
    if (r != 0u) {
        return report((u32)obj, r);
    }
    show_random_background();
    return 1u;
}
