// nation_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00768200 exact
s32 compare_average_ratings(s32 left, s32 right)
{
    s8 games = *(s8 *)(left + 10);
    if (games < 3) {
        return *(s8 *)(right + 10) >= 3;
    }
    s8 other_games = *(s8 *)(right + 10);
    if (other_games < 3) {
        return -1;
    }
    float average = (float)*(s16 *)(left + 8) / (float)games;
    float other_average = (float)*(s16 *)(right + 8) / (float)other_games;
    if (average > other_average) {
        return -1;
    }
    if (average < other_average) {
        return 1;
    }
    return 0;
}

// fn_00768290 exact
NationAwards *NationAwards::init_nation_awards()
{
    NationAwards *self = this;
    self->field_0 = init_nation_awards_text_1;
    self->awards = 0;
    self->award_count = 0;
    self->month_ratings = 0;
    return self;
}

// fn_007682b0 exact
struct V0_0 {  virtual void call(s32); };
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

char *NationAwards::free_nation_awards()
{
    NationAwards *self = this;
    char *result;
    char *award_list;
    s16 i = 0;
    s16 award_count = self->award_count;
    self->field_0 = init_nation_awards_text_1;
    if (award_count > 0) {
        do {
            s32 award = ((s32 *)self->awards)[i];
            if (award != 0) {
                ((V0_0 *)award)->call(1);
            }
            i++;
        } while (i < self->award_count);
    }
    award_list = self->awards;
    if (award_list != 0) {
        award_list = (char *)here::free_memory((s32)award_list);
    }
    FileLlist *name_list = (FileLlist *)self->month_ratings;
    if (name_list != 0) {
        name_list->destroy_file_list();
        result = delete_object((s32)name_list);
        return result;
    }
    return award_list;
}

// fn_00768310 exact
struct T {
    Date add_days_to_date(u32);  // fn_0054c5b0
};
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
SLOT(3, Vc_0, void, ());

void NationAwards::update_month_ratings(Date *argument)
{
    u8 *self = (u8 *)this;
    MonthRatings *current;
    Date o_scratch = ((T *)argument)->add_days_to_date(1u);
    current = (MonthRatings *)*(u32 *)(self + 10);
    if (current != 0) {
        u8 stored = current->month;
        u8 converted = (u8)((DbFiles *)&o_scratch)->month_index();
        if (stored == converted) {
            current = (MonthRatings *)*(u32 *)(self + 10);
            if ((s32)current->year == (s32)(*(u32 *)&o_scratch.year & 0xffffu)) {
                return;
            }
        }
        ((Vc_0 *)self)->call();
        s16 previous = *(u32 *)&o_scratch.year & 0xffffu;
        ((MonthRatings *)*(u32 *)(self + 10))->reset_for_month((u8)((DbFiles *)&o_scratch)->month_index(), (u16)previous);
    }
}

// fn_007683a0 exact
void FinlandRules::add_match_ratings(MatchFixture *fixture, s32 match)
{
    MonthRatings *ratings;
    ratings = (MonthRatings *)this->field_a;
    if (ratings != 0) {
        ratings->add_match_ratings(fixture, match);
    }
}

// fn_007683c0 plays
struct T {
    s16 pick_top_players(s32, s16, s32, s32, s32, s32, s32, s8, s8);  // fn_00931ae0
    void award_top_three_scorers(s32, s32, s32, s32, s32, s32, s32, s32, s8, s8);  // fn_007683c0
};
#pragma optimize("p", on)
#pragma pack(1)

void T::award_top_three_scorers(s32 date, s32 award, s32 ratings, s32 first_filter, s32 second_filter, s32 third_filter, s32 fourth_filter, s32 fifth_filter, s8 stat_kind, s8 sixth_filter)
{
    struct Frame {
        u8 unused[4];
        char text[76];
        u8 unused_2[512];
    } frame;
    NationAwards *self = (NationAwards *)this;
    Person *chosen;
    Person *candidate;
    Person *person_table;
    Club *club;
    s32 nickname_id;
    PersonName *nickname;
    s32 surname_id;
    PersonName *surname;
    s32 forename_id;
    PersonName *forename;
    float score;
    s32 *entry;
    Person *person;
    Person *people;
    Person *winner;
    AwardShortlist2 *shortlist = (AwardShortlist2 *)((YearAward *)award)->shortlist;
    s32 wanted = 3;
    s32 wanted_default = 3;
    if (shortlist != 0) {
        wanted_default = *(u16 *)&shortlist->nominee_limit;
        wanted = wanted_default;
    }
    s32 left = (s16)wanted;
    s32 found = allocate(left * 4);
    if (found == 0) {
        REPORT_ERROR(nation_awards_source, 171);
        return;
    }
    if (ratings == 0) {
        REPORT_ERROR(nation_awards_source, 178);
        return;
    }
    if (((T *)ratings)->pick_top_players(found, wanted, first_filter, second_filter, third_filter, fourth_filter, fifth_filter, stat_kind, sixth_filter) >= (s16)wanted) {
        if (shortlist != 0) {
            shortlist->clear_nominees();
            if ((s16)wanted > 0) {
                entry = (s32 *)found;
                do {
                    s32 stats = *entry;
                    people = persons;
                    person = &people[*(s32 *)stats];
                    s32 club_slot = (s32)&person->club;
                    winner = person;
                    if (stat_kind == 0) {
                        score = (double)*(s16 *)(stats + 8) / (double)*(s8 *)(stats + 14);
                    } else if (stat_kind == 1) {
                        score = (double)*(s16 *)(stats + 10) / (double)*(s8 *)(stats + 14);
                    } else if (stat_kind == 2) {
                        score = (double)*(s16 *)(stats + 12) / (double)*(s8 *)(stats + 14);
                    } else {
                        score = (double)(*(s16 *)(stats + 17) + *(s16 *)(stats + 15) * 2) / (double)*(s8 *)(stats + 14);
                    }
                    shortlist->add_nominee(winner, (Club *)*(s32 *)club_slot, score);
                    entry++;
                    left--;
                } while (left != 0);
            }
            shortlist->announce_shortlist((Date *)date, self->field_13, ((YearAward *)award)->field_11);
        } else {
            s8 i = 0;
            *(s16 *)frame.text = ((Date *)date)->year;
            if ((s16)wanted > 0) {
                person_table = persons;
                do {
                    s32 club_id = -1;
                    candidate = &person_table[*(s32 *)((s32 *)found)[i]];
                    club = candidate->club;
                    chosen = candidate;
                    if (club != 0) {
                        club_id = club->id;
                    }
                    forename = chosen->first_name;
                    if (forename != 0) {
                        forename_id = forename->id;
                    } else {
                        forename_id = -1;
                    }
                    surname = chosen->second_name;
                    if (surname != 0) {
                        surname_id = surname->id;
                    } else {
                        surname_id = -1;
                    }
                    nickname = chosen->common_name;
                    if (nickname != 0) {
                        nickname_id = nickname->id;
                    } else {
                        nickname_id = -1;
                    }
                    if (i == 0) {
                        *(s32 *)&frame.text[2] = forename_id;
                        *(s32 *)&frame.text[6] = surname_id;
                        *(s32 *)&frame.text[10] = nickname_id;
                        *(s32 *)&frame.text[22] = club_id;
                        *(s32 *)&frame.text[14] = chosen->id;
                    } else if (i == 1) {
                        *(s32 *)&frame.text[26] = forename_id;
                        *(s32 *)&frame.text[30] = surname_id;
                        *(s32 *)&frame.text[34] = nickname_id;
                        *(s32 *)&frame.text[46] = club_id;
                        *(s32 *)&frame.text[38] = chosen->id;
                    } else {
                        *(s32 *)&frame.text[50] = forename_id;
                        *(s32 *)&frame.text[54] = surname_id;
                        *(s32 *)&frame.text[58] = nickname_id;
                        *(s32 *)&frame.text[70] = club_id;
                        *(s32 *)&frame.text[62] = chosen->id;
                    }
                    i++;
                } while (i < (s16)wanted_default);
            }
            ((YearAward *)award)->give_award((AwardWinners *)(u32)frame.text, 1);
        }
    }
    free_memory(found);
}

// fn_00768720 exact
struct T {
    s16 pick_top_players_by_position(s32, s16, s32, u16, s32, s32);  // fn_00931d50
};
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

s32 NationAwards::award_top_three_rated(Date *date, YearAward *award, YearRatings3 *ratings, s32 first_filter, s32 second_filter, s32 third_filter, LinkedList *seen_list)
{
    u8 winners_record[76];
    char unused[256];
    char unused_2[256];
    Person *person;
    Club *club;
    s32 nickname_id;
    PersonName *nickname;
    s32 surname_id;
    PersonName *surname;
    s32 forename_id;
    PersonName *forename;
    s32 result;
    s32 found = allocate(12);
    if (found == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(nation_awards_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 339);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (ratings == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(nation_awards_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 346);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (((T *)ratings)->pick_top_players_by_position(found, 3, first_filter, second_filter, third_filter, (s32)seen_list) < 3) {
        return here::free_memory(found);
    }
    *(s16 *)winners_record = date->year;
    for (s8 i = 0; i < 3; i++) {
        s32 club_id = -1;
        person = &persons[*(s32 *)((s32 *)found)[i]];
        Person *listed_person = person;
        if (seen_list != 0) {
            seen_list->append_item((u32)&listed_person, 4);
            person = listed_person;
        }
        club = person->club;
        if (club != 0) {
            club_id = club->id;
        }
        forename = person->first_name;
        if (forename != 0) {
            forename_id = forename->id;
        } else {
            forename_id = -1;
        }
        surname = person->second_name;
        if (surname != 0) {
            surname_id = surname->id;
        } else {
            surname_id = -1;
        }
        nickname = person->common_name;
        if (nickname != 0) {
            nickname_id = nickname->id;
        } else {
            nickname_id = -1;
        }
        if (i == 0) {
            *(s32 *)&winners_record[2] = forename_id;
            *(s32 *)&winners_record[6] = surname_id;
            *(s32 *)&winners_record[10] = nickname_id;
            *(s32 *)&winners_record[22] = club_id;
            *(s32 *)&winners_record[14] = person->id;
        } else {
            if (i == 1) {
                *(s32 *)&winners_record[26] = forename_id;
                *(s32 *)&winners_record[30] = surname_id;
                *(s32 *)&winners_record[34] = nickname_id;
                *(s32 *)&winners_record[46] = club_id;
                *(s32 *)&winners_record[38] = person->id;
            } else {
                *(s32 *)&winners_record[50] = forename_id;
                *(s32 *)&winners_record[54] = surname_id;
                *(s32 *)&winners_record[58] = nickname_id;
                *(s32 *)&winners_record[70] = club_id;
                *(s32 *)&winners_record[62] = person->id;
            }
        }
    }
    award->give_award((AwardWinners *)winners_record, 1);
    return here::free_memory(found);
}

// fn_00768940 exact
SLOT(40, Va0_0, void, (s32, s32));

void NationAwards::award_top_three_managers(Date *date, MonthAward *award, s32 competition_id)
{
    s32 candidates;
    s32 candidate_count;
    u8 winners_record[76];
    s32 *person;
    s32 nickname_id;
    s32 surname_id;
    s32 forename_id;
    Competition *competition = (Competition *)((s32 *)competition_objects)[competition_id];
    if (competition == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(nation_awards_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 468);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if ((s8)competition->short_name[11] != 2) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(nation_awards_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 475);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    ((Va0_0 *)competition)->call((u32)&candidates, (u32)&candidate_count);
    if (staff_records->pick_top_managers(candidates, candidate_count) != 3) {
        free_memory(candidates);
        return;
    }
    *(s16 *)winners_record = date->year;
    for (s8 i = 0; i < 3; i++) {
        ManagerPerson *manager = (ManagerPerson *)((s32 *)candidates)[i];
        person = (s32 *)*(s32 *)((s32)manager + 207);
        s32 forename = person[1];
        if (forename != 0) {
            forename_id = *(s32 *)(forename + 51);
        } else {
            forename_id = -1;
        }
        s32 surname = person[2];
        if (surname != 0) {
            surname_id = *(s32 *)(surname + 51);
        } else {
            surname_id = -1;
        }
        s32 nickname = person[3];
        if (nickname != 0) {
            nickname_id = *(s32 *)(nickname + 51);
        } else {
            nickname_id = -1;
        }
        s32 manager_id = manager->person_id;
        if (i == 0) {
            *(s32 *)&winners_record[2] = forename_id;
            *(s32 *)&winners_record[6] = surname_id;
            *(s32 *)&winners_record[10] = nickname_id;
            *(s32 *)&winners_record[22] = manager_id;
            *(s32 *)&winners_record[14] = *person;
        } else {
            if (i == 1) {
                *(s32 *)&winners_record[26] = forename_id;
                *(s32 *)&winners_record[30] = surname_id;
                *(s32 *)&winners_record[34] = nickname_id;
                *(s32 *)&winners_record[46] = manager_id;
                *(s32 *)&winners_record[38] = *person;
            } else {
                *(s32 *)&winners_record[50] = forename_id;
                *(s32 *)&winners_record[54] = surname_id;
                *(s32 *)&winners_record[58] = nickname_id;
                *(s32 *)&winners_record[70] = manager_id;
                *(s32 *)&winners_record[62] = *person;
            }
        }
    }
    ((YearAward *)award)->give_award((AwardWinners *)winners_record, 1);
    free_memory(candidates);
}

// fn_00768b20 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

s32 NationAwards::award_from_shortlist(Date *date, YearAward *award)
{
    u8 winners_record[76];
    s32 nickname_id;
    s32 surname_id;
    s32 forename_id;
    AwardShortlist2 *shortlist;
    shortlist = (AwardShortlist2 *)award->shortlist;
    if (shortlist == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(nation_awards_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 588);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 found = allocate(12);
    if (found == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(nation_awards_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 596);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    s32 found_count = shortlist->count_votes_and_rank(found, 3);
    shortlist->clear_nominees();
    if (found_count < 3) {
        return here::free_memory(found);
    }
    *(s16 *)winners_record = date->year;
    for (s8 i = 0; i < 3; i++) {
        s32 club_id = -1;
        Person *person = (Person *)((s32 *)found)[i];
        PersonName *forename = person->first_name;
        if (forename != 0) {
            forename_id = forename->id;
        } else {
            forename_id = -1;
        }
        PersonName *surname = person->second_name;
        if (surname != 0) {
            surname_id = surname->id;
        } else {
            surname_id = -1;
        }
        PersonName *nickname = person->common_name;
        if (nickname != 0) {
            nickname_id = nickname->id;
        } else {
            nickname_id = -1;
        }
        Club *club = person->club;
        if (club != 0) {
            club_id = club->id;
        }
        if (i == 0) {
            *(s32 *)&winners_record[2] = forename_id;
            *(s32 *)&winners_record[6] = surname_id;
            *(s32 *)&winners_record[10] = nickname_id;
            *(s32 *)&winners_record[22] = club_id;
            *(s32 *)&winners_record[14] = person->id;
        } else {
            if (i == 1) {
                *(s32 *)&winners_record[26] = forename_id;
                *(s32 *)&winners_record[30] = surname_id;
                *(s32 *)&winners_record[34] = nickname_id;
                *(s32 *)&winners_record[46] = club_id;
                *(s32 *)&winners_record[38] = person->id;
            } else {
                *(s32 *)&winners_record[50] = forename_id;
                *(s32 *)&winners_record[54] = surname_id;
                *(s32 *)&winners_record[58] = nickname_id;
                *(s32 *)&winners_record[70] = club_id;
                *(s32 *)&winners_record[62] = person->id;
            }
        }
    }
    award->give_award((AwardWinners *)winners_record, 1);
    return here::free_memory(found);
}

// fn_00768cf0 plays alone
#include "game.h"
struct T {
    void award_best_competition_players(s32, s32, s32, s8, s16, s8, s32, s32, s32, s32);  // fn_00768cf0
};
#pragma optimize("p", on)
#pragma pack(1)

void T::award_best_competition_players(s32 competition_id, s32 date, s32 award, s8 age_limit, s16 position_mask, s8 stat_kind, s32 nation_id, s32 club_nation_id, s32 excluded_nation_id, s32 home_nation_id)
{
    struct Frame {
        u8 unused[4];
        char out_count[12];
        u8 unused_2[4];
        s32 values[3];
        s32 values_2[3];
        char text[76];
        u8 unused_3[512];
    } frame;
    s32 place;
    s32 third_place_tally;
    Person *winner;
    s32 club_id;
    Club *winner_club;
    s32 common_name_id;
    PersonName *common_name_record;
    s32 second_name_id;
    PersonName *second_name_record;
    s32 first_name_id;
    PersonName *first_name_record;
    s32 runner_up_person_id;
    s32 winner_person_id;
    s32 zero;
    s8 found;
    s32 i;
    s32 slot_offset;
    PlayerCompetitionTally *entry;
    Person *candidate;
    Person *person;
    Person *people;
    s32 older_ahead;
    Nation *home_nation;
    Nation *home_club_nation;
    Club *home_club;
    Nation *own_nation;
    Nation *team_nation;
    Club *club;
    Nation *nation;
    s8 j;
    float required_share;
    s16 matches;
    League *competition;
    competition = (League *)*(s32 *)((s32)competition_objects + competition_id * 4);
    found = 0;
    zero = 0;
    if (stat_kind != 2 && (stat_kind <= 3 || stat_kind > 5)) {
        required_share = 0.6600000262260437;
    } else {
        required_share = 0.10000000149011612;
    }
    if (competition == 0 || competition->stage_type == 1) {
        REPORT_ERROR(nation_awards_source, 737);
    } else {
        matches = (competition->team_count - 1) * competition->times_played;
        *(s32 *)&frame.out_count[4] = (s32)competition->stats->get_sorted_player_records(stat_kind, (u32)frame.out_count, 100, -1);
        older_ahead = 0;
        if (*(s32 *)frame.out_count != 0) {
            do {
                if (required_share <= 0.0) {
                    break;
                }
                *(s32 *)&frame.out_count[8] = (s32)((double)matches * required_share);
                entry = (PlayerCompetitionTally *)*(s32 *)&frame.out_count[4];
                for (i = 0; i < *(s32 *)frame.out_count; i = i + 1, entry = entry + 1) {
                    people = persons;
                    person = &people[entry->person_id];
                    candidate = person;
                    if (person->player != 0 && (position_mask == 0 || (s16)(get_position_flags(candidate) & position_mask) != 0)) {
                        j = 0;
                        if (found > 0) {
                            do {
                                if (frame.values_2[j] == (s32)candidate) {
                                    break;
                                }
                                j++;
                            } while (j < found);
                        }
                        if (j < found) {
                            continue;
                        }
                        if (entry->appearances - (u8)entry->substitute_appearances >= *(s16 *)&frame.out_count[8]) {
                            if (nation_id != -1) {
                                nation = candidate->nation;
                                if (nation == 0 || nation->id != nation_id) {
                                    continue;
                                }
                            }
                            if (club_nation_id != -1) {
                                club = candidate->club;
                                if (club != 0) {
                                    team_nation = club->nation;
                                    if (team_nation == 0 || team_nation->id != club_nation_id) {
                                        continue;
                                    }
                                } else {
                                    continue;
                                }
                            }
                            if (excluded_nation_id != -1) {
                                own_nation = candidate->nation;
                                if (own_nation == 0 || own_nation->id == excluded_nation_id) {
                                    continue;
                                }
                            }
                            if (home_nation_id != -1) {
                                home_club = candidate->club;
                                if (home_club != 0) {
                                    home_club_nation = home_club->nation;
                                    if (home_club_nation != 0 && home_club_nation->id == home_nation_id) {
                                        home_nation = candidate->nation;
                                        if (home_nation == 0 || home_nation->id != home_nation_id) {
                                            continue;
                                        }
                                    } else {
                                        continue;
                                    }
                                } else {
                                    continue;
                                }
                            }
                            if (age_limit != -1) {
                                if (*(s8 *)&candidate->age > age_limit) {
                                    older_ahead++;
                                    continue;
                                }
                                if (older_ahead < 3) {
                                    continue;
                                }
                            }
                            slot_offset = found * 4;
                            *(s32 *)((u32)frame.values_2 + slot_offset) = (s32)candidate;
                            if (stat_kind == 2) {
                                *(s32 *)((u32)frame.values + slot_offset) = entry->goals;
                            } else {
                                *(s32 *)((u32)frame.values + slot_offset) = 0;
                            }
                            found++;
                            if (found == 3) {
                                break;
                            }
                        }
                    }
                }
                required_share -= 0.1;
            } while (found != 3);
            free_memory(*(s32 *)&frame.out_count[4]);
            if (found == 3) {
                place = 0;
                *(s16 *)frame.text = ((Date *)date)->year;
                while (1) {
                    winner = (Person *)(frame.values_2[place]);
                    club_id = -1;
                    first_name_record = (PersonName *)((s32)winner->first_name);
                    if ((s32)first_name_record != zero) {
                        first_name_id = first_name_record->id;
                    } else {
                        first_name_id = -1;
                    }
                    second_name_record = (PersonName *)((s32)winner->second_name);
                    if ((s32)second_name_record != zero) {
                        second_name_id = second_name_record->id;
                    } else {
                        second_name_id = -1;
                    }
                    common_name_record = (PersonName *)((s32)winner->common_name);
                    if ((s32)common_name_record != zero) {
                        common_name_id = common_name_record->id;
                    } else {
                        common_name_id = -1;
                    }
                    winner_club = (Club *)((s32)winner->club);
                    if (winner_club != 0) {
                        club_id = winner_club->id;
                    }
                    if (place == 0) {
                        *(s32 *)&frame.text[6] = second_name_id;
                        *(s32 *)&frame.text[2] = first_name_id;
                        *(s32 *)&frame.text[10] = common_name_id;
                        *(s32 *)&frame.text[22] = club_id;
                        winner_person_id = *(s32 *)frame.values_2[0];
                        *(s32 *)&frame.text[18] = frame.values[0];
                        *(s32 *)&frame.text[14] = winner_person_id;
                    } else if (place == 1) {
                        *(s32 *)&frame.text[30] = second_name_id;
                        *(s32 *)&frame.text[26] = first_name_id;
                        *(s32 *)&frame.text[34] = common_name_id;
                        *(s32 *)&frame.text[46] = club_id;
                        runner_up_person_id = *(s32 *)frame.values_2[1];
                        *(s32 *)&frame.text[42] = frame.values[1];
                        *(s32 *)&frame.text[38] = runner_up_person_id;
                    } else {
                        *(s32 *)&frame.text[50] = first_name_id;
                        *(s32 *)&frame.text[54] = second_name_id;
                        *(s32 *)&frame.text[58] = common_name_id;
                        *(s32 *)&frame.text[70] = club_id;
                        third_place_tally = frame.values[place];
                        *(s32 *)&frame.text[62] = winner->id;
                        *(s32 *)&frame.text[66] = third_place_tally;
                    }
                    place++;
                    if (place >= 3) {
                        break;
                    }
                    zero = 0;
                }
                ((YearAward *)award)->give_award((AwardWinners *)(u32)frame.text, 1);
                return;
            }
        }
    }
}

// fn_007690c0 plays alone
#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)

void NationAwards::award_competition_players(s32 competition_id, s32 date, YearAward *award, s8 age_limit, s16 position_mask, s8 stat_kind)
{
    struct Frame {
        u8 unused[4];
        char out_count[12];
        u8 unused_2[4];
        s32 values[3];
        s32 values_2[3];
        char text[76];
    } frame;
    s32 place;
    s32 stat_value;
    Person *winner;
    s32 team_id;
    Club *club;
    s32 nickname_id;
    PersonName *nickname;
    s32 surname_id;
    PersonName *surname;
    s32 forename_id;
    PersonName *forename;
    Nation *nation;
    s8 found;
    PlayerCompetitionTally *entries;
    s32 i;
    PlayerCompetitionTally *entry;
    s32 slot_offset;
    Person *candidate;
    Person *person;
    Person *people;
    s32 older_ahead;
    s8 j;
    float required_share;
    s32 *competition;
    s8 competition_type;
    competition = (s32 *)*(s32 *)((s32)competition_objects + competition_id * 4);
    found = 0;
    required_share = 0.6600000262260437;
    *(s32 *)&frame.out_count[4] = 0;
    if (competition != 0) {
        competition_type = get_competition_nation_slot((Competition *)competition[1]);
        if (competition_type == 1 || competition_type == 0) {
            *(s32 *)&frame.out_count[4] = 1;
        }
        entries = ((CompStats *)competition[2])->get_sorted_player_records(stat_kind, (u32)frame.out_count, 100, -1);
        older_ahead = 0;
        if (*(s32 *)frame.out_count != 0) {
            do {
                if (required_share <= 0.0) {
                    break;
                }
                *(s32 *)&frame.out_count[8] = (s32)(required_share * 3.0);
                entry = entries;
                for (i = 0; i < *(s32 *)frame.out_count; i = i + 1, entry = entry + 1) {
                    people = persons;
                    person = &people[entry->person_id];
                    candidate = person;
                    if (person->player != 0 && (position_mask == 0 || (s16)(get_position_flags(candidate) & position_mask) != 0)) {
                        for (j = 0; j < found; j++) {
                            if (frame.values[j] == (s32)candidate) {
                                break;
                            }
                        }
                        if (j >= found && entry->appearances - (u8)entry->substitute_appearances >= *(s16 *)&frame.out_count[8]) {
                            if (age_limit != -1) {
                                if (*(s8 *)&candidate->age > age_limit) {
                                    older_ahead++;
                                    continue;
                                }
                                if (older_ahead < 3) {
                                    continue;
                                }
                            }
                            slot_offset = found * 4;
                            *(s32 *)((u32)frame.values + slot_offset) = (s32)candidate;
                            if (stat_kind == 2) {
                                *(s32 *)((u32)frame.values_2 + slot_offset) = entry->goals;
                            }
                            found++;
                            if (found == 3) {
                                break;
                            }
                        }
                    }
                }
                required_share -= 0.1;
            } while (found != 3);
            free_memory((s32)entries);
            if (found == 3) {
                place = 0;
                *(s16 *)frame.text = *(s16 *)(date + 2);
                do {
                    winner = (Person *)frame.values[place];
                    team_id = -1;
                    forename = winner->first_name;
                    if (forename != 0) {
                        forename_id = forename->id;
                    } else {
                        forename_id = -1;
                    }
                    surname = winner->second_name;
                    if (surname != 0) {
                        surname_id = surname->id;
                    } else {
                        surname_id = -1;
                    }
                    nickname = winner->common_name;
                    if (nickname != 0) {
                        nickname_id = nickname->id;
                    } else {
                        nickname_id = -1;
                    }
                    if (*(s32 *)&frame.out_count[4] != 0) {
                        nation = winner->nation;
                        if (nation != 0) {
                            team_id = get_national_team(nation)->id;
                        }
                    } else {
                        club = winner->club;
                        if (club != 0) {
                            team_id = club->id;
                        }
                    }
                    if (place == 0) {
                        *(s32 *)&frame.text[2] = forename_id;
                        *(s32 *)&frame.text[6] = surname_id;
                        *(s32 *)&frame.text[10] = nickname_id;
                        *(s32 *)&frame.text[22] = team_id;
                        *(s32 *)&frame.text[14] = *(s32 *)frame.values[0];
                        *(s32 *)&frame.text[18] = frame.values_2[0];
                    } else if (place == 1) {
                        *(s32 *)&frame.text[46] = team_id;
                        *(s32 *)&frame.text[26] = forename_id;
                        *(s32 *)&frame.text[30] = surname_id;
                        *(s32 *)&frame.text[34] = nickname_id;
                        *(s32 *)&frame.text[38] = *(s32 *)frame.values[1];
                        *(s32 *)&frame.text[42] = frame.values_2[1];
                    } else {
                        *(s32 *)&frame.text[50] = forename_id;
                        *(s32 *)&frame.text[54] = surname_id;
                        *(s32 *)&frame.text[58] = nickname_id;
                        *(s32 *)&frame.text[70] = team_id;
                        stat_value = frame.values_2[place];
                        *(s32 *)&frame.text[62] = winner->id;
                        *(s32 *)&frame.text[66] = stat_value;
                    }
                    place++;
                } while (place < 3);
                award->give_award((AwardWinners *)(u32)frame.text, 1);
            }
        }
    }
}

// fn_00769380 plays alone
#include "game.h"
struct T {
    double get_weighted_stat(s32, s8, s8, float);  // fn_007c1e30
    void award_season_best(s32, s32, s32, s32, s32, s32, s8, s16, s8);  // fn_00769380
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void T::award_season_best(s32 date, s32 award, s32 club_nation_id, s32 nation_id, s32 excluded_nation_id, s32 home_nation_id, s8 age_limit, s16 position_mask, s8 stat_kind)
{
    struct Frame {
        u8 unused[4];
        s32 winners[3];
        s32 winner_scores[3];
        char winner_block[76];
        u8 unused_2[512];
    } frame;
    NationAwards *self = (NationAwards *)this;
    s32 place;
    s32 third_score;
    Person *winner;
    s32 club_id;
    Club *winner_club;
    s32 common_name_id;
    PersonName *common_name_record;
    s32 second_name_id;
    PersonName *second_name_record;
    s32 first_name_id;
    PersonName *first_name_record;
    s32 second_winner_id;
    s32 first_winner_id;
    s8 winners_found;
    s32 score_table;
    s32 row_count;
    s32 j;
    s32 ranked_entry;
    s32 slot_offset;
    Person *candidate;
    s32 older_skipped;
    float required_share;
    s8 winner_index;
    s16 positions;
    s32 i;
    s32 score_cursor;
    s32 weight;
    Competition *own_division;
    Club *own_club;
    Person *person;
    s16 games;
    s8 season_kind;
    double score;
    Nation *home_nation;
    Nation *nation_table;
    Club *club;
    Nation *excluded_nation;
    Nation *player_nation;
    Nation *club_nation;
    Competition *division;
    char *competition_object_table;
    winners_found = 0;
    required_share = 0.6600000262260437;
    if (stat_kind == 5 || stat_kind == 2) {
        required_share = 0.009999999776482582;
    }
    score_table = allocate(person_count * 10);
    if (score_table == 0) {
        REPORT_ERROR(nation_awards_source, 1276);
        return;
    }
    nation_table = nations;
    club_nation = 0;
    if (club_nation_id > -1) {
        club_nation = &nation_table[club_nation_id];
    }
    player_nation = 0;
    if (nation_id > -1) {
        player_nation = &nation_table[nation_id];
    }
    excluded_nation = 0;
    if (excluded_nation_id > -1) {
        excluded_nation = &nation_table[excluded_nation_id];
    }
    home_nation = 0;
    if (home_nation_id > -1) {
        home_nation = &nation_table[home_nation_id];
    }
    person = persons;
    season_kind = stat_kind == 2 ? 2 : 6;
    if (person_count > 0) {
        score_cursor = score_table + 4;
        row_count = 0;
        i = 0;
        for (; i < person_count; i++, person++) {
            if (person->player != 0) {
                club = person->club;
                if (club != 0) {
                    competition_object_table = (char *)competition_objects;
                    if (competition_object_table != 0) {
                        division = club->division;
                        if (division == 0 || ((s32 *)competition_object_table)[division->id] == 0) {
                            continue;
                        }
                    }
                }
                if ((club_nation == 0 || club != 0 && club->nation == club_nation) && (player_nation == 0 || person->nation == player_nation) && (excluded_nation == 0 || person->nation != excluded_nation) && (home_nation == 0 || person->nation == home_nation || club != 0 && club->nation == home_nation)) {
                    *(s32 *)(score_cursor - 4) = (s32)person;
                    score = player_stats->get_weighted_stat(person->player, season_kind, stat_kind, 6.5);
                    *(float *)score_cursor = score;
                    if (stat_kind == 2) {
                        if (score == 0.0) {
                            continue;
                        }
                    }
                    games = (s32)player_stats->get_weighted_stat(person->player, season_kind, 1, 6.5);
                    *(s16 *)(score_cursor + 4) = games;
                    if (stat_kind == 3) {
                        if (games > 0) {
                            *(float *)score_cursor = *(float *)score_cursor / (double)games;
                        } else {
                            *(s32 *)score_cursor = 0;
                        }
                    }
                    if (stat_kind != 2) {
                        own_club = person->club;
                        if (own_club != 0 && (own_division = own_club->division) != 0) {
                            weight = (own_club->reputation / 500 + own_division->reputation * 4) / 5;
                        } else {
                            weight = 1;
                        }
                        *(float *)score_cursor = (double)((s16)weight / 2) * *(float *)score_cursor;
                    }
                    row_count++;
                    score_cursor += 10;
                }
            }
        }
        if (row_count != 0) {
            if (stat_kind != 3) {
                here::sort_array(score_table, row_count, 10, (u32)compare_scores_descending);
                older_skipped = 0;
            } else {
                here::sort_array(score_table, row_count, 10, (u32)compare_scores_ascending);
                older_skipped = 0;
            }
            do {
                if (required_share <= 0.0) {
                    break;
                }
                ranked_entry = score_table;
                for (j = 0; j < row_count; j = j + 1, ranked_entry = ranked_entry + 10) {
                    candidate = (Person *)*(s32 *)(ranked_entry + 4 - 4);
                    if (position_mask != 0) {
                        positions = get_position_flags(candidate);
                        if ((s16)(positions & position_mask) == 0 || position_mask == 4 && (s8)(positions & 2) != 0) {
                            continue;
                        }
                    }
                    winner_index = 0;
                    for (; winner_index < winners_found; winner_index++) {
                        if (frame.winners[winner_index] == (s32)candidate) {
                            break;
                        }
                    }
                    if (winner_index < winners_found) {
                        continue;
                    }
                    if (*(s16 *)(ranked_entry + 4 + 4) >= (s32)(required_share * 25.0)) {
                        if (age_limit != -1) {
                            if (*(s8 *)&candidate->age > age_limit) {
                                older_skipped++;
                                continue;
                            }
                            if (older_skipped < 3) {
                                continue;
                            }
                        }
                        slot_offset = winners_found * 4;
                        *(s32 *)((u32)frame.winners + slot_offset) = (s32)candidate;
                        if (stat_kind == 2) {
                            *(s32 *)((u32)frame.winner_scores + slot_offset) = (s32)*(float *)(ranked_entry + 4);
                        }
                        winners_found++;
                        if (winners_found == 3) {
                            break;
                        }
                    }
                }
                required_share -= 0.1;
            } while (winners_found != 3);
            free_memory(score_table);
            if (winners_found == 3) {
                *(s16 *)frame.winner_block = ((Date *)date)->year;
                for (place = 0; place < 3; place++) {
                    winner = (Person *)(frame.winners[place]);
                    club_id = -1;
                    first_name_record = (PersonName *)((s32)winner->first_name);
                    if (first_name_record != 0) {
                        first_name_id = first_name_record->id;
                    } else {
                        first_name_id = -1;
                    }
                    second_name_record = (PersonName *)((s32)winner->second_name);
                    if (second_name_record != 0) {
                        second_name_id = second_name_record->id;
                    } else {
                        second_name_id = -1;
                    }
                    common_name_record = (PersonName *)((s32)winner->common_name);
                    if (common_name_record != 0) {
                        common_name_id = common_name_record->id;
                    } else {
                        common_name_id = -1;
                    }
                    winner_club = (Club *)((s32)winner->club);
                    if (winner_club != 0) {
                        club_id = winner_club->id;
                    }
                    if (place == 0) {
                        *(s32 *)&frame.winner_block[10] = common_name_id;
                        *(s32 *)&frame.winner_block[2] = first_name_id;
                        *(s32 *)&frame.winner_block[6] = second_name_id;
                        *(s32 *)&frame.winner_block[22] = club_id;
                        first_winner_id = *(s32 *)frame.winners[0];
                        *(s32 *)&frame.winner_block[18] = frame.winner_scores[0];
                        *(s32 *)&frame.winner_block[14] = first_winner_id;
                    } else if (place == 1) {
                        *(s32 *)&frame.winner_block[34] = common_name_id;
                        *(s32 *)&frame.winner_block[26] = first_name_id;
                        *(s32 *)&frame.winner_block[30] = second_name_id;
                        *(s32 *)&frame.winner_block[46] = club_id;
                        second_winner_id = *(s32 *)frame.winners[1];
                        *(s32 *)&frame.winner_block[42] = frame.winner_scores[1];
                        *(s32 *)&frame.winner_block[38] = second_winner_id;
                    } else {
                        *(s32 *)&frame.winner_block[50] = first_name_id;
                        *(s32 *)&frame.winner_block[54] = second_name_id;
                        third_score = frame.winner_scores[place];
                        *(s32 *)&frame.winner_block[58] = common_name_id;
                        *(s32 *)&frame.winner_block[70] = club_id;
                        *(s32 *)&frame.winner_block[62] = winner->id;
                        *(s32 *)&frame.winner_block[66] = third_score;
                    }
                }
                ((YearAward *)award)->give_award((AwardWinners *)(u32)frame.winner_block, 1);
            }
        }
    }
}

// fn_007698f0 plays alone
#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)

void NationAwards::award_league_team(s32 competition_id, Club *team_award)
{
    struct Frame {
        s32 record_count;
        u8 unused[524];
    } frame;
    PlayerCompetitionTally *entries;
    float required_share;
    s32 i;
    s32 games;
    PlayerCompetitionTally *entry;
    Person *person;
    float match_count;
    s16 matches;
    League *competition;
    s8 formation;
    s32 comp;
    Competition *division;
    char *competitions_2;
    competition = (League *)*(s32 *)((s32)competition_objects + competition_id * 4);
    required_share = 0.6600000262260437;
    if (competition == 0 || competition->stage_type == 1) {
        REPORT_ERROR(nation_awards_source, 1624);
    } else {
        matches = competition->matches_per_team;
        if (matches == -1) {
            matches = (competition->team_count - 1) * competition->times_played;
        }
        entries = competition->stats->get_sorted_player_records(17, (u32)&frame.record_count, -1, -1);
        if (frame.record_count != 0) {
            competitions_2 = (char *)competition_objects;
            formation = 3;
            formation = 3;
            if (competitions_2 != 0) {
                division = (Competition *)*(s32 *)&team_award->name[5];
                if (division != 0) {
                    comp = ((s32 *)competitions_2)[division->id];
                    if (comp != 0) {
                        formation = *(s8 *)(comp + 73);
                    }
                }
            }
            *(s8 *)((s32)team_award + 595) = formation;
            ((TeamAward *)team_award)->clear_entries();
            match_count = (double)matches;
            do {
                entry = entries;
                for (i = 0; i < frame.record_count; i = i + 1, entry = entry + 1) {
                    person = &persons[entry->person_id];
                    games = entry->appearances;
                    if (games - (u8)entry->substitute_appearances > (s16)(s32)((double)match_count * required_share)) {
                        if (((TeamAward *)team_award)->add_team_award_player(person, person->club, (double)entry->total_match_rating / (double)games, 0) != 0) {
                            break;
                        }
                    }
                }
                if (i < frame.record_count) {
                    break;
                }
                required_share -= 0.1;
            } while (required_share > 0.0);
            free_memory((s32)entries);
            ((TeamAward *)team_award)->set_award_period(game_year);
            ((TeamAward *)team_award)->give_team_award();
            return;
        }
    }
}

// fn_00769af0 plays alone
#include "game.h"
#pragma optimize("p", on)

s16 NationAwards::award_competition_team(u32 competition_id, MonthAward *award)
{
    s32 entry_count;
    s32 index;
    TeamAward *chosen_award;
    PlayerCompetitionTally *entries;
    float required_share;
    s32 i;
    s32 games;
    PlayerCompetitionTally *entry;
    s32 team;
    Person *person;
    s32 is_international;
    TeamAward *team_award;
    s8 formation;
    s32 comp;
    s32 division;
    char *competitions_2;
    s32 *competition;
    s8 competition_type;
    index = competition_id;
    competition = (s32 *)*(s32 *)((s32)competition_objects + index * 4);
    required_share = 0.6600000262260437;
    is_international = 0;
    if (competition != 0) {
        competition_type = get_competition_nation_slot((Competition *)competition[1]);
        if (competition_type == 1 || competition_type == 0) {
            is_international = 1;
        }
        entries = ((CompStats *)competition[2])->get_sorted_player_records(17, (u32)&competition_id, -1, -1);
        entry_count = competition_id;
        if (entry_count != 0) {
            competitions_2 = (char *)competition_objects;
            formation = 3;
            formation = 3;
            if (competitions_2 != 0) {
                division = *(s32 *)(*(s32 *)(&competition_id + 1) + 9);
                if (division != 0) {
                    comp = ((s32 *)competitions_2)[*(s32 *)division];
                    if (comp != 0) {
                        formation = *(s8 *)(comp + 73);
                    }
                }
            }
            team_award = (TeamAward *)*(s32 *)(&competition_id + 1);
            team_award->substitute_count = formation;
            team_award->clear_entries();
            do {
                entry = entries;
                for (i = 0; i < (s32)competition_id; i = i + 1, entry = entry + 1) {
                    person = &persons[entry->person_id];
                    games = entry->appearances;
                    if (games - (u8)entry->substitute_appearances > (s16)(s32)(required_share * 3.0)) {
                        if (is_international != 0) {
                            team = (s32)person->national_job_nation;
                        } else {
                            team = (s32)person->club;
                        }
                        if (((TeamAward *)*(s32 *)(&competition_id + 1))->add_team_award_player(person, (Club *)team, (double)entry->total_match_rating / (double)games, 0) != 0) {
                            break;
                        }
                    }
                }
                if (i < (s32)competition_id) {
                    break;
                }
                required_share -= 0.1;
            } while (required_share > 0.0);
            free_memory((s32)entries);
            chosen_award = (TeamAward *)*(s32 *)(&competition_id + 1);
            chosen_award->set_award_period(game_year);
            return chosen_award->give_team_award();
        }
        return entry_count;
    }
    return index;
}

// fn_00769c70 plays
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
    u16 collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
};
struct RowsObject { u8 body[0x625]; RowsObject(); ~RowsObject(); };  // fn_00453c30_00453c10
struct Played { u8 head[287]; RowsObject sides[2]; u8 tail[17]; };
#pragma optimize("p", on)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void ArgentinaRules::pick_team_of_week(s32 competition_id, TeamAward *award)
{
    s32 side_offset_copy;
    s32 rating;
    s32 players_2;
    s32 player_total;
    s32 player_count_2;
    s16 positions;
    s32 record;
    Club *club;
    s32 winner_id;
    s8 formation;
    s32 division_id;
    Competition *division;
    char *competitions_2;
    MatchFixture *fixture;
    s8 side;
    s8 i;
    s32 record_offset;
    Person *person;
    PlayerMatchStats *match_player;
    s32 side_offset;
    s32 byte_size;
    s32 capacity;
    s32 next_capacity;
    s32 next_count;
    s32 person_id;
    u16 fixture_day;
    s32 matches_seen;
    s32 fixture_id;
    s32 year;
    u16 year_2;
    Date *previous_date;
    Person *today_part;
    s32 capacity_2;
    s32 capacity_3;
    s32 capacity_4;
    s32 capacity_5;
    Date start_date = ((T *)&game_date)->subtract_days_from_date(100);
    today_part = game_date_second_word;
    matches_seen = 0;
    Date end_date = *&game_date;
    Date earlier_date;
    Date first_date;
    Date last_date;
    List fixtures;
    player_total = 0;
    players_2 = 0;
    {
        Played played;
        previous_date = (Date *)((s32)award + 29);
        if (date_earlier((u32)&start_date, (s32)previous_date) != 0) {
            ((ClubRecords2 *)&start_date)->copy_date(previous_date);
        }
        end_date.move_to_weekday(0, &end_date);
        player_count_2 = 0;
        capacity = 0;
        while (1) {
            year_2 = *(u16 *)&start_date.year;
            year = *(s32 *)&end_date.year;
            if (year_2 >= (u16)year && (year_2 > (u16)year || start_date.day < end_date.day == matches_seen)) {
                break;
            }
            ((ClubRecords2 *)&earlier_date)->copy_date(&((T *)&end_date)->subtract_days_from_date(3));
            if (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&earlier_date, *(s32 *)&earlier_date.year, *(s32 *)&end_date, *(s32 *)&end_date.year, -1, (u32)&fixtures, competition_id, -2, -1) > 1) {
                *(s32 *)((u8 *)&fixtures + 10) = *(s32 *)((u8 *)&fixtures + 2);
                fixture = (MatchFixture *)((LinkedList *)&fixtures)->next_item();
                if (fixture != 0) {
                    do {
                        fixture_id = (s32)fixture->match_record_index;
                        if (fixture_id == -1 || match_stats->read_match_stats_record((Club *)fixture_id, (MatchReportSheet *)&played) == 0) {
                            player_count_2 = 0;
                            player_total = 0;
                            goto skip;
                        }
                        if (matches_seen == 0) {
                            ((ClubRecords2 *)&first_date)->copy_date((Date *)(u32)&Date(fixture->match_day, fixture->match_year));
                            ((ClubRecords2 *)&last_date)->copy_date(&first_date);
                        }
                        fixture_day = fixture->match_day;
                        if (fixture_day != last_date.day) {
                            ((ClubRecords2 *)&last_date)->copy_date((Date *)(u32)&Date(fixture_day, fixture->match_year));
                        }
                        for (side = 0; side < 2; side++) {
                            side_offset = side * 1573;
                            i = 0;
                            side_offset_copy = side_offset;
                            match_player = (PlayerMatchStats *)((u32)&played + 400 + side_offset);
                            record_offset = player_count_2 * 11;
                            byte_size = capacity * 11;
                            next_count = player_count_2;
                            next_capacity = capacity;
                            while (1) {
                                if (i > 10 && match_player->minute_came_on == -1) {
                                    capacity_2 = capacity;
                                    capacity = next_capacity;
                                    next_capacity = capacity_2;
                                } else {
                                    person_id = match_player->competition_id;
                                    if (person_id != -1) {
                                        if (match_player->club_id != -1) {
                                            if (person_id <= person_count) {
                                                if (next_count == capacity) {
                                                    next_capacity = capacity + 200;
                                                    byte_size += 2200;
                                                    if (players_2 != 0) {
                                                        players_2 = resize_memory_block(players_2, byte_size);
                                                    } else {
                                                        players_2 = allocate(byte_size);
                                                    }
                                                    if (players_2 == 0) {
                                                        REPORT_ERROR(nation_awards_source, 1960);
                                                        return;
                                                    }
                                                }
                                                *(s32 *)(record_offset + players_2) = match_player->competition_id;
                                                if (side == 0) {
                                                    *(s32 *)(record_offset + players_2 + 4) = (s32)fixture->home_club;
                                                } else {
                                                    *(s32 *)(record_offset + players_2 + 4) = (s32)fixture->away_club;
                                                }
                                                *(s8 *)(record_offset + players_2 + 8) = match_player->match_rating;
                                                if (i < 11) {
                                                    *(s16 *)(record_offset + players_2 + 9) = *(s16 *)((u32)&played + 340 + side_offset_copy + i * 2);
                                                } else {
                                                    person = &persons[match_player->competition_id];
                                                    if (person->player != 0) {
                                                        *(s16 *)(record_offset + players_2 + 9) = get_position_flags(person);
                                                    } else {
                                                        *(s16 *)(record_offset + players_2 + 9) = 0;
                                                    }
                                                }
                                                player_count_2++;
                                                record_offset += 11;
                                                next_count = player_count_2;
                                                capacity = next_capacity;
                                            } else {
                                                capacity_5 = capacity;
                                                capacity = next_capacity;
                                                next_capacity = capacity_5;
                                            }
                                        } else {
                                            capacity_4 = capacity;
                                            capacity = next_capacity;
                                            next_capacity = capacity_4;
                                        }
                                    } else {
                                        capacity_3 = capacity;
                                        capacity = next_capacity;
                                        next_capacity = capacity_3;
                                    }
                                }
                                i++;
                                match_player = (PlayerMatchStats *)((s32)match_player + 73);
                                next_capacity = capacity;
                                if (i >= 20) {
                                    break;
                                }
                                capacity = next_capacity;
                            }
                        }
                        matches_seen++;
                        fixture = (MatchFixture *)((LinkedList *)&fixtures)->next_item();
                    } while (fixture != 0);
                    player_total = player_count_2;
                }
                if (player_total > 20) {
                    break;
                }
            skip:;
            }
            ((LinkedList *)&fixtures)->clear_list();
            ((ClubRecords2 *)&end_date)->copy_date(&((T *)&end_date)->subtract_weeks_from_date(1));
            matches_seen = 0;
        }
        if (player_total == 0) {
            return;
        }
        here::sort_array(players_2, player_total, 11, (u32)compare_rating_bytes);
        award->clear_entries();
        competitions_2 = (char *)competition_objects;
        formation = 3;
        formation = 3;
        if (competitions_2 != 0) {
            division = award->division;
            if (division != 0) {
                division_id = division->id;
                if (((s32 *)competitions_2)[division_id] != 0) {
                    formation = *(s8 *)(((s32 *)competitions_2)[division_id] + 73);
                }
            }
        }
        award->substitute_count = formation;
        if (player_total > 0) {
            record = players_2 + 8;
            do {
                positions = *(s16 *)(record + 1);
                club = (Club *)*(s32 *)(record - 4);
                winner_id = *(s32 *)(record - 8);
                rating = *(u8 *)record;
                award->add_team_award_player(&persons[winner_id], club, (double)rating, positions);
                record += 11;
                player_total--;
            } while (player_total != 0);
        }
        award->copy_three_dates((u16 *)&first_date, (u16 *)&last_date, (u16 *)&end_date);
        if (players_2 != 0) {
            free_memory(players_2);
        }
    }
}

// fn_0076a280 exact
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(s32); };  // fn_00767af0
struct V0_0 {  virtual void call(s32); };

MonthRatings *NationAwards::load_from_file(char *file)
{
    u8 frame__0[4];
    s32 result;
    ((V0_0 *)this)->call((s32)file);
    if (read_buffered((char *)&frame__0, 4, 1, (ZipArchive *)file) != 1) {
        REPORT_ERROR(nation_awards_source, 2059);
        result = 0;
    } else {
        if (*(s32 *)&frame__0 != 0) {
            this->month_ratings = (MonthRatings *)new MonthRatingsObject((s32)file);
        }
        result = 1;
    }
    return (MonthRatings *)result;
}

// fn_0076a380 exact
SLOT(1, V4_0, void, (s32));

void NationAwards::save_to_file(char *file)
{
    char file_type[256];
    char file_name[256];
    MonthRatings *ratings;
    s32 has_ratings = this->month_ratings != 0;
    s16 i = 0;
    if (this->award_count > 0) {
        do {
            ((V4_0 *)((s32 *)this->awards)[i])->call((s32)file);
            i++;
        } while (i < this->award_count);
    }
    if (write_buffered((char *)&has_ratings, 4, 1, (BufferedFile *)file) != 1) {
        split_path(nation_awards_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2091);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    ratings = this->month_ratings;
    if (ratings != 0) {
        ratings->save_to_disk(file);
    }
}
