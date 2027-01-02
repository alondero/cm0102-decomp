// menubar.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0075b440 plays alone
#include "game.h"
struct T {

};

void Media::apply_plea_response(Person *person, Club *club, s8 response)
{
    s8 mood;
    StaffContracts *contract;
    s32 adjusted_mood;
    s32 result;
    s8 mood_2;
    s32 raised_mood;
    s8 loyalty;
    s8 mood_3;
    s32 lowered_mood;
    MediaEntry *media_entry;
    s8 mood_4;
    s32 reduced_mood;
    s32 adjusted_mood_2;
    s8 work_rate;
    s8 pressure;
    s8 pressure_2;
    Club *club_2;
    if (person != 0) {
        club_2 = person->club;
        if (club_2 != 0 && person->player != 0 && club != 0 && club->manager != 0) {
            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club_2);
            if (contract != 0) {
                if (response == 2) {
                    pressure_2 = person->pressure;
                    if (pressure_2 > 1 && random_below(pressure_2) != 0) {
                        person->pressure--;
                        mood_4 = contract->mood;
                        reduced_mood = mood_4 - 25;
                        if (reduced_mood > 100) {
                            contract->mood = 100;
                            return;
                        }
                    } else {
                        pressure = person->pressure;
                        if (pressure < 20) {
                            person->pressure = pressure + 1;
                            work_rate = person->player->work_rate;
                            if (work_rate < 20 && random_below(work_rate) == 0) {
                                person->player->work_rate++;
                            }
                            mood = contract->mood;
                            adjusted_mood_2 = mood - 5;
                            if (adjusted_mood_2 > 100) {
                                contract->mood = 100;
                                return;
                            }
                            if (adjusted_mood_2 < -100) {
                                contract->mood = -100;
                                return;
                            }
                            contract->mood = mood - 5;
                            return;
                        }
                        return;
                    }
                } else if (response == 1) {
                    if (has_contract_status_flags(person, 0) != 0) {
                        mood_4 = contract->mood;
                        reduced_mood = mood_4 - 25;
                        if (reduced_mood > 100) {
                            contract->mood = 100;
                            return;
                        }
                    } else {
                        if (contract->consecutive_matches_missed > 1 && (this->entry_count <= 0 || (media_entry = this->entries)->topic_id != 3048 || media_entry->club_id != club->id || media_entry->person_id != 0)) {
                            contract->add_complaint(0x8000000, 0);
                            media_manager->add_player_plea_news(person, 2);
                            mood_3 = contract->mood;
                            lowered_mood = mood_3 - 15;
                            if (lowered_mood > 100) {
                                contract->mood = 100;
                                return;
                            }
                            if (lowered_mood < -100) {
                                contract->mood = -100;
                                return;
                            }
                            contract->mood = mood_3 - 15;
                            return;
                        }
                        loyalty = person->loyalty;
                        if (loyalty > 5 && random_below(loyalty) != 0) {
                            media_manager->add_player_plea_news(person, 1);
                            if ((contract->get_concerns() & 512) != 0) {
                                contract->clear_concern(512);
                            }
                        }
                        mood_2 = contract->mood;
                        raised_mood = mood_2 + 15;
                        if (raised_mood > 100) {
                            contract->mood = 100;
                            return;
                        }
                        if (raised_mood < -100) {
                            contract->mood = -100;
                            return;
                        }
                        contract->mood = mood_2 + 15;
                        return;
                    }
                } else {
                    if (response == 3) {
                        result = random_below(person->temperament);
                        if (random_below(person->pressure) < result) {
                            contract->add_concern(128);
                        }
                        mood = contract->mood;
                        adjusted_mood = mood - 5;
                        if (adjusted_mood > 100) {
                            contract->mood = 100;
                            return;
                        }
                        if (adjusted_mood < -100) {
                            contract->mood = -100;
                            return;
                        }
                        contract->mood = mood - 5;
                        return;
                    }
                    return;
                }
                if (reduced_mood < -100) {
                    contract->mood = -100;
                    return;
                }
                contract->mood = mood_4 - 25;
                return;
            }
        }
    }
}

// fn_0075b6e0 exact
namespace here {
    s32 pick_player_media_source(s32);  // fn_00757fa0
}

void Media::add_signing_reaction_news(Person *person, Club *club, s8 source, s8 detail, Person *spokesman)
{
    Person *manager;
    s32 pundit;
    Nation *nation;
    Club *club_2;
    if (person != 0 && person->nation != 0) {
        club_2 = person->club;
        if (club_2 != 0 && club_2->manager != 0 && club_2->stadium != 0 && person->player != 0 && (spokesman != 0 || source != 2)) {
            Message message(3045, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, person->club->id);
            ((NewsObject *)&message)->set_value(5, random_below(2));
            s32 type = here::pick_player_media_source((s32)person);
            ((NewsObject *)&message)->set_value(6, type);
            nation = club->nation;
            if (nation != 0) {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, type, nation->id);
            } else {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, type, -1);
            }
            ((NewsObject *)&message)->set_value(7, pundit);
            ((NewsObject *)&message)->set_value(8, get_player_position_mask(person->player));
            ((NewsObject *)&message)->set_value(9, source);
            s32 manager_response = 0;
            if (is_managed_by_human(person->club, 0, 1, 0, 0) == 0) {
                manager_response = choose_manager_response(person->club->manager, person, 130);
            }
            s8 count = 10;
            ((NewsObject *)&message)->set_value(count++, manager_response);
            if (source == 2) {
                ((NewsObject *)&message)->set_value(count++, spokesman->id);
                ((NewsObject *)&message)->set_value(count++, spokesman->first_name->id);
                ((NewsObject *)&message)->set_value(count++, spokesman->second_name->id);
                ((NewsObject *)&message)->set_value(count++, spokesman->common_name->id);
            }
            s32 value = 0;
            if (club->reputation > 0x1c52) {
                value = 1;
            }
            ((NewsObject *)&message)->set_value(count++, value);
            manager = person->club->manager;
            ((NewsObject *)&message)->set_value(count++, manager->id);
            ((NewsObject *)&message)->set_value(count++, manager->first_name->id);
            ((NewsObject *)&message)->set_value(count++, manager->second_name->id);
            ((NewsObject *)&message)->set_value(count++, manager->common_name->id);
            ((NewsObject *)&message)->set_value(count++, detail);
            news_manager->send_to_club((char *)&message, person->club);
        }
    }
}

// fn_0075b9c0 plays
void Media::format_signing_reaction_news(NewsObject *news, s32 full, CompText *comp_text)
{
    u8 out_gender[42];
    char arguments[400];
    char out[500];
    char out_2[500];
    char out_3[500];
    char text[400];
    char out_text[500];
    char text_2[400];
    Club *club;
    Club *club_array;
    Person *viewer;
    Club *viewer_club;
    Club *third_second_name;
    Club *third_first_name;
    *(s32 *)&out_gender[22] = news->get_value(0);
    *(s32 *)&out_gender[10] = news->get_value(1);
    *(s32 *)&out_gender[2] = news->get_value(2);
    *(s32 *)&out_gender[6] = news->get_value(3);
    s32 club_index = news->get_value(4);
    *(s32 *)&out_gender[34] = news->get_value(5);
    s32 outlet_type = news->get_value(6);
    s32 pundit_id = news->get_value(7);
    s32 position_flags = news->get_value(8);
    s32 reaction_kind = news->get_value(9);
    s32 index = 11;
    news->get_value(10);
    if (reaction_kind == 2) {
        s32 person_index_2 = news->get_value(11);
        *(s32 *)&out_gender[30] = person_index_2;
        *(s32 *)&out_gender[18] = news->get_value(12);
        *(s32 *)&out_gender[14] = news->get_value(13);
        index = 15;
        *(s32 *)&out_gender[26] = news->get_value(14);
        format_name_by_indexes((Club *)*(s32 *)&out_gender[18], (Club *)*(s32 *)&out_gender[14], (char *)*(s32 *)&out_gender[26], out_3, 400, 1, person_index_2);
    } else {
        *(s32 *)&out_gender[30] = 0;
        *(s32 *)&out_gender[18] = 0;
        *(s32 *)&out_gender[14] = 0;
        *(s32 *)&out_gender[26] = 0;
        print_to_text(out_3, signing_reaction_news_text_1);
    }
    s32 value_10 = news->get_value((s8)index);
    s32 third_person_index = news->get_value((s8)(index + 1));
    *(s8 *)&out_gender[38] = index + 3;
    third_first_name = (Club *)news->get_value((s8)(index + 2));
    third_second_name = (Club *)news->get_value(*(s32 *)&out_gender[38]);
    *(s32 *)&out_gender[38] = news->get_value((s8)(index + 4));
    s32 club_offset = club_index * 581;
    club = (Club *)(club_offset + (s32)clubs);
    format_name_by_indexes((Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], arguments, 400, 1, *(s32 *)&out_gender[22]);
    format_name_by_indexes((Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], text_2, 400, 5, *(s32 *)&out_gender[22]);
    format_name_by_indexes(third_first_name, third_second_name, (char *)*(s32 *)&out_gender[38], text, 400, 5, third_person_index);
    *(s8 *)&out_gender[1] = format_position_noun(position_flags, out_text, 200, 1);
    club_array = clubs;
    s32 same_nation_viewer = 0;
    viewer = (Person *)page_managers[current_page].manager;
    if (viewer != 0) {
        viewer_club = viewer->club;
        if (viewer_club != 0) {
            same_nation_viewer = 0;
            if ((s32)viewer_club->nation == (s32)((Club *)(club_offset + (s32)club_array))->nation) {
                same_nation_viewer = 1;
            }
        } else {
            same_nation_viewer = 0;
            if ((s32)((Club *)(club_offset + (s32)club_array))->nation == (s32)viewer->nation) {
                same_nation_viewer = 1;
            }
        }
    }
    if (club_index != -1 && outlet_type != -1 && pundit_id != -1 && (s32)((Club *)(club_offset + (s32)club_array))->nation != 0 && same_nation_viewer != 0) {
        ((RbArgentina2 *)pundit_manager)->get_pundit_name(outlet_type, pundit_id, out, (u32)out_gender);
    } else {
        u32 outlet_case = outlet_type - 1;
        switch ((s32)outlet_case) {
        case 0:
            if (same_nation_viewer != 0) {
                format_text(out, national_newspaper_outlet_name);
            } else {
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_array))->nation, out_2, 120, 22);
                format_text(out, nationality_national_paper_format, 100, out_2);
            }
            *(s8 *)out_gender = 0;
            break;
        case 1:
            if (same_nation_viewer != 0) {
                format_text(out, local_newspaper_outlet_name);
            } else {
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_array))->nation, out_2, 120, 23);
                format_text(out, nationality_local_paper_format, 100, out_2);
            }
            *(s8 *)out_gender = 0;
            break;
        case 2:
            if (same_nation_viewer != 0) {
                format_text(out, national_radio_outlet_name);
            } else {
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_array))->nation, out_2, 120, 24);
                format_text(out, nationality_radio_station_format, 100, out_2);
            }
            *(s8 *)out_gender = 0;
            break;
        case 3:
            if (same_nation_viewer != 0) {
                format_text(out, local_radio_outlet_name);
            } else {
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_array))->nation, out_2, 120, 24);
                format_text(out, nationality_local_radio_format, 100, out_2);
            }
            *(s8 *)out_gender = 0;
            break;
        case 4:
            if (same_nation_viewer != 0) {
                format_text(out, magazine_outlet_name);
                *(s8 *)out_gender = get_current_language() == 8;
                break;
            }
            get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_array))->nation, out_2, 120, 25);
            format_text(out, nationality_magazine_format, 100, out_2);
            *(s8 *)out_gender = get_current_language() == 8;
            break;
        case 5:
            if (same_nation_viewer != 0) {
                format_text(out, sports_paper_outlet_name);
            } else {
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_array))->nation, out_2, 120, 26);
                format_text(out, nationality_sports_paper_format, 100, out_2);
            }
            *(s8 *)out_gender = 0;
            break;
        default:
            if (same_nation_viewer != 0) {
                format_text(out, website_outlet_name);
            } else {
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_array))->nation, out_2, 120, 26);
                format_text(out, nationality_website_format, 100, out_2);
            }
            *(s8 *)out_gender = 0;
            break;
        }
    }
    {
        char out_4[5000];
        if (full != 0) {
            switch (reaction_kind) {
            default:
                {
                    print_to_text(out_4, signing_reaction_news_text_2, arguments);
                }
                break;
            case 2:
                if (value_10 != 0) {
                    s32 stadium_field_address = (s32)&club->stadium;
                    if (*(s32 *)&out_gender[34] != 0) {
                        {
                            format_text(out_4, signing_reaction_news_text_3, club->name_gender, club->name_gender, 100, *(s8 *)(*(s32 *)stadium_field_address + 55), *(s8 *)(*(s32 *)stadium_field_address + 55), 100, club->name, out_3, *(s32 *)stadium_field_address + 4, arguments);
                        }
                        break;
                    }
                    {
                        format_text(out_4, signing_reaction_news_text_4, club->name_gender, club->name_gender, 100, *(s8 *)(*(s32 *)stadium_field_address + 55), *(s8 *)(*(s32 *)stadium_field_address + 55), 100, club->short_name_gender, club->short_name_gender, club->name, out_3, *(s32 *)stadium_field_address + 4, arguments, club->short_name);
                    }
                } else if (*(s32 *)&out_gender[34] != 0) {
                    {
                        format_text(out_4, signing_reaction_news_text_5, club->name_gender, club->name_gender, 100, club->stadium->name_gender, club->stadium->name_gender, 100, club->short_name_gender, club->short_name_gender, club->name, arguments, club->stadium->name, out_3, club->short_name);
                    }
                } else {
                    {
                        format_text(out_4, signing_reaction_news_text_6, club->name_gender, club->name_gender, 100, 100, club->name, arguments, out_3);
                    }
                    break;
                }
                break;
            case 1:
                if (value_10 != 0) {
                    {
                        format_text(out_4, signing_reaction_news_text_7, club->name_gender, club->name_gender, 100, 100, club->name, text, arguments);
                    }
                } else {
                    s32 short_name_gender = club->short_name_gender;
                    if (*(s32 *)&out_gender[34] != 0) {
                        {
                            format_text(out_4, signing_reaction_news_text_8, club->name_gender, club->name_gender, 100, *(s8 *)&out_gender[1], *(s8 *)&out_gender[1], 100, short_name_gender, short_name_gender, club->name, text, out_text, arguments, club->short_name);
                        }
                    } else {
                        {
                            format_text(out_4, signing_reaction_news_text_9, club->name_gender, club->name_gender, *(s8 *)&out_gender[1], *(s8 *)&out_gender[1], 100, *(s8 *)out_gender, *(s8 *)out_gender, 100, short_name_gender, short_name_gender, club->name, out_text, arguments, out, text, club->short_name);
                        }
                    }
                }
                break;
            }
            {
                comp_text->set_text(out_4);
            }
            comp_text->add_replacement(club->short_name, 2005, (s32)club);
            comp_text->add_replacement(club->name, 2005, (s32)club);
            if (reaction_kind == 2) {
                s32 person_offset_3 = *(s32 *)&out_gender[30] * 110;
                if (matches_person_identity((Person *)(person_offset_3 + (s32)persons), (Club *)*(s32 *)&out_gender[18], (Club *)*(s32 *)&out_gender[14], (char *)*(s32 *)&out_gender[26], 0) != 0) {
                    comp_text->add_replacement(out_3, 2007, person_offset_3 + (s32)persons);
                }
            }
            s32 person_offset_2 = *(s32 *)&out_gender[22] * 110;
            if (matches_person_identity((Person *)(person_offset_2 + (s32)persons), (Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], 0) != 0) {
                comp_text->add_replacement(arguments, 2007, person_offset_2 + (s32)persons);
                comp_text->add_replacement(text_2, 2007, person_offset_2 + (s32)persons);
                return;
            }
        } else {
            s32 signed_person_index = *(s32 *)&out_gender[22];
            format_name_by_indexes((Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], arguments, 400, 5, signed_person_index);
            s32 second_person_index = *(s32 *)&out_gender[30];
            if (reaction_kind == 2 && second_person_index != -1) {
                format_name_by_indexes((Club *)*(s32 *)&out_gender[18], (Club *)*(s32 *)&out_gender[14], (char *)*(s32 *)&out_gender[26], out_3, 400, 5, second_person_index);
            }
            switch (reaction_kind) {
            default:
                {
                    print_to_text(out_4, signing_reaction_news_text_10, arguments);
                    break;
                case 2:
                    if (second_person_index == -1) {
                        format_text(out_4, signing_reaction_news_text_11, 100, arguments);
                    } else {
                        format_text(out_4, signing_reaction_news_text_12, 100, out_3, arguments);
                        break;
                    }
                    break;
                case 1:
                    format_text(out_4, signing_reaction_news_text_13, 100, arguments);
                }
                break;
            }
            {
                comp_text->set_text(out_4);
            }
            if (reaction_kind == 2) {
                s32 person_offset = second_person_index * 110;
                if (matches_person_identity((Person *)(person_offset + (s32)persons), (Club *)*(s32 *)&out_gender[18], (Club *)*(s32 *)&out_gender[14], (char *)*(s32 *)&out_gender[26], 0) != 0) {
                    comp_text->add_replacement(out_3, 2007, person_offset + (s32)persons);
                }
            }
            s32 signed_person_offset = signed_person_index * 110;
            if (matches_person_identity((Person *)(signed_person_offset + (s32)persons), (Club *)*(s32 *)&out_gender[10], (Club *)*(s32 *)&out_gender[2], (char *)*(s32 *)&out_gender[6], 0) != 0) {
                comp_text->add_replacement(arguments, 2007, signed_person_offset + (s32)persons);
            }
        }
    }
}

// fn_0075c390 exact
struct P2 { s32 a, b; };
struct T {
    s32 get_days_since(P2);  // fn_0054cdb0
};

void Media::add_trophy_win_news(Club *club, Competition *competition, s8 kind)
{
    ManagerManager *manager_manager_2;
    s32 pundit;
    Nation *nation;
    if (club != 0 && club->manager != 0 && competition != 0) {
        s32 is_human_club_2 = is_national_team(club);
        if (is_human_club_2 == 0) {
            Message message(46, is_human_club_2);
            ((NewsObject *)&message)->set_value(0, club->manager->id);
            ((NewsObject *)&message)->set_value(1, club->manager->first_name->id);
            ((NewsObject *)&message)->set_value(2, club->manager->second_name->id);
            ((NewsObject *)&message)->set_value(3, club->manager->common_name->id);
            ((NewsObject *)&message)->set_value(4, club->id);
            ((NewsObject *)&message)->set_value(5, competition->id);
            ((NewsObject *)&message)->set_value(6, random_below(2));
            s32 club_media_source = pick_club_media_source(club);
            ((NewsObject *)&message)->set_value(7, club_media_source);
            nation = club->nation;
            if (nation != 0) {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, club_media_source, nation->id);
            } else {
                pundit = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, club_media_source, -1);
            }
            ((NewsObject *)&message)->set_value(8, pundit);
            ((NewsObject *)&message)->set_value(9, kind);
            manager_manager_2 = manager_manager;
            s32 board_confidence = 0x1388;
            if (manager_manager_2 != 0) {
                board_confidence = manager_manager_2->club_records[club->id].confidence_rating;
            }
            ((NewsObject *)&message)->set_value(10, board_confidence);
            s32 value = 0;
            if (club->division == competition) {
                value = 1;
            }
            ((NewsObject *)&message)->set_value(11, value);
            s32 days_managed = ((T *)&game_date)->get_days_since(*(P2 *)&club->manager->joined_club);
            ((NewsObject *)&message)->set_value(12, days_managed);
            if (days_managed >= 180) {
                ((NewsObject *)&message)->set_value(13, club->reputation);
                news_manager->send_to_club((char *)&message, club);
            }
        }
    }
}

// fn_0075c5a0 plays
char *Media::format_trophy_win_news(NewsObject *news, s32 full, CompText *comp_text)
{
    s8 value;
    char manager_name_brief[400];
    char nation_adjective[500];
    char manager_name[400];
    char closing_paragraph[5000];
    char opening_paragraph[5000];
    Competition *competition;
    s32 competition_index;
    s32 brief_person_offset;
    s32 manager_index;
    char *common_name_index;
    Club *second_name_index;
    Club *first_name_index;
    s32 headline_competition_name;
    s32 headline_competition_gender;
    s32 board_confidence;
    s32 win_kind;
    s32 full_person_offset;
    s8 *winning_club_record;
    s32 club_offset;
    s32 club_index;
    s32 club_reputation;
    s16 manager_story_reputation;
    s32 manager_competition_name;
    s32 manager_club_name;
    s32 manager_competition_gender;
    s32 manager_club_gender;
    s32 is_club_division;
    s16 title_story_reputation;
    s32 days_managed;
    s32 title_competition_name;
    s32 title_club_name;
    s32 title_competition_gender;
    s32 title_club_gender;
    Club *club_table_2;
    s32 is_local_story;
    u32 media_source_case;
    s32 media_source_2;
    s32 pundit_id;
    Person *viewing_person;
    Club *viewing_club;
    manager_index = news->get_value(0);
    first_name_index = (Club *)news->get_value(1);
    second_name_index = (Club *)news->get_value(2);
    common_name_index = (char *)news->get_value(3);
    club_index = news->get_value(4);
    competition_index = news->get_value(5);
    news->get_value(6);
    media_source_2 = news->get_value(7);
    pundit_id = news->get_value(8);
    win_kind = news->get_value(9);
    board_confidence = news->get_value(10);
    is_club_division = news->get_value(11);
    days_managed = news->get_value(12);
    club_reputation = news->get_value(13);
    club_offset = club_index * 581;
    winning_club_record = (s8 *)(club_offset + (s32)clubs);
    competition = &competitions[competition_index];
    format_name_by_indexes(first_name_index, second_name_index, common_name_index, manager_name, 400, 1, manager_index);
    format_name_by_indexes(first_name_index, second_name_index, common_name_index, manager_name_brief, 400, 5, manager_index);
    is_local_story = 0;
    viewing_person = (Person *)page_managers[current_page].manager;
    club_table_2 = clubs;
    if (viewing_person != 0) {
        viewing_club = viewing_person->club;
        if (viewing_club != 0) {
            is_local_story = 0;
            if ((s32)viewing_club->nation == (s32)((Club *)(club_offset + (s32)club_table_2))->nation) {
                is_local_story = 1;
            }
        } else {
            is_local_story = 0;
            if ((s32)((Club *)(club_offset + (s32)club_table_2))->nation == (s32)viewing_person->nation) {
                is_local_story = 1;
            }
        }
    }
    if (club_index != -1 && media_source_2 != -1 && pundit_id != -1 && (s32)((Club *)(club_offset + (s32)club_table_2))->nation != 0 && is_local_story != 0) {
        {
            char pundit_name[500];
            ((RbArgentina2 *)pundit_manager)->get_pundit_name(media_source_2, pundit_id, pundit_name, (u32)&value);
        }
    } else {
        media_source_case = media_source_2 - 1;
        switch ((s32)media_source_case) {
        case 0:
            if (is_local_story != 0) {
                {
                    char national_paper_name[500];
                    format_text(national_paper_name, national_newspaper_outlet_name);
                }
                break;
            }
            get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_table_2))->nation, nation_adjective, 120, 22);
            {
                char outlet_name[500];
                format_text(outlet_name, nationality_national_paper_format, 100, nation_adjective);
                break;
            case 1:
                if (is_local_story != 0) {
                    format_text(outlet_name, local_newspaper_outlet_name);
                    break;
                }
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_table_2))->nation, nation_adjective, 120, 23);
                format_text(outlet_name, nationality_local_paper_format, 100, nation_adjective);
                break;
            case 2:
                if (is_local_story != 0) {
                    format_text(outlet_name, national_radio_outlet_name);
                } else {
                    get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_table_2))->nation, nation_adjective, 120, 24);
                    format_text(outlet_name, nationality_radio_station_format, 100, nation_adjective);
                    break;
                }
                break;
            case 3:
                if (is_local_story != 0) {
                    format_text(outlet_name, local_radio_outlet_name);
                } else {
                    get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_table_2))->nation, nation_adjective, 120, 24);
                    format_text(outlet_name, nationality_local_radio_format, 100, nation_adjective);
                    break;
                }
                break;
            case 4:
                if (is_local_story != 0) {
                    format_text(outlet_name, magazine_outlet_name);
                } else {
                    get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_table_2))->nation, nation_adjective, 120, 25);
                    format_text(outlet_name, nationality_magazine_format, 100, nation_adjective);
                }
                value = get_current_language() == 8;
                goto go_on_2;
            case 5:
                if (is_local_story != 0) {
                    format_text(outlet_name, sports_paper_outlet_name);
                    break;
                }
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_table_2))->nation, nation_adjective, 120, 26);
                format_text(outlet_name, nationality_sports_paper_format, 100, nation_adjective);
            }
            break;
        default:
            if (is_local_story != 0) {
                {
                    char website_name[500];
                    format_text(website_name, website_outlet_name);
                }
            } else {
                get_nation_adjective((Nation *)(s32)((Club *)(club_offset + (s32)club_table_2))->nation, nation_adjective, 120, 26);
                {
                    char foreign_website_name[500];
                    format_text(foreign_website_name, nationality_website_format, 100, nation_adjective);
                }
                break;
            }
            break;
        }
    }
    value = 0;
go_on_2:;
    {
        char story_text[5000];
        if (full != 0) {
            switch (win_kind) {
            default:
                {
                    print_to_text(story_text, trophy_win_news_text_1);
                    break;
                case 3:
                    if (is_club_division != 0) {
                        format_text(opening_paragraph, trophy_win_news_text_2, winning_club_record[55], winning_club_record[55], competition->short_name_gender, competition->short_name_gender, winning_club_record + 4, competition->short_name);
                        if (days_managed < 365) {
                            format_text(closing_paragraph, trophy_win_news_text_3, manager_name_brief);
                        } else if (club_reputation - 1500 < competition->reputation * 500) {
                            format_text(closing_paragraph, trophy_win_news_text_4, winning_club_record[82], winning_club_record[82], winning_club_record + 56, manager_name_brief);
                        } else {
                            if (club_reputation < 0x1c52 && board_confidence > 0x1c52) {
                                format_text(closing_paragraph, trophy_win_news_text_5, manager_name_brief);
                            } else if (club_reputation > 0x1c52 && board_confidence < 0x1a5e) {
                                format_text(closing_paragraph, trophy_win_news_text_6);
                            } else {
                                print_to_text(story_text, string_format, opening_paragraph);
                                break;
                            }
                        }
                        print_to_text(story_text, two_string_format, opening_paragraph, closing_paragraph);
                        break;
                    }
                    title_competition_gender = competition->short_name_gender;
                    title_club_gender = winning_club_record[55];
                    title_competition_name = (s32)competition->short_name;
                    title_club_name = (s32)(winning_club_record + 4);
                    if (board_confidence < 0x128e) {
                        format_text(opening_paragraph, trophy_win_news_text_7, title_club_gender, title_club_gender, title_competition_gender, title_competition_gender, title_club_name, title_competition_name);
                    } else {
                        format_text(opening_paragraph, trophy_win_news_text_8, title_club_gender, title_club_gender, title_competition_gender, title_competition_gender, title_club_name, title_competition_name);
                    }
                    if (board_confidence < 0x128e) {
                        format_text(closing_paragraph, trophy_win_news_text_9);
                    } else if (days_managed < 365) {
                        format_text(closing_paragraph, trophy_win_news_text_3, manager_name_brief);
                    } else {
                        title_story_reputation = competition->reputation;
                        if (club_reputation - 1500 < title_story_reputation * 500) {
                            format_text(closing_paragraph, trophy_win_news_text_10, winning_club_record[82], winning_club_record[82], winning_club_record + 56, manager_name_brief);
                        } else if (club_reputation < 0x1482 && board_confidence > 0x1c52) {
                            format_text(closing_paragraph, trophy_win_news_text_11, manager_name_brief);
                        } else if (club_reputation < 0x1c52 && board_confidence > 0x1c52) {
                            format_text(closing_paragraph, trophy_win_news_text_5, manager_name_brief);
                        } else if (title_story_reputation > 10 && club_reputation > 0x1c52 && board_confidence < 0x1a5e) {
                            format_text(closing_paragraph, trophy_win_news_text_6);
                        } else if (club_reputation < 0x1c52 && board_confidence < 0x1a5e) {
                            format_text(closing_paragraph, trophy_win_news_text_12, manager_name_brief);
                        } else {
                            print_to_text(story_text, string_format, opening_paragraph);
                            break;
                        }
                    }
                    print_to_text(story_text, two_string_format, opening_paragraph, closing_paragraph);
                    break;
                case 1:
                    manager_competition_name = (s32)competition->short_name;
                    manager_club_gender = winning_club_record[55];
                    manager_competition_gender = competition->short_name_gender;
                    manager_club_name = (s32)(winning_club_record + 4);
                    if (is_club_division != 0) {
                        format_text(opening_paragraph, trophy_win_news_text_13, manager_club_gender, manager_club_gender, 100, manager_competition_gender, manager_competition_gender, manager_club_name, manager_name, manager_competition_name);
                    } else {
                        format_text(opening_paragraph, trophy_win_news_text_14, manager_club_gender, manager_club_gender, 100, manager_competition_gender, manager_competition_gender, manager_club_name, manager_name, manager_competition_name);
                    }
                    manager_story_reputation = competition->reputation;
                    if (manager_story_reputation > 10 && club_reputation < 0x1a5e && board_confidence > 0x1f40) {
                        format_text(closing_paragraph, trophy_win_news_text_15, manager_name_brief);
                    } else if (club_reputation < 0x1c52 && board_confidence < 0x1a5e) {
                        format_text(closing_paragraph, trophy_win_news_text_16, 100, manager_name_brief);
                    } else if (manager_story_reputation > 10 && club_reputation < 0x1c52 && club_reputation > 0x1482) {
                        format_text(closing_paragraph, trophy_win_news_text_17, 100, manager_name_brief);
                    } else {
                        print_to_text(story_text, string_format, opening_paragraph);
                        break;
                    }
                    print_to_text(story_text, two_string_format, opening_paragraph, closing_paragraph);
                }
            }
            {
                comp_text->set_text(story_text);
            }
            comp_text->add_replacement((char *)(winning_club_record + 56), 2005, (s32)winning_club_record);
            comp_text->add_replacement((char *)(winning_club_record + 4), 2005, (s32)winning_club_record);
            full_person_offset = manager_index * 110;
            if (matches_person_identity((Person *)(full_person_offset + (s32)persons), first_name_index, second_name_index, common_name_index, 0) != 0) {
                comp_text->add_replacement(manager_name, 2007, full_person_offset + (s32)persons);
                comp_text->add_replacement(manager_name_brief, 2007, full_person_offset + (s32)persons);
            }
            comp_text->add_replacement(competition->name, 2000, (s32)competition);
        } else {
            format_name_by_indexes(first_name_index, second_name_index, common_name_index, manager_name, 400, 5, manager_index);
            switch (win_kind) {
            default:
                {
                    print_to_text(story_text, trophy_win_news_text_18);
                    break;
                case 3:
                    headline_competition_name = (s32)competition->short_name;
                    headline_competition_gender = competition->short_name_gender;
                    if (board_confidence < 0x1482) {
                        format_text(story_text, trophy_win_news_text_19, headline_competition_gender, headline_competition_gender, headline_competition_name);
                    } else {
                        format_text(story_text, trophy_win_news_text_20, headline_competition_gender, headline_competition_gender, headline_competition_name);
                    }
                    break;
                case 1:
                    format_text(story_text, trophy_win_news_text_21, competition->short_name_gender, competition->short_name_gender, competition->short_name);
                }
                break;
            }
            {
                comp_text->set_text(story_text);
            }
            brief_person_offset = manager_index * 110;
            if (matches_person_identity((Person *)(brief_person_offset + (s32)persons), first_name_index, second_name_index, common_name_index, 0) != 0) {
                comp_text->add_replacement(manager_name, 2007, brief_person_offset + (s32)persons);
            }
        }
    }
    return comp_text->add_replacement(competition->short_name, 2000, (s32)competition);
}

// fn_0075cfc0 exact
void Media::add_departure_comment_news(Club *club, Club *other_club, Person *leaver, Person *key_player)
{
    s32 outlet_id;
    Nation *nation;
    s32 comment_variant;
    if (club != 0 && club->manager != 0 && is_national_team(club) == 0 && key_player != 0 && key_player->player != 0 && leaver != 0 && leaver->player != 0) {
        Message news(3044, 0);
        ((NewsObject *)&news)->set_value(0, club->manager->id);
        ((NewsObject *)&news)->set_value(1, club->manager->first_name->id);
        ((NewsObject *)&news)->set_value(2, club->manager->second_name->id);
        ((NewsObject *)&news)->set_value(3, club->manager->common_name->id);
        ((NewsObject *)&news)->set_value(4, key_player->id);
        ((NewsObject *)&news)->set_value(5, key_player->first_name->id);
        ((NewsObject *)&news)->set_value(6, key_player->second_name->id);
        ((NewsObject *)&news)->set_value(7, key_player->common_name->id);
        ((NewsObject *)&news)->set_value(8, leaver->id);
        ((NewsObject *)&news)->set_value(9, leaver->first_name->id);
        ((NewsObject *)&news)->set_value(10, leaver->second_name->id);
        ((NewsObject *)&news)->set_value(11, leaver->common_name->id);
        ((NewsObject *)&news)->set_value(12, club->id);
        ((NewsObject *)&news)->set_value(13, other_club->id);
        if (key_player->professionalism > random_below(5) + 10) {
            comment_variant = random_below(2);
        } else {
            comment_variant = random_below(2) + 2;
        }
        ((NewsObject *)&news)->set_value(14, comment_variant);
        s32 outlet_type = pick_club_media_source(club);
        ((NewsObject *)&news)->set_value(15, outlet_type);
        nation = club->nation;
        if (nation != 0) {
            outlet_id = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, outlet_type, nation->id);
        } else {
            outlet_id = ((RbArgentina2 *)pundit_manager)->pick_pundit(club, outlet_type, -1);
        }
        ((NewsObject *)&news)->set_value(16, outlet_id);
        ((NewsObject *)&news)->set_value(17, 2);
        news_manager->send_to_club((char *)&news, club);
    }
}

// fn_0075d210 plays
void Media::format_departure_comment_news(NewsObject *news, s32 full, CompText *comp_text)
{
    s8 value;
    char nationality_text[500];
    char third_name_text[400];
    char second_name_text[400];
    char third_short_text[400];
    char second_short_text[400];
    char first_name_text[400];
    char first_short_text[400];
    s32 third_offset;
    s32 third_index;
    char *third_nickname;
    Club *third_surname;
    Club *third_forename;
    s32 second_offset;
    s32 second_index;
    char *second_nickname;
    Club *second_surname;
    Club *second_forename;
    s32 comment_variant;
    s32 news_kind;
    s32 person_offset;
    Club *other_club;
    s32 other_club_index;
    Club *club_table_2;
    Club *club;
    s32 club_index;
    s32 is_home_nation;
    u32 outlet_index;
    s32 outlet_type;
    s32 outlet_id;
    Person *human;
    Club *human_club;
    s32 first_index;
    char *first_nickname;
    Club *first_surname;
    Club *first_forename;
    first_index = news->get_value(0);
    first_forename = (Club *)news->get_value(1);
    first_surname = (Club *)news->get_value(2);
    first_nickname = (char *)news->get_value(3);
    second_index = news->get_value(4);
    second_forename = (Club *)news->get_value(5);
    second_surname = (Club *)news->get_value(6);
    second_nickname = (char *)news->get_value(7);
    third_index = news->get_value(8);
    third_forename = (Club *)news->get_value(9);
    third_surname = (Club *)news->get_value(10);
    third_nickname = (char *)news->get_value(11);
    club_index = news->get_value(12);
    other_club_index = news->get_value(13);
    comment_variant = news->get_value(14);
    outlet_type = news->get_value(15);
    outlet_id = news->get_value(16);
    news_kind = news->get_value(17);
    club_table_2 = clubs;
    club = &club_table_2[club_index];
    other_club = &club_table_2[other_club_index];
    format_name_by_indexes(second_forename, second_surname, second_nickname, second_name_text, 400, 1, second_index);
    format_name_by_indexes(second_forename, second_surname, second_nickname, second_short_text, 400, 5, second_index);
    format_name_by_indexes(first_forename, first_surname, first_nickname, first_name_text, 400, 1, first_index);
    format_name_by_indexes(first_forename, first_surname, first_nickname, first_short_text, 400, 5, first_index);
    format_name_by_indexes(third_forename, third_surname, third_nickname, third_name_text, 400, 1, third_index);
    format_name_by_indexes(third_forename, third_surname, third_nickname, third_short_text, 400, 5, third_index);
    is_home_nation = 0;
    human = (Person *)page_managers[current_page].manager;
    if (human != 0) {
        human_club = human->club;
        if (human_club != 0 ? human_club->nation == club->nation : club->nation == human->nation) {
            is_home_nation = 1;
        }
    }
    if (club_index != -1 && outlet_type != -1 && outlet_id != -1 && club->nation != 0 && is_home_nation != 0) {
        {
            char outlet_name[500];
            ((RbArgentina2 *)pundit_manager)->get_pundit_name(outlet_type, outlet_id, outlet_name, (u32)&value);
        }
    } else {
        outlet_index = outlet_type - 1;
        switch ((s32)outlet_index) {
        case 0:
            if (is_home_nation != 0) {
                {
                    char out[500];
                    format_text(out, national_newspaper_outlet_name);
                }
                break;
            }
            get_nation_adjective(club->nation, nationality_text, 120, 22);
            {
                char out_2[500];
                format_text(out_2, nationality_national_paper_format, 100, nationality_text);
                break;
            case 1:
                if (is_home_nation != 0) {
                    format_text(out_2, local_newspaper_outlet_name);
                    break;
                }
                get_nation_adjective(club->nation, nationality_text, 120, 23);
                format_text(out_2, nationality_local_paper_format, 100, nationality_text);
                break;
            case 2:
                if (is_home_nation != 0) {
                    format_text(out_2, national_radio_outlet_name);
                } else {
                    get_nation_adjective(club->nation, nationality_text, 120, 24);
                    format_text(out_2, nationality_radio_station_format, 100, nationality_text);
                    break;
                }
                break;
            case 3:
                if (is_home_nation != 0) {
                    format_text(out_2, local_radio_outlet_name);
                    break;
                }
                get_nation_adjective(club->nation, nationality_text, 120, 24);
                format_text(out_2, nationality_local_radio_format, 100, nationality_text);
                break;
            case 4:
                if (is_home_nation != 0) {
                    format_text(out_2, magazine_outlet_name);
                } else {
                    get_nation_adjective(club->nation, nationality_text, 120, 25);
                    format_text(out_2, nationality_magazine_format, 100, nationality_text);
                }
                value = get_current_language() == 8;
                goto go_on_2;
            case 5:
                if (is_home_nation != 0) {
                    format_text(out_2, sports_paper_outlet_name);
                    break;
                }
                get_nation_adjective(club->nation, nationality_text, 120, 26);
                format_text(out_2, nationality_sports_paper_format, 100, nationality_text);
            }
            break;
        default:
            if (is_home_nation != 0) {
                {
                    char out_3[500];
                    format_text(out_3, website_outlet_name);
                }
            } else {
                get_nation_adjective(club->nation, nationality_text, 120, 26);
                {
                    char out_4[500];
                    format_text(out_4, nationality_website_format, 100, nationality_text);
                }
                break;
            }
            break;
        }
        value = 0;
    }
go_on_2:;
    {
        char headline[5000];
        if (full != 0) {
            switch (news_kind) {
            default:
                {
                    print_to_text(headline, departure_comment_news_text_1);
                }
                break;
            case 2:
                switch (comment_variant) {
                default:
                    {
                        format_text(headline, departure_comment_news_text_2, club->name_gender, club->name_gender, 100, 100, other_club->short_name_gender, other_club->short_name_gender, club->name, second_name_text, third_name_text, other_club->short_name);
                        break;
                    case 2:
                        format_text(headline, departure_comment_news_text_3, other_club->name_gender, other_club->name_gender, club->short_name_gender, club->short_name_gender, 100, other_club->name, club->short_name, third_name_text, second_name_text, first_short_text);
                        break;
                    case 1:
                        format_text(headline, departure_comment_news_text_4, other_club->name_gender, other_club->name_gender, club->short_name_gender, club->short_name_gender, 100, first_name_text, third_name_text, other_club->name, club->short_name);
                        break;
                    case 0:
                        format_text(headline, departure_comment_news_text_5, club->name_gender, club->name_gender, 100, other_club->short_name_gender, other_club->short_name_gender, club->name, third_name_text, other_club->short_name);
                    }
                    break;
                }
                break;
            }
            {
                comp_text->set_text(headline);
            }
            comp_text->add_replacement(club->short_name, 2005, (s32)club);
            comp_text->add_replacement(club->name, 2005, (s32)club);
            comp_text->add_replacement(other_club->short_name, 2005, (s32)other_club);
            comp_text->add_replacement(other_club->name, 2005, (s32)other_club);
            person_offset = second_index * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), second_forename, second_surname, second_nickname, 0) != 0) {
                comp_text->add_replacement(second_name_text, 2007, person_offset + (s32)persons);
                comp_text->add_replacement(second_short_text, 2007, person_offset + (s32)persons);
                return;
            }
        } else {
            format_name_by_indexes(second_forename, second_surname, second_nickname, second_name_text, 400, 5, second_index);
            switch (news_kind) {
            default:
                {
                    print_to_text(headline, trophy_win_news_text_18);
                }
                break;
            case 2:
                if (comment_variant >= 0 && comment_variant <= 1) {
                    {
                        format_text(headline, departure_comment_news_text_6, third_short_text);
                    }
                } else {
                    {
                        format_text(headline, departure_comment_news_text_7, second_short_text, third_short_text);
                    }
                }
                break;
            }
            {
                comp_text->set_text(headline);
            }
            second_offset = second_index * 110;
            if (matches_person_identity((Person *)(second_offset + (s32)persons), second_forename, second_surname, second_nickname, 0) != 0) {
                comp_text->add_replacement(second_short_text, 2007, second_offset + (s32)persons);
            }
            third_offset = third_index * 110;
            if (matches_person_identity((Person *)(third_offset + (s32)persons), third_forename, third_surname, third_nickname, 0) != 0) {
                comp_text->add_replacement(third_short_text, 2007, third_offset + (s32)persons);
            }
        }
    }
}

// fn_0075da50 exact
extern "C" void __stdcall construct_object_array(s32, s32, s32, s32, s32);  // fn_009463af
void do_nothing();  // fn_005a53c0
namespace here {
    void clear_menubar();  // fn_0075da80
}

void create_menubars()
{
    construct_object_array((u32)menubars, 246, 16, (u32)here::clear_menubar, (u32)do_nothing);
    at_exit((u32)destroy_menubars);
}

// fn_0075da80 exact
Menubar *Menubar::clear_menubar()
{
    Menubar *self = this;
    self->menubar_mode = 0;
    self->title = 0;
    self->field_5 = 0;
    self->expiry_time = 0;
    self->field_a = -1;
    self->field_c = 0;
    self->continue_button_widget = -1;
    self->continue_button_state = 1;
    self->notice_button_widget = -1;
    self->notice_button_kind = 0;
    self->field_da = 0;
    self->field_de = 0;
    self->match_day = 0;
    self->club = 0;
    self->field_ea = 0;
    self->field_ee = 0;
    self->field_f2 = 0;
    return self;
}

// fn_0075dae0 exact
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
void do_nothing();  // fn_005a53c0

void destroy_menubars()
{
    destroy_object_array((u32)menubars, 246, 16, (u32)do_nothing);
}

// fn_0075db00 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    s8 get_group_column_count();  // fn_0066a350
    s32 count_unread_news(s32, u8);  // fn_00786fe0
    s16 count_idle_pages();  // fn_007feb70
};
#pragma pack(1)
namespace here {
    s32 count_human_managers(s32);  // fn_00838d10
    s32 get_tick_count();  // fn_0090c510
}

u32 draw_menubar(s32 mode, s32 title)
{
    struct Frame {
        u8 unused[4];
        s32 row;
        char text[12];
        u8 unused_2[20];
        s32 second_option_person;
        char text_2[16];
        char out[100];
        char out_2[200];
        u8 unused_3[512];
    } frame;
    Person *expiry_time;
    s32 current_page_2;
    Menubar *menubar;
    s32 human_index;
    s32 current_human;
    Person *zero;
    s16 widget;
    s16 page;
    s16 colour;
    s32 other_value;
    Person *extra_value;
    s16 box_id;
    s16 black_colour_2;
    s16 black_colour_3;
    s32 page_offset_2;
    s16 result;
    s16 black_colour_4;
    s16 black_colour_5;
    s32 page_manager;
    s16 result_2;
    s16 black_colour_6;
    s16 black_colour_7;
    s32 news_source_2;
    s32 column;
    s16 light_grey_colour_2;
    Preferences *match_day_4;
    s16 table;
    s32 display_offset;
    s32 value_7;
    s16 area;
    s16 current_page_3;
    s32 *pointer;
    Preferences *preferences_2;
    s16 area_2;
    s32 page_display_address;
    s32 current_offset;
    s32 language;
    s32 parent_box;
    s16 area_3;
    s32 parent_box_2;
    s32 parent_box_3;
    s32 parent_box_4;
    s32 parent_box_5;
    s32 parent_box_6;
    s32 count;
    s32 tab_bar;
    AwardManager *nation_awards;
    AwardManager *nation_awards_2;
    s32 category_list_address;
    s8 category_kind;
    TransferRules *nation_awards_3;
    Nation *nation;
    Nation **nation_2;
    s32 table_offset;
    s8 kind;
    s32 i;
    s32 competition;
    s32 widget_2;
    s32 tab_bar_2;
    Nation *nation_3;
    Continent *continent;
    s16 current_page_4;
    s16 area_4;
    s16 area_5;
    s32 j;
    Person *person;
    Person *person_2;
    Person *person_3;
    s16 result_11;
    Menubar *menubar_2;
    s16 current_page_5;
    s16 current_page_6;
    Club *linked_club;
    Club *club;
    Person *human;
    s32 short_name;
    s16 current_page_7;
    Club *national_team_database;
    s32 national_job_nation;
    s32 arguments;
    s32 nation_name;
    s32 flags;
    s32 difference;
    s8 match_status;
    Fixture *live_match_2;
    MatchDay *match_day_2;
    s16 table_2;
    Display *display;
    s16 result_12;
    s8 menubar_kind;
    s8 arguments_2;
    s32 match_count;
    MatchDay *match_day_3;
    s32 *chat_link;
    s16 arrow_column;
    s32 page_offset;
    s16 panel;
    char *picture_file;
    zero = 0;
    human = (Person *)page_managers[current_page].manager;
    menubar = 0;
    get_current_time_seconds((u32)list_scroll_start);
    settings_button_callback = (u32)open_game_settings_by_flag;
    settings_button_open_key = 1059;
    settings_button_close_key = 1060;
    if (is_game_in_progress != 0) {
        current_human = page_managers[current_page].manager;
        if (current_human != 0) {
            human_index = *(s32 *)current_human - person_count + 16;
            if (human_index >= 0 && human_index < 16) {
                menubar = (Menubar *)((u32)menubars + human_index * 246);
                if (menubar != 0) {
                    menubar->field_ee = 0;
                    if ((s8)mode == 4) {
                        if (menubar->menubar_mode != 0 && (screens.is_first_page(1) == 0 || screens.is_newest_page() == 0)) {
                            mode = *(u8 *)menubar;
                        } else {
                            mode = 2;
                        }
                    }
                } else {
                    mode = 1;
                }
            } else {
                menubar = 0;
                mode = 1;
            }
        } else {
            menubar = 0;
            mode = 1;
        }
    } else {
        mode = 1;
    }
    panel = ((Display *)page_displays[current_page].display)->create_area(0, 0, 89, 599, 1, 0, 1, 0, 1, 0, -1);
    picture_file = build_file_path(extra_data_folder, draw_menubar_text_1);
    ((Display *)page_displays[current_page].display)->draw_text_box(1024, 0, 0, 0, 0, 0, 0, 1, 0, 0, 12, 1, 0, picture_file, 0, 0, 0, panel);
    column = ((T *)page_displays[current_page].display)->create_area(5, 10, 85, 590, 1, 0, 13, 0, 1, 0, -1);
    *(s32 *)&frame.text[8] = column;
    if ((s8)mode == 1) {
        frame.row = 0;
        format_text(text_buffer, draw_menubar_text_2, version_text());
        ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1061, 0, 12, 1, yellow_colour, text_buffer);
        page_offset = current_page * 768;
        frame.row++;
        arrow_column = ((Display *)*(s32 *)((u32)page_displays + page_offset))->create_area(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 40);
            ((SearchEditSession *)&screens)->add_button(arrow_column, 0, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -2, 0);
        } else {
            ((SearchEditSession *)&screens)->add_button(arrow_column, 0, frame.row, 0x1021, 0, 12, 1, light_grey_colour, back_button_text, -2, 0);
        }
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 41);
            ((SearchEditSession *)&screens)->add_button(arrow_column, 1, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -3, 0);
        } else {
            ((SearchEditSession *)&screens)->add_button(arrow_column, 1, frame.row, 0x1021, 0, 12, 1, light_grey_colour, forward_button_text, -3, 0);
        }
        frame.row++;
        format_text(text_buffer, draw_menubar_text_3);
        if (is_game_world_ready != 0 && find_free_manager_record() != 0 && is_new_manager_page() == 0 && human_managers->absence_count == 0) {
            ((SearchEditSession *)&screens)->add_button(column, 0, frame.row, 0x1021, 0, 12, 1, light_grey_colour, text_buffer, 1019, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, light_grey_colour, text_buffer);
        }
        if (network_connection != 0) {
            chat_link = (s32 *)page_managers[current_page].manager;
            if (chat_link != 0 && (*(s8 *)chat_link[1] != 0 || *(s8 *)chat_link[2] != 0)) {
                frame.row++;
                format_text(text_buffer, draw_menubar_text_4);
                ((SearchEditSession *)&screens)->add_button(column, 0, frame.row, 0x1021, 0, 12, 1, pale_cyan_colour, text_buffer, 1057, 0);
            }
        }
        frame.row++;
        format_text(text_buffer, draw_menubar_text_5);
        if (seat_page_history[current_page].seat_person_id == 0 && screens.count_modal_pages() == 0) {
            ((SearchEditSession *)&screens)->add_button(column, 0, frame.row, 0x1021, 0, 12, 1, yellow_colour, text_buffer, 1071, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, yellow_colour, text_buffer);
        }
        frame.row++;
        format_text(text_buffer, draw_menubar_text_6);
        if (screens.count_modal_pages() == 0) {
            ((SearchEditSession *)&screens)->add_button(column, 0, frame.row, 0x1021, 0, 12, 1, yellow_colour, text_buffer, 1026, 0);
        } else {
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, yellow_colour, text_buffer);
        }
        if (menubar != 0) {
            menubar->menubar_mode = 1;
            menubar->title = (MatchDay *)title;
        } else {
            goto go_on_9;
        }
    } else if ((s8)mode == 2) {
        preferences_2 = (Preferences *)menubar->match_day;
        frame.row = 0;
        menubar_kind = menubar->field_5;
        if (menubar_kind == 1) {
            match_day_3 = match_day;
            if (match_day_3 != 0) {
                match_count = (s32)match_day_3->match_count;
                if ((match_count == 0 || (s8)(match_day_3->progress_count * 100 / match_count) < 100) && is_match_day_playing != 0) {
                    if (match_count != 0) {
                        arguments_2 = match_day_3->progress_count * 100 / match_count;
                    } else {
                        arguments_2 = 0;
                    }
                    format_text(text_buffer, draw_menubar_text_7, arguments_2);
                    result_12 = ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1061, 0, 12, 1, yellow_colour, text_buffer);
                    goto go_on_3;
                }
            }
        }
        if ((menubar_kind == 1 || (game_settings->options & 0x10000) != 0) && preferences_2 != 0) {
            format_text(text_buffer, draw_menubar_text_8, *(s8 *)&preferences_2->favourite_staff[1]->value, *(s8 *)&preferences_2->favourite_staff[1]->value, *(s8 *)&preferences_2->favourite_staff[2]->value, *(s8 *)&preferences_2->favourite_staff[2]->value, (s32)preferences_2->favourite_staff[1] + 56, (s32)preferences_2->favourite_staff[2] + 56);
        } else {
            game_date.format_weekday_numeric_date(text_buffer, 2000, time_of_day);
        }
        result_12 = ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1061, 0, 12, 1, yellow_colour, text_buffer);
        go_on_3:;
        menubar->field_a = result_12;
        strcpy((char *)&menubar->field_c, text_buffer);
        display = (Display *)page_displays[current_page].display;
        frame.row++;
        table_2 = display->create_area(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 40);
            ((SearchEditSession *)&screens)->add_button(table_2, 0, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -2, 0);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_2, 0, frame.row, 0x1021, 0, 12, 1, light_grey_colour, back_button_text, -2, 0);
        }
        if (current_font != -1) {
            print_to_text(text_buffer, character_format, 41);
            ((SearchEditSession *)&screens)->add_button(table_2, 1, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -3, 0);
        } else {
            ((SearchEditSession *)&screens)->add_button(table_2, 1, frame.row, 0x1021, 0, 12, 1, light_grey_colour, forward_button_text, -3, 0);
        }
        match_day_2 = match_day;
        frame.row++;
        if (match_day_2 != 0) {
            live_match_2 = match_day_2->live_match;
            if (live_match_2 != 0) {
                match_status = live_match_2->match_state;
                if (match_status != 2 && match_status != 8 && preferences_2 == 0) {
                    format_text(text_buffer, draw_menubar_text_9);
                    *(s16 *)frame.text = light_grey_colour;
                    menubar->continue_button_widget = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 1048, 0, column);
                    menubar->continue_button_state = 3;
                    goto go_on_4;
                }
            }
        }
        if (is_new_manager_page() == 0 && (screens.is_page_modal() == 0 || screens.has_page_enter_callback() != 0) && title == 0) {
            if (screens.get_person_ready_flag((Person *)page_managers[current_page].manager) != 0) {
                format_text(text_buffer, waiting_text);
                *(s16 *)frame.text = light_grey_colour;
                menubar->continue_button_widget = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, frame.row, 0x1061, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 1000, 0, column);
                menubar->continue_button_state = 1;
            } else {
                flags = 1;
                *(s16 *)&frame.text[4] = light_grey_colour;
                format_text(text_buffer, continue_button_text);
                if (menubar->continue_button_state == 3) {
                    get_current_time_seconds((s32)&seat_continue_countdown_starts[current_page]);
                }
                if (network_connection != 0 && seat_continue_countdown_starts[current_page].field_0 != -1 && preferences_2 == 0 && human_managers->get_holiday_value(0) == 0) {
                    get_current_time_seconds((u32)frame.text);
                    difference = *(s32 *)frame.text - seat_continue_countdown_starts[current_page].field_0;
                    menubar->field_f2 = difference;
                    flags = 1;
                    if (difference < 5) {
                        print_to_text(text_buffer, number_format, -difference + 5);
                        flags = 4;
                        *(s16 *)&frame.text[4] = red_colour;
                    }
                    menubar->field_ee = 1;
                    screens.send_signal_packet();
                }
                menubar->continue_button_widget = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, flags, *(s32 *)&frame.text[4], text_buffer, 0, 1000, 0, column);
                menubar->continue_button_state = 1;
                goto go_on_5;
            }
        } else {
            format_text(text_buffer, continue_button_text);
            *(s16 *)frame.text = light_grey_colour;
            menubar->continue_button_widget = ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 44, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column);
            menubar->continue_button_state = 2;
        }
        go_on_4:;
        seat_continue_countdown_starts[current_page].field_0 = -1;
        go_on_5:;
        frame.row++;
        if (here::count_human_managers(0) != 0 && human != 0 && is_new_manager_page() == 0) {
            format_person_name(human, text_buffer, 2000, 1);
            break_line_at_middle(text_buffer, 1, 1);
            *(s16 *)frame.text = pale_cyan_colour;
            area_4 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
            national_job_nation = (s32)human->national_job_nation;
            menubar_2 = menubar;
            if (national_job_nation != 0) {
                menubar_2 = menubar;
                if (is_youth_national_team((Club *)national_job_nation) == 0) {
                    nation_name = national_job_nation + 56;
                    format_text(text_buffer, draw_menubar_text_10, ((Nation *)national_job_nation)->short_name_gender, ((Nation *)national_job_nation)->short_name_gender, nation_name);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2005, national_job_nation, area_4);
                    if (has_internal_reserves((Club *)national_job_nation) != 0) {
                        format_text(text_buffer, team_name_text_10, ((Nation *)national_job_nation)->short_name_gender, ((Nation *)national_job_nation)->short_name_gender, nation_name);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2006, national_job_nation, area_4);
                    }
                    menubar_2 = menubar;
                }
                arguments = ((Nation *)national_job_nation)->short_name_gender;
                if (*(s8 *)((s32)competition_manager->nation_squad_flags + ((Nation *)*(s32 *)(national_job_nation + 83))->id) != 0) {
                    format_text(text_buffer, draw_menubar_text_11, arguments, arguments, national_job_nation + 56);
                } else {
                    format_text(text_buffer, draw_menubar_text_12, arguments, arguments, national_job_nation + 56);
                }
                national_team_database = get_youth_national_team((Nation *)*(s32 *)(national_job_nation + 83));
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2005, (s32)national_team_database, area_4);
                if (human_managers->is_second_option_set(0, (Person *)(u32)&frame.second_option_person) != 0 || frame.second_option_person == 0) {
                    if (human_managers->is_second_option_set(0, 0) != 0) {
                        format_text(text_buffer, draw_menubar_text_13);
                    } else {
                        format_text(text_buffer, draw_menubar_text_14);
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1075, 0, area_4);
                }
                format_text(text_buffer, draw_menubar_text_15);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1056, 0, area_4);
                format_text(text_buffer, draw_menubar_text_16);
                current_page_7 = current_page;
                if (seat_modal_page_counts[current_page_7].modal_page_count == 0 && preferences_2 == 0) {
                    ((Display *)page_displays[current_page_7].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1053, 0, area_4);
                } else {
                    ((Display *)page_displays[current_page_7].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
            }
            club = human->club;
            if (club != 0) {
                short_name = (s32)club->short_name;
                format_text(text_buffer, draw_menubar_text_17, club->short_name_gender, club->short_name_gender, short_name);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2005, (s32)club, area_4);
                if (has_internal_reserves(club) != 0) {
                    format_text(text_buffer, reserves_squad_name_format, club->short_name_gender, club->short_name_gender, short_name);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2006, (s32)club, area_4);
                    if (human_managers->is_first_option_set(0) != 0) {
                        format_text(text_buffer, draw_menubar_text_13);
                    } else {
                        format_text(text_buffer, draw_menubar_text_18);
                    }
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1061, 0, area_4);
                }
                linked_club = get_linked_club(club, 0, 1);
                if (linked_club != 0) {
                    format_text(text_buffer, draw_menubar_text_17, linked_club->short_name_gender, linked_club->short_name_gender, linked_club->short_name);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 2005, (s32)linked_club, area_4);
                }
                format_text(text_buffer, board_confidence_screen_text_2);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1055, 0, area_4);
                format_text(text_buffer, draw_menubar_text_19);
                current_page_6 = current_page;
                if (seat_modal_page_counts[current_page_6].modal_page_count == 0 && preferences_2 == 0) {
                    ((Display *)page_displays[current_page_6].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1052, 0, area_4);
                } else {
                    ((Display *)page_displays[current_page_6].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
                }
                ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
                menubar_2 = menubar;
            }
            format_text(text_buffer, draw_menubar_text_20);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1001, 0, area_4);
            format_text(text_buffer, draw_menubar_text_21);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1003, 0, area_4);
            format_text(text_buffer, draw_menubar_text_22);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1076, 0, area_4);
            format_text(text_buffer, manager_stats_screen_text_1);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1070, 0, area_4);
            format_text(text_buffer, job_info_screen_text_1);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1054, 0, area_4);
            format_text(text_buffer, transfers_label);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1045, 0, area_4);
            format_text(text_buffer, draw_menubar_text_23, empty_text);
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1004, 0, area_4);
            if (human_managers->get_holiday_value(0) == 0) {
                format_text(text_buffer, draw_menubar_text_24);
                current_page_5 = current_page;
                if (seat_modal_page_counts[current_page_5].modal_page_count == 0 && preferences_2 == 0) {
                    ((Display *)page_displays[current_page_5].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1007, 0, area_4);
                } else {
                    ((Display *)page_displays[current_page_5].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
                }
                if (menubar_2->field_ee != 0) {
                    *(s16 *)frame.text = light_grey_colour;
                    result_11 = ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 44, 1, *(s32 *)frame.text, empty_text, 0, 1069, 0, -1);
                    screens.send_word_packet(result_11);
                } else {
                    screens.send_word_packet(-1);
                }
            } else if (((T *)&screens)->count_idle_pages() <= 1) {
                *(s16 *)frame.text = light_grey_colour;
                result_11 = ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 44, 1, *(s32 *)frame.text, empty_text, 0, 1008, 0, -1);
                screens.send_word_packet(result_11);
            } else {
                screens.send_word_packet(-1);
            }
            if (here::count_human_managers(0) > 1) {
                format_text(text_buffer, draw_menubar_text_25);
                area_5 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_4));
                for (j = 0; j < 16; j++) {
                    person_3 = persons;
                    person_2 = &person_3[person_count - j - 1];
                    person = person_2;
                    if (person_2->classification == 1 && (s32)person != page_managers[current_page].manager) {
                        format_person_name(person, frame.out_2, 200, 1);
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, frame.out_2, 0, 1044, (s32)person, area_5);
                    }
                }
                format_text(text_buffer, draw_menubar_text_26, empty_text);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1044, 0, area_5);
                column = *(s32 *)&frame.text[8];
            }
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_4);
            format_text(text_buffer, draw_menubar_text_27);
            current_page_4 = current_page;
            if (seat_modal_page_counts[current_page_4].modal_page_count == 0 && preferences_2 == 0) {
                ((Display *)page_displays[current_page_4].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1010, 0, area_4);
            } else {
                ((Display *)page_displays[current_page_4].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area_4);
            }
        } else {
            format_text(text_buffer, draw_menubar_text_28);
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, pale_cyan_colour, text_buffer);
        }
        frame.row++;
        format_text(text_buffer, competitions_label);
        *(s16 *)frame.text = light_grey_colour;
        tab_bar_2 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
        frame.text[8] = -1;
        *(s32 *)&frame.text[4] = sort_nation_slots(0);
        ((KeyNation *)frame.text_2)->init_nation_group(0, *(s32 *)&frame.text[4], 0);
        count = 0;
        while (count < 35) {
            kind = *(s8 *)(count + *(s32 *)&frame.text[4]);
            table_offset = kind * 9;
            nation_2 = (Nation **)((u32)nation_season_table + table_offset * 8);
            if (*(s32 *)((u32)nation_competition_lists + table_offset * 8) != 0) {
                if (kind == 0) {
                    format_text(text_buffer, world_cup_text);
                    widget_2 = ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, tab_bar_2);
                } else if (kind == 1) {
                    format_text(text_buffer, international_competition_text, empty_text);
                    widget_2 = ((AwardScreens *)&screens)->add_tab(tab_bar_2, text_buffer, 0, 0);
                } else if (kind == 2) {
                    format_text(text_buffer, competition_day_screen_text_5, empty_text);
                    widget_2 = ((AwardScreens *)&screens)->add_tab(tab_bar_2, text_buffer, 0, 0);
                } else {
                    continent = (Continent *)nation_2[1];
                    if (continent != 0) {
                        get_continent_adjective(continent, frame.out, 100, 20);
                        widget_2 = ((AwardScreens *)&screens)->add_tab(tab_bar_2, frame.out, 0, 0);
                    } else {
                        nation_3 = *nation_2;
                        if (nation_3 == 0) {
                            REPORT_ERROR(menubar_source, 3391);
                            count++;
                            continue;
                        }
                        if (nation_3->league_selected != 0) {
                            if (((T *)frame.text_2)->get_group_column_count() > 1 && ((KorFaCup2 *)frame.text_2)->is_in_second_group(*nation_2) != frame.text[8]) {
                                frame.text[8] = ((KorFaCup2 *)frame.text_2)->is_in_second_group(*nation_2);
                                ((KeyNation *)frame.text_2)->format_nation_group_label(text_buffer, 2000, *(s32 *)&frame.text[8]);
                                *(s32 *)frame.text = ((AwardScreens *)&screens)->create_tab_bar(((AwardScreens *)&screens)->add_tab(tab_bar_2, text_buffer, 0, 0));
                            } else if (((KeyNation *)frame.text_2)->get_group_column_count() == 1) {
                                *(s32 *)frame.text = tab_bar_2;
                            }
                            widget_2 = ((AwardScreens *)&screens)->add_tab(*(s32 *)frame.text, (*nation_2)->name, 0, 0);
                        } else {
                            count++;
                            continue;
                        }
                    }
                }
                tab_bar = ((AwardScreens *)&screens)->create_tab_bar(widget_2);
                if (nation_2[4] != 0) {
                    for (i = 0; i < (s32)nation_2[3]; i++) {
                        competition = ((s32 *)nation_2[4])[i];
                        if (competition != 0) {
                            ((AwardScreens *)&screens)->add_tab(tab_bar, (char *)(*(s32 *)(competition + 4) + 56), 2000, *(s32 *)(competition + 4));
                        }
                    }
                    nation = *nation_2;
                    if (nation != 0) {
                        nation_awards_3 = award_manager->get_nation_awards(nation);
                        if (nation_awards_3 != 0) {
                            ((Menubar *)&screens)->add_blank_box(tab_bar);
                            format_text(text_buffer, awards_tab_label);
                            ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 2004, *(s32 *)(*(s32 *)nation_awards_3->transfer_windows + 5));
                        }
                    }
                }
                category_list_address = *(s32 *)&frame.text[4];
                category_kind = *(s8 *)(category_list_address + count);
                if (category_kind == 0 || category_kind == 1) {
                    ((Menubar *)&screens)->add_blank_box(tab_bar);
                    if (*(s8 *)(category_list_address + count) == 0) {
                        nation_awards_2 = (AwardManager *)award_manager->nation_awards->field_0;
                    } else {
                        nation_awards_2 = (AwardManager *)award_manager->nation_awards->team_award_list;
                    }
                    format_text(text_buffer, awards_tab_label);
                    ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 2004, *(s32 *)((s32)((FileLlist *)nation_awards_2->team_award_list)->field_0 + 5));
                    format_text(text_buffer, draw_menubar_text_29);
                    ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 1011, 0);
                }
                if (*(s8 *)(*(s32 *)&frame.text[4] + count) == 3) {
                    ((Menubar *)&screens)->add_blank_box(tab_bar);
                    nation_awards = award_manager->nation_awards->nation_awards;
                    format_text(text_buffer, awards_tab_label);
                    ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 2004, *(s32 *)((s32)((FileLlist *)nation_awards->team_award_list)->field_0 + 5));
                    format_text(text_buffer, uefa_coefficients_screen_text_1);
                    ((AwardScreens *)&screens)->add_tab(tab_bar, text_buffer, 1036, 0);
                }
            }
            count++;
        }
        frame.row++;
        format_text(text_buffer, draw_menubar_text_30);
        *(s16 *)frame.text = light_grey_colour;
        area_3 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
        format_text(text_buffer, nations_label);
        parent_box_6 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        draw_continent_menu(parent_box_6, 1012, 0);
        format_text(text_buffer, club_search_page_text_2);
        parent_box_5 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        draw_continent_menu(parent_box_5, 1013, 0);
        format_text(text_buffer, club_search_page_text_3);
        parent_box_4 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        draw_continent_menu(parent_box_4, 1014, 0);
        format_text(text_buffer, league_label);
        parent_box_3 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        draw_league_nation_menu(parent_box_3, 1015, 0);
        format_text(text_buffer, club_search_page_text_4);
        parent_box_2 = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        draw_league_nation_menu(parent_box_2, 1016, 0);
        format_text(text_buffer, club_search_page_text_5, empty_text);
        parent_box = ((T *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 0, 0, area_3));
        draw_continent_menu(parent_box, 1017, 0);
        frame.row++;
        format_text(text_buffer, draw_menubar_text_31);
        *(s16 *)frame.text = light_grey_colour;
        area_2 = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
        format_text(text_buffer, nation_label);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1018, 1, area_2);
        format_text(text_buffer, club_label);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1018, 2, area_2);
        format_text(text_buffer, search_form_page_text_1);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1018, 3, area_2);
        format_text(text_buffer, draw_menubar_text_32, empty_text);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1018, 4, area_2);
        if (does_folder_exist(build_file_path(history_folder, empty_text)) != 0) {
            language = game_settings->language;
            if (language == 0 || language == 1) {
                current_offset = current_page * 768;
                page_display_address = (u32)&screens + current_offset;
                if (*(s16 *)((u32)seat_page_history + current_offset) == 0) {
                    ((Display *)*(s32 *)(page_display_address + 2044))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, area_2);
                    format_text(text_buffer, draw_menubar_text_33);
                    ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1065, 0, area_2);
                }
            }
        }
        if (preferences_2 == 0) {
            draw_change_player_menu(column, (u32)&frame.row, 1);
        } else {
            draw_change_player_menu(column, (u32)&frame.row, 0);
        }
        frame.row++;
        format_text(text_buffer, draw_menubar_text_34);
        *(s16 *)frame.text = yellow_colour;
        area = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(130, 0, 0, 0, 0, 0, frame.row, 0x1021, 0, 0, 12, 1, *(s32 *)frame.text, text_buffer, 0, 0, 0, column));
        format_text(text_buffer, draw_menubar_text_35);
        if (seat_page_history[current_page].seat_person_id == 0 && is_new_manager_page() == 0 && screens.count_modal_pages() == 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1022, 0, area);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
        format_text(text_buffer, draw_menubar_text_36, empty_text);
        if (find_free_manager_record() != 0 && is_new_manager_page() == 0 && human_managers->absence_count == 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1019, 0, area);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
        format_text(text_buffer, draw_menubar_text_37);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1020, 0, area);
        if (network_connection != 0) {
            pointer = (s32 *)page_managers[current_page].manager;
            if (pointer != 0 && (*(s8 *)pointer[1] != 0 || *(s8 *)pointer[2] != 0)) {
                format_text(text_buffer, draw_menubar_text_4);
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1057, 0, area);
            }
        }
        format_text(text_buffer, game_settings_text);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1059, 0, area);
        format_text(text_buffer, draw_menubar_text_38);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1073, 0, area);
        format_text(text_buffer, hall_of_fame_title);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1066, 0, area);
        format_text(text_buffer, game_credits_title);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1067, 0, area);
        format_text(text_buffer, web_sites_title);
        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1068, 0, area);
        format_text(text_buffer, draw_menubar_text_39, empty_text);
        if (seat_page_history[current_page].seat_person_id == 0 && screens.count_modal_pages() == 0) {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1071, 0, area);
        } else {
            ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
        }
        if (seat_page_history[current_page].seat_person_id != 0) {
            format_text(text_buffer, draw_menubar_text_40);
            current_page_3 = current_page;
            if (seat_modal_page_counts[current_page_3].modal_page_count == 0) {
                ((Display *)page_displays[current_page_3].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1026, 0, area);
            } else {
                ((Display *)page_displays[current_page_3].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
            }
        } else {
            format_text(text_buffer, draw_menubar_text_41, empty_text);
            if (screens.count_modal_pages() == 0) {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1026, 0, area);
            } else {
                ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, area);
            }
        }
        menubar->menubar_mode = 2;
        menubar->title = (MatchDay *)title;
        zero = 0;
    } else if ((s8)mode == 3) {
        match_day_4 = (Preferences *)menubar->match_day;
        if (match_day_4 != 0) {
            value_7 = *(s32 *)((s32)match_day_4 + 95);
            frame.row = 0;
            print_to_text(text_buffer, number_format, *(s16 *)(value_7 + 77));
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1061, 0, 12, 5, yellow_colour, text_buffer);
            display_offset = current_page * 768;
            frame.row++;
            table = ((Display *)*(s32 *)((u32)page_displays + display_offset))->create_area(5, 10, 85, 590, 2, 0, 13, 0, 1, 0, -1);
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 40);
                ((SearchEditSession *)&screens)->add_button(table, 0, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -2, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 0, frame.row, 0x1021, 0, 12, 1, light_grey_colour, back_button_text, -2, 0);
            }
            if (current_font != -1) {
                print_to_text(text_buffer, character_format, 41);
                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 0x1021, 0, 12, 0, yellow_colour, text_buffer, -3, 0);
            } else {
                ((SearchEditSession *)&screens)->add_button(table, 1, frame.row, 0x1021, 0, 12, 1, light_grey_colour, forward_button_text, -3, 0);
            }
            frame.row++;
            format_text(text_buffer, get_continue_button_text_text_4);
            ((Display *)page_displays[current_page].display)->draw_text_box(1, 0, 0, 0, 0, 0, frame.row, 0x1061, 0, 0, 12, 1, light_grey_colour, text_buffer, 0, 0, 0, column);
            frame.row++;
            format_text(text_buffer, club_name_format_2, *(s8 *)((s32)match_day_4->favourite_staff[1] + 82), *(s8 *)((s32)match_day_4->favourite_staff[1] + 82), (s32)match_day_4->favourite_staff[1] + 56);
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row, 0x1021, 0, 44, 1, light_grey_colour, text_buffer);
            frame.row++;
            format_text(text_buffer, club_name_format_2, *(s8 *)((s32)match_day_4->favourite_staff[2] + 82), *(s8 *)((s32)match_day_4->favourite_staff[2] + 82), (s32)match_day_4->favourite_staff[2] + 56);
            light_grey_colour_2 = light_grey_colour;
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row++, 0x1021, 0, 44, 1, light_grey_colour_2, text_buffer);
            format_text(text_buffer, match_screen_text_4);
            ((SearchEditSession *)&screens)->add_label(column, 0, frame.row++, 0x1021, 0, 44, 1, light_grey_colour, text_buffer);
            menubar->menubar_mode = 3;
            menubar->title = (MatchDay *)title;
            zero = 0;
        }
    }
    if ((s32)menubar != (s32)zero) {
        page = current_page;
        if (seat_modal_page_counts[page].modal_page_count == (s16)(s32)zero) {
            news_source_2 = (s32)news_manager;
            if (news_source_2 != (s32)zero) {
                if (((T *)news_source_2)->count_unread_news(page_managers[page].manager, (s32)zero) > 0 && (s8)mode != 3) {
                    format_text(text_buffer, draw_menubar_text_42);
                    if ((game_settings->options & 0x20000) != 0) {
                        black_colour_7 = black_colour;
                        *(s16 *)frame.text = red_colour;
                        *(s16 *)&frame.text[4] = black_colour_7;
                        *(s16 *)&frame.text[8] = black_colour_7;
                        result_2 = ((Display *)page_displays[current_page].display)->draw_text_box(2050, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1001, (s32)zero, -1);
                    } else {
                        *(s16 *)frame.text = red_colour;
                        black_colour_6 = black_colour;
                        *(s16 *)&frame.text[4] = black_colour_6;
                        *(s16 *)&frame.text[8] = black_colour_6;
                        result_2 = ((Display *)page_displays[current_page].display)->draw_text_box(2, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1001, (s32)zero, -1);
                    }
                    menubar->notice_button_widget = result_2;
                    menubar->notice_button_kind = 1;
                    menubar->field_da = zero;
                    menubar->field_de = zero;
                    goto go_on_9;
                }
                page = current_page;
            }
        }
        page_offset_2 = page * 768;
        page_manager = *(s32 *)((u32)page_managers + page_offset_2);
        if (page_manager != (s32)zero && ((s32 *)manager_chat_flags)[(s16)(*(s16 *)page_manager - *(s16 *)&person_count + 16)] != (s32)zero && (s8)mode != 3) {
            format_text(text_buffer, draw_menubar_text_43);
            if ((game_settings->options & 0x20000) != 0) {
                black_colour_5 = black_colour;
                *(s16 *)frame.text = red_colour;
                *(s16 *)&frame.text[4] = black_colour_5;
                *(s16 *)&frame.text[8] = black_colour_5;
                result = ((Display *)page_displays[current_page].display)->draw_text_box(2050, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1057, (s32)zero, -1);
            } else {
                black_colour_4 = black_colour;
                *(s16 *)frame.text = red_colour;
                *(s16 *)&frame.text[4] = black_colour_4;
                *(s16 *)&frame.text[8] = black_colour_4;
                result = ((Display *)page_displays[current_page].display)->draw_text_box(2, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1057, (s32)zero, -1);
            }
            menubar->notice_button_widget = result;
            menubar->notice_button_kind = 2;
        } else {
            if (*(s16 *)((u32)seat_modal_page_counts + page_offset_2) == (s16)(s32)zero) {
                extra_value = (Person *)here::count_human_managers(1);
                if ((s32)extra_value > (s32)zero && (s8)mode != 3) {
                    other_value = here::count_human_managers((s32)zero);
                    if (other_value == 2) {
                        format_text(text_buffer, draw_menubar_text_44);
                    } else {
                        format_text(text_buffer, draw_menubar_text_45, extra_value, other_value);
                    }
                    if ((game_settings->options & 0x20000) != 0) {
                        black_colour_3 = black_colour;
                        *(s16 *)frame.text = yellow_colour;
                        *(s16 *)&frame.text[4] = black_colour_3;
                        *(s16 *)&frame.text[8] = black_colour_3;
                        box_id = ((Display *)page_displays[current_page].display)->draw_text_box(2050, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1020, (s32)zero, -1);
                    } else {
                        *(s16 *)frame.text = yellow_colour;
                        black_colour_2 = black_colour;
                        *(s16 *)&frame.text[4] = black_colour_2;
                        *(s16 *)&frame.text[8] = black_colour_2;
                        box_id = ((Display *)page_displays[current_page].display)->draw_text_box(2, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, text_buffer, (s32)zero, 1020, (s32)zero, -1);
                    }
                    menubar->notice_button_widget = box_id;
                    menubar->notice_button_kind = 3;
                    menubar->field_da = extra_value;
                    menubar->field_de = (Person *)other_value;
                    goto go_on_9;
                }
                page = current_page;
            }
            colour = black_colour;
            if ((game_settings->options & 0x20000) != 0) {
                *(s16 *)frame.text = colour;
                *(s16 *)&frame.text[4] = colour;
                *(s16 *)&frame.text[8] = colour;
                widget = ((Display *)page_displays[page].display)->draw_text_box(2050, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, empty_text, (s32)zero, (s32)zero, (s32)zero, -1);
            } else {
                *(s16 *)frame.text = colour;
                *(s16 *)&frame.text[4] = colour;
                *(s16 *)&frame.text[8] = colour;
                widget = ((Display *)page_displays[page].display)->draw_text_box(2, 10, 550, 80, 590, (s32)zero, (s32)zero, 1, *(s32 *)&frame.text[8], *(s32 *)&frame.text[4], 12, 1, *(s32 *)frame.text, empty_text, (s32)zero, (s32)zero, (s32)zero, -1);
            }
            menubar->notice_button_widget = widget;
            menubar->notice_button_kind = 0;
        }
        menubar->field_da = zero;
        menubar->field_de = zero;
    }
    go_on_9:;
    current_page_2 = current_page;
    if (page_managers[current_page_2].manager != (s32)zero) {
        current_page_2 = (s32)human_managers->get_holiday_value(zero);
        if (current_page_2 != 0) {
            current_page_2 = human_managers->set_manager_stored_value(here::get_tick_count(), zero);
        }
    }
    if ((s32)menubar != (s32)zero) {
        if (menubar->expiry_time == zero) {
            expiry_time = (Person *)(here::get_tick_count() + 1000);
            menubar->expiry_time = expiry_time;
            return (u32)expiry_time;
        }
    }
    return current_page_2;
}

// fn_00761260 exact

s32 Menubar::add_blank_box(s32 parent_box)
{
    return ((Display *)*(s32 *)(this->field_382a * 768 + (s32)this + 2044))->draw_text_box(1, 0, 0, 0, 0, 0, 0, 0x1000010, dark_green_colour, yellow_colour, 1, 1, black_colour, 0, 0, 0, 0, parent_box);
}

// fn_007612c0 plays
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 draw_change_player_menu(s16 parent_box, s32 row_count, s32 ignore_busy)
{
    struct Frame {
        u8 unused[2];
        u8 out_count[6];
        u8 unused_2[4];
        char text_c[64];
        char out_name[100];
        char out[200];
    } frame;
    s32 i;
    Person **entry;
    s16 column;
    Person *person;
    s16 page;
    Person *listed_person;
    s32 team;
    screens.get_seat_people((u32)frame.text_c, (u32)frame.out_count, current_page);
    if (*(s16 *)frame.out_count > 1 && is_new_manager_page() == 0) {
        *(s32 *)row_count += 1;
        format_text(text_buffer, change_player_menu_text_1);
        *(s16 *)&frame.out_count[2] = pale_cyan_colour;
        column = ((Display *)page_displays[current_page].display)->create_area(0, 0, 0, 0, 0, 0, 0, 0, 48, dark_green_colour, ((Display *)page_displays[current_page].display)->draw_text_box(130, 0, 0, 0, 0, 0, *(s32 *)row_count, 0x1021, 0, 0, 12, 1, *(s32 *)&frame.out_count[2], text_buffer, 0, 0, 0, parent_box));
        here::sort_array((u32)frame.text_c, *(s16 *)frame.out_count, 4, (u32)compare_people_by_name);
        i = 0;
        if (*(s16 *)frame.out_count > 0) {
            *(s32 *)&frame.out_count[2] = (u32)frame.text_c;
            entry = (Person **)frame.text_c;
            do {
                person = *entry;
                if (person != 0) {
                    format_person_name(person, frame.out, 200, 1);
                    team = (s32)person->club;
                    if (team == 0 && (team = (s32)person->national_job_nation) == 0) {
                        strcpy(text_buffer, frame.out);
                        entry = (Person **)*(s32 *)&frame.out_count[2];
                    } else {
                        format_team_name((Club *)team, 0, frame.out_name, 100, 1, 1);
                        format_text(text_buffer, change_player_menu_text_2, frame.out, frame.out_name);
                    }
                    page = current_page;
                    listed_person = *entry;
                    if ((s32)listed_person == page_managers[page].manager) {
                        ((Display *)page_displays[page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, black_colour, 1, 1, light_grey_colour, text_buffer, 0, 1021, (s32)person, column);
                    } else if (screens.get_person_ready_flag(listed_person) != 0 && ignore_busy == 0) {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 33, 1, black_colour, text_buffer, 0, 0, 0, column);
                    } else {
                        ((Display *)page_displays[current_page].display)->draw_text_box(2, 0, 0, 0, 0, 0, 0, 16, dark_green_colour, yellow_colour, 1, 1, black_colour, text_buffer, 0, 1021, (s32)person, column);
                    }
                }
                entry++;
                i++;
                *(s32 *)&frame.out_count[2] = (s32)entry;
            } while (i < *(s16 *)frame.out_count);
        }
    }
    return 1;
}

// fn_007615d0 plays alone
#include "match.h"
#include "records.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 number_format[];
extern "C" u8 enter_file_name_prompt[];
extern "C" u8 unable_to_save_title[];
extern "C" u8 please_confirm_title[];
extern "C" u8 continue_button_text[];
extern "C" u8 waiting_text[];
extern "C" u8 draw_menubar_text_45[];  // g_00a5a394
extern "C" u8 draw_menubar_text_44[];  // g_00a5a3c0
extern "C" u8 draw_menubar_text_43[];  // g_00a5a3d0
extern "C" u8 draw_menubar_text_42[];  // g_00a5a3e0
extern "C" u8 draw_menubar_text_35[];  // g_00a5a4b4
extern "C" u8 draw_menubar_text_9[];  // g_00a5a728
extern "C" u8 draw_menubar_text_8[];  // g_00a5a738
extern "C" u8 draw_menubar_text_7[];  // g_00a5a764
extern "C" u8 run_menubar_action_text_18[];  // g_00a5a810
extern "C" u8 run_menubar_action_text_17[];  // g_00a5a820
extern "C" u8 run_menubar_action_text_16[];  // g_00a5a838
extern "C" u8 run_menubar_action_text_15[];  // g_00a5a84c
extern "C" u8 run_menubar_action_text_14[];  // g_00a5a864
extern "C" u8 run_menubar_action_text_13[];  // g_00a5a88c
extern "C" u8 run_menubar_action_text_12[];  // g_00a5a8c0
extern "C" u8 run_menubar_action_text_11[];  // g_00a5a8ec
extern "C" u8 run_menubar_action_text_10[];  // g_00a5a91c
extern "C" u8 run_menubar_action_text_9[];  // g_00a5a934
extern "C" u8 run_menubar_action_text_8[];  // g_00a5a944
extern "C" u8 run_menubar_action_text_7[];  // g_00a5a988
extern "C" u8 run_menubar_action_text_6[];  // g_00a5a9a4
extern "C" u8 run_menubar_action_text_5[];  // g_00a5a9b8
extern "C" u8 run_menubar_action_text_4[];  // g_00a5aa00
extern "C" u8 run_menubar_action_text_3[];  // g_00a5aa44
extern "C" u8 run_menubar_action_text_2[];  // g_00a5aa74
extern "C" u8 run_menubar_action_text_1[];  // g_00a5aaa8
extern "C" u8 save_file_extension[];
extern "C" s32 has_unsaved_match_result;
extern "C" u8 empty_text[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" s8 time_of_day;
extern "C" u8 game_date[];
extern "C" u16 game_year;
extern "C" s32 game_settings;
extern "C" s16 light_grey_colour;
extern "C" s16 red_colour;
extern "C" s16 dark_red_colour;
extern "C" s16 black_colour;
extern "C" s16 yellow_colour;
extern "C" s32 human_managers;
extern "C" u8 left_button_down[];
extern "C" s32 manager_manager;
extern "C" s32 is_match_day_playing;
extern "C" s32 match_day;
extern "C" u8 manager_chat_flags[];
extern "C" u8 menubars[];
extern "C" s32 list_scroll_start;
extern "C" s32 news_manager;
extern "C" s32 scout_manager;
extern "C" u8 screens[];
extern "C" u8 seat_page_history[];
extern "C" u8 page_managers[];
extern "C" u8 seat_modal_page_counts[];
extern "C" u8 seat_continue_countdown_starts[];
extern "C" s16 current_page;
extern "C" s32 is_resuming_page;
extern "C" s32 network_connection;
extern "C" s16 fallback_widget_id;
extern "C" s32 pending_command;
extern "C" s32 command_argument;
extern "C" u8 last_save_name[];
extern "C" u8 last_autosave_date[];
extern "C" s32 last_autosave_date_upper_word;  // g_00dd70a4
extern "C" s32 is_game_in_progress;
extern "C" s32 has_save_file_name;
extern "C" s32 is_disk_full;
extern "C" s32 is_out_of_memory;
extern "C" s32 tactics_manager;
extern "C" s32 all_transfers;
extern "C" u8 text_buffer[];
void open_club_screen_for_person(s32, s32, s32, s32, s32);  // fn_004542f0
void open_world_rankings_screen();  // fn_0049c0b0
void open_uefa_coefficients_screen();  // fn_0049c700
void open_credits_page();  // fn_004e5920
void open_uefa_coefficients_screen_cro_a1();  // fn_005134c0
void get_club_colours(s32, s32, s32, s32);  // fn_0053b640
void format_person_name(s32, s32, s32, s32);  // fn_0053dba0
void open_file_dialog(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0058f500
void open_message_box(s32, s32, s32, s32, s32, s32, s32);  // fn_00591840
void open_club_picker(s32, s32, s32, s32);  // fn_005a0650
void open_search_form_screen(s32);  // fn_005a2c30
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void open_history_index(s32);  // fn_005f2b80
s32 get_main_continent();  // fn_006695c0
s32 get_main_nation();  // fn_00669600
s32 format_text(s32, s32, ...);  // fn_0066f4e0
void quit_game();  // fn_0068dbc0
void open_manager_stats_screen();  // fn_006ae1a0
void open_job_info_screen();  // fn_006b0a10
void open_board_confidence_screen(s32);  // fn_006b2080
void open_resign_confirm();  // fn_006b28b0
void open_holiday_screen();  // fn_006b2d60
void open_latest_scores_screen(s32, s32);  // fn_0071b1b0
s32 click_continue_button(s32);  // fn_00725ca0
void open_news_page(s32, s32);  // fn_00788010
void open_message_page(s32, s32);  // fn_007897f0
s32 get_available_memory_megabytes();  // fn_007a1710
s32 get_free_disk_megabytes(s32);  // fn_007a1820
void open_search_screen(s32);  // fn_00808540
void open_league_selection();  // fn_0081ce00
void open_manager_status_screen();  // fn_0081fea0
void open_new_manager_name_screen();  // fn_00820d40
void open_hall_of_fame_screen();  // fn_00825cc0
void open_disk_full_screen(s32);  // fn_00826a60
void open_out_of_memory_screen(s32);  // fn_00826ce0
s32 save_game(s32, s32);  // fn_0082e430
s32 count_human_managers(s32);  // fn_00838d10
s32 is_new_manager_page();  // fn_00838de0
s32 get_game_title();  // fn_00839570
s32 pick_title_colour(s32);  // fn_00839590
void open_person_screen(s32, s32, s32, s32, s32);  // fn_008702a0
void open_player_comparison(s32, s32, s32, s32, s32);  // fn_00870650
void open_compare_error_dialog(s32);  // fn_0088c440
void open_transfers_screen();  // fn_008f4fa0
s32 get_tick_count();  // fn_0090c510
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void join_path_parts(s32, s32, s32, s32, s32);  // fn_00945b13
extern "C" void get_current_time_seconds(s32);  // fn_00946ebb
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
void draw_manager_chat_screen();  // fn_007654d0
void run_manager_chat_click();  // fn_007657c0
void return_to_manager_screen();  // fn_00838a80
void end_manager_turn();  // fn_00838c00
void check_saved_game_file();  // fn_00838e10
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void format_weekday_numeric_date(s32, s16, u8);  // fn_0054a950
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void set_option(s32);  // fn_005d7c60
    void save_game_config();  // fn_005d8480
    s32 get_holiday_value(s32);  // fn_005fd210
    void set_holiday_value(s32, s32);  // fn_005fd2f0
    s32 is_first_option_set(s32);  // fn_005fd480
    void set_first_option(s8, s32);  // fn_005fd590
    s32 is_second_option_set(s32, s32);  // fn_005fd6b0
    void set_second_option(s8, s32);  // fn_005fd810
    s32 get_manager_stored_value(s32);  // fn_005fdc30
    void set_manager_stored_value(s32, s32);  // fn_005fdd30
    s8 get_match_option(s8, s32);  // fn_005fea50
    s32 get_saved_lineup(s32);  // fn_005fed50
    void forward_to_job_application_screen(s32);  // fn_0069b780
    s32 count_unread_news(s32, u8);  // fn_00786fe0
    s32 has_waiting_news(s32, s32);  // fn_00787350
    s32 get_compared_person(s8);  // fn_007f7920
    s32 open_page(s32, s32, s32, s32, s32);  // fn_007fe600
    s16 count_idle_pages();  // fn_007feb70
    s32 is_newest_page();  // fn_007febb0
    s32 is_first_page(s32);  // fn_007fec60
    s32 is_page_modal();  // fn_007fed30
    s32 has_page_enter_callback();  // fn_007fedd0
    void set_page_value(s32, s32, s32);  // fn_007ff270
    void add_player_seat(s32, s32, s32);  // fn_007ff8f0
    void switch_to_person(s32);  // fn_007ffcd0
    s32 get_person_waiting_flag(s32);  // fn_007ffdd0
    s32 get_person_ready_flag(s32);  // fn_007ffe40
    void set_person_ready_flag(s32, s32);  // fn_007ffeb0
    void send_signal_packet();  // fn_00800000
    void send_control_number(s32, s32);  // fn_00800580
    void send_control_integer(s32, s32);  // fn_00800d30
    void send_control_long(s32, s32);  // fn_00801350
    void send_control_state(s16, s16);  // fn_00801960
    void send_control_text(u16, s32);  // fn_00801c70
    void send_control_dword(s32, s32);  // fn_00801fc0
    void send_refresh_packet(s32, s32);  // fn_00802d00
    s16 count_all_pages();  // fn_008033c0
    s16 count_modal_pages();  // fn_00803d50
    void rebuild_and_reprice_club(s32);  // fn_0084abe0
    void set_selected_player(s32, s8, s32, s32);  // fn_00896a90
    void clear_or_restore_selection(s32, s32, s32, s32);  // fn_00896fe0
};
#pragma pack(1)

s32 run_menubar_action(s16 widget)  // fn_007615d0
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        char text_8[8];
        s32 part_10;
        char text_14[200];
        char text_dc[200];
        char text_1a4[260];
    } frame;
    s32 result;
    s16 quit_first_colour;
    s16 quit_second_colour;
    s32 quit_title;
    s16 restart_first_colour;
    s16 restart_second_colour;
    s32 restart_title;
    s32 person;
    s16 param_b;
    s16 param_a;
    s32 result_2;
    s32 result_3;
    s16 param_b_2;
    s16 param_a_2;
    s32 result_4;
    s32 result_5;
    s32 quit_command;
    s32 restart_command;
    s32 options_command;
    s32 load_command;
    s32 save_command;
    s32 exit_command;
    s32 manager_chat_command;
    s32 manager_status_command;
    s32 add_manager_command;
    s16 title_colour;
    s16 title_colour_2;
    s32 directory;
    s32 save_game_settings;
    s32 result_6;
    s16 title_colour_3;
    s16 title_colour_4;
    s32 file_name;
    s32 exit_game_settings;
    s32 directory_2;
    s32 result_7;
    s16 title_colour_5;
    s16 title_colour_6;
    s32 directory_3;
    s32 quit_game_settings;
    s32 result_8;
    s16 first_colour;
    s16 second_colour;
    s32 save_folder;
    s32 preferences;
    s32 dialog_title;
    s32 save_game_command;
    s32 param_b_3;
    s32 param_a_3;
    s32 result_9;
    s32 club;
    s32 person_2;
    s32 club_2;
    s32 screen_state;
    s32 switch_person_command;
    s32 history_index_command;
    s32 search_form_command;
    s32 continent;
    s32 friendly_sixth_kind_command;
    s32 nation;
    s32 friendly_fifth_kind_command;
    s32 nation_2;
    s32 friendly_fourth_kind_command;
    s32 continent_2;
    s32 friendly_third_kind_command;
    s32 continent_3;
    s32 friendly_second_kind_command;
    s32 continent_4;
    s32 friendly_first_kind_command;
    s32 uefa_coefficients_command;
    s32 world_rankings_command;
    s32 message_page_command;
    s32 stop_countdown_command;
    s32 param_b_4;
    s32 param_a_4;
    s32 result_10;
    s32 club_3;
    s32 person_3;
    s32 club_4;
    s32 human_managers_pointer;
    s32 title_colour_7;
    s32 holiday_cancel_command;
    s32 holiday_command;
    s32 profile_command;
    s32 transfers_command;
    s32 search_command;
    s32 news_command;
    s32 ignore_missing;
    s32 compared_person;
    s32 compared_person_2;
    s32 compare_command;
    s32 club_job_apply_command;
    s32 nation_job_apply_command;
    s32 team_to_show;
    s32 club_view_command;
    s32 resign_command;
    s32 nation_view_command;
    s32 param_b_5;
    s32 param_a_5;
    s32 person_4;
    s32 managed_nation;
    s32 arguments;
    s32 second_option_set;
    s32 nation_message_command;
    s32 param_b_6;
    s32 param_a_6;
    s32 person_5;
    s32 managed_club;
    s32 arguments_2;
    s32 first_option_set;
    s32 club_message_command;
    s32 job_info_command;
    s32 manager_stats_command;
    s32 latest_scores_command;
    s32 continue_news_command;
    s32 newest_page_command;
    s32 first_page_command;
    s32 exit_autosave_day_word;
    u16 year_at_exit_check;
    u16 exit_autosave_year;
    s32 autosave_screen_state;
    s32 pending_argument;
    s32 quit_autosave_day_word;
    u16 year_at_quit_check;
    u16 quit_autosave_year;
    s32 confirmed_command;
    s32 path;
    s16 param_b_7;
    s16 param_a_7;
    s32 result_11;
    s32 result_12;
    s16 param_b_8;
    s16 param_a_8;
    s32 result_13;
    s32 result_14;
    s8 count;
    Person *person_6;
    s32 saved_person_index;
    s32 saved_lineup;
    s32 club_5;
    s32 person_7;
    s32 person_8;
    s32 club_6;
    s32 param_b_9;
    s32 param_a_9;
    s32 result_15;
    s32 club_7;
    s32 person_9;
    s32 club_8;
    s32 current_seconds;
    s32 result_16;
    s32 countdown_seconds_elapsed;
    s32 human_manager_count;
    s32 joiners_button_state;
    s32 human_manager_count_2;
    s32 page_entry;
    s32 page_offset_2;
    s32 chat_button_state;
    s32 news_button_state;
    s32 page_manager;
    s32 new_mail_button_state;
    s32 unread_new_count;
    s32 news_manager_pointer;
    s32 shown_caption;
    s32 caption_difference;
    s32 upcoming_match;
    s32 blink_screen_state;
    s8 arguments_3;
    s32 value_70;
    MatchDay *running_match_day;
    s32 bar;
    s32 zero;
    s8 match_period;
    Fixture *match;
    MatchDay *match_state;
    s16 back_colour;
    s16 text_colour;
    s32 error_message;
    s32 error_title;
    s16 autosave_interval;
    s32 page_screen;
    s32 page_offset;
    s32 menubar;
    s32 human_index;
    s32 human;
    s32 command;
    command = row_first_or_usual((u32)screens, widget);
    if (command == 1060) {
        return -11;
    }
    page_offset = current_page * 768;
    human = *(s32 *)((u32)page_managers + page_offset);
    page_screen = (u32)screens + page_offset;
    if (human != 0) {
        human_index = *(s32 *)human - *(s32 *)person_count + 16;
        if (human_index >= 0 && human_index < 16) {
            menubar = (u32)menubars + human_index * 246;
            *&frame.part_4 = menubar;
            if (menubar != 0 && is_resuming_page == 0) {
                if (*(s8 *)*&frame.part_4 == 2) {
                    if ((((GameConfig *)game_settings)->options & 0x2000) != 0) {
                        zero = 0;
                        zero = 0;
                        if (*(s16 *)(page_screen + 2004) == 0 && is_new_manager_page() == 0 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                            if (has_save_file_name == 0) {
                                preferences = game_settings;
                                strcpy((s8 *)last_save_name, (s8 *)(preferences + 275));
                                save_folder = preferences + 15;
                                first_colour = pick_title_colour(0);
                                second_colour = pick_title_colour(1);
                                {
                                    dialog_title = format_text((u32)frame.text_dc, (u32)enter_file_name_prompt);
                                }
                                {
                                    open_file_dialog(format_text((u32)frame.text_14, (u32)run_menubar_action_text_1), dialog_title, 1, save_folder, (u32)save_file_extension, (u32)last_save_name, (u32)check_saved_game_file, second_colour, first_colour, 58, 0, 0, 0, 0);
                                }
                                return -4;
                            }
                            autosave_interval = ((GameConfig *)game_settings)->days_setting;
                            if (((T *)(u32)game_date)->get_days_since(*(s32 *)last_autosave_date, last_autosave_date_upper_word) >= autosave_interval) {
                                join_path_parts((u32)frame.text_1a4, 0, game_settings + 15, game_settings + 275, (u32)save_file_extension);
                                if (save_game((u32)frame.text_1a4, 22) != 0) {
                                    ((T *)(u32)screens)->send_refresh_packet(1, 0);
                                } else {
                                    ((T *)(u32)last_autosave_date)->copy_date((u32)frame.text_8, (u32)game_date);
                                    if (is_disk_full != 0) {
                                        is_disk_full = 0;
                                        is_out_of_memory = 0;
                                        open_disk_full_screen(2);
                                        return -4;
                                    }
                                    if (is_out_of_memory != 0) {
                                        is_disk_full = 0;
                                        is_out_of_memory = 0;
                                        open_out_of_memory_screen(2);
                                        return -4;
                                    }
                                    back_colour = dark_red_colour;
                                    text_colour = light_grey_colour;
                                    error_message = format_text((u32)text_buffer, (u32)run_menubar_action_text_2, (u32)frame.text_1a4);
                                    u8 out[200];
                                    error_title = format_text((u32)out, (u32)unable_to_save_title);
                                    {
                                        u8 out_2[200];
                                        open_message_box(format_text((u32)out_2, (u32)run_menubar_action_text_1), error_title, error_message, 0, text_colour, back_colour, 0);
                                    }
                                    return -4;
                                }
                            }
                        }
                    } else {
                        zero = 0;
                    }
                    match_state = (MatchDay *)match_day;
                    if ((s32)match_state != zero) {
                        match = (Fixture *)((s32)match_state->live_match);
                        if ((s32)match != zero) {
                            match_period = match->match_state;
                            if (match_period != 2 && match_period != 8) {
                                bar = *&frame.part_4;
                                if (*(s32 *)(bar + 226) == zero) {
                                    if (*(s8 *)(bar + 214) != 3) {
                                        format_text((u32)text_buffer, (u32)draw_menubar_text_9);
                                        ((T *)(u32)screens)->send_control_number(*(s16 *)(bar + 212), 2);
                                        ((T *)(u32)screens)->send_control_long(*(s16 *)(bar + 212), 12);
                                        ((T *)(u32)screens)->send_control_text(*(s16 *)(bar + 212), (u32)text_buffer);
                                        ((T *)(u32)screens)->send_control_dword(*(s16 *)(bar + 212), 1048);
                                        ((T *)(u32)screens)->send_refresh_packet(zero, zero);
                                        *(s8 *)(bar + 214) = 3;
                                    }
                                    goto go_on;
                                }
                            }
                        }
                    }
                    bar = *&frame.part_4;
                    if (is_new_manager_page() == 0 && (((T *)(u32)screens)->is_page_modal() == 0 || ((T *)(u32)screens)->has_page_enter_callback() != 0) && *(s32 *)(bar + 1) == zero) {
                        if (*(s8 *)(bar + 214) != 1) {
                            if (((T *)(u32)screens)->get_person_ready_flag(*(s32 *)((u32)page_managers + current_page * 768)) != 0) {
                                format_text((u32)text_buffer, (u32)waiting_text);
                                ((T *)(u32)screens)->send_control_integer(*(s16 *)(bar + 212), 0x1061);
                            } else {
                                if (*(s8 *)(bar + 214) == 3) {
                                    return -11;
                                }
                                format_text((u32)text_buffer, (u32)continue_button_text);
                                ((T *)(u32)screens)->send_control_integer(*(s16 *)(bar + 212), 0x1021);
                            }
                            ((T *)(u32)screens)->send_control_number(*(s16 *)(bar + 212), 2);
                            ((T *)(u32)screens)->send_control_long(*(s16 *)(bar + 212), 12);
                            ((T *)(u32)screens)->send_control_text(*(s16 *)(bar + 212), (u32)text_buffer);
                            ((T *)(u32)screens)->send_control_dword(*(s16 *)(bar + 212), 1000);
                            ((T *)(u32)screens)->send_refresh_packet(zero, zero);
                            *(s8 *)(bar + 214) = 1;
                        }
                    } else if (*(s8 *)(bar + 214) != 2) {
                        format_text((u32)text_buffer, (u32)continue_button_text);
                        ((T *)(u32)screens)->send_control_number(*(s16 *)(bar + 212), 1);
                        ((T *)(u32)screens)->send_control_long(*(s16 *)(bar + 212), 44);
                        ((T *)(u32)screens)->send_control_text(*(s16 *)(bar + 212), (u32)text_buffer);
                        ((T *)(u32)screens)->send_control_dword(*(s16 *)(bar + 212), zero);
                        ((T *)(u32)screens)->send_refresh_packet(zero, zero);
                        *(s8 *)(bar + 214) = 2;
                    }
                    go_on:;
                    if (get_tick_count() >= *(s32 *)(bar + 6)) {
                        blink_screen_state = *&frame.part_4;
                        *(s8 *)(blink_screen_state + 5) = 1 - *(s8 *)(blink_screen_state + 5);
                        *(s32 *)(blink_screen_state + 6) = get_tick_count() + 1000;
                        if (*(s8 *)(blink_screen_state + 5) == 1) {
                            running_match_day = (MatchDay *)match_day;
                            if (running_match_day != 0) {
                                value_70 = (s32)running_match_day->match_count;
                                if ((value_70 == 0 || (s8)(running_match_day->progress_count * 100 / value_70) < 100) && is_match_day_playing != 0) {
                                    if (value_70 != 0) {
                                        arguments_3 = running_match_day->progress_count * 100 / value_70;
                                    } else {
                                        arguments_3 = 0;
                                    }
                                    format_text((u32)text_buffer, (u32)draw_menubar_text_7, arguments_3);
                                    shown_caption = *&frame.part_4 + 12;
                                    caption_difference = strcmp((s8 *)shown_caption, (s8 *)text_buffer);
                                    if (caption_difference != 0) {
                                        ((T *)(u32)screens)->send_control_text(*(s16 *)(*&frame.part_4 + 10), (u32)text_buffer);
                                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                        strcpy((s8 *)shown_caption, (s8 *)text_buffer);
                                    }
                                    goto go_on_5;
                                }
                            }
                            if (*(s8 *)(blink_screen_state + 5) != 1) {
                                if ((((GameConfig *)game_settings)->options & 0x10000) == 0) {
                                    goto otherwise;
                                }
                            }
                        } else if ((((GameConfig *)game_settings)->options & 0x10000) == 0) {
                            goto otherwise;
                        }
                        upcoming_match = *(s32 *)(blink_screen_state + 226);
                        if (upcoming_match != 0) {
                            format_text((u32)text_buffer, (u32)draw_menubar_text_8, *(s8 *)(*(s32 *)(upcoming_match + 32) + 82), *(s8 *)(*(s32 *)(upcoming_match + 32) + 82), *(s8 *)(*(s32 *)(upcoming_match + 36) + 82), *(s8 *)(*(s32 *)(upcoming_match + 36) + 82), *(s32 *)(upcoming_match + 32) + 56, *(s32 *)(upcoming_match + 36) + 56);
                            shown_caption = *&frame.part_4 + 12;
                            caption_difference = strcmp((s8 *)shown_caption, (s8 *)text_buffer);
                            if (caption_difference != 0) {
                                ((T *)(u32)screens)->send_control_text(*(s16 *)(*&frame.part_4 + 10), (u32)text_buffer);
                                ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                strcpy((s8 *)shown_caption, (s8 *)text_buffer);
                            }
                        } else {
                            otherwise:;
                            ((T *)(u32)game_date)->format_weekday_numeric_date((u32)text_buffer, 2000, time_of_day);
                            shown_caption = *&frame.part_4 + 12;
                            if (strcmp((s8 *)shown_caption, (s8 *)text_buffer) != 0) {
                                ((T *)(u32)screens)->send_control_text(*(s16 *)(*&frame.part_4 + 10), (u32)text_buffer);
                                ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                strcpy((s8 *)shown_caption, (s8 *)text_buffer);
                            }
                        }
                    }
                }
                go_on_5:;
                if (*(s16 *)((u32)seat_modal_page_counts + current_page * 768) == 0) {
                    news_manager_pointer = news_manager;
                    if (news_manager_pointer != 0) {
                        unread_new_count = ((T *)news_manager_pointer)->count_unread_news(*(s32 *)((u32)page_managers + current_page * 768), 0);
                        news_button_state = *&frame.part_4;
                        if (unread_new_count > 0 && *(s8 *)news_button_state != 3) {
                            if (*(s8 *)(news_button_state + 217) != 1) {
                                format_text((u32)text_buffer, (u32)draw_menubar_text_42);
                                new_mail_button_state = *&frame.part_4;
                                ((T *)(u32)screens)->send_control_state(*(s16 *)(new_mail_button_state + 215), red_colour);
                                ((T *)(u32)screens)->send_control_text(*(s16 *)(new_mail_button_state + 215), (u32)text_buffer);
                                ((T *)(u32)screens)->send_control_dword(*(s16 *)(new_mail_button_state + 215), 1001);
                                ((T *)(u32)screens)->send_refresh_packet(0, 0);
                                *(s8 *)(new_mail_button_state + 217) = 1;
                                *(s32 *)(new_mail_button_state + 218) = 0;
                                *(s32 *)(new_mail_button_state + 222) = 0;
                            }
                            goto go_on_8;
                        }
                    } else {
                        news_button_state = *&frame.part_4;
                    }
                } else {
                    news_button_state = *&frame.part_4;
                }
                page_offset_2 = current_page * 768;
                page_manager = *(s32 *)((u32)page_managers + page_offset_2);
                page_entry = (u32)screens + page_offset_2;
                if (page_manager != 0 && *(s32 *)((u32)manager_chat_flags + (s16)(*(s16 *)page_manager - *(s16 *)person_count + 16) * 4) != 0 && *(s8 *)news_button_state != 3) {
                    if (*(s8 *)(news_button_state + 217) != 2) {
                        format_text((u32)text_buffer, (u32)draw_menubar_text_43);
                        chat_button_state = *&frame.part_4;
                        ((T *)(u32)screens)->send_control_state(*(s16 *)(chat_button_state + 215), red_colour);
                        ((T *)(u32)screens)->send_control_text(*(s16 *)(chat_button_state + 215), (u32)text_buffer);
                        ((T *)(u32)screens)->send_control_dword(*(s16 *)(chat_button_state + 215), 1057);
                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                        *(s8 *)(chat_button_state + 217) = 2;
                        *(s32 *)(chat_button_state + 218) = 0;
                        *(s32 *)(chat_button_state + 222) = 0;
                    }
                } else {
                    if (*(s16 *)(page_entry + 2022) == 0) {
                        human_manager_count_2 = count_human_managers(1);
                        joiners_button_state = *&frame.part_4;
                        if (human_manager_count_2 > 0 && *(s8 *)joiners_button_state != 3) {
                            human_manager_count = count_human_managers(0);
                            if (*(s8 *)(joiners_button_state + 217) == 3 && human_manager_count_2 == *(s32 *)(joiners_button_state + 218) && human_manager_count == *(s32 *)(joiners_button_state + 222)) {
                                goto go_on_8;
                            }
                            if (human_manager_count == 2) {
                                format_text((u32)text_buffer, (u32)draw_menubar_text_44);
                            } else {
                                format_text((u32)text_buffer, (u32)draw_menubar_text_45, human_manager_count_2, human_manager_count);
                            }
                            ((T *)(u32)screens)->send_control_state(*(s16 *)(joiners_button_state + 215), yellow_colour);
                            ((T *)(u32)screens)->send_control_text(*(s16 *)(joiners_button_state + 215), (u32)text_buffer);
                            ((T *)(u32)screens)->send_control_dword(*(s16 *)(joiners_button_state + 215), 1020);
                            ((T *)(u32)screens)->send_refresh_packet(0, 0);
                            *(s8 *)(joiners_button_state + 217) = 3;
                            *(s32 *)(joiners_button_state + 218) = human_manager_count_2;
                            *(s32 *)(joiners_button_state + 222) = human_manager_count;
                            goto go_on_8;
                        }
                    } else {
                        joiners_button_state = *&frame.part_4;
                    }
                    if (*(s8 *)(joiners_button_state + 217) != 0) {
                        ((T *)(u32)screens)->send_control_state(*(s16 *)(joiners_button_state + 215), black_colour);
                        ((T *)(u32)screens)->send_control_text(*(s16 *)(joiners_button_state + 215), (u32)empty_text);
                        human_manager_count = 0;
                        ((T *)(u32)screens)->send_control_dword(*(s16 *)(joiners_button_state + 215), 0);
                        ((T *)(u32)screens)->send_refresh_packet(0, 0);
                        *(s8 *)(joiners_button_state + 217) = 0;
                        *(s32 *)(joiners_button_state + 218) = 0;
                        *(s32 *)(joiners_button_state + 222) = human_manager_count;
                    }
                }
            }
        } else {
            *&frame.part_4 = 0;
        }
    } else {
        *&frame.part_4 = 0;
    }
    go_on_8:;
    if (widget == -1) {
        screen_state = *&frame.part_4;
        person_8 = 0;
        if (screen_state != 0 && *(s32 *)(screen_state + 238) != 0) {
            get_current_time_seconds((u32)frame.text_8);
            countdown_seconds_elapsed = *(s32 *)frame.text_8 - *(s32 *)((u32)seat_continue_countdown_starts + current_page * 768);
            if (countdown_seconds_elapsed > 5) {
                *(s32 *)((u32)seat_continue_countdown_starts + current_page * 768) = -1;
                *(s32 *)(screen_state + 238) = 0;
                if (*(s16 *)((u32)seat_modal_page_counts + current_page * 768) == 0) {
                    if (((T *)news_manager)->has_waiting_news(*(s32 *)((u32)page_managers + current_page * 768), 1) != 0) {
                        open_news_page(*(s32 *)((u32)page_managers + current_page * 768), 0);
                        return -4;
                    }
                }
                if (*(s16 *)((u32)seat_page_history + current_page * 768) == 0) {
                    if (get_free_disk_megabytes(0) < 25) {
                        ((T *)human_managers)->set_holiday_value(0, 0);
                        open_disk_full_screen(3);
                        return -4;
                    }
                }
            } else {
                if (*(s32 *)(screen_state + 242) != countdown_seconds_elapsed) {
                    print_to_text((u32)text_buffer, (u32)number_format, -countdown_seconds_elapsed + 5);
                    ((T *)(u32)screens)->send_control_text(*(s16 *)(screen_state + 212), (u32)text_buffer);
                    ((T *)(u32)screens)->send_refresh_packet(0, 0);
                    *(s32 *)(screen_state + 242) = countdown_seconds_elapsed;
                }
                goto otherwise_2;
            }
        } else {
            goto otherwise_2;
        }
        again:;
        if (*(s16 *)((u32)seat_page_history + current_page * 768) != 0) {
            return -5;
        }
        if (get_available_memory_megabytes() < 25) {
            ((T *)human_managers)->set_holiday_value(0, 0);
            open_out_of_memory_screen(3);
            return -4;
        }
        return -5;
        otherwise_2:;
        if (((T *)(u32)screens)->get_person_ready_flag(*(s32 *)((u32)page_managers + current_page * 768)) == 0) {
            if (*(s32 *)((u32)page_managers + current_page * 768) != 0) {
                if (((T *)human_managers)->get_holiday_value(0) != 0) {
                    result_16 = ((T *)human_managers)->get_manager_stored_value(0) + 2000;
                    if (get_tick_count() >= result_16) {
                        if (*(s16 *)((u32)seat_page_history + current_page * 768) == 0 && get_free_disk_megabytes(0) < 25) {
                            ((T *)human_managers)->set_holiday_value(0, 0);
                            open_disk_full_screen(3);
                            return -4;
                        }
                        goto again;
                    }
                }
            } else if (is_game_in_progress != 0 && (network_connection == 0 || ((T *)(u32)screens)->count_all_pages() > 1 && *(s16 *)((u32)seat_page_history + current_page * 768) == 0)) {
                get_current_time_seconds((u32)&frame.part_10);
                current_seconds = *&frame.part_10;
                if (*(s32 *)left_button_down != 0) {
                    list_scroll_start = current_seconds;
                }
                if (current_seconds >= list_scroll_start + 5) {
                    if (*(s16 *)((u32)seat_page_history + current_page * 768) == 0 && get_free_disk_megabytes(0) < 25) {
                        ((T *)human_managers)->set_holiday_value(0, 0);
                        open_disk_full_screen(3);
                        return -4;
                    }
                    if (*(s16 *)((u32)seat_page_history + current_page * 768) == 0) {
                        if (get_available_memory_megabytes() < 25) {
                            ((T *)human_managers)->set_holiday_value(0, 0);
                            open_out_of_memory_screen(3);
                            return -4;
                        }
                        return -5;
                    }
                    return -5;
                }
            }
        }
    } else {
        person_8 = 0;
        if (*(s32 *)((u32)page_managers + current_page * 768) != 0 && ((T *)human_managers)->get_holiday_value(0) != 0) {
            ((T *)human_managers)->set_manager_stored_value(get_tick_count(), 0);
        }
        screen_state = *&frame.part_4;
    }
    result = click_continue_button(widget);
    if (result == person_8) {
        if (is_resuming_page != person_8) {
            if (pending_command == 8) {
                pending_command = person_8;
                if (command_argument == 2) {
                    command_argument = person_8;
                    if (*(s16 *)((u32)seat_page_history + current_page * 768) != (s16)person_8 && ((T *)(u32)screens)->count_idle_pages() <= 1) {
                        person_9 = *(s32 *)((u32)page_managers + current_page * 768);
                        *(s32 *)frame.text_8 = pick_title_colour(1);
                        *&frame.part_4 = pick_title_colour(person_8);
                        {
                            u8 out_3[200];
                            format_person_name(person_9, (u32)out_3, 200, 1);
                            club_8 = *(s32 *)(person_9 + 57);
                            if (club_8 != person_8) {
                                get_club_colours(club_8, 1, (u32)frame.text_8, (u32)&frame.part_4);
                            } else {
                                club_7 = *(s32 *)(person_9 + 36);
                                if (club_7 != person_8) {
                                    get_club_colours(club_7, 1, (u32)frame.text_8, (u32)&frame.part_4);
                                }
                            }
                            param_b_9 = *&frame.part_4;
                            param_a_9 = *(s32 *)frame.text_8;
                            result_15 = format_text((u32)text_buffer, (u32)run_menubar_action_text_3);
                            {
                                u8 out_4[200];
                                open_message_box((u32)out_3, format_text((u32)out_4, (u32)please_confirm_title), result_15, 1, param_a_9, param_b_9, 9);
                            }
                        }
                        return -4;
                    }
                    ((T *)human_managers)->set_holiday_value(1, person_8);
                    ((T *)human_managers)->set_manager_stored_value(get_tick_count(), person_8);
                    ((T *)(u32)screens)->send_signal_packet();
                    club_6 = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
                    if (club_6 != person_8) {
                        ((T *)(s32)((TransferManager *)all_transfers)->player_search)->rebuild_and_reprice_club(club_6);
                    }
                }
                pending_argument = 0;
                command_argument = 0;
            } else {
                pending_argument = command_argument;
            }
            if (pending_command == 9) {
                pending_command = person_8;
                ((T *)human_managers)->set_holiday_value(1, person_8);
                ((T *)human_managers)->set_manager_stored_value(get_tick_count(), person_8);
                ((T *)(u32)screens)->send_signal_packet();
                if (command_argument == 2) {
                    command_argument = person_8;
                    return -12;
                }
                pending_argument = 0;
                command_argument = 0;
            }
            if (pending_command == 42) {
                pending_command = person_8;
                person_7 = *(s32 *)((u32)page_managers + current_page * 768);
                if (pending_argument == 1) {
                    command_argument = person_8;
                    ((T *)human_managers)->set_holiday_value(pending_argument, person_8);
                    ((T *)human_managers)->set_manager_stored_value(get_tick_count(), person_8);
                    ((T *)(u32)screens)->send_signal_packet();
                } else if (*(s32 *)(person_7 + 57) != person_8) {
                    if (((T *)human_managers)->get_match_option(3, person_7) != 0) {
                        saved_lineup = ((T *)human_managers)->get_saved_lineup(person_7);
                        ((T *)tactics_manager)->clear_or_restore_selection(*(s32 *)(person_7 + 57), 0, 0, 0);
                        count = 0;
                        *(s8 *)frame.text_8 = 0;
                        do {
                            saved_person_index = *(s32 *)saved_lineup;
                            if (saved_person_index > -1) {
                                club_5 = *(s32 *)(person_7 + 57);
                                person_6 = (Person *)(*(s32 *)persons + saved_person_index * 110);
                                if ((s32)person_6->club == club_5) {
                                    ((T *)tactics_manager)->set_selected_player(club_5, *(s32 *)frame.text_8, (s32)person_6, 0);
                                }
                            }
                            count++;
                            saved_lineup += 8;
                            *(s8 *)frame.text_8 = count;
                        } while (count < 16);
                    }
                }
                pending_argument = 0;
                command_argument = 0;
            }
            if (pending_command != 7) {
                if (pending_command != 58) {
                    if (pending_command != 62 && pending_command != 55) {
                        goto go_on_12;
                    } else if (pending_command != 58) {
                        goto go_on_11;
                    }
                }
            } else if (pending_command != 58) {
                goto go_on_11;
            }
            if (pending_argument == 0) {
                ((T *)game_settings)->set_option(0x1000);
            }
            go_on_11:;
            confirmed_command = pending_command;
            pending_command = 0;
            ((T *)game_settings)->save_game_config();
            path = command_argument;
            if (path != 0) {
                command_argument = 0;
                if (((T *)(u32)screens)->count_modal_pages() != 0) {
                    param_b_8 = dark_red_colour;
                    param_a_8 = light_grey_colour;
                    result_13 = format_text((u32)text_buffer, (u32)run_menubar_action_text_4);
                    u8 out_5[200];
                    result_14 = format_text((u32)out_5, (u32)unable_to_save_title);
                    open_message_box(get_game_title(), result_14, result_13, 0, param_a_8, param_b_8, 0);
                    delete_object(path);
                    return -4;
                }
                split_path(path, 0, 0, game_settings + 275, 0);
                if (save_game(path, 22) == 0) {
                    ((T *)(u32)last_autosave_date)->copy_date((u32)frame.text_8, (u32)game_date);
                    if (is_disk_full != 0) {
                        is_disk_full = 0;
                        is_out_of_memory = 0;
                        open_disk_full_screen(2);
                        return -4;
                    }
                    if (is_out_of_memory != 0) {
                        is_disk_full = 0;
                        is_out_of_memory = 0;
                        open_out_of_memory_screen(2);
                        return -4;
                    }
                    param_b_7 = dark_red_colour;
                    param_a_7 = light_grey_colour;
                    result_11 = format_text((u32)text_buffer, (u32)run_menubar_action_text_2, path);
                    u8 out_6[200];
                    result_12 = format_text((u32)out_6, (u32)unable_to_save_title);
                    open_message_box(get_game_title(), result_12, result_11, 0, param_a_7, param_b_7, 0);
                    delete_object(path);
                    return -4;
                }
                delete_object(path);
                if (confirmed_command == 62) {
                    quit_game();
                }
                if (confirmed_command == 55) {
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(0);
                }
                ((T *)(u32)screens)->send_refresh_packet(1, 0);
            }
            pending_argument = command_argument;
            go_on_12:;
            if (pending_command == 10) {
                person = 0;
                pending_command = 0;
                if (pending_argument == 2) {
                    if (((T *)human_managers)->is_first_option_set(0) != 0) {
                        ((T *)human_managers)->set_first_option(0, 0);
                    } else {
                        ((T *)human_managers)->set_first_option(1, 0);
                    }
                }
                pending_argument = 0;
                command_argument = 0;
            } else {
                person = 0;
            }
            if (pending_command == 68) {
                pending_command = person;
                if (pending_argument == 2) {
                    if (((T *)human_managers)->is_second_option_set(person, person) != 0) {
                        ((T *)human_managers)->set_second_option(person, person);
                    } else {
                        ((T *)human_managers)->set_second_option(1, person);
                    }
                }
                pending_argument = 0;
                command_argument = 0;
            }
            if (pending_command == 61) {
                pending_command = person;
                if (pending_argument == 2) {
                    command_argument = person;
                    if (((T *)(u32)screens)->count_modal_pages() != 0) {
                        param_b_2 = dark_red_colour;
                        param_a_2 = light_grey_colour;
                        result_4 = format_text((u32)text_buffer, (u32)run_menubar_action_text_5);
                        u8 out_7[200];
                        result_5 = format_text((u32)out_7, (u32)run_menubar_action_text_6);
                        open_message_box(get_game_title(), result_5, result_4, person, param_a_2, param_b_2, person);
                        return -4;
                    }
                    autosave_screen_state = *&frame.part_4;
                    if (autosave_screen_state != person && *(s8 *)autosave_screen_state == 2 && *(s16 *)((u32)seat_page_history + current_page * 768) == (s16)person && is_new_manager_page() == 0 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                        if (has_save_file_name != person) {
                            year_at_quit_check = game_year;
                            *(Words2 *)frame.text_8 = *(Words2 *)last_autosave_date;
                            quit_autosave_day_word = *(s32 *)frame.text_8;
                            quit_autosave_year = *(u16 *)(frame.text_8 + 2);
                            if (quit_autosave_year >= year_at_quit_check && (quit_autosave_year > year_at_quit_check || (s16)quit_autosave_day_word < *(s16 *)game_date == person) && has_unsaved_match_result == person) {
                                goto go_on_13;
                            }
                        }
                        quit_game_settings = game_settings;
                        strcpy((s8 *)last_save_name, (s8 *)(quit_game_settings + 275));
                        directory_3 = quit_game_settings + 15;
                        title_colour_5 = pick_title_colour(person);
                        title_colour_6 = pick_title_colour(1);
                        u8 out_8[200];
                        result_8 = format_text((u32)out_8, (u32)enter_file_name_prompt);
                        {
                            u8 out_9[200];
                            open_file_dialog(format_text((u32)out_9, (u32)run_menubar_action_text_7), result_8, 1, directory_3, (u32)save_file_extension, (u32)last_save_name, (u32)check_saved_game_file, title_colour_6, title_colour_5, 62, person, person, person, person);
                        }
                        return -4;
                    }
                    go_on_13:;
                    quit_game();
                    pending_argument = 0;
                    command_argument = 0;
                } else {
                    autosave_screen_state = *&frame.part_4;
                    pending_argument = 0;
                    command_argument = 0;
                }
            } else {
                autosave_screen_state = *&frame.part_4;
            }
            if (pending_command == 11) {
                if (fallback_widget_id == 1026) {
                    fallback_widget_id = person;
                }
                pending_command = person;
                command_argument = person;
                if (pending_argument == 2) {
                    if (*(s16 *)((u32)seat_page_history + current_page * 768) != (s16)person) {
                        return -12;
                    }
                    if (((T *)(u32)screens)->count_modal_pages() != 0) {
                        param_b = dark_red_colour;
                        param_a = light_grey_colour;
                        result_2 = format_text((u32)text_buffer, (u32)run_menubar_action_text_8);
                        u8 out_10[200];
                        result_3 = format_text((u32)out_10, (u32)run_menubar_action_text_9);
                        open_message_box(get_game_title(), result_3, result_2, person, param_a, param_b, person);
                        return -4;
                    }
                    if (autosave_screen_state != person && *(s8 *)autosave_screen_state == 2 && *(s16 *)((u32)seat_page_history + current_page * 768) == (s16)person && is_new_manager_page() == 0 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                        if (has_save_file_name != person) {
                            *(Words2 *)frame.text_8 = *(Words2 *)last_autosave_date;
                            exit_autosave_day_word = *(s32 *)frame.text_8;
                            exit_autosave_year = *(u16 *)(frame.text_8 + 2);
                            year_at_exit_check = game_year;
                            if (exit_autosave_year >= year_at_exit_check && (exit_autosave_year > year_at_exit_check || (s16)exit_autosave_day_word < *(s16 *)game_date == person) && has_unsaved_match_result == person) {
                                goto go_on_14;
                            }
                        }
                        exit_game_settings = game_settings;
                        file_name = exit_game_settings + 275;
                        directory_2 = exit_game_settings + 15;
                        title_colour_3 = pick_title_colour(person);
                        title_colour_4 = pick_title_colour(1);
                        u8 out_11[200];
                        result_7 = format_text((u32)out_11, (u32)enter_file_name_prompt);
                        {
                            u8 out_12[200];
                            open_file_dialog(format_text((u32)out_12, (u32)run_menubar_action_text_10), result_7, 1, directory_2, (u32)save_file_extension, file_name, (u32)check_saved_game_file, title_colour_4, title_colour_3, 55, person, person, person, person);
                        }
                        return -4;
                    }
                    go_on_14:;
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(person);
                }
            }
            screen_state = *&frame.part_4;
        }
        first_page_command = row_first_or_usual((u32)screens, widget);
        if (first_page_command == -2) {
            if (((T *)(u32)screens)->is_first_page(0) == 0) {
                return -2;
            }
        }
        newest_page_command = row_first_or_usual((u32)screens, widget);
        if (newest_page_command == -3) {
            if (((T *)(u32)screens)->is_newest_page() == 0) {
                return -3;
            }
        }
        continue_news_command = row_first_or_usual((u32)screens, widget);
        if (continue_news_command == 1000) {
            if (*(s16 *)((u32)seat_modal_page_counts + current_page * 768) == 0) {
                if (((T *)news_manager)->has_waiting_news(*(s32 *)((u32)page_managers + current_page * 768), 1) != 0) {
                    open_news_page(*(s32 *)((u32)page_managers + current_page * 768), 0);
                    return -4;
                }
            }
            if (*(s16 *)((u32)seat_page_history + current_page * 768) == 0) {
                if (get_free_disk_megabytes(0) < 25) {
                    ((T *)human_managers)->set_holiday_value(0, 0);
                    open_disk_full_screen(3);
                    return -4;
                }
            }
            if (*(s16 *)((u32)seat_page_history + current_page * 768) == 0 && get_available_memory_megabytes() < 25) {
                ((T *)human_managers)->set_holiday_value(0, 0);
                open_out_of_memory_screen(3);
                return -4;
            }
            return -5;
        }
        latest_scores_command = row_first_or_usual((u32)screens, widget);
        if (latest_scores_command == 1048) {
            open_latest_scores_screen(*(s32 *)((u32)page_managers + current_page * 768), ((MatchDay *)match_day)->live_match->field_63);
            return -4;
        }
        manager_stats_command = row_first_or_usual((u32)screens, widget);
        if (manager_stats_command == 1070) {
            open_manager_stats_screen();
            return -4;
        }
        job_info_command = row_first_or_usual((u32)screens, widget);
        if (job_info_command == 1054) {
            open_job_info_screen();
            return -4;
        }
        club_message_command = row_first_or_usual((u32)screens, widget);
        if (club_message_command == 1061) {
            person_5 = *(s32 *)((u32)page_managers + current_page * 768);
            {
                u8 out_13[200];
                format_person_name(person_5, (u32)out_13, 200, 1);
                first_option_set = ((T *)human_managers)->is_first_option_set(0);
                managed_club = *(s32 *)(person_5 + 57);
                arguments_2 = *(s8 *)(managed_club + 82);
                if (first_option_set != 0) {
                    format_text((u32)text_buffer, (u32)run_menubar_action_text_11, arguments_2, arguments_2, managed_club + 56);
                } else {
                    format_text((u32)text_buffer, (u32)run_menubar_action_text_12, arguments_2, arguments_2, managed_club + 56);
                }
                get_club_colours(*(s32 *)(person_5 + 57), 1, (u32)&frame.part_4, (u32)frame.text_8);
                param_b_6 = *(s32 *)frame.text_8;
                param_a_6 = *&frame.part_4;
                {
                    u8 out_14[200];
                    open_message_box((u32)out_13, format_text((u32)out_14, (u32)please_confirm_title), (u32)text_buffer, 1, param_a_6, param_b_6, 10);
                }
            }
            return -4;
        }
        nation_message_command = row_first_or_usual((u32)screens, widget);
        if (nation_message_command == 1075) {
            person_4 = *(s32 *)((u32)page_managers + current_page * 768);
            {
                u8 out_15[200];
                format_person_name(person_4, (u32)out_15, 200, 1);
                second_option_set = ((T *)human_managers)->is_second_option_set(0, 0);
                managed_nation = *(s32 *)(person_4 + 36);
                arguments = *(s8 *)(managed_nation + 82);
                if (second_option_set != 0) {
                    format_text((u32)text_buffer, (u32)run_menubar_action_text_13, arguments, arguments, managed_nation + 56);
                } else {
                    format_text((u32)text_buffer, (u32)run_menubar_action_text_14, arguments, arguments, managed_nation + 56);
                }
                get_club_colours(*(s32 *)(person_4 + 36), 1, (u32)&frame.part_4, (u32)frame.text_8);
                param_b_5 = *(s32 *)frame.text_8;
                param_a_5 = *&frame.part_4;
                {
                    u8 out_16[200];
                    open_message_box((u32)out_15, format_text((u32)out_16, (u32)please_confirm_title), (u32)text_buffer, 1, param_a_5, param_b_5, 68);
                }
            }
            return -4;
        }
        nation_view_command = row_first_or_usual((u32)screens, widget);
        if (nation_view_command == 1053) {
            team_to_show = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 36);
        } else {
            resign_command = row_first_or_usual((u32)screens, widget);
            if (resign_command == 1010) {
                open_resign_confirm();
                return -4;
            }
            club_view_command = row_first_or_usual((u32)screens, widget);
            if (club_view_command == 1052) {
                team_to_show = *(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57);
            } else {
                nation_job_apply_command = row_first_or_usual((u32)screens, widget);
                if (nation_job_apply_command == 1056) {
                    open_board_confidence_screen(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 36));
                    return -4;
                }
                club_job_apply_command = row_first_or_usual((u32)screens, widget);
                if (club_job_apply_command == 1055) {
                    open_board_confidence_screen(*(s32 *)(*(s32 *)((u32)page_managers + current_page * 768) + 57));
                    return -4;
                }
                compare_command = row_first_or_usual((u32)screens, widget);
                if (compare_command == 1076) {
                    ignore_missing = *(s32 *)((u32)page_managers + current_page * 768);
                    compared_person_2 = ((T *)scout_manager)->get_compared_person(1);
                    compared_person = ((T *)scout_manager)->get_compared_person(2);
                    if (compared_person_2 != 0 && compared_person != 0) {
                        open_player_comparison(ignore_missing, 1, 1, 1, 0);
                        return -4;
                    }
                    open_compare_error_dialog(ignore_missing);
                    return -4;
                }
                news_command = row_first_or_usual((u32)screens, widget);
                if (news_command == 1001) {
                    open_news_page(*(s32 *)((u32)page_managers + current_page * 768), 0);
                    return -4;
                }
                search_command = row_first_or_usual((u32)screens, widget);
                if (search_command == 1003) {
                    open_search_screen(-1);
                    return -4;
                }
                transfers_command = row_first_or_usual((u32)screens, widget);
                if (transfers_command == 1045) {
                    open_transfers_screen();
                    return -4;
                }
                profile_command = row_first_or_usual((u32)screens, widget);
                if (profile_command == 1004) {
                    open_person_screen(*(s32 *)((u32)page_managers + current_page * 768), 5, 1, 0, 0);
                    return -4;
                }
                holiday_command = row_first_or_usual((u32)screens, widget);
                if (holiday_command == 1007) {
                    open_holiday_screen();
                    return -4;
                }
                holiday_cancel_command = row_first_or_usual((u32)screens, widget);
                if (holiday_cancel_command == 1008) {
                    person_3 = *(s32 *)((u32)page_managers + current_page * 768);
                    *&frame.part_4 = pick_title_colour(1);
                    title_colour_7 = pick_title_colour(0);
                    human_managers_pointer = human_managers;
                    *(s32 *)frame.text_8 = title_colour_7;
                    ((T *)human_managers_pointer)->set_holiday_value(0, 0);
                    {
                        u8 out_17[200];
                        format_person_name(person_3, (u32)out_17, 200, 1);
                        club_4 = *(s32 *)(person_3 + 57);
                        if (club_4 != 0) {
                            get_club_colours(club_4, 1, (u32)&frame.part_4, (u32)frame.text_8);
                        } else {
                            club_3 = *(s32 *)(person_3 + 36);
                            if (club_3 != 0) {
                                get_club_colours(club_3, 1, (u32)&frame.part_4, (u32)frame.text_8);
                            }
                        }
                        param_b_4 = *(s32 *)frame.text_8;
                        param_a_4 = *&frame.part_4;
                        result_10 = format_text((u32)text_buffer, (u32)run_menubar_action_text_15);
                        {
                            u8 out_18[200];
                            open_message_box((u32)out_17, format_text((u32)out_18, (u32)please_confirm_title), result_10, 1, param_a_4, param_b_4, 42);
                        }
                    }
                    return -4;
                }
                stop_countdown_command = row_first_or_usual((u32)screens, widget);
                if (stop_countdown_command == 1069) {
                    *(s32 *)((u32)seat_continue_countdown_starts + current_page * 768) = -1;
                    return -11;
                }
                message_page_command = row_first_or_usual((u32)screens, widget);
                if (message_page_command == 1044) {
                    open_message_page(row_second((u32)screens, widget), 0);
                    return -4;
                }
                world_rankings_command = row_first_or_usual((u32)screens, widget);
                if (world_rankings_command == 1011) {
                    open_world_rankings_screen();
                    return -4;
                }
                uefa_coefficients_command = row_first_or_usual((u32)screens, widget);
                if (uefa_coefficients_command == 1036) {
                    open_uefa_coefficients_screen();
                    return -4;
                }
                friendly_first_kind_command = row_first_or_usual((u32)screens, widget);
                if (friendly_first_kind_command == 1012) {
                    continent_4 = row_second((u32)screens, widget);
                    open_club_picker(1, continent_4, get_main_nation(), 0);
                    return -4;
                }
                friendly_second_kind_command = row_first_or_usual((u32)screens, widget);
                if (friendly_second_kind_command == 1013) {
                    continent_3 = row_second((u32)screens, widget);
                    open_club_picker(2, continent_3, get_main_nation(), 0);
                    return -4;
                }
                friendly_third_kind_command = row_first_or_usual((u32)screens, widget);
                if (friendly_third_kind_command == 1014) {
                    continent_2 = row_second((u32)screens, widget);
                    open_club_picker(3, continent_2, get_main_nation(), 0);
                    return -4;
                }
                friendly_fourth_kind_command = row_first_or_usual((u32)screens, widget);
                if (friendly_fourth_kind_command == 1015) {
                    nation_2 = row_second((u32)screens, widget);
                    open_club_picker(4, get_main_continent(), nation_2, 0);
                    return -4;
                }
                friendly_fifth_kind_command = row_first_or_usual((u32)screens, widget);
                if (friendly_fifth_kind_command == 1016) {
                    nation = row_second((u32)screens, widget);
                    open_club_picker(5, get_main_continent(), nation, 0);
                    return -4;
                }
                friendly_sixth_kind_command = row_first_or_usual((u32)screens, widget);
                if (friendly_sixth_kind_command == 1017) {
                    continent = row_second((u32)screens, widget);
                    open_club_picker(6, continent, get_main_nation(), 0);
                    return -4;
                }
                search_form_command = row_first_or_usual((u32)screens, widget);
                if (search_form_command == 1018) {
                    open_search_form_screen(row_second((u32)screens, widget));
                    return -4;
                }
                history_index_command = row_first_or_usual((u32)screens, widget);
                if (history_index_command == 1065) {
                    open_history_index(1);
                    return -4;
                }
                switch_person_command = row_first_or_usual((u32)screens, widget);
                if (switch_person_command == 1021) {
                    person_2 = row_second((u32)screens, widget);
                    *&frame.part_4 = pick_title_colour(1);
                    *(s32 *)frame.text_8 = pick_title_colour(0);
                    if (((T *)(u32)screens)->get_person_waiting_flag(person_2) != 0 || ((T *)(u32)screens)->get_person_ready_flag(person_2) != 0) {
                        ((T *)(u32)screens)->set_person_ready_flag(person_2, 0);
                        if (*(s32 *)(person_2 + 57) == 0 && *(s32 *)(person_2 + 36) == 0) {
                            open_news_page(person_2, 0);
                        } else {
                            open_club_screen_for_person(person_2, 0, 0, 0, 0);
                        }
                    }
                    ((T *)(u32)screens)->switch_to_person(person_2);
                    ((T *)(u32)screens)->send_signal_packet();
                    *(s32 *)((u32)seat_continue_countdown_starts + current_page * 768) = -1;
                    *(s32 *)(screen_state + 238) = 0;
                    if (((T *)human_managers)->get_holiday_value(0) != 0) {
                        ((T *)human_managers)->set_holiday_value(0, 0);
                        {
                            u8 out_19[200];
                            format_person_name(person_2, (u32)out_19, 200, 1);
                            club_2 = *(s32 *)(person_2 + 57);
                            if (club_2 != 0) {
                                get_club_colours(club_2, 1, (u32)&frame.part_4, (u32)frame.text_8);
                            } else {
                                club = *(s32 *)(person_2 + 36);
                                if (club != 0) {
                                    get_club_colours(club, 1, (u32)&frame.part_4, (u32)frame.text_8);
                                }
                            }
                            param_b_3 = *(s32 *)frame.text_8;
                            param_a_3 = *&frame.part_4;
                            result_9 = format_text((u32)text_buffer, (u32)run_menubar_action_text_15);
                            {
                                u8 out_20[200];
                                open_message_box((u32)out_19, format_text((u32)out_20, (u32)please_confirm_title), result_9, 1, param_a_3, param_b_3, 42);
                            }
                        }
                        return -4;
                    }
                }
                save_game_command = row_first_or_usual((u32)screens, widget);
                if (save_game_command == 1022 && *(s16 *)((u32)seat_page_history + current_page * 768) == 0) {
                    if (is_new_manager_page() == 0 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                        if (fallback_widget_id == 1022) {
                            fallback_widget_id = 0;
                        }
                        save_game_settings = game_settings;
                        strcpy((s8 *)last_save_name, (s8 *)(save_game_settings + 275));
                        directory = save_game_settings + 15;
                        title_colour = pick_title_colour(0);
                        title_colour_2 = pick_title_colour(1);
                        u8 out_21[200];
                        result_6 = format_text((u32)out_21, (u32)enter_file_name_prompt);
                        {
                            u8 out_22[200];
                            open_file_dialog(format_text((u32)out_22, (u32)draw_menubar_text_35), result_6, 1, directory, (u32)save_file_extension, (u32)last_save_name, (u32)check_saved_game_file, title_colour_2, title_colour, 7, 0, 0, 0, 1);
                        }
                        return -4;
                    }
                }
                add_manager_command = row_first_or_usual((u32)screens, widget);
                if (add_manager_command == 1019) {
                    if (*(s32 *)((u32)page_managers + current_page * 768) == 0) {
                        open_new_manager_name_screen();
                        return -4;
                    }
                    ((T *)(u32)screens)->add_player_seat((u32)return_to_manager_screen, (u32)end_manager_turn, 0);
                    return -11;
                }
                manager_status_command = row_first_or_usual((u32)screens, widget);
                if (manager_status_command == 1020) {
                    open_manager_status_screen();
                    return -4;
                }
                manager_chat_command = row_first_or_usual((u32)screens, widget);
                if (manager_chat_command == 1057) {
                    if (((T *)(u32)screens)->open_page((u32)draw_manager_chat_screen, (u32)run_manager_chat_click, 0, 0, 0) != 0) {
                        ((T *)(u32)screens)->set_page_value(0, 0, 0);
                    }
                    return -4;
                }
                exit_command = row_first_or_usual((u32)screens, widget);
                if (exit_command == 1073) {
                    open_league_selection();
                    return -4;
                }
                save_command = row_first_or_usual((u32)screens, widget);
                if (save_command == 1066) {
                    open_hall_of_fame_screen();
                    return -4;
                }
                load_command = row_first_or_usual((u32)screens, widget);
                if (load_command == 1067) {
                    if (fallback_widget_id == load_command) {
                        fallback_widget_id = 0;
                    }
                    open_credits_page();
                    return -4;
                }
                options_command = row_first_or_usual((u32)screens, widget);
                if (options_command == 1068) {
                    open_uefa_coefficients_screen_cro_a1();
                    return -4;
                }
                restart_command = row_first_or_usual((u32)screens, widget);
                if (restart_command == 1071) {
                    format_text((u32)text_buffer, (u32)run_menubar_action_text_16);
                    restart_first_colour = pick_title_colour(0);
                    restart_second_colour = pick_title_colour(1);
                    u8 out_23[200];
                    restart_title = format_text((u32)out_23, (u32)please_confirm_title);
                    open_message_box(get_game_title(), restart_title, (u32)text_buffer, 1, restart_second_colour, restart_first_colour, 61);
                    return -4;
                }
                quit_command = row_first_or_usual((u32)screens, widget);
                if (quit_command == 1026 && ((T *)(u32)screens)->count_modal_pages() == 0) {
                    if (*(s16 *)((u32)seat_page_history + current_page * 768) != 0) {
                        format_text((u32)text_buffer, (u32)run_menubar_action_text_17);
                    } else {
                        format_text((u32)text_buffer, (u32)run_menubar_action_text_18);
                    }
                    quit_first_colour = pick_title_colour(0);
                    quit_second_colour = pick_title_colour(1);
                    u8 out_24[200];
                    quit_title = format_text((u32)out_24, (u32)please_confirm_title);
                    open_message_box(get_game_title(), quit_title, (u32)text_buffer, 1, quit_second_colour, quit_first_colour, 11);
                    return -4;
                }
                return 0;
            }
        }
        ((T *)manager_manager)->forward_to_job_application_screen(team_to_show);
        return -4;
    }
    return result;
}
