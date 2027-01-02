// national_teams.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0076a460 exact
s32 compare_rating_bytes(s32 left, s32 right)
{
    return *(u8 *)(right + 8) - *(u8 *)(left + 8);
}

// fn_0076a480 exact
s32 compare_scores_ascending(s32 left, s32 right)
{
    if (*(float *)(left + 4) < *(float *)(right + 4)) {
        return -1;
    }
    if (*(float *)(left + 4) > *(float *)(right + 4)) {
        return 1;
    }
    return 0;
}

// fn_0076a4b0 exact
s32 compare_scores_descending(s32 left, s32 right)
{
    if (*(float *)(left + 4) > *(float *)(right + 4)) {
        return -1;
    }
    if (*(float *)(left + 4) < *(float *)(right + 4)) {
        return 1;
    }
    return 0;
}

// fn_0076a4e0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 national_teams_source[];  // g_00a5b2a4
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void load_player_config(s32, s32);  // fn_007a30c0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
struct FifaRankingsObject { u8 body[0xd]; FifaRankingsObject(s32); };  // fn_0058cea0
struct T {
    void set_up_nation_squads();  // fn_0076a840
    s32 load_from_file(s32);  // fn_007763b0
};

#pragma pack(push, 1)
struct NationalTeamsObject { u8 gap_0[0x28]; List m_28; NationalTeamsObject(s32); };  // fn_0076a4e0
#pragma pack(pop)

NationalTeamsObject::NationalTeamsObject(s32 file)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    if (file == 0) {
        load_player_config(4, file);
    }
    *(s32 *)(self + 28) = (s32)(u32)new FifaRankingsObject(file);
    *(s32 *)self = 0;
    *(s32 *)(self + 36) = 0;
    s32 club_team_bytes = allocate_zeroed(*(s32 *)club_count - *(s32 *)nation_count * 2, 6);
    *(s32 *)(self + 32) = club_team_bytes;
    if (club_team_bytes == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)national_teams_source, club_team_bytes, club_team_bytes, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x2163);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    }
    if (file == 0 || ((T *)self)->load_from_file(file) == 0) {
        ((T *)self)->set_up_nation_squads();
    }
}

// fn_0076a710 exact
#pragma pack(push, 1)
struct NationalTeamsBase { u8 gap_0[0x28]; List m_28; ~NationalTeamsBase(); };  // fn_0076a710
#pragma pack(pop)

NationalTeamsBase::~NationalTeamsBase()
{
    NationalTeams *self = (NationalTeams *)this;
    char frame[12];
    char *nation_flags;
    char *pending;
    char *youth_candidates;
    char *candidates;
    char *nation_heads;
    FifaRankings *rankings;
    rankings = self->fifa_rankings;
    if (rankings != 0) {
        rankings->destroy_fifa_rankings();
        delete_object((s32)rankings);
    }
    s32 match_list = (s32)self->team_entries;
    if (match_list != 0) {
        ((CompScreens *)match_list)->delete_all_items();
        delete_object(match_list);
    }
    NationCompetitionSlot *nation_records = self->nation_records;
    if (nation_records != 0) {
        free_memory((s32)nation_records);
    }
    nation_heads = self->nation_competitions;
    if (nation_heads != 0) {
        free_memory((s32)nation_heads);
    }
    candidates = self->senior_candidates;
    if (candidates != 0) {
        free_memory((s32)candidates);
    }
    youth_candidates = self->youth_candidates;
    if (youth_candidates != 0) {
        free_memory((s32)youth_candidates);
    }
    if (self->release_records != 0) {
        s32 i = 0;
        if (club_count - nation_count * 2 > 0) {
            s32 offset = 0;
            do {
                s32 item = *(s32 *)((s32)self->release_records + offset);
                if (item != 0) {
                    free_memory(item);
                }
                i++;
                offset += 6;
            } while (i < club_count - nation_count * 2);
        }
        free_memory((s32)self->release_records);
    }
    pending = self->pending_fixtures;
    if (pending != 0) {
        free_memory((s32)pending);
    }
    nation_flags = self->nation_squad_flags;
    if (nation_flags != 0) {
        free_memory((s32)nation_flags);
    }
}

// fn_0076a840 plays
void NationalTeams::set_up_nation_squads()
{
    char unused[512];
    s32 k;
    Nation *nation_entry;
    Nation *nation_table;
    char *youth_list;
    s32 player_total;
    u8 low_byte;
    Person *record_table;
    char *senior_list;
    s32 n;
    s32 youth_record;
    u8 youth_size;
    s32 youth_count;
    s16 people;
    Person *youth_table;
    s32 youth_row;
    s32 youth_total;
    s32 row;
    s32 capped_count;
    s16 people_count;
    s32 record;
    s32 i;
    Person *person;
    Nation *nation;
    char *nation_records;
    player_total = 0;
    nation_records = (char *)allocate_zeroed(nation_count, 110);
    this->nation_records = (NationCompetitionSlot *)nation_records;
    if (nation_records == 0) {
        REPORT_ERROR(national_teams_source, 217);
        return;
    }
    this->nation_competitions = (char *)allocate(nation_count * 4);
    this->nation_squad_flags = (char *)allocate_zeroed(1, nation_count);
    person = persons;
    for (i = 0; i < person_count; i = i + 1, person = person + 1) {
        nation = person->nation;
        if (nation != 0) {
            this->nation_records[nation->id].field_0++;
        }
        if (person->national_job_nation != 0 && is_player_job(person->national_job) != 0) {
            remove_person_from_club((Club *)person->national_job_nation, person, 0, 1, 0);
        }
    }
    n = 0;
    if (nation_count > 0) {
        youth_total = 0;
        do {
            this->nation_records[n].competition_id = -1;
            ((s32 *)this->nation_competitions)[n] = -1;
            this->nation_records[n].field_8 = player_total;
            record = (s32)&this->nation_records[n];
            people_count = *(s16 *)record;
            if (people_count >= 100) {
                capped_count = 100;
            } else if (people_count < 10) {
                capped_count = 10;
            } else {
                capped_count = people_count;
            }
            *(s8 *)(record + 12) = capped_count;
            record_table = (Person *)this->nation_records;
            row = (s32)&record_table[n];
            low_byte = *(u8 *)&record_table[n].common_name;
            player_total += low_byte;
            if (low_byte < 100) {
                *(s8 *)(row + 14) = low_byte;
            } else {
                *(s8 *)(row + 14) = 10;
                this->nation_records[n].field_12 = 30;
                this->nation_records[n].field_16 = 30;
                this->nation_records[n].field_1a = 30;
            }
            this->nation_records[n].field_1d = youth_total;
            youth_table = (Person *)this->nation_records;
            youth_row = (s32)&youth_table[n];
            people = *(s16 *)&youth_table[n];
            if (people >= 50) {
                youth_count = 50;
            } else if (people < 10) {
                youth_count = 10;
            } else {
                youth_count = people;
            }
            *(s8 *)(youth_row + 33) = youth_count;
            youth_record = (s32)&this->nation_records[n];
            youth_size = *(u8 *)(youth_record + 33);
            youth_total += youth_size;
            if (youth_size < 50) {
                *(s8 *)(youth_record + 35) = *(s8 *)(youth_record + 12);
            } else {
                *(s8 *)(youth_record + 35) = 5;
                this->nation_records[n].field_27 = 15;
                this->nation_records[n].field_2b = 15;
                this->nation_records[n].field_2f = 15;
            }
            n++;
        } while (n < nation_count);
    }
    this->senior_candidate_count = player_total;
    senior_list = (char *)allocate_zeroed(player_total, 4);
    this->senior_candidates = senior_list;
    if (senior_list == 0) {
        REPORT_ERROR(national_teams_source, 300);
        return;
    }
    this->youth_candidate_count = player_total;
    youth_list = (char *)allocate_zeroed(player_total, 4);
    this->youth_candidates = youth_list;
    if (youth_list == 0) {
        REPORT_ERROR(national_teams_source, 311);
        return;
    }
    rank_national_candidates();
    for (k = 1; k < nation_count; k++) {
        nation_table = nations;
        nation_entry = &nation_table[k];
        if (nation_table[k].continent != 0) {
            select_national_squad(nation_entry, 0, &game_date, 0, 0);
            select_national_squad(&nations[k], 2, &game_date, 0, 0);
            this->nation_records[k].field_43 = 0;
            this->nation_records[k].field_6b = 0;
            this->nation_records[k].field_56 = 24;
            this->nation_records[k].field_57 = 0;
        }
    }
}

// fn_0076abf0 plays alone
#include "game.h"
struct T {
    s8 get_candidate_position_group(s32, s32, s32);  // fn_0076d810
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void NationalTeams::rank_national_candidates()
{
    s32 *teams_fields = (s32 *)this;
    s32 i;
    s32 pass;
    u8 youth_group_capacity;
    s32 youth_group_index;
    s8 youth_group;
    Block126 *squad_record;
    s32 nation_id;
    Nation *second_nation;
    Person *candidate;
    Person *person;
    Person *nation_record_base;
    s32 youth_sort_start;
    s32 youth_sort_size_address;
    s32 youth_sort_next_address;
    s32 youth_group_start;
    s32 youth_size_address;
    s32 youth_next_size_address;
    s32 youth_insert_at;
    s32 youth_position;
    s32 youth_last_slot;
    u8 youth_group_size;
    s32 youth_moves_left;
    s32 *youth_source;
    s32 youth_target_address;
    s32 youth_previous_target;
    s32 *youth_scan;
    s16 youth_new_reputation;
    s32 youth_steps_left;
    s16 youth_added_reputation;
    s32 youth_first_slot;
    u8 *youth_size_pointer;
    u8 youth_filled;
    s32 youth_sizes_left;
    s8 group;
    s32 sort_start;
    s32 sort_size_address;
    s32 sort_next_size_address;
    s32 group_index;
    s8 group_copy;
    s32 group_start;
    s32 size_address;
    s32 next_size_address;
    s32 insert_at;
    s32 position;
    s32 last_slot;
    u8 group_size;
    s32 moves_left;
    s32 *source;
    YearRatings *target_slot;
    YearRatings *previous_target_slot;
    s32 *scan;
    s16 new_reputation;
    s32 groups_to_skip;
    s16 added_reputation;
    s32 first_slot;
    u8 *size_pointer;
    u8 filled;
    s32 sizes_left;
    s32 nation_index;
    s32 groups_left;
    s32 group_offset;
    for (nation_index = 0; nation_index < nation_count; nation_index++) {
        groups_left = 4;
        group_offset = nation_index * 110;
        do {
            group_offset += 4;
            groups_left--;
            *(s8 *)(group_offset + teams_fields[1] + 9) = 0;
            *(s16 *)(group_offset + teams_fields[1] + 11) = 0x2710;
            *(s8 *)(group_offset + teams_fields[1] + 30) = 0;
            *(s16 *)(group_offset + teams_fields[1] + 32) = 0x2710;
        } while (groups_left != 0);
    }
    person = persons;
    for (i = 0; i < person_count; i = i + 1, person = person + 1) {
        if (person->nation != 0 && person->player != 0 && *(s8 *)&person->age > 16 && (person->national_job_nation == 0 || person->national_job == 11) && is_player_job(person->club_job) != 0 && person->club != 0) {
            candidate = person;
            for (pass = 0; pass < 2; pass++) {
                if (pass == 0) {
                    nation_id = candidate->nation->id;
                } else {
                    second_nation = candidate->second_nation;
                    if (second_nation != 0 && candidate->international_caps == 0 && second_nation != candidate->nation) {
                        nation_id = second_nation->id;
                        if (nation_id == PORTUGAL) {
                            continue;
                        }
                    } else {
                        continue;
                    }
                }
                nation_record_base = (Person *)teams_fields[1];
                squad_record = (Block126 *)&nation_record_base[nation_id];
                group = ((T *)teams_fields)->get_candidate_position_group((s32)candidate, (s32)squad_record, 0);
                group_index = group;
                filled = *(u8 *)((s32)squad_record + group_index * 4 + 13);
                group_size = *(u8 *)((s32)squad_record + group_index * 4 + 14);
                if (filled < group_size) {
                    first_slot = squad_record->field_8;
                    group_copy = group;
                    if (group > 0) {
                        size_pointer = &squad_record->field_e;
                        sizes_left = group_index;
                        do {
                            first_slot += *size_pointer;
                            size_pointer += 4;
                            sizes_left--;
                        } while (sizes_left != 0);
                        group_copy = group;
                    }
                    *(s32 *)(teams_fields[3] + filled * 4 + first_slot * 4) = (s32)candidate;
                    *(s8 *)((s32)squad_record + group_index * 4 + 13) += 1;
                    added_reputation = candidate->player->home_reputation;
                    if (added_reputation < *(s16 *)((s32)squad_record + group_index * 4 + 15)) {
                        *(s16 *)((s32)squad_record + group_index * 4 + 15) = added_reputation;
                    }
                } else {
                    new_reputation = candidate->player->home_reputation;
                    group_copy = group;
                    if (new_reputation > *(s16 *)((s32)squad_record + group_index * 4 + 15)) {
                        group_start = squad_record->field_8;
                        if (group > 0) {
                            size_address = (s32)&squad_record->field_e;
                            groups_to_skip = group_index;
                            do {
                                next_size_address = size_address + 4;
                                group_start += *(u8 *)size_address;
                                groups_to_skip--;
                                size_address = next_size_address;
                            } while (groups_to_skip != 0);
                        }
                        last_slot = group_size + group_start - 2;
                        scan = (s32 *)(teams_fields[3] + last_slot * 4);
                        position = last_slot;
                        if (last_slot >= group_start) {
                            do {
                                if (new_reputation < *(s16 *)(*(s32 *)(*scan + 97) + 9)) {
                                    insert_at = position + 1;
                                    goto go_on;
                                }
                                position--;
                                scan--;
                            } while (position >= group_start);
                        }
                        insert_at = group_start;
                    go_on:;
                        source = (s32 *)(teams_fields[3] + last_slot * 4);
                        target_slot = (YearRatings *)(teams_fields[3] + last_slot * 4 + 4);
                        if (last_slot >= insert_at) {
                            moves_left = last_slot - insert_at + 1;
                            do {
                                previous_target_slot = (YearRatings *)((s32)target_slot - 4);
                                target_slot->ratings = (char *)*source;
                                source--;
                                moves_left--;
                                target_slot = previous_target_slot;
                            } while (moves_left != 0);
                        }
                        ((s32 *)teams_fields[3])[insert_at] = (s32)person;
                        *(s16 *)((s32)squad_record + group_index * 4 + 15) = *(s16 *)(*(s32 *)(*(s32 *)(teams_fields[3] + *(u8 *)((s32)squad_record + group_index * 4 + 14) * 4 + group_start * 4 - 4) + 97) + 9);
                        candidate = person;
                        group_copy = group;
                    }
                }
                if (*(s8 *)((s32)squad_record + group_index * 4 + 13) == *(s8 *)((s32)squad_record + group_index * 4 + 14)) {
                    sort_start = squad_record->field_8;
                    if (group_copy > 0) {
                        sort_size_address = (s32)&squad_record->field_e;
                        do {
                            sort_next_size_address = sort_size_address + 4;
                            sort_start += *(u8 *)sort_size_address;
                            group_index--;
                            sort_size_address = sort_next_size_address;
                        } while (group_index != 0);
                    }
                    here::sort_array(teams_fields[3] + sort_start * 4, *(u8 *)((s32)&nation_record_base[nation_id] + group * 4 + 14), 4, (u32)compare_player_reputation);
                }
                if (*(s8 *)&candidate->age <= 21 && (u8)candidate->international_caps < 5) {
                    youth_group = ((T *)teams_fields)->get_candidate_position_group((s32)candidate, (s32)squad_record, 1);
                    youth_group_index = youth_group;
                    youth_filled = *(u8 *)((s32)squad_record + youth_group_index * 4 + 34);
                    youth_group_size = *(u8 *)((s32)squad_record + youth_group_index * 4 + 35);
                    if (youth_filled < youth_group_size) {
                        youth_first_slot = squad_record->field_1d;
                        if (youth_group > 0) {
                            youth_size_pointer = &squad_record->field_23;
                            youth_sizes_left = youth_group_index;
                            do {
                                youth_first_slot += *youth_size_pointer;
                                youth_size_pointer += 4;
                                youth_sizes_left--;
                            } while (youth_sizes_left != 0);
                        }
                        *(s32 *)(teams_fields[4] + youth_filled * 4 + youth_first_slot * 4) = (s32)candidate;
                        *(s8 *)((s32)squad_record + youth_group_index * 4 + 34) += 1;
                        youth_added_reputation = candidate->player->home_reputation;
                        if (youth_added_reputation < *(s16 *)((s32)squad_record + youth_group_index * 4 + 36)) {
                            *(s16 *)((s32)squad_record + youth_group_index * 4 + 36) = youth_added_reputation;
                        }
                    } else {
                        youth_new_reputation = candidate->player->home_reputation;
                        if (youth_new_reputation > *(s16 *)((s32)squad_record + youth_group_index * 4 + 36)) {
                            youth_group_start = squad_record->field_1d;
                            if (youth_group > 0) {
                                youth_size_address = (s32)&squad_record->field_23;
                                youth_steps_left = youth_group_index;
                                do {
                                    youth_next_size_address = youth_size_address + 4;
                                    youth_group_start += *(u8 *)youth_size_address;
                                    youth_steps_left--;
                                    youth_size_address = youth_next_size_address;
                                } while (youth_steps_left != 0);
                            }
                            youth_last_slot = youth_group_size + youth_group_start - 2;
                            youth_scan = (s32 *)(teams_fields[4] + youth_last_slot * 4);
                            youth_insert_at = youth_group_start;
                            youth_position = youth_last_slot;
                            if (youth_last_slot >= youth_group_start) {
                                do {
                                    if (youth_new_reputation < *(s16 *)(*(s32 *)(*youth_scan + 97) + 9)) {
                                        youth_insert_at = youth_position + 1;
                                        goto go_on_2;
                                    }
                                    youth_position--;
                                    youth_scan--;
                                } while (youth_position >= youth_group_start);
                                youth_insert_at = youth_group_start;
                            }
                        go_on_2:;
                            youth_source = (s32 *)(teams_fields[4] + youth_last_slot * 4);
                            youth_target_address = teams_fields[4] + youth_last_slot * 4 + 4;
                            if (youth_last_slot >= youth_insert_at) {
                                youth_moves_left = youth_last_slot - youth_insert_at + 1;
                                do {
                                    youth_previous_target = youth_target_address - 4;
                                    *(s32 *)youth_target_address = *youth_source;
                                    youth_source--;
                                    youth_moves_left--;
                                    youth_target_address = youth_previous_target;
                                } while (youth_moves_left != 0);
                            }
                            ((s32 *)teams_fields[4])[youth_insert_at] = (s32)person;
                            *(s16 *)((s32)squad_record + youth_group_index * 4 + 36) = *(s16 *)(*(s32 *)(*(s32 *)(teams_fields[4] + *(u8 *)((s32)squad_record + youth_group_index * 4 + 35) * 4 + youth_group_start * 4 - 4) + 97) + 9);
                            candidate = person;
                        }
                    }
                    youth_group_capacity = *(u8 *)((s32)squad_record + youth_group_index * 4 + 35);
                    if (*(s8 *)((s32)squad_record + youth_group_index * 4 + 34) == (s8)youth_group_capacity) {
                        youth_sort_start = squad_record->field_1d;
                        if (youth_group > 0) {
                            youth_sort_size_address = (s32)&squad_record->field_23;
                            do {
                                youth_sort_next_address = youth_sort_size_address + 4;
                                youth_sort_start += *(u8 *)youth_sort_size_address;
                                youth_group_index--;
                                youth_sort_size_address = youth_sort_next_address;
                            } while (youth_group_index != 0);
                        }
                        here::sort_array(teams_fields[4] + youth_sort_start * 4, youth_group_capacity, 4, (u32)compare_player_reputation);
                    }
                }
            }
            person = candidate;
        }
    }
}

// fn_0076b100 plays alone
#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date add_weeks_to_date(s32);  // fn_0054c770
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void NationalTeams::update_national_teams(Date *today)
{
    char text[16];
    s8 day_counter;
    FifaRankings *rankings;
    s32 item;
    s16 today_day;
    LinkedList *match_list;
    u8 next_day;
    ScheduledMatch *match;
    u16 flags;
    Competition *match_competition;
    LinkedList *other_fixtures;
    ScheduledMatch *fixture;
    LinkedList *home_fixtures;
    u16 fixture_flags;
    Competition *competition;
    s32 day;
    s8 is_ranking_day;
    s32 day_2;
    s32 *pointer;
    s16 year;
    s32 third_break_second_word;
    s16 year_2;
    s32 day_3;
    s32 *date_pointer;
    s16 year_3;
    s32 day_4;
    s32 *break_date_pointer;
    s32 first_break_second_word;
    char *pending;
    Date date = ((T *)today)->add_weeks_to_date(2);
    pending = this->pending_fixtures;
    if (pending != 0) {
        free_memory((s32)pending);
        this->pending_fixtures = 0;
    }
    {
        Date &first_break_date = *(new (text) Date(1, 0, today->year, -1));
        break_date_pointer = (s32 *)(u32)&first_break_date;
        day_4 = *break_date_pointer;
        first_break_second_word = break_date_pointer[1];
        year_3 = today->year;
        *(s32 *)(u8 (*)[8])(s32)&text[8] = day_4;
        *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = first_break_second_word;
        if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) != year_3 || (s16)day_4 != (*today).day) {
            Date date_2(15, 3, year_3, -1);
            date_pointer = (s32 *)&date_2;
            day_3 = *date_pointer;
            *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = date_pointer[1];
            year_2 = today->year;
            *(s32 *)(u8 (*)[8])(s32)&text[8] = day_3;
            if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) != year_2 || (s16)day_3 != (*today).day) {
                Date date_3(1, 7, year_2, -1);
                pointer = (s32 *)&date_3;
                day_2 = *pointer;
                third_break_second_word = pointer[1];
                *(s32 *)(u8 (*)[8])(s32)&text[8] = day_2;
                year = today->year;
                *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = third_break_second_word;
                if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) != year || (s16)day_2 != (*today).day) {
                    is_ranking_day = 0;
                } else {
                    is_ranking_day = 1;
                }
            } else {
                is_ranking_day = 1;
            }
        } else {
            is_ranking_day = 1;
        }
    }
    if (is_ranking_day != 0) {
        rank_national_candidates();
    }
    day_counter = 0;
    do {
        day = day_counter;
        home_fixtures = fixture_manager->get_fixture_list(*(s32 *)&date.year, *(s32 *)&date, day, 0);
        other_fixtures = fixture_manager->get_fixture_list(*(s32 *)&date.year, *(s32 *)&date, day, 1);
        *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)other_fixtures;
        if ((home_fixtures != 0 && home_fixtures->item_count != 0 || other_fixtures != 0 && other_fixtures->item_count != 0) && this->pending_fixtures == 0) {
            mark_clubs_with_fixtures(&date);
            ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->subtract_days_from_date(1));
            mark_clubs_with_fixtures(&date);
            ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->add_days_to_date(2));
            mark_clubs_with_fixtures(&date);
            ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->subtract_days_from_date(1));
        }
        if (home_fixtures != 0) {
            home_fixtures->current_node = home_fixtures->head_node;
            fixture = (ScheduledMatch *)home_fixtures->next_item();
            if (fixture != 0) {
                do {
                    call_up_for_fixture(fixture);
                    competition = fixture->competition;
                    if (competition == 0 || competition->id != FIFA_WORLD_CUP && competition->id != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES && competition->id != EUROPEAN_FOOTBALL_CHAMPIONSHIP && competition->id != COPA_AMERICA && competition->id != AFRICAN_CUP_OF_NATIONS && competition->id != ASIAN_CUP && competition->id != OCEANIA_NATIONS_CUP && competition->id != FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES && competition->id != CONFEDERATIONS_CUP) {
                        if (is_youth_national_team(fixture->home_club) == 0 && fixture->home_uses_first_team != 0) {
                            record_club_release(fixture->home_club, 0, fixture);
                            record_club_release(fixture->away_club, 0, fixture);
                            fixture_flags = fixture->field_4d;
                            if ((s8)(fixture_flags >> 8 & 2) != 0) {
                                record_club_release(get_youth_national_team(fixture->home_club->nation), 0, fixture);
                                record_club_release(get_youth_national_team(fixture->away_club->nation), 0, fixture);
                            } else if ((s8)(fixture_flags >> 8 & 1) != 0) {
                                record_club_release(fixture->home_club, 1, fixture);
                                record_club_release(fixture->away_club, 1, fixture);
                            }
                        }
                    }
                    fixture = (ScheduledMatch *)home_fixtures->next_item();
                } while (fixture != 0);
            }
            other_fixtures = (LinkedList *)*(s32 *)(u8 (*)[8])(s32)&text[8];
        }
        if (other_fixtures != 0) {
            other_fixtures->current_node = other_fixtures->head_node;
            match = (ScheduledMatch *)other_fixtures->next_item();
            if (match != 0) {
                do {
                    call_up_for_fixture(match);
                    match_competition = match->competition;
                    if (match_competition == 0 || match_competition->id != FIFA_WORLD_CUP && match_competition->id != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES && match_competition->id != EUROPEAN_FOOTBALL_CHAMPIONSHIP && match_competition->id != COPA_AMERICA && match_competition->id != AFRICAN_CUP_OF_NATIONS && match_competition->id != ASIAN_CUP && match_competition->id != OCEANIA_NATIONS_CUP && match_competition->id != FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES && match_competition->id != CONFEDERATIONS_CUP) {
                        if (is_youth_national_team(match->home_club) == 0 && match->home_uses_first_team != 0) {
                            record_club_release(match->home_club, 0, match);
                            record_club_release(match->away_club, 0, match);
                            flags = match->field_4d;
                            if ((s8)(flags >> 8 & 2) != 0) {
                                record_club_release(get_youth_national_team(match->home_club->nation), 0, match);
                                record_club_release(get_youth_national_team(match->away_club->nation), 0, match);
                            } else if ((s8)(flags >> 8 & 1) != 0) {
                                record_club_release(match->home_club, 1, match);
                                record_club_release(match->away_club, 1, match);
                            }
                        }
                    }
                    match = (ScheduledMatch *)((LinkedList *)*(s32 *)(u8 (*)[8])(s32)&text[8])->next_item();
                } while (match != 0);
            }
        }
        next_day = day_counter += 1;
    } while (next_day <= 2);
    if (this->pending_fixtures != 0) {
        postpone_depleted_matches(&date);
    }
    match_list = this->team_entries;
    if (match_list != 0) {
        today_day = (*today).day;
        match_list->current_node = match_list->head_node;
        item = this->team_entries->next_item();
        if (item != 0) {
            do {
                if (*(s16 *)(item + 16) == today_day) {
                    this->team_entries->remove_matching_item((char *)item);
                }
                item = this->team_entries->next_item();
            } while (item != 0);
        }
    }
    rankings = this->fifa_rankings;
    if (rankings != 0) {
        rankings->update_rankings_for_date(today);
    }
    if ((*today).day % 70 == 0) {
        remove_old_releases();
    }
    announce_qualifications();
}

// fn_0076b600 plays alone
#include "game.h"
struct T {
    s32 is_same_date(s32, s32);  // fn_004a7f20
};

u32 NationalTeams::record_international_match(MatchFixture *fixture, char *match)
{
    s32 *self = (s32 *)this;
    Person *team_players[20];
    s8 team_index;
    s32 is_second_national_team;
    s32 is_first_national_team;
    s8 player_total;
    Person *star_player;
    s32 team_offset;
    Person *people;
    Club *rated_team;
    s8 m;
    Person *member;
    s32 member_id;
    s32 team_slot;
    s32 squad_offset;
    s8 squad_type;
    s8 is_competitive;
    s8 full_side;
    s8 k;
    Club *full_team;
    Person *full_person;
    s32 full_person_id;
    s32 full_slot;
    s32 goals_slot;
    Person *opponent;
    s32 competition_id;
    s8 other_side;
    s8 j;
    Club *other_team;
    Person *other_person;
    s32 other_person_id;
    s32 other_slot;
    s8 side;
    s8 i;
    Person *person;
    s32 person_id;
    s32 player_slot;
    Club *team;
    is_first_national_team = is_national_team(fixture->home_club);
    if (is_first_national_team != 0) {
        is_second_national_team = is_national_team(fixture->away_club);
        if (is_second_national_team != 0) {
            competition_id = fixture->competition->id;
            if (competition_id == _B_INTERNATIONAL) {
                side = 0;
                do {
                    if (side == 0) {
                        team = fixture->home_club;
                    } else {
                        team = fixture->away_club;
                    }
                    *(s16 *)(self[1] + team->nation->id * 110 + 2) += 1;
                    player_slot = side * 1573 + (s32)match + 400;
                    i = 0;
                    do {
                        person_id = *(s32 *)player_slot;
                        if (person_id != -1 && (i < 11 || *(s8 *)(player_slot + 50) != -1)) {
                            person = &persons[person_id];
                            if (person == 0 || person->id < person_count) {
                                ((PersonContractIndex *)person_contract_index)[person->id].field_d = 1;
                            }
                        }
                        i = i + 1;
                        player_slot = player_slot + 73;
                    } while (i < 20);
                    side = side + 1;
                } while (side < 2);
                team_index = 0;
            } else if (competition_id == UNDER_21_INTERNATIONAL) {
                other_side = 0;
                do {
                    if (other_side == 0) {
                        other_team = fixture->home_club;
                    } else {
                        other_team = fixture->away_club;
                    }
                    j = 0;
                    *(s16 *)(self[1] + other_team->nation->id * 110 + 2) += 1;
                    other_slot = other_side * 1573 + (s32)match + 400;
                    do {
                        other_person_id = *(s32 *)other_slot;
                        if (other_person_id != -1 && (j < 11 || *(s8 *)(other_slot + 50) != -1)) {
                            other_person = &persons[other_person_id];
                            if (other_person == 0 || other_person->id < person_count) {
                                ((PersonContractIndex *)person_contract_index)[other_person->id].fitness_and_cap_flags = ((PersonContractIndex *)person_contract_index)[other_person->id].fitness_and_cap_flags | 2;
                                if (other_team->nation == other_person->second_nation) {
                                    other_person->second_nation = other_person->nation;
                                    other_person->nation = other_team->nation;
                                }
                            }
                        }
                        j = j + 1;
                        other_slot = other_slot + 73;
                    } while (j < 20);
                    other_side = other_side + 1;
                } while (other_side < 2);
                team_index = 0;
            } else {
                if (competition_id != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
                    ((FifaRankings *)self[7])->add_match_ranking_points(fixture);
                    full_side = 0;
                    do {
                        if (full_side == 0) {
                            full_team = (Club *)((s32)fixture->home_club);
                        } else {
                            full_team = (Club *)((s32)fixture->away_club);
                        }
                        *(s16 *)(self[1] + ((Nation *)(s32)full_team->nation)->id * 110 + 2) += 1;
                        full_slot = full_side * 1573 + (s32)match + 400;
                        k = 0;
                        do {
                            full_person_id = *(s32 *)full_slot;
                            if (full_person_id != -1 && (k < 11 || *(s8 *)(full_slot + 50) != -1)) {
                                full_person = &persons[full_person_id];
                                if (full_person == 0 || full_person->id < person_count) {
                                    if (full_person->international_caps == 0) {
                                        if ((s32)full_team->nation == (s32)full_person->second_nation) {
                                            full_person->second_nation = full_person->nation;
                                            full_person->nation = (Nation *)(s32)full_team->nation;
                                        }
                                        opponent = (Person *)fixture->home_club;
                                        if ((s32)full_team == (s32)opponent) {
                                            opponent = (Person *)fixture->away_club;
                                        }
                                        staff_records->record_retirement(full_person, opponent);
                                    }
                                    goals_slot = (s32)&full_person->international_goals;
                                    full_person->international_caps += 1;
                                    full_person->international_goals += *(s8 *)(full_slot + 33);
                                    all_transfers->record_nation_game(full_person, *(s16 *)(self[1] + ((Nation *)(s32)full_team->nation)->id * 110 + 2));
                                }
                            }
                            k = k + 1;
                            full_slot = full_slot + 73;
                        } while (k < 20);
                        full_side = full_side + 1;
                    } while (full_side < 2);
                }
                team_index = 0;
            }
            do {
                if (team_index == 0) {
                    rated_team = fixture->home_club;
                } else {
                    rated_team = fixture->away_club;
                }
                is_competitive = fixture->home_is_first_team;
                if (is_youth_national_team(rated_team) == 0) {
                    squad_type = is_competitive != 0 ? 0 : 1;
                } else {
                    squad_type = is_competitive != 0 ? 2 : 1;
                }
                squad_offset = squad_type * 20;
                if (((T *)(squad_offset + rated_team->nation->id * 110 + self[1] + 58))->is_same_date(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                    *(s8 *)(squad_offset + rated_team->nation->id * 110 + self[1] + 68) = 0;
                }
                people = persons;
                team_offset = team_index * 1573;
                player_total = 0;
                star_player = &people[*(s32 *)(*(s8 *)(team_offset + (s32)match + 339) * 73 + team_offset + (s32)match + 400)];
                m = 0;
                team_slot = team_offset + (s32)match + 400;
                do {
                    member_id = *(s32 *)team_slot;
                    if (member_id != -1 && (m < 11 || *(s8 *)(team_slot + 50) != -1)) {
                        member = &people[member_id];
                        if (member == 0 || member->id < person_count) {
                            team_players[player_total++] = member;
                        }
                    }
                    m = m + 1;
                    team_slot = team_slot + 73;
                } while (m < 20);
                ((NationalTeams *)self)->report_player_performances(rated_team, fixture, match, star_player, (u32)team_players, player_total);
                team_index = team_index + 1;
            } while (team_index < 2);
            return (u8)team_index;
        }
        return is_second_national_team;
    }
    return is_first_national_team;
}

// fn_0076bab0 plays
struct T {
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
};
struct Bits0_1 {
    u8 field : 1;
};
void before() {}

void NationalTeams::call_up_for_fixture(ScheduledMatch *fixture)
{
    char frame__c8[8];
    char frame__b0[8];
    char frame__98[8];
    char frame__80[8];
    char frame__68[8];
    char frame__50[8];
    char frame__0[8];
    s32 *away_other_date;
    Club *away_team;
    s32 *away_youth_date;
    s32 *away_senior_date;
    s32 *other_date;
    Club *home_team;
    s32 *youth_date;
    s32 *senior_date;
    Person *today_part;
    if ((fixture->home_uses_first_team != 0 || ((Bits0_1 *)((s32)fixture + 78))->field == 0) && (is_youth_national_team(fixture->home_club) == 0 || (s8)(*(s8 *)((s32)fixture + 78) & 2) == 0)) {
        Date match_date(fixture->match_day, fixture->match_year);
        today_part = game_date_second_word;
        *(s32 *)&frame__0 = *(s32 *)&game_date;
        *(s32 *)((u8 *)&frame__0 + 4) = (s32)today_part;
        if (date_earlier((u32)&frame__0, (u32)&((T *)&match_date)->subtract_weeks_from_date(2)) == 0) {
            home_team = fixture->home_club;
            s32 home_record = (s32)&this->nation_records[home_team->nation->id];
            if (is_youth_national_team(home_team) == 0) {
                senior_date = (s32 *)(home_record + 58);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(home_record + 58), (Person *)*(s32 *)(home_record + 62)) <= 14 && *(s8 *)(home_record + 67) != 0) {
                    ((ClubRecords2 *)(home_record + 50))->copy_date(&game_date);
                    Date date(fixture->match_day, fixture->match_year);
                    s32 senior_date_part = senior_date[1];
                    *(s32 *)&frame__c8 = *senior_date;
                    *(s32 *)((u8 *)&frame__c8 + 4) = senior_date_part;
                    if (date_earlier((u32)&frame__c8, (u32)&date) != 0) {
                        ((ClubRecords2 *)senior_date)->copy_date(&date);
                    }
                } else {
                    select_national_squad(fixture->home_club->nation, 0, &game_date, fixture, 0);
                }
                if ((s8)(*(s8 *)((s32)fixture + 78) & 2) == 0) {
                    release_overage_youths(fixture->home_club->nation);
                    release_overage_youths(fixture->away_club->nation);
                }
            }
            u16 flags = fixture->field_4d;
            if ((s8)(flags >> 8 & 1) != 0) {
                youth_date = (s32 *)(home_record + 78);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(home_record + 78), (Person *)*(s32 *)(home_record + 82)) <= 14 && *(s8 *)(home_record + 87) != 0) {
                    ((ClubRecords2 *)(home_record + 70))->copy_date(&game_date);
                    Date date_2(fixture->match_day, fixture->match_year);
                    s32 youth_date_part = youth_date[1];
                    *(s32 *)&frame__b0 = *youth_date;
                    *(s32 *)((u8 *)&frame__b0 + 4) = youth_date_part;
                    if (date_earlier((u32)&frame__b0, (u32)&date_2) != 0) {
                        ((ClubRecords2 *)youth_date)->copy_date(&date_2);
                    }
                } else {
                    select_national_squad(fixture->home_club->nation, 1, &game_date, fixture, 0);
                }
            } else if ((s8)(flags >> 8 & 2) != 0 || is_youth_national_team(fixture->home_club) != 0) {
                other_date = (s32 *)(home_record + 98);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(home_record + 98), (Person *)*(s32 *)(home_record + 102)) <= 14 && *(s8 *)(home_record + 107) != 0 && (fixture->fixture_type == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || *(s8 *)(fixture->home_club->nation->id + (s32)this->nation_squad_flags) == 0)) {
                    ((ClubRecords2 *)(home_record + 90))->copy_date(&game_date);
                    Date date_3(fixture->match_day, fixture->match_year);
                    s32 other_date_part = other_date[1];
                    *(s32 *)&frame__98 = *other_date;
                    *(s32 *)((u8 *)&frame__98 + 4) = other_date_part;
                    if (date_earlier((u32)&frame__98, (u32)&date_3) != 0) {
                        ((ClubRecords2 *)other_date)->copy_date(&date_3);
                    }
                } else {
                    select_national_squad(fixture->home_club->nation, 2, &game_date, fixture, 0);
                }
            }
            away_team = fixture->away_club;
            s32 away_record = (s32)&this->nation_records[away_team->nation->id];
            if (is_youth_national_team(away_team) == 0) {
                away_senior_date = (s32 *)(away_record + 58);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(away_record + 58), (Person *)*(s32 *)(away_record + 62)) <= 14 && *(s8 *)(away_record + 67) != 0) {
                    ((ClubRecords2 *)(away_record + 50))->copy_date(&game_date);
                    Date date_4(fixture->match_day, fixture->match_year);
                    s32 away_senior_date_part = away_senior_date[1];
                    *(s32 *)&frame__80 = *away_senior_date;
                    *(s32 *)((u8 *)&frame__80 + 4) = away_senior_date_part;
                    if (date_earlier((u32)&frame__80, (u32)&date_4) != 0) {
                        ((ClubRecords2 *)away_senior_date)->copy_date(&date_4);
                    }
                } else {
                    select_national_squad(fixture->away_club->nation, 0, &game_date, fixture, 0);
                }
            }
            u16 away_flags = fixture->field_4d;
            if ((s8)(away_flags >> 8 & 1) != 0) {
                away_youth_date = (s32 *)(away_record + 78);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(away_record + 78), (Person *)*(s32 *)(away_record + 82)) <= 14 && *(s8 *)(away_record + 87) != 0) {
                    ((ClubRecords2 *)(away_record + 70))->copy_date(&game_date);
                    Date date_5(fixture->match_day, fixture->match_year);
                    s32 away_youth_date_part = away_youth_date[1];
                    *(s32 *)&frame__68 = *away_youth_date;
                    *(s32 *)((u8 *)&frame__68 + 4) = away_youth_date_part;
                    if (date_earlier((u32)&frame__68, (u32)&date_5) != 0) {
                        ((ClubRecords2 *)away_youth_date)->copy_date(&date_5);
                    }
                } else {
                    select_national_squad(fixture->away_club->nation, 1, &game_date, fixture, 0);
                }
            } else if ((s8)(away_flags >> 8 & 2) != 0 || is_youth_national_team(fixture->away_club) != 0) {
                away_other_date = (s32 *)(away_record + 98);
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(away_record + 98), (Person *)*(s32 *)(away_record + 102)) <= 14 && *(s8 *)(away_record + 107) != 0 && (fixture->fixture_type == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || *(s8 *)(fixture->away_club->nation->id + (s32)this->nation_squad_flags) == 0)) {
                    ((ClubRecords2 *)(away_record + 90))->copy_date(&game_date);
                    Date date_6(fixture->match_day, fixture->match_year);
                    s32 away_other_date_part = away_other_date[1];
                    *(s32 *)&frame__50 = *away_other_date;
                    *(s32 *)((u8 *)&frame__50 + 4) = away_other_date_part;
                    if (date_earlier((u32)&frame__50, (u32)&date_6) != 0) {
                        ((ClubRecords2 *)away_other_date)->copy_date(&date_6);
                    }
                } else {
                    select_national_squad(fixture->away_club->nation, 2, &game_date, fixture, 0);
                }
            }
            remove_duplicate_picks(fixture->home_club->nation);
            remove_duplicate_picks(fixture->away_club->nation);
        }
    }
}

// fn_0076c060 plays
u32 NationalTeams::remove_duplicate_picks(Nation *nation)
{
    s8 pass;
    s32 team;
    s32 *later_slot;
    s32 *slot;
    for (pass = 0; pass < 2; pass++) {
        if (pass == 0) {
            team = (s32)get_national_team(nation);
        } else {
            team = (s32)get_youth_national_team(nation);
        }
        s8 i = 0;
        slot = (s32 *)(team + 215);
        s32 next_offset = team + 219;
        do {
            s32 person = *slot;
            if (person != 0 && i != 50) {
                s8 next_index = i + 1;
                team = (u8)next_index;
                if (next_index < 50) {
                    team = -next_index + 50;
                    later_slot = (s32 *)next_offset;
                    do {
                        if (*later_slot == person) {
                            *later_slot = 0;
                        }
                        later_slot++;
                        team--;
                    } while (team != 0);
                }
            }
            i++;
            next_offset += 4;
            slot++;
        } while (i < 50);
    }
    return (u8)pass;
}

// fn_0076c0f0 exact
void NationalTeams::mark_squad_picked(u32 *entry, s32 selector)
{
    void *self = (void *)this;
    u32 index = *entry;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    u32 base = *(u32 *)((u32)self + 4u);
    *(u8 *)(base + offset + 0x44u) = 1;
    base;
}

// fn_0076c120 plays alone
#include "never_set.h"
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held8t12 {
    u8 gap[0x8];
    Date date;
    u8 rest[0x2];
    Held8t12() {}
    ~Held8t12() {}
};

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_2 {
    u8 field : 2;
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" s32 AUSTRALIA;
extern "C" s32 FRIENDLY;
extern "C" u8 WORLD_CUP_OCEANIA_QUALIFYING_SECTION[];
extern "C" s32 FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES;
extern "C" s32 ASIAN_CUP;
extern "C" s32 _B_INTERNATIONAL;
extern "C" s32 UNDER_21_INTERNATIONAL;
extern "C" u8 FIFA_WORLD_CUP[];
extern "C" s32 FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES;
extern "C" s32 EUROPEAN_FOOTBALL_CHAMPIONSHIP;
extern "C" s32 COPA_AMERICA;
extern "C" s32 AFRICAN_CUP_OF_NATIONS;
extern "C" s32 OCEANIA_NATIONS_CUP;
extern "C" s32 CONFEDERATIONS_CUP;
extern "C" u8 national_teams_source[];
extern "C" u8 message_text[];
extern "C" s32 discipline_manager;
extern "C" s32 friendly_manager;
extern "C" s32 person_contract_index;
extern "C" s32 human_managers;
extern "C" s32 injury_manager;
extern "C" u8 left_button_down[];
extern "C" s32 player_regen;
extern "C" s32 tactics_manager;
s32 get_national_team(s32);  // fn_0053b3d0
s32 get_youth_national_team(s32);  // fn_0053b4f0
s32 is_player_job(s32);  // fn_0053b620
void set_playing_squad_status(s32, s32);  // fn_00540980
s32 is_youth_national_team(s32);  // fn_005409b0
s32 is_disliked_club(s32, s32);  // fn_00547d30
s16 get_player_position_mask(s32);  // fn_005b7d20
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void assign_players_to_positions(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_006e2000
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void compare_by_club_squad();  // fn_00778ef0
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 find_contract(s32);  // fn_004cf5a0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 check_player_suspended(s32, s32, s32, s32);  // fn_0055d270
    s32 is_any_friendly_competition(s32);  // fn_005c6710
    s32 is_second_option_set(s32, s32);  // fn_005fd6b0
    s8 get_injury_state(s32);  // fn_0062c400
    s32 get_current_injury(s32);  // fn_0062ed70
    void append_item(s32, s32);  // fn_0068d0d0
    s32 select_national_squad(Nation *, s8, s32, ScheduledMatch *, s32);  // fn_0076c120
    void get_squad_limits(s32, s8, s32, s32);  // fn_0076d430
    void release_overage_youths(s32);  // fn_0076d880
    s32 can_change_squad(s32, s8, s32, s32, s32, s32);  // fn_0076db00
    void add_club_call_up_news(s32, s32, s32, s32, s32, s32, s8);  // fn_0076e0b0
    s32 add_squad_request_news(s32, s32, s32);  // fn_0076f1a0
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    s32 get_selected_player(s32, s8, s32);  // fn_008968f0
    void remove_player_from_tactics(s32, s32, s32, s32);  // fn_00896c60
    s32 clear_selected_player(s32, s8, s32);  // fn_00896e90
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }
#pragma pack(1)

s32 T::select_national_squad(Nation *nation, s8 team_type, s32 date_2, ScheduledMatch *fixture, s32 is_forced)
{
    struct Frame {
        u8 unused_0[4];
        s16 values_4[50];
        u8 unused_68[20];
        char text_7c[200];
        u8 unused_144[1024];
        char text_544[800];
        u8 unused_864[12];
    } frame;
    u8 record_ca[16];
    s32 self = (s32)this;
    u8 frame__aa[8];
    s32 match_competition_reputation;
    s32 division_reputation_wide;
    s32 away_reputation_wide;
    s32 club_reputation_against_away;
    s32 home_reputation_wide;
    s32 club_reputation_against_home;
    s32 youth_flag_argument;
    s32 member;
    s32 k;
    s32 is_youth;
    s32 team;
    s32 is_special;
    s32 competition_id;
    s32 squad_size_address;
    s32 record;
    s32 nation_id;
    s32 i;
    s32 clamped_morale;
    s8 morale;
    s32 morale_slot;
    Person *person;
    s32 chosen_cursor;
    s8 job;
    s8 squad_mask;
    s8 squad_slot;
    s32 i_2;
    s32 player_cursor;
    s32 pool_start_index;
    s32 group_count_cursor;
    s32 next_group_count_cursor;
    s32 pool_counts_cursor;
    s32 pool_index;
    s8 first_pool;
    s32 club;
    s8 squad_type;
    s32 youth_national_team;
    s32 old_slot_index;
    s32 youth_squad_flag;
    s32 slot_index;
    s32 slot_cursor;
    s32 position_mask_cursor;
    s32 assignment_flags;
    s8 count;
    s32 pools_left;
    s8 last_pool;
    s8 position_group;
    s32 players_left;
    s32 group_end_index;
    s32 group_size_cursor;
    s32 candidate;
    s32 max_reputation;
    s16 player_home_reputation;
    s32 min_reputation;
    s32 employer_nation;
    s32 employer_club;
    s32 player_nation;
    s32 national_team_database;
    s8 checked_team_type;
    s32 squad_date_word;
    s32 date_first_word;
    s32 player_national_team;
    s16 fixture_flag_bits;
    s32 candidate_club;
    s16 candidate_reputation_when_away;
    Club *fixture_home_club;
    s16 candidate_reputation_when_home;
    s32 friendly_id;
    s32 fixture_kind;
    s32 candidate_club_nation;
    s16 division_reputation;
    s32 foreign_division;
    s32 foreign_club;
    s32 foreign_club_nation;
    s32 current_national_team;
    s32 regen_manager;
    s32 groups_to_add;
    s32 groups_before;
    s32 squad_slots_left;
    s8 new_national_job;
    s32 squad_member;
    s32 position_mask_entry;
    s8 squad_size;
    s32 squad_record;
    s32 team_manager;
    s32 injured_check_slots_left;
    s32 squad_slot_address;
    PlayerInjury *current_injury;
    s32 player;
    s32 player_2;
    s32 previous_day_date;
    s32 fixture_date;
    s32 day_before_fixture;
    Nation *nation_2;
    Nation *nation_3;
    s32 call_up_list;
    Competition *listed_competition;
    s32 new_list;
    s32 fixture_competition_id;
    Competition *fixture_competition;
    s32 competition_id_2;
    s8 stage_kind;
    s32 friendly_manager_address;
    nation_id = nation->id;
    count = 0;
    min_reputation = -1;
    max_reputation = 0x2711;
    record = *(s32 *)(self + 4) + nation_id * 110;
    if (nation_id == AUSTRALIA) {
        if (fixture != 0) {
            friendly_manager_address = friendly_manager;
            if (friendly_manager_address == 0 || ((T *)friendly_manager_address)->is_any_friendly_competition((s32)fixture->competition) == 0) {
                competition_id_2 = *(s32 *)(s32)fixture->competition;
                if (competition_id_2 != OCEANIA_NATIONS_CUP) {
                    if (competition_id_2 == CONFEDERATIONS_CUP) {
                        min_reputation = 2750;
                        max_reputation = 0x222e;
                        goto go_on;
                    }
                    if (competition_id_2 == *(s32 *)WORLD_CUP_OCEANIA_QUALIFYING_SECTION) {
                        stage_kind = fixture->field_42;
                        max_reputation = 0x2328;
                        if (stage_kind == 1) {
                            max_reputation = 0x1f40;
                            min_reputation = 2250;
                            goto go_on;
                        }
                        min_reputation = 2250;
                        if (stage_kind == 2) {
                            max_reputation = 0x2711;
                            min_reputation = 2250;
                        }
                        goto go_on;
                    }
                    max_reputation = 0x2711;
                    min_reputation = -1;
                    if (competition_id_2 == *(s32 *)FIFA_WORLD_CUP) {
                        min_reputation = 2750;
                        max_reputation = 0x2710;
                    }
                    goto go_on;
                }
            }
        }
        min_reputation = 2250;
        max_reputation = 0x2134;
    }
    go_on:;
    if (team_type == 1) {
        team = get_national_team((s32)nation);
        squad_mask = 8;
        is_youth = 1;
    } else {
        if (team_type == 0) {
            team = get_national_team((s32)nation);
        } else {
            team = get_youth_national_team((s32)nation);
        }
        squad_mask = 4;
        is_youth = 0;
    }
    is_special = 0;
    if (fixture != 0) {
        fixture_competition = (Competition *)((s32)fixture->competition);
        is_special = 0;
        if (fixture_competition != 0) {
            fixture_competition_id = fixture_competition->id;
            if (fixture_competition_id != *(s32 *)FIFA_WORLD_CUP && fixture_competition_id != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES && fixture_competition_id != EUROPEAN_FOOTBALL_CHAMPIONSHIP && fixture_competition_id != COPA_AMERICA && fixture_competition_id != AFRICAN_CUP_OF_NATIONS && fixture_competition_id != ASIAN_CUP && fixture_competition_id != OCEANIA_NATIONS_CUP && fixture_competition_id != FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES) {
                is_special = 0;
                if (fixture_competition_id == CONFEDERATIONS_CUP) {
                    is_special = 1;
                }
            } else {
                is_special = 1;
            }
        }
    }
    position_mask_entry = 12;
    position_mask_entry = 12;
    if (is_forced == 0) {
        if (is_special != 0) {
            Date date_3 = ((T *)(u32)&(Date(fixture->match_day, fixture->match_year)))->subtract_days_from_date(10);
            listed_competition = (Competition *)((s32)fixture->competition);
            if (*(s32 *)self == 0) {
                new_list = (u32)new ListObject();
                *(s32 *)self = new_list;
            }
            Held8t12 held8t12;
            *(s32 *)((u8 *)&held8t12 + 4) = listed_competition->id;
            *(s32 *)&held8t12 = ((Club *)team)->id;
            ((T *)(u32)((u8 *)&held8t12 + 8))->copy_date((u32)(u8 *)&date_3);
            call_up_list = *(s32 *)self;
            *(s16 *)((u8 *)&held8t12 + 16) = 1000;
            ((T *)call_up_list)->append_item((u32)(u8 *)&held8t12, 18);
        }
        if (fixture != 0) {
            if (team_type != 1 && team_type != 2) {
                Date &o_frame_ca = *new (record_ca) Date(fixture->match_day, fixture->match_year);
                fixture_date = (u32)&o_frame_ca;
                squad_record = record + team_type * 20;
                ((T *)(squad_record + 58))->copy_date(fixture_date);
            } else {
                if (fixture->fixture_type == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
                    *(s8 *)(*(s32 *)(s32)fixture->home_club->nation + *(s32 *)(self + 54)) = 1;
                    *(s8 *)(*(s32 *)(s32)fixture->away_club->nation + *(s32 *)(self + 54)) = 1;
                } else {
                    nation_3 = (Nation *)((s32)fixture->home_club->nation);
                    if (*(s8 *)(nation_3->id + *(s32 *)(self + 54)) != 0) {
                        ((T *)self)->release_overage_youths((s32)nation_3);
                    }
                    nation_2 = (Nation *)((s32)fixture->away_club->nation);
                    if (*(s8 *)(nation_2->id + *(s32 *)(self + 54)) != 0) {
                        ((T *)self)->release_overage_youths((s32)nation_2);
                    }
                    *(s8 *)(*(s32 *)(s32)fixture->home_club->nation + *(s32 *)(self + 54)) = 0;
                    *(s8 *)(*(s32 *)(s32)fixture->away_club->nation + *(s32 *)(self + 54)) = 0;
                }
                Date o_frame_ea = ((T *)(u32)&(Date(fixture->match_day, fixture->match_year)))->subtract_days_from_date(1);
                day_before_fixture = (u32)&o_frame_ea;
                squad_record = record + team_type * 20;
                ((T *)(squad_record + 58))->copy_date(day_before_fixture);
            }
        } else {
            Date o_frame_ba = ((T *)date_2)->subtract_days_from_date(1);
            previous_day_date = (u32)&o_frame_ba;
            squad_record = record + team_type * 20;
            ((T *)(squad_record + 58))->copy_date(previous_day_date);
        }
        ((T *)(squad_record + 50))->copy_date(date_2);
        ((T *)self)->get_squad_limits((s32)fixture, team_type, squad_record + 66, squad_record + 67);
        team_manager = (s32)((Club *)(get_national_team((s32)nation)))->manager;
        if (is_managed_by_human(team, 0, 1, 0, 0) != 0 && (team_type == 0 || ((T *)human_managers)->is_second_option_set(team_manager, 0) != 0) || is_youth_national_team(team) != 0 && (s32)((Club *)team)->manager == 0 && is_managed_by_human(get_national_team((s32)((Club *)team)->nation), 0, 1, 0, 0) != 0 && ((T *)human_managers)->is_second_option_set(team_manager, 0) != 0) {
            injured_check_slots_left = 50;
            squad_slot_address = team + 215;
            do {
                player_2 = *(s32 *)squad_slot_address;
                if (player_2 != 0 && ((T *)injury_manager)->get_injury_state(player_2) == 2) {
                    player = *(s32 *)squad_slot_address;
                    if ((s8)(*(s8 *)(player + 94) & squad_mask) != 0) {
                        current_injury = (PlayerInjury *)(((T *)injury_manager)->get_current_injury(player));
                        if (current_injury != 0 && current_injury->field_2e > 10) {
                            ((T *)tactics_manager)->remove_player_from_tactics(team, *(s32 *)squad_slot_address, is_youth, 1);
                            *(s8 *)(*(s32 *)squad_slot_address + 94) = ((Bits0_2 *)(*(s32 *)squad_slot_address + 94))->field;
                            *(s32 *)(*(s32 *)squad_slot_address + 36) = 0;
                            *(s8 *)(*(s32 *)squad_slot_address + 40) = *(s8 *)(*(s32 *)squad_slot_address + 40) == 12 ? 5 : 0;
                            *(s32 *)squad_slot_address = 0;
                        }
                    }
                }
                squad_slot_address = squad_slot_address + 4;
                injured_check_slots_left = injured_check_slots_left - 1;
            } while (injured_check_slots_left != 0);
            position_mask_entry = 12;
        }
        if (is_managed_by_human(team, 0, 1, 0, 0) != 0 && (team_type == 0 || ((T *)human_managers)->is_second_option_set(team_manager, 0) != 0) || is_youth_national_team(team) != 0 && (s32)((Club *)team)->manager == 0 && is_managed_by_human(get_national_team((s32)((Club *)team)->nation), 0, 1, 0, 0) != 0 && ((T *)human_managers)->is_second_option_set(team_manager, 0) != 0) {
            *(s8 *)(squad_record + 68) = 0;
            member = ((T *)self)->add_squad_request_news(team, is_youth, (s32)fixture);
            return member;
        }
    }
    squad_size_address = record + team_type * 20 + 66;
    squad_size = *(s8 *)squad_size_address;
    if (squad_size == 26) {
        frame.values_4[8] = 132;
        frame.values_4[0] = 1;
        frame.values_4[1] = 1;
        frame.values_4[2] = 1;
        frame.values_4[3] = 514;
        frame.values_4[4] = 514;
        frame.values_4[9] = 2052;
        frame.values_4[5] = 516;
        frame.values_4[6] = 516;
        frame.values_4[7] = 516;
        frame.values_4[13] = 528;
        frame.values_4[14] = 528;
        frame.values_4[15] = 528;
        frame.values_4[10] = 136;
        frame.values_4[11] = 2056;
        frame.values_4[12] = position_mask_entry;
        frame.values_4[16] = 544;
        frame.values_4[17] = 144;
        frame.values_4[18] = 2064;
        frame.values_4[19] = 160;
        frame.values_4[20] = 2080;
        frame.values_4[21] = 576;
        frame.values_4[22] = 576;
        frame.values_4[23] = 576;
        frame.values_4[24] = 576;
        frame.values_4[25] = 576;
    } else {
        frame.values_4[0] = 1;
        frame.values_4[1] = 1;
        if (squad_size == 24) {
            frame.values_4[7] = 132;
            frame.values_4[2] = 514;
            frame.values_4[3] = 514;
            frame.values_4[8] = 2052;
            frame.values_4[4] = 516;
            frame.values_4[5] = 516;
            frame.values_4[6] = 516;
            frame.values_4[12] = 528;
            frame.values_4[13] = 528;
            frame.values_4[14] = 528;
            frame.values_4[9] = 136;
            frame.values_4[10] = 2056;
            frame.values_4[11] = position_mask_entry;
            frame.values_4[15] = 544;
            frame.values_4[16] = 144;
            frame.values_4[17] = 2064;
            frame.values_4[18] = 160;
            frame.values_4[19] = 2080;
            frame.values_4[20] = 576;
            frame.values_4[21] = 576;
            frame.values_4[22] = 576;
            frame.values_4[23] = 576;
        } else {
            NEVER_SET(frame.values_4[22], 0);
            frame.values_4[2] = 1;
            frame.values_4[4] = 516;
            frame.values_4[5] = 516;
            frame.values_4[6] = 516;
            frame.values_4[7] = 516;
            frame.values_4[3] = 514;
            frame.values_4[11] = 528;
            frame.values_4[12] = 528;
            frame.values_4[8] = 132;
            frame.values_4[9] = 2052;
            frame.values_4[10] = position_mask_entry;
            frame.values_4[13] = 544;
            frame.values_4[14] = 144;
            frame.values_4[15] = 2064;
            frame.values_4[16] = 160;
            frame.values_4[17] = 2080;
            frame.values_4[18] = 576;
            frame.values_4[19] = 576;
            frame.values_4[20] = 576;
            frame.values_4[21] = 576;
        }
    }
    squad_slots_left = 50;
    player_cursor = team + 215;
    while (squad_slots_left != 0) {
        squad_member = *(s32 *)player_cursor;
        if (squad_member != 0) {
            if (*(s32 *)(squad_member + 36) != team) {
                ((T *)tactics_manager)->remove_player_from_tactics(team, squad_member, is_youth, 1);
            } else {
                if ((s8)(*(s8 *)(squad_member + 94) & squad_mask) != 0) {
                    ((T *)tactics_manager)->remove_player_from_tactics(team, squad_member, is_youth, 1);
                    *(s8 *)(*(s32 *)player_cursor + 94) = ((Bits0_2 *)(*(s32 *)player_cursor + 94))->field;
                    *(s32 *)(*(s32 *)player_cursor + 36) = 0;
                    new_national_job = *(s8 *)(*(s32 *)player_cursor + 40) == 12 ? 5 : 0;
                } else if (team_type == 0 && ((Bits0_1 *)((s32)fixture + 78))->field != 0) {
                    ((T *)tactics_manager)->remove_player_from_tactics(team, squad_member, is_youth, 1);
                    *(s8 *)(*(s32 *)player_cursor + 94) = ((Bits0_2 *)(*(s32 *)player_cursor + 94))->field;
                    *(s32 *)(*(s32 *)player_cursor + 36) = 0;
                    new_national_job = *(s8 *)(*(s32 *)player_cursor + 40) == 12 ? 11 : 0;
                } else {
                    player_cursor = player_cursor + 4;
                    squad_slots_left = squad_slots_left - 1;
                    continue;
                }
                *(s8 *)(*(s32 *)player_cursor + 40) = new_national_job;
            }
            *(s32 *)player_cursor = 0;
        }
        player_cursor = player_cursor + 4;
        squad_slots_left = squad_slots_left - 1;
    }
    if (team_type == 2) {
        if (fixture != 0 && fixture->fixture_type == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES) {
            first_pool = 0;
            last_pool = 1;
        } else {
            last_pool = 1;
            first_pool = 1;
        }
    } else {
        last_pool = 0;
        first_pool = 0;
    }
    if (first_pool <= last_pool) {
        pool_index = first_pool;
        pool_counts_cursor = pool_index * 21 + record + 13;
        pools_left = last_pool - pool_index + 1;
        do {
            position_group = 0;
            groups_before = 0;
            group_size_cursor = pool_counts_cursor;
            do {
                pool_start_index = *(s32 *)(pool_counts_cursor - 5);
                if (position_group > 0) {
                    group_count_cursor = pool_counts_cursor + 1;
                    groups_to_add = groups_before;
                    do {
                        next_group_count_cursor = group_count_cursor + 4;
                        pool_start_index = pool_start_index + *(u8 *)group_count_cursor;
                        groups_to_add = groups_to_add - 1;
                        group_count_cursor = next_group_count_cursor;
                    } while (groups_to_add != 0);
                }
                group_end_index = *(u8 *)group_size_cursor + pool_start_index;
                player_cursor = *(s32 *)(self + pool_index * 4 + 12) + pool_start_index * 4;
                if (pool_start_index < group_end_index) {
                    players_left = group_end_index - pool_start_index;
                    do {
                        candidate = *(s32 *)player_cursor;
                        if (candidate != 0 && is_player_job(*(s8 *)(candidate + 61)) != 0 && ((T *)injury_manager)->get_injury_state(candidate) == 0) {
                            regen_manager = player_regen;
                            if ((regen_manager == 0 || ((T *)regen_manager)->get_retirement_flags(candidate) == 0) && *(s32 *)(candidate + 57) != 0 && is_disliked_club(candidate, get_national_team(*(s32 *)(candidate + 26))) == 0) {
                                current_national_team = *(s32 *)(candidate + 36);
                                if (current_national_team == 0 || *(s8 *)(candidate + 40) == 11 && (current_national_team == 0 || *(s32 *)(current_national_team + 83) == (s32)nation)) {
                                    if (fixture != 0) {
                                        friendly_id = FRIENDLY;
                                        fixture_kind = fixture->fixture_type;
                                        if (fixture_kind != friendly_id && fixture_kind != _B_INTERNATIONAL && fixture_kind != UNDER_21_INTERNATIONAL) {
                                            foreign_club = *(s32 *)(candidate + 57);
                                            if (foreign_club != 0) {
                                                foreign_club_nation = *(s32 *)(foreign_club + 83);
                                                if (foreign_club_nation != 0 && *(s32 *)(foreign_club_nation + 113) != (s32)nation->continent) {
                                                    foreign_division = *(s32 *)(foreign_club + 87);
                                                    if (foreign_division != 0) {
                                                        division_reputation = *(s16 *)(foreign_division + 105);
                                                        *&match_competition_reputation = fixture->competition->reputation;
                                                        *&division_reputation_wide = division_reputation;
                                                        if ((double)*&match_competition_reputation < (double)*&division_reputation_wide * 0.7) {
                                                            goto next_round_2;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            candidate_club = *(s32 *)(candidate + 57);
                                            if (candidate_club != 0) {
                                                candidate_club_nation = *(s32 *)(candidate_club + 83);
                                                if (candidate_club_nation != 0 && *(s32 *)(candidate_club_nation + 113) != (s32)nation->continent) {
                                                    if (fixture_kind == friendly_id) {
                                                        fixture_home_club = (Club *)((s32)fixture->home_club);
                                                        if ((s32)fixture_home_club == team) {
                                                            candidate_reputation_when_home = *(s16 *)(candidate_club + 128);
                                                            *&away_reputation_wide = fixture->away_club->reputation;
                                                            *&club_reputation_against_away = candidate_reputation_when_home;
                                                            if (!((double)*&away_reputation_wide >= (double)*&club_reputation_against_away * 0.8)) {
                                                                goto next_round_2;
                                                            }
                                                        } else {
                                                            candidate_reputation_when_away = *(s16 *)(candidate_club + 128);
                                                            *&home_reputation_wide = fixture_home_club->reputation;
                                                            *&club_reputation_against_home = candidate_reputation_when_away;
                                                            if ((double)*&home_reputation_wide < (double)*&club_reputation_against_home * 0.8) {
                                                                goto next_round_2;
                                                            }
                                                        }
                                                    } else {
                                                        goto next_round_2;
                                                    }
                                                }
                                            }
                                            if (*(s8 *)(*(s32 *)(self + 36) + *(s32 *)candidate_club) != 0 && ((T *)*(s32 *)&contract_manager_2)->find_contract(candidate) != 0 && ((StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_contract(candidate)))->happiness > -10) {
                                                goto next_round_2;
                                            }
                                        }
                                        if (((T *)discipline_manager)->check_player_suspended(candidate, (s32)fixture->competition, 1, 0) == 0) {
                                            checked_team_type = team_type;
                                            if (team_type == 0) {
                                                fixture_flag_bits = *(s16 *)((s32)fixture + 77) & 768;
                                                if (fixture_flag_bits != 256 && *(s32 *)(candidate + 36) == team && (s8)(*(s8 *)(candidate + 94) & 8) != 0) {
                                                    goto next_round_2;
                                                }
                                                checked_team_type = team_type;
                                                if (fixture_flag_bits != 512) {
                                                    player_national_team = *(s32 *)(candidate + 36);
                                                    checked_team_type = team_type;
                                                    if (player_national_team != 0) {
                                                        if (player_national_team == team) {
                                                            checked_team_type = team_type;
                                                        } else {
                                                            goto next_round_2;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            goto next_round_2;
                                        }
                                    } else {
                                        checked_team_type = team_type;
                                    }
                                    if (*(s32 *)(candidate + 36) != get_national_team((s32)nation) || (s8)(*(s8 *)(candidate + 94) & 4) == 0 || ((T *)self)->can_change_squad((s32)nation, 0, candidate, 0, 0, 0) != 0 && (fixture != 0 && fixture->fixture_type == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || checked_team_type == 0)) {
                                        if ((s8)(*(s8 *)(candidate + 94) & 8) != 0) {
                                            date_first_word = *(s32 *)date_2;
                                            *(s32 *)((u8 *)&(*(u8 (*)[8])(record_ca + 8)) + 4) = ((Date *)date_2)->leap;
                                            *(s32 *)&(*(u8 (*)[8])(record_ca + 8)) = date_first_word;
                                            if (date_later((u32)(u8 *)&(*(u8 (*)[8])(record_ca + 8)), record + 78) == 0) {
                                                goto next_round_2;
                                            }
                                        }
                                        national_team_database = *(s32 *)(candidate + 36);
                                        if (national_team_database == get_youth_national_team((s32)nation) && (s8)(*(s8 *)(candidate + 94) & 4) != 0) {
                                            squad_date_word = *(s32 *)date_2;
                                            *(s32 *)((u8 *)&frame__aa + 4) = ((Date *)date_2)->leap;
                                            *(s32 *)&frame__aa = squad_date_word;
                                            if (date_later((u32)(u8 *)&frame__aa, record + 98) == 0) {
                                                goto next_round_2;
                                            }
                                        }
                                        if (checked_team_type != 2 || *(s8 *)(candidate + 24) <= 23) {
                                            player_nation = *(s32 *)(candidate + 26);
                                            if (player_nation != (s32)nation) {
                                                if (national_team_database == 0 && *(s8 *)(candidate + 34) == 0 && (s8)(*(s8 *)(*(s32 *)candidate * 79 + person_contract_index + 12) & 2) == 0 && *(s32 *)(candidate + 30) == (s32)nation) {
                                                    if (player_nation != (s32)nation) {
                                                        employer_nation = 0;
                                                        if (player_nation != 0) {
                                                            employer_club = *(s32 *)(candidate + 57);
                                                            if (employer_club != 0) {
                                                                employer_nation = *(s32 *)(employer_club + 83);
                                                            }
                                                            if (nation->reputation <= *(s16 *)(player_nation + 142) && (employer_nation != 0 && (s32)nation->continent != *(s32 *)(employer_nation + 113) || nation->league_standard < 5)) {
                                                                goto next_round_2;
                                                            }
                                                        } else {
                                                            goto next_round_2;
                                                        }
                                                    }
                                                } else {
                                                    goto next_round_2;
                                                }
                                            }
                                            player_home_reputation = *(s16 *)(*(s32 *)(candidate + 97) + 9);
                                            if (player_home_reputation > (s16)min_reputation && player_home_reputation <= (s16)max_reputation) {
                                                *(s32 *)((u32)frame.text_544 + count++ * 4) = candidate;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        next_round_2:;
                        player_cursor = player_cursor + 4;
                        players_left = players_left - 1;
                    } while (players_left != 0);
                }
                position_group = position_group + 1;
                groups_before = groups_before + 1;
                group_size_cursor = group_size_cursor + 4;
            } while (position_group <= 3);
            pool_index = pool_index + 1;
            pool_counts_cursor = pool_counts_cursor + 21;
            pools_left = pools_left - 1;
        } while (pools_left != 0);
    }
    if (team_type == 1) {
        assignment_flags = 0x2100914;
    } else {
        assignment_flags = (s8)(team_type - 2) != 0 ? 0x2000814 : 2068;
    }
    assign_players_to_positions((u32)frame.text_544, count, (u32)frame.values_4, *(s8 *)squad_size_address, 0, (u32)frame.text_7c, assignment_flags, team, 0, 0, 0, 0, 0, 0, 0);
    position_mask_cursor = (u32)frame.values_4;
    chosen_cursor = (u32)frame.text_7c;
    for (i = 0; i < *(s8 *)squad_size_address; i = i + 1, chosen_cursor = chosen_cursor + 4) {
        person = (Person *)(*(s32 *)chosen_cursor);
        if (person != 0 && (s16)(*(s16 *)position_mask_cursor & get_player_position_mask((s32)person->player)) != 0) {
            slot_index = 0;
            slot_cursor = team + 215;
            while (slot_index < 50) {
                if (*(s32 *)slot_cursor == 0) {
                    *(s32 *)(team + slot_index * 4 + 215) = (s32)person;
                    break;
                }
                slot_index = slot_index + 1;
                slot_cursor = slot_cursor + 4;
            }
            club = (s32)person->national_job_nation;
            if (club != team && club != 0) {
                youth_squad_flag = (u8)(person->playing_squad & 8) >> 3;
                *&youth_flag_argument = youth_squad_flag;
                youth_national_team = is_youth_national_team(club);
                if (youth_national_team == 0) {
                    if (youth_squad_flag == 0) {
                        squad_type = youth_national_team;
                    } else {
                        squad_type = 1;
                    }
                } else if (youth_squad_flag == 0) {
                    squad_type = 2;
                } else {
                    squad_type = 1;
                }
                player_cursor = (s32)person->national_job_nation + 215;
                old_slot_index = 0;
                while (old_slot_index < 50) {
                    if (*(s32 *)player_cursor == (s32)person) {
                        *(s32 *)player_cursor = 0;
                        if (((T *)self)->can_change_squad(*(s32 *)((s32)person->national_job_nation + 83), squad_type, 0, 0, 0, 0) == 0) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                split_path((u32)national_teams_source, 0, 0, (s32)file_name, (s32)file_type);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1864);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                        } else {
                            *(s8 *)(record + squad_type * 20 + 67) = 0;
                            break;
                        }
                    }
                    old_slot_index = old_slot_index + 1;
                    player_cursor = player_cursor + 4;
                }
                ((T *)tactics_manager)->remove_player_from_tactics((s32)person->national_job_nation, (s32)person, *&youth_flag_argument, 1);
            } else if (club == team) {
                if ((s8)(squad_mask & person->playing_squad) == 0) {
                    if (is_youth_national_team(team) == 0) {
                        if (is_youth != 0) {
                            squad_slot = 0;
                        } else {
                            squad_slot = 1;
                        }
                    } else if (is_youth != 0) {
                        squad_slot = 2;
                    } else {
                        squad_slot = 1;
                    }
                    i_2 = 0;
                    while (i_2 < 20) {
                        if ((s32)person == ((T *)tactics_manager)->get_selected_player((s32)person->national_job_nation, i_2, is_youth == 0)) {
                            ((T *)tactics_manager)->clear_selected_player((s32)person->national_job_nation, i_2, is_youth == 0);
                            if (squad_slot == 0 || ((T *)self)->can_change_squad(*(s32 *)((s32)person->national_job_nation + 83), squad_slot, *(s32 *)player_cursor, 0, 0, 0) == 0) {
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    split_path((u32)national_teams_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1899);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                            } else {
                                *(s8 *)(record + squad_slot * 20 + 67) = 0;
                                break;
                            }
                        }
                        i_2 = i_2 + 1;
                    }
                }
            }
            set_playing_squad_status((s32)person, squad_mask);
            job = person->national_job;
            *(s32 *)((s32)person + 36) = team;
            if (job != 5 && job != 12) {
                person->national_job = 11;
            } else {
                person->national_job = 12;
            }
            morale_slot = person->id * 79 + person_contract_index + 9;
            morale = *(s8 *)morale_slot;
            if (morale < 0) {
                clamped_morale = 0;
            } else if (morale > 100) {
                clamped_morale = 100;
            } else {
                clamped_morale = morale;
            }
            *(s8 *)morale_slot = clamped_morale;
        }
        position_mask_cursor = position_mask_cursor + 2;
    }
    sort_array(team + 215, 50, 4, (u32)compare_by_club_squad);
    if (fixture != 0) {
        competition_id = *(s32 *)(s32)fixture->competition;
    } else {
        competition_id = -1;
    }
    ((T *)self)->add_club_call_up_news(team, is_youth, (s32)fixture, competition_id, is_special, 0, 0);
    k = 0;
    do {
        member = ((T *)tactics_manager)->get_selected_player(team, k, is_youth);
        if (member != 0 && *(s32 *)(member + 36) != team) {
            member = ((T *)tactics_manager)->clear_selected_player(team, k, is_youth);
        }
        k = k + 1;
    } while (k < 20);
    return member;
}

// fn_0076d430 exact
void NationalTeams::get_squad_limits(ScheduledMatch *fixture, s8 team_type, s32 squad_limit, s32 second_limit)
{
    char file_type[256];
    char file_name[256];
    if (squad_limit != 0 && second_limit != 0) {
        if (fixture != 0) {
            Competition *competition = fixture->competition;
            if (competition != 0) {
                s32 competition_id = competition->id;
                if (competition_id == FIFA_WORLD_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || competition_id == EUROPEAN_FOOTBALL_CHAMPIONSHIP || competition_id == COPA_AMERICA || competition_id == AFRICAN_CUP_OF_NATIONS || competition_id == ASIAN_CUP || competition_id == OCEANIA_NATIONS_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES || competition_id == CONFEDERATIONS_CUP) {
                    *(s8 *)squad_limit = 23;
                    *(s8 *)second_limit = 23;
                    return;
                }
            }
        }
        if (team_type != 0 && team_type != 2) {
            *(s8 *)squad_limit = 24;
            *(s8 *)second_limit = 22;
            return;
        }
        *(s8 *)squad_limit = 26;
        *(s8 *)second_limit = 22;
        return;
    }
    split_path(national_teams_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 2010);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}

// fn_0076d560 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

LinkedList *NationalTeams::find_nearby_opponents(Club *club, ScheduledMatch *fixture)
{
    LinkedList *opponents;
    Preferences *other_fixture;
    s32 competition_id;
    Club *competition;
    Date *date_pointer;
    ScheduledMatch *match;
    s32 home_slot;
    List fixtures;
    opponents = 0;
    opponents = (LinkedList *)new ListObject();
    match = fixture;
    home_slot = (s32)&match->home_club;
    if (match->home_club->nation == club->nation) {
        if (is_youth_national_team(club) != 0) {
            fixture = (ScheduledMatch *)get_youth_national_team(match->away_club->nation);
            opponents->append_item((u32)&fixture, 4);
            *(s8 *)&fixture = match->home_uses_first_team;
        } else {
            opponents->append_item((s32)&match->away_club, 4);
            *(s8 *)&fixture = match->home_uses_first_team;
        }
    } else {
        if (is_youth_national_team(club) != 0) {
            fixture = (ScheduledMatch *)get_youth_national_team((Nation *)*(s32 *)(*(s32 *)home_slot + 83));
            opponents->append_item((u32)&fixture, 4);
        } else {
            opponents->append_item(home_slot, 4);
        }
        *(s8 *)&fixture = match->home_uses_first_team;
    }
    {
        Date match_date(match->match_day, match->match_year);
        date_pointer = &match_date;
        Date first_date = ((T *)date_pointer)->add_days_to_date(1);
        Date last_date = ((T *)&first_date)->add_days_to_date(13);
        fixture_manager->collect_club_fixtures(*(s32 *)&first_date, *(s32 *)&first_date.year, *(s32 *)&last_date, *(s32 *)&last_date.year, club->id, (LinkedList *)&fixtures, -1, -2, (s32)fixture);
    }
    *(s32 *)((u8 *)&fixtures + 10) = *(s32 *)((u8 *)&fixtures + 2);
    other_fixture = (Preferences *)((LinkedList *)&fixtures)->next_item();
    if (other_fixture != 0) {
        do {
            competition = other_fixture->disliked_clubs[1];
            if (competition == 0 || (competition_id = competition->id) != FIFA_WORLD_CUP && competition_id != FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES && competition_id != EUROPEAN_FOOTBALL_CHAMPIONSHIP && competition_id != COPA_AMERICA && competition_id != AFRICAN_CUP_OF_NATIONS && competition_id != ASIAN_CUP && competition_id != OCEANIA_NATIONS_CUP && competition_id != FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES && competition_id != CONFEDERATIONS_CUP) {
                if (*(s32 *)((s32)other_fixture->favourite_staff[0] + 83) == (s32)club->nation) {
                    opponents->append_item((s32)&other_fixture->favourite_staff[1], 4);
                } else {
                    opponents->append_item((s32)other_fixture->favourite_staff, 4);
                }
            }
            other_fixture = (Preferences *)((LinkedList *)&fixtures)->next_item();
        } while (other_fixture != 0);
    }
    return opponents;
}

// fn_0076d780 exact
s8 NationalTeams::get_squad_type(Club *club, s32 is_second_team)
{
    if (is_youth_national_team(club) == 0) {
        if (is_second_team == 0) {
            return 0;
        }
    } else {
        switch (is_second_team) {
        case 0:
            return 2;
        }
    }
    return 1;
}

// fn_0076d7b0 exact
u8 NationalTeams::is_squad_confirmed(u32 entry, u32 selector)
{
    NationalTeams *self = this;
    u32 index = *(u32 *)entry;
    u32 offset = index * 110 + (u32)(s32)(s8)selector * 20;
    NationCompetitionSlot *base = self->nation_records;
    u8 confirmed_flag = *(u8 *)((u32)base + offset + 0x45);
    return confirmed_flag;
}

// fn_0076d7e0 exact
void NationalTeams::clear_squad_confirmed(u32 *entry, u32 selector)
{
    void *self = (void *)this;
    u32 index = *entry;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    u32 base = *(u32 *)((u32)self + 4u);
    *(u8 *)(base + offset + 0x45u) = 0;
    base;
}

// fn_0076d810 exact
u8 __stdcall get_candidate_position_group(u32 person, u32 nation_record, u8 is_youth)  // fn_0076d810
{
    Player *block;
    if (is_youth == 0) {
        if (*(s16 *)nation_record < 100) {
            return 0u;
        }
    } else {
        if (*(s16 *)nation_record < 50) {
            return 0u;
        }
    }
    block = ((Person *)person)->player;
    if (block->goalkeeper >= 15) {
        return 0u;
    }
    if (block->sweeper >= 15 || block->defender >= 15) {
        return 1u;
    }
    if (block->defensive_midfielder >= 15 || block->midfielder >= 15 || block->attacking_midfielder >= 15) {
        return 2u;
    }
    return 3u;
}

// fn_0076d880 exact
struct P2 { s32 a, b; };
struct Bits0_2 {
    u8 field : 2;
};
struct T {
    s32 is_date_after(P2);  // fn_00456740
};

void NationalTeams::release_overage_youths(Nation *nation)
{
    Person **slot;
    Club *team;
    Person *member;
    if (((T *)&game_date)->is_date_after(*(P2 *)((s32)this->nation_records + nation->id * 110 + 98)) != 0) {
        team = get_youth_national_team(nation);
        slot = team->squad;
        for (s32 slots_left = 50; slots_left != 0; slots_left--) {
            member = *slot;
            if (member != 0 && *(s8 *)&member->age > 21) {
                tactics_manager->remove_player_from_tactics(team, member, 1, 1);
                tactics_manager->remove_player_from_tactics(team, *slot, 0, 1);
                (*slot)->national_job_nation = 0;
                (*slot)->national_job = 0;
                (*slot)->playing_squad = ((Bits0_2 *)(s32)&(*slot)->playing_squad)->field;
                *slot = 0;
            }
            slot++;
        }
        this->nation_records[nation->id].field_6b = 0;
    }
}

// fn_0076d940 exact
u32 __stdcall is_major_international_tournament(s32 competition)  // fn_0076d940
{
    if (competition != 0) {
        s32 competition_id = ((Competition *)competition)->id;
        if (competition_id == FIFA_WORLD_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || competition_id == EUROPEAN_FOOTBALL_CHAMPIONSHIP || competition_id == COPA_AMERICA || competition_id == AFRICAN_CUP_OF_NATIONS || competition_id == ASIAN_CUP || competition_id == OCEANIA_NATIONS_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES || competition_id == CONFEDERATIONS_CUP) {
            return 1;
        }
    }
    return 0;
}

// fn_0076d9b0 exact
u32 __stdcall can_manager_select_for_team(u32 record, u32 candidate)  // fn_0076d9b0
{
    Player *active;
    Nation *record_owner;
    Nation *candidate_owner;
    char *table;
    Nation *record_owner_1;
    Nation *candidate_owner_2;
    Nation *previous_owner;
    Nation *candidate_owner_3;
    Nation *candidate_owner_4;
    Nation *first_owner;
    Nation *other;
    Club *owner = (Club *)*(u32 *)(candidate + 0x24u);
    active = (Player *)*(u32 *)(record + 0x61u);
    if (active == 0 || owner == 0) {
        return 0;
    }
    if (is_national_team(owner) == 0) {
        return 0;
    }
    if (*(u32 *)(record + 0x24u) == (u32)owner) {
        return 1;
    }
    u32 checked = is_youth_national_team(owner);
    if (checked != 0 && *(s8 *)(record + 0x18u) > 0x15) {
        return 0;
    }
    if (*(u8 *)(record + 0x22u) != 0) {
        record_owner = (Nation *)*(u32 *)(record + 0x1au);
        candidate_owner = owner->nation;
        if (record_owner != candidate_owner) {
            return 0;
        }
    }
    u32 id = *(u32 *)record;
    u32 table_index = id * 79u;
    table = person_contract_index;
    if ((*(u8 *)((u32)table + table_index + 0xcu) & 2u) != 0) {
        record_owner_1 = (Nation *)*(u32 *)(record + 0x1au);
        candidate_owner_2 = owner->nation;
        if (record_owner_1 != candidate_owner_2) {
            return 0;
        }
    }
    Club *previous = (Club *)*(u32 *)(record + 0x24u);
    if (previous != 0) {
        previous_owner = previous->nation;
        candidate_owner_3 = owner->nation;
        if (previous_owner != candidate_owner_3) {
            return 0;
        }
    }
    candidate_owner_4 = owner->nation;
    first_owner = (Nation *)*(u32 *)(record + 0x1au);
    if (first_owner != candidate_owner_4 && *(u32 *)(record + 0x1eu) != (u32)candidate_owner_4) {
        return 0;
    }
    u32 forbidden_id = PORTUGAL;
    if ((u32)candidate_owner_4->id == forbidden_id) {
        other = (Nation *)*(u32 *)(record + 0x1eu);
        if (other != 0 && (u32)other->id == forbidden_id) {
            return 0;
        }
    }
    return 1;
}

// fn_0076da80 exact
u32 __stdcall is_person_in_national_squad(u32 self, u32 nation, u32 kind)  // fn_0076da80
{
    Club *selected;
    if (!*(u32 *)(self + 0x24)) {
        return 0;
    }
    if ((u8)kind == 0) {
        selected = get_national_team((Nation *)nation);
        if (*(u32 *)(self + 0x24) == (u32)selected && *(u8 *)(self + 0x5e) & 4) {
            return 1;
        }
    } else {
        if ((u8)kind == 1) {
            selected = get_national_team((Nation *)nation);
            if (*(u32 *)(self + 0x24) == (u32)selected && *(u8 *)(self + 0x5e) & 8) {
                return 1;
            }
        } else {
            if ((u8)kind == 2) {
                selected = get_youth_national_team((Nation *)nation);
                if (*(u32 *)(self + 0x24) == (u32)selected && *(u8 *)(self + 0x5e) & 4) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_0076db00 plays alone
#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
void before() {}

u32 NationalTeams::can_change_squad(Nation *nation, s8 squad_type, Person *person, s32 is_adding, char *reason_text, s32 reason_size)
{
    struct Frame {
        u8 unused[3];
        s8 window_slot;
        char day[8];
        s32 part_c;
        u8 unused_2[24];
        char out_name[72];
        u8 unused_3[512];
        char out[300];
        u8 unused_4[12];
    } frame;
    s32 result;
    s32 name_gender;
    Club *team;
    s32 team_number;
    u16 year;
    Club *today;
    s32 deadline;
    s32 record;
    s32 squad_record;
    s32 nation_record;
    s32 squad_day;
    u16 squad_year;
    Person *manager;
    s32 entry;
    s32 list_ref;
    s32 entry_day;
    u16 entry_year;
    LinkedList *match_list;
    s32 limit_slot;
    s32 other_team;
    *(s32 *)frame.day = (s32)this;
    if (nation == 0) {
        REPORT_ERROR(national_teams_source, 2510);
        result = 1;
        return result;
    }
    if (reason_text != 0 && reason_size < 50) {
        REPORT_ERROR(national_teams_source, 2520);
        result = 1;
        return result;
    }
    if (person != 0) {
        if (is_disliked_club(person, get_national_team(person->nation)) != 0) {
            if (reason_text != 0) {
                format_person_name(person, frame.out, 300, 1);
                format_text(reason_text, can_change_squad_text_1, frame.out);
            }
            result = 0;
            return result;
        }
        other_team = (s32)person->national_job_nation;
        if (other_team != 0 && *(s32 *)(other_team + 83) != (s32)nation) {
            if (reason_text != 0) {
                format_person_name(person, frame.out, 300, 1);
                format_text(reason_text, can_change_squad_text_2, ((Nation *)*(s32 *)person->national_job_nation->code)->short_name_gender, ((Nation *)*(s32 *)person->national_job_nation->code)->short_name_gender, frame.out, (s32)((Nation *)*(s32 *)person->national_job_nation->code)->short_name);
            }
            result = 0;
            return result;
        }
    }
    if (squad_type == 0) {
        team = get_national_team(nation);
        team_number = 0;
        *(s8 *)&frame.part_c = 4;
    } else if (squad_type == 1) {
        team = get_national_team(nation);
        team_number = 1;
        *(s8 *)&frame.part_c = 8;
    } else {
        team = get_youth_national_team(nation);
        team_number = 0;
        *(s8 *)&frame.part_c = 4;
    }
    manager = get_national_team(nation)->manager;
    if (is_managed_by_human(get_national_team(nation), 0, 1, 0, 0) == 0) {
        manager = 0;
    }
    nation_record = *(s32 *)(*(s32 *)frame.day + 4) + nation->id * 110;
    if (is_adding != 0) {
        limit_slot = nation_record + squad_type * 20 + 66;
        if (count_club_squad(team, frame.part_c, 0) >= *(s8 *)limit_slot) {
            if (reason_text != 0) {
                format_team_name(team, team_number, frame.out_name, 71, 2, 1);
                format_text(reason_text, can_change_squad_text_3, team->short_name_gender, team->short_name_gender, *(s8 *)limit_slot, frame.out_name);
            }
            result = 0;
            return result;
        }
        if (injury_manager->get_injury_state(person) == 2) {
            if (reason_text != 0) {
                format_text(reason_text, can_change_squad_text_4);
            }
            result = 0;
            return result;
        }
    }
    squad_record = squad_type * 20 + nation_record;
    record = squad_record;
    if (*(s8 *)(squad_record + 69) != 0 && is_adding != 0) {
        result = 1;
        return result;
    }
    if (*(s8 *)(record + 68) == 0) {
        result = 1;
        return result;
    }
    if (squad_type != 0 && manager != 0) {
        list_ref = *(s32 *)frame.day;
        match_list = (LinkedList *)*(s32 *)list_ref;
        if (match_list != 0) {
            match_list->current_node = match_list->head_node;
            entry = ((LinkedList *)*(s32 *)list_ref)->next_item();
            if (entry != 0) {
                do {
                    if (*(s32 *)entry == team->id) {
                        year = game_year;
                        *(Words2 *)(s32)frame.day = *(Words2 *)(entry + 8);
                        entry_day = *(s32 *)frame.day;
                        entry_year = *(u16 *)&frame.day[2];
                        if (entry_year < year || entry_year <= year && (s16)entry_day < (s16)*(s32 *)&game_date) {
                            goto go_on_2;
                        }
                    }
                    entry = ((LinkedList *)*(s32 *)list_ref)->next_item();
                } while (entry != 0);
            }
        }
        if (human_managers->is_second_option_set(manager, 0) == 0) {
            result = 1;
            return result;
        }
    }
    year = game_year;
go_on_2:;
    today = (Club *)*(s32 *)&game_date;
    *(Words2 *)(s32)frame.day = *(Words2 *)(record + 58);
    squad_day = *(s32 *)frame.day;
    squad_year = *(u16 *)&frame.day[2];
    if (squad_year < year || squad_year <= year && (s16)squad_day < (s16)(s32)today) {
        result = 1;
        return result;
    }
    *(Words2 *)(s32)frame.day = *(Words2 *)(record + 58);
    deadline = *(s32 *)frame.day;
    if (*(s16 *)&frame.day[2] == (s16)year && (s16)deadline == (s16)(s32)today) {
        *(s32 *)frame.day = (s32)today;
        *(s16 *)&frame.part_c = year;
        frame.window_slot = 0;
        List list;
        if (fixture_manager->collect_fixtures_in_window((u32)&frame.part_c, (u32)frame.day, (u32)&frame.window_slot, 1, -1, -1, -1, team->id, -1, 0, 0, 0, 1, (LinkedList *)&list, 1, -2, (s8)(team_number == 0), 0) != 0) {
            result = 1;
            return result;
        }
    }
    if (reason_text != 0) {
        format_team_name(team, team_number, frame.out_name, 71, 2, 1);
        name_gender = team->short_name_gender;
        if (is_adding != 0) {
            format_text(reason_text, can_change_squad_text_5, name_gender, name_gender, frame.out_name);
        } else {
            format_text(reason_text, can_change_squad_text_6, name_gender, name_gender, frame.out_name);
        }
    }
    result = 0;
    return result;
}

// fn_0076e010 exact
u32 NationalTeams::is_squad_picked(Nation *entry, u32 selector)
{
    NationalTeams *self = this;
    u32 index = entry->id;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    NationCompetitionSlot *base = self->nation_records;
    return (u32)(s32)*(s8 *)((u32)base + offset + 0x44u);
}

// fn_0076e040 exact
u32 NationalTeams::get_squad_record(u32 entry, u32 selector)
{
    NationalTeams *self = this;
    u32 index = ((Nation *)entry)->id;
    u32 offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    NationCompetitionSlot *base = self->nation_records;
    return (u32)base + offset + 0x3au;
}

// fn_0076e070 exact
struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};

s8 NationalTeams::get_person_squad_type(Person *person)
{
    s32 team = (s32)person->national_job_nation;
    if (team != 0) {
        if (is_youth_national_team((Club *)team) != 0) {
            return 2;
        }
        return ((Bits3_1 *)&person->playing_squad)->field;
    }
    return -1;
}

// fn_0076e0b0 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
void before() {}

void NationalTeams::add_club_call_up_news(Club *team, s32 is_youth, ScheduledMatch *fixture, s32 competition_id, s32 is_announcement, LinkedList *opponents, s8 opponent_total)
{
    Person *club_players[3];
    s32 list;
    LinkedList *opponent_list;
    s32 slots_left;
    Club *player_club;
    Person *member;
    Person **slot;
    s32 left;
    s8 player_count_2;
    s32 *player;
    s32 *entry;
    s8 name_index;
    s8 next_name_index;
    s32 opponent;
    s8 value_index;
    s16 opponent_count;
    s8 mask;
    s8 squad_mask;
    Person *next_member;
    s32 slot_number;
    Club *club;
    opponent_list = 0;
    player_count_2 = 0;
    if (opponents != 0) {
        opponent_count = opponent_total;
        opponent_list = opponents;
    }
    squad_mask = is_youth != 0 ? 8 : 4;
    slot_number = 1;
    slot = &team->squad[1];
    slots_left = 50;
    mask = squad_mask;
    list = (s32)opponent_list;
    for (; slots_left != 0; slot_number++, slot++, slots_left--) {
        member = slot[-1];
        if (member != 0 && (s8)(member->playing_squad & mask) != 0) {
            club = member->club;
            if (club != 0 && ((T *)news_manager)->does_club_have_human_manager((s32)club) != 0) {
                if (list == 0 && is_announcement == 0 && fixture != 0) {
                    opponent_list = find_nearby_opponents(team, fixture);
                    opponent_count = opponent_list->item_count;
                    list = (s32)opponent_list;
                }
                if (player_count_2 < 3) {
                    club_players[player_count_2] = member;
                }
                player_club = member->club;
                player_count_2++;
                if (slot_number < 50) {
                    next_member = *slot;
                    if (next_member != 0 && next_member->club == player_club && (s8)(next_member->playing_squad & mask) != 0) {
                        continue;
                    }
                }
                Message message(29, 0);
                ((NewsObject *)&message)->set_value(0, team->id);
                ((NewsObject *)&message)->set_value(1, player_club->id);
                ((NewsObject *)&message)->set_value(2, is_announcement);
                ((NewsObject *)&message)->set_value(3, competition_id);
                left = player_count_2;
                ((NewsObject *)&message)->set_value(4, left);
                ((NewsObject *)&message)->set_value(5, is_youth);
                ((NewsObject *)&message)->set_value(6, opponent_count);
                if (opponent_count < 4 && list != 0) {
                    value_index = 7;
                    *(s32 *)(list + 10) = (s32)((LinkedList *)list)->head_node;
                    opponent = ((LinkedList *)list)->next_item();
                    if (opponent != 0) {
                        do {
                            ((NewsObject *)&message)->set_value(value_index++, *(s32 *)*(s32 *)opponent);
                            opponent = ((LinkedList *)list)->next_item();
                        } while (opponent != 0);
                    }
                    mask = squad_mask;
                }
                if (player_count_2 <= 3) {
                    name_index = 10;
                    if (player_count_2 > 0) {
                        entry = (s32 *)club_players;
                        do {
                            player = (s32 *)*entry;
                            ((NewsObject *)&message)->set_value(name_index, *player);
                            ((NewsObject *)&message)->set_value((s8)(name_index + 1), *(s32 *)(player[1] + 51));
                            ((NewsObject *)&message)->set_value((s8)(name_index + 2), *(s32 *)(player[2] + 51));
                            next_name_index = name_index + 4;
                            ((NewsObject *)&message)->set_value((s8)(name_index + 3), *(s32 *)(player[3] + 51));
                            entry++;
                            left--;
                            name_index = next_name_index;
                        } while (left != 0);
                        list = (s32)opponent_list;
                    }
                    mask = squad_mask;
                }
                news_manager->send_to_club((char *)&message, player_club);
                player_count_2 = 0;
            }
        }
    }
    if (list != 0 && opponents == 0) {
        ((CompScreens *)list)->delete_all_items();
        delete_object(list);
    }
}

// fn_0076e3b0 plays alone
#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

char *NationalTeams::format_club_call_up_news(NewsObject *news, s32 full, CompText *comp_text)
{
    u8 whole_frame[1112];
    NationalTeams *self = this;
    s32 returned_club_count;
    s8 club_count_2;
    char *team_name_replacement;
    s32 called_club_offset;
    s32 club_id;
    s8 is_youth;
    s32 team_id;
    s32 team_row_offset;
    Club *called_club;
    Club *club_table_2;
    s32 single_person_offset;
    s32 club_short_name;
    Club *club_table_reloaded;
    s32 called_club_gender;
    s8 player_count_3;
    s8 duplicates;
    char *club_name_replacement;
    s32 clubs_to_link;
    s32 linked_club;
    s32 *linked_club_slot;
    s32 players_to_link;
    s32 linked_person_offset;
    s32 player_slot_offset;
    char *player_name_text;
    s32 team_row_step;
    s32 two_player_club_gender;
    Block60 *first_club;
    s32 three_player_club_gender;
    s32 one_player_club_gender;
    Block60 *third_club;
    Block60 *second_club;
    s32 third_club_gender;
    s32 second_club_gender;
    Block60 *other_club;
    u32 name_size;
    char *triple_club_name;
    char *double_club_name;
    char *single_club_name;
    s32 whole_word_bytes;
    char *copy_source;
    s32 copy_target;
    s8 clubs_stored;
    s32 club_index;
    Block60 *club_slot;
    Block60 *next_club_slot;
    s32 brief_competition_offset;
    s32 competition_id;
    s32 brief_club_offset;
    s32 competition_offset;
    s32 club_offset;
    s32 left;
    s32 person_offset;
    s32 entry_offset;
    char *name_text;
    s8 is_announcement;
    s8 i;
    s8 j;
    s32 person_id;
    char *nickname;
    Club *surname;
    Club *forename;
    s8 news_value_index;
    s8 next_value_index;
    club_id = news->get_value(0);
    team_id = news->get_value(1);
    is_announcement = news->get_value(2);
    competition_id = news->get_value(3);
    player_count_3 = news->get_value(4);
    is_youth = news->get_value(5);
    if (player_count_3 <= 3) {
        news_value_index = 10;
        i = 0;
        if (player_count_3 > 0) {
            duplicates = 0;
            do {
                person_id = news->get_value(news_value_index);
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[12] + i * 4) = person_id;
                forename = (Club *)news->get_value((s8)(news_value_index + 1));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[48] + i * 4) = (s32)forename;
                surname = (Club *)news->get_value((s8)(news_value_index + 2));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + i * 4) = (s32)surname;
                next_value_index = news_value_index + 4;
                nickname = (char *)news->get_value((s8)(news_value_index + 3));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + i * 4) = (s32)nickname;
                if (full != 0) {
                    format_name_by_indexes(forename, surname, nickname, (char *)((u32)*(u8 (*)[200])(s32)&whole_frame[512] + i * 200), 200, 1, person_id);
                } else {
                    format_name_by_indexes(forename, surname, nickname, (char *)((u32)*(u8 (*)[200])(s32)&whole_frame[512] + i * 200), 200, 5, person_id);
                }
                for (j = 0; j < i; j++) {
                    if (person_id == *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[12] + j * 4)) {
                        i--;
                        duplicates++;
                        break;
                    }
                }
                i++;
                news_value_index = next_value_index;
            } while (i < player_count_3);
        } else {
            duplicates = 0;
        }
        player_count_3 -= duplicates;
    }
    if (is_announcement != 0) {
        if (full != 0) {
            if (player_count_3 == 1) {
                format_text(text_buffer, club_call_up_news_text_1, clubs[club_id].name_gender, clubs[club_id].name_gender, competitions[competition_id].short_name_gender, competitions[competition_id].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], clubs[club_id].name, competitions[competition_id].short_name);
            } else if (player_count_3 == 2) {
                format_text(text_buffer, club_call_up_news_text_2, clubs[club_id].name_gender, clubs[club_id].name_gender, competitions[competition_id].short_name_gender, competitions[competition_id].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], clubs[club_id].name, competitions[competition_id].short_name);
            } else if (player_count_3 == 3) {
                format_text(text_buffer, club_call_up_news_text_3, clubs[club_id].name_gender, clubs[club_id].name_gender, competitions[competition_id].short_name_gender, competitions[competition_id].short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[200])(s32)&whole_frame[912], clubs[club_id].name, competitions[competition_id].short_name);
            } else {
                {
                    write_number_word(player_count_3, (char *)(u32)*(u8 (*)[52])(s32)&whole_frame[60], 50, 1);
                    *(s8 *)*(u8 (*)[52])(s32)&whole_frame[60] = fold_character(*(s32 *)*(u8 (*)[52])(s32)&whole_frame[60]);
                    format_text(text_buffer, club_call_up_news_text_4, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, clubs[club_id].name_gender, clubs[club_id].name_gender, competitions[competition_id].short_name_gender, competitions[competition_id].short_name_gender, (u32)*(u8 (*)[52])(s32)&whole_frame[60], clubs[team_id].short_name, clubs[club_id].name, competitions[competition_id].short_name);
                }
            }
            competition_offset = competition_id * 107;
            club_offset = club_id * 581;
            comp_text->set_text(text_buffer);
            if (player_count_3 <= 3) {
                if (player_count_3 > 0) {
                    left = player_count_3;
                    entry_offset = 0;
                    name_text = (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[512];
                    do {
                        person_offset = *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[12] + entry_offset) * 110;
                        if (matches_person_identity((Person *)(person_offset + (s32)persons), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[48] + entry_offset), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + entry_offset), (char *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + entry_offset), 0) != 0) {
                            comp_text->add_replacement(name_text, 2007, person_offset + (s32)persons);
                        }
                        entry_offset += 4;
                        name_text += 200;
                        left--;
                    } while (left != 0);
                }
            } else {
                comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
            }
            comp_text->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
            return comp_text->add_replacement(&competitions->short_name[competition_offset], 2000, competition_offset + (s32)competitions);
        }
        brief_competition_offset = competition_id * 107;
        brief_club_offset = club_id * 581;
        format_text(text_buffer, club_call_up_news_text_5, ((Club *)(brief_club_offset + (s32)clubs))->name_gender, ((Club *)(brief_club_offset + (s32)clubs))->name_gender, ((Competition *)(brief_competition_offset + (s32)competitions))->short_name_gender, ((Competition *)(brief_competition_offset + (s32)competitions))->short_name_gender, &clubs->name[brief_club_offset], &competitions->short_name[brief_competition_offset]);
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(&clubs->name[brief_club_offset], 2005, (s32)clubs + brief_club_offset);
        return comp_text->add_replacement(&competitions->short_name[brief_competition_offset], 2000, brief_competition_offset + (s32)competitions);
    }
    called_club_offset = club_id * 581;
    format_team_name((Club *)(called_club_offset + (s32)clubs), is_youth, (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[112], 100, 2, 1);
    club_count_2 = news->get_value(6);
    if (club_count_2 < 4) {
        clubs_stored = 0;
        if (club_count_2 > 0) {
            club_slot = (Block60 *)whole_frame;
            do {
                club_index = news->get_value((s8)(clubs_stored + 7));
                club_table_2 = clubs;
                next_club_slot = (Block60 *)((s32)club_slot + 4);
                club_slot->field_0 = (s32)&club_table_2[club_index];
                clubs_stored++;
                club_slot = next_club_slot;
            } while (clubs_stored < club_count_2);
        } else {
            club_table_2 = clubs;
        }
    } else {
        club_table_2 = clubs;
    }
    first_club = (Block60 *)*(s32 *)whole_frame;
    if (club_count_2 == 1) {
        single_club_name = (char *)((s32)first_club + 56);
        name_size = strlen(single_club_name) + 1;
        copy_source = single_club_name;
        copy_target = (u32)*(u8 (*)[300])(s32)&whole_frame[212];
        go_on_3:;
        whole_word_bytes = (name_size >> 2) * 4;
        memcpy((s32 *)copy_target, (s32 *)copy_source, whole_word_bytes);
        memcpy((s32 *)(copy_target + whole_word_bytes), (s32 *)((s32)copy_source + whole_word_bytes), name_size & 3);
    } else if (club_count_2 == 2) {
        other_club = (Block60 *)*(s32 *)&whole_frame[4];
        if (first_club == other_club) {
            double_club_name = (char *)((s32)first_club + 56);
            name_size = strlen(double_club_name) + 1;
            copy_source = double_club_name;
            copy_target = (u32)*(u8 (*)[300])(s32)&whole_frame[212];
            goto go_on_3;
        } else {
            format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], club_list_format, first_club->short_name_gender, first_club->short_name_gender, other_club->short_name_gender, other_club->short_name_gender, (s32)first_club + 56, (s32)other_club + 56);
            club_table_2 = clubs;
        }
    } else if (club_count_2 == 3) {
        second_club = (Block60 *)*(s32 *)&whole_frame[4];
        if (first_club == second_club) {
            other_club = (Block60 *)*(s32 *)&whole_frame[8];
            if (first_club == other_club) {
                triple_club_name = (char *)((s32)first_club + 56);
                name_size = strlen(triple_club_name) + 1;
                copy_source = triple_club_name;
                copy_target = (u32)*(u8 (*)[300])(s32)&whole_frame[212];
                goto go_on_3;
            } else {
                format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], club_list_format, first_club->short_name_gender, first_club->short_name_gender, other_club->short_name_gender, other_club->short_name_gender, (s32)first_club + 56, (s32)other_club + 56);
                club_table_2 = clubs;
            }
        } else {
            third_club = (Block60 *)*(s32 *)&whole_frame[8];
            if (first_club == third_club) {
                format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], club_list_format, first_club->short_name_gender, first_club->short_name_gender, second_club->short_name_gender, second_club->short_name_gender, (s32)first_club + 56, (s32)second_club + 56);
                club_table_2 = clubs;
            } else {
                third_club_gender = third_club->short_name_gender;
                second_club_gender = second_club->short_name_gender;
                if (second_club == third_club) {
                    format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], club_list_format, second_club_gender, second_club_gender, third_club_gender, third_club_gender, (s32)second_club + 56, (s32)third_club + 56);
                    club_table_2 = clubs;
                } else {
                    format_text((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[212], club_call_up_news_text_6, first_club->short_name_gender, first_club->short_name_gender, second_club_gender, second_club_gender, third_club_gender, third_club_gender, (s32)first_club + 56, (s32)second_club + 56, (s32)third_club + 56);
                    club_table_2 = clubs;
                }
            }
        }
    }
    if (full != 0) {
        if (player_count_3 == 1) {
            if (club_count_2 == 1) {
                format_text(text_buffer, club_call_up_news_text_7, ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender, ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender, first_club->short_name_gender, first_club->short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
            } else {
                one_player_club_gender = ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender;
                if (club_count_2 < 4) {
                    format_text(text_buffer, club_call_up_news_text_8, one_player_club_gender, one_player_club_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                } else {
                    format_text(text_buffer, club_call_up_news_text_9, one_player_club_gender, one_player_club_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[100])(s32)&whole_frame[112]);
                }
            }
        } else if (player_count_3 == 2) {
            if (club_count_2 == 1) {
                format_text(text_buffer, club_call_up_news_text_10, ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender, ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender, first_club->short_name_gender, first_club->short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
            } else {
                two_player_club_gender = ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender;
                if (club_count_2 < 4) {
                    format_text(text_buffer, club_call_up_news_text_11, two_player_club_gender, two_player_club_gender, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                } else {
                    format_text(text_buffer, club_call_up_news_text_12, two_player_club_gender, two_player_club_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[100])(s32)&whole_frame[112]);
                }
            }
        } else if (player_count_3 == 3) {
            if (club_count_2 == 1) {
                format_text(text_buffer, club_call_up_news_text_13, ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender, ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender, first_club->short_name_gender, first_club->short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[200])(s32)&whole_frame[912], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
            } else {
                three_player_club_gender = ((Club *)(called_club_offset + (s32)club_table_2))->short_name_gender;
                if (club_count_2 < 4) {
                    format_text(text_buffer, club_call_up_news_text_14, three_player_club_gender, three_player_club_gender, 100, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[200])(s32)&whole_frame[912], (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                } else {
                    format_text(text_buffer, club_call_up_news_text_15, three_player_club_gender, three_player_club_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], (u32)*(u8 (*)[200])(s32)&whole_frame[712], (u32)*(u8 (*)[200])(s32)&whole_frame[912], (u32)*(u8 (*)[100])(s32)&whole_frame[112]);
                }
            }
        } else {
            {
                u8 out_text[52];
                write_number_word(player_count_3, (char *)out_text, 50, 1);
                *(s8 *)out_text = fold_character(*(s32 *)out_text);
                if (club_count_2 == 1) {
                    format_text(text_buffer, club_call_up_news_text_16, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, first_club->short_name_gender, first_club->short_name_gender, out_text, clubs[team_id].short_name, (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                } else {
                    team_row_step = team_id * 9;
                    if (club_count_2 < 4) {
                        format_text(text_buffer, club_call_up_news_text_17, *(s8 *)((s32)clubs + team_id * 5 + team_row_step * 64 + 82), *(s8 *)((s32)clubs + team_id * 5 + team_row_step * 64 + 82), ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, out_text, (s32)clubs + team_id * 5 + team_row_step * 64 + 56, (u32)*(u8 (*)[100])(s32)&whole_frame[112], (u32)*(u8 (*)[300])(s32)&whole_frame[212]);
                    } else {
                        format_text(text_buffer, club_call_up_news_text_18, *(s8 *)((s32)clubs + team_id * 5 + team_row_step * 64 + 82), *(s8 *)((s32)clubs + team_id * 5 + team_row_step * 64 + 82), ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, out_text, (s32)clubs + team_id * 5 + team_row_step * 64 + 56, (u32)*(u8 (*)[100])(s32)&whole_frame[112]);
                    }
                }
            }
        }
        comp_text->set_text(text_buffer);
        if (player_count_3 <= 3) {
            if (player_count_3 > 0) {
                players_to_link = player_count_3;
                player_slot_offset = 0;
                player_name_text = (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[512];
                do {
                    linked_person_offset = *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[12] + player_slot_offset) * 110;
                    if (matches_person_identity((Person *)(linked_person_offset + (s32)persons), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[48] + player_slot_offset), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[24] + player_slot_offset), (char *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[36] + player_slot_offset), 0) != 0) {
                        comp_text->add_replacement(player_name_text, 2007, linked_person_offset + (s32)persons);
                    }
                    player_slot_offset += 4;
                    player_name_text += 200;
                    players_to_link--;
                } while (players_to_link != 0);
            }
        } else {
            comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
        }
        if (is_youth != 0) {
            team_name_replacement = comp_text->add_replacement((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[112], 2006, called_club_offset + (s32)clubs);
        } else {
            team_name_replacement = comp_text->add_replacement((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[112], 2005, called_club_offset + (s32)clubs);
        }
        returned_club_count = (u8)club_count_2;
        if (club_count_2 < 4) {
            if (club_count_2 > 0) {
                clubs_to_link = club_count_2;
                linked_club_slot = (s32 *)whole_frame;
                do {
                    linked_club = *linked_club_slot;
                    if (is_youth != 0) {
                        club_name_replacement = comp_text->add_replacement((char *)(linked_club + 56), 2006, linked_club);
                    } else {
                        club_name_replacement = comp_text->add_replacement((char *)(linked_club + 56), 2005, linked_club);
                    }
                    linked_club_slot++;
                    clubs_to_link--;
                } while (clubs_to_link != 0);
                return club_name_replacement;
            }
        }
        return (char *)returned_club_count;
    }
    called_club = (Club *)(called_club_offset + (s32)club_table_2);
    if (player_count_3 == 1) {
        if (is_youth_national_team(called_club) == 0) {
            club_table_reloaded = clubs;
            called_club_gender = ((Club *)(called_club_offset + (s32)club_table_reloaded))->short_name_gender;
            club_short_name = (s32)&club_table_reloaded->short_name[called_club_offset];
            if (is_youth == 0) {
                format_text(text_buffer, club_call_up_news_text_19, called_club_gender, called_club_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], club_short_name);
            } else {
                format_text(text_buffer, club_call_up_news_text_20, called_club_gender, called_club_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], club_short_name);
            }
        } else {
            format_text(text_buffer, club_call_up_news_text_21, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, (u32)*(u8 (*)[200])(s32)&whole_frame[512], &clubs->short_name[called_club_offset]);
        }
        single_person_offset = *(s32 *)*(u8 (*)[12])(s32)&whole_frame[12] * 110;
        if (matches_person_identity((Person *)(single_person_offset + (s32)persons), (Club *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[48], (Club *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[24], (char *)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[36], 0) != 0) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[512], 2007, single_person_offset + (s32)persons);
        }
    } else if (is_youth_national_team(called_club) == 0) {
        team_row_offset = team_id * 9;
        if (is_youth == 0) {
            format_text(text_buffer, club_call_up_news_text_22, *(s8 *)((s32)clubs + team_id * 5 + team_row_offset * 64 + 82), *(s8 *)((s32)clubs + team_id * 5 + team_row_offset * 64 + 82), ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, (s32)clubs + team_id * 5 + team_row_offset * 64 + 56, &clubs->short_name[called_club_offset]);
        } else {
            format_text(text_buffer, club_call_up_news_text_23, *(s8 *)((s32)clubs + team_id * 5 + team_row_offset * 64 + 82), *(s8 *)((s32)clubs + team_id * 5 + team_row_offset * 64 + 82), ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, (s32)clubs + team_id * 5 + team_row_offset * 64 + 56, &clubs->short_name[called_club_offset]);
        }
    } else {
        format_text(text_buffer, club_call_up_news_text_24, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, ((Club *)(called_club_offset + (s32)clubs))->short_name_gender, clubs[team_id].short_name, &clubs->short_name[called_club_offset]);
    }
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
    if (is_youth != 0) {
        return comp_text->add_replacement(&clubs->short_name[called_club_offset], 2006, (s32)clubs + called_club_offset);
    }
    return comp_text->add_replacement(&clubs->short_name[called_club_offset], 2005, called_club_offset + (s32)clubs);
}

// fn_0076f1a0 plays
struct T {

};
void before() {}

Person *NationalTeams::add_squad_request_news(Club *team, s32 is_youth, ScheduledMatch *fixture)
{
    Person *manager;
    s32 opponent;
    LinkedList *opponents;
    s8 value_index;
    s32 is_tournament;
    s16 opponent_count;
    s32 competition_id;
    Competition *competition;
    opponents = 0;
    opponent_count = 0;
    Message message(30, 0);
    competition = fixture->competition;
    if (competition != 0 && ((competition_id = competition->id) == FIFA_WORLD_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || competition_id == EUROPEAN_FOOTBALL_CHAMPIONSHIP || competition_id == COPA_AMERICA || competition_id == AFRICAN_CUP_OF_NATIONS || competition_id == ASIAN_CUP || competition_id == OCEANIA_NATIONS_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES || competition_id == CONFEDERATIONS_CUP)) {
        is_tournament = 1;
    } else {
        opponents = find_nearby_opponents(team, fixture);
        opponent_count = opponents->item_count;
        is_tournament = 0;
    }
    ((NewsObject *)&message)->set_value(0, team->id);
    ((NewsObject *)&message)->set_value(1, is_youth);
    ((NewsObject *)&message)->set_value(2, 0);
    ((NewsObject *)&message)->set_value(3, is_tournament);
    ((NewsObject *)&message)->set_value(4, opponent_count);
    ((NewsObject *)&message)->set_value(5, fixture->competition->id);
    ((NewsObject *)&message)->set_value(6, (u16)fixture->match_day);
    ((NewsObject *)&message)->set_value(7, (u16)fixture->match_year);
    if (opponent_count < 4 && opponents != 0 && is_tournament == 0) {
        value_index = 8;
        opponents->current_node = opponents->head_node;
        opponent = opponents->next_item();
        if (opponent != 0) {
            do {
                ((NewsObject *)&message)->set_value(value_index++, *(s32 *)*(s32 *)opponent);
                opponent = opponents->next_item();
            } while (opponent != 0);
        }
    }
    manager = team->manager;
    if (manager == 0) {
        manager = get_national_team(team->nation)->manager;
    }
    return (Person *)news_manager->deliver_news((char *)&message, manager, 0);
}

// fn_0076f370 plays alone
#include "game.h"
#pragma pack(1)

char *NationalTeams::format_squad_request_news(NewsObject *news, s32 full, CompText *comp_text)
{
    struct Frame {
        s32 values[3];
        u8 unused[4];
        char out_name[100];
        char out[300];
    } frame;
    char *is_tournament;
    s32 nation_offset;
    s32 nation_team_id;
    s32 youth_flag;
    s32 competition_id;
    s32 team_offset;
    s32 team_id;
    s32 is_youth;
    s16 opponent_count;
    s8 j;
    s32 team_gender;
    s32 first_club;
    s32 last_club;
    s32 middle_club;
    s32 last_gender;
    s32 middle_gender;
    s32 second_club;
    s8 i;
    s32 opponent_id;
    if (full != 0) {
        team_id = news->get_value(0);
        is_youth = news->get_value(1);
        is_tournament = (char *)news->get_value(3);
        opponent_count = news->get_value(4);
        competition_id = news->get_value(5);
        if (opponent_count < 4) {
            i = 0;
            if (opponent_count > 0) {
                do {
                    opponent_id = news->get_value((s8)(i + 8));
                    frame.values[i++] = (s32)&clubs[opponent_id];
                } while (i < opponent_count);
            }
        }
        first_club = frame.values[0];
        if (opponent_count == 1) {
            strcpy(frame.out, (char *)(first_club + 56));
        } else if (opponent_count == 2) {
            second_club = frame.values[1];
            if (first_club == second_club) {
                strcpy(frame.out, (char *)(first_club + 56));
            } else {
                format_text(frame.out, club_list_format, *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), *(s8 *)(second_club + 82), *(s8 *)(second_club + 82), first_club + 56, second_club + 56);
            }
        } else if (opponent_count == 3) {
            middle_club = frame.values[1];
            if (first_club == middle_club) {
                second_club = frame.values[2];
                if (first_club == second_club) {
                    strcpy(frame.out, (char *)(first_club + 56));
                } else {
                    format_text(frame.out, club_list_format, *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), *(s8 *)(second_club + 82), *(s8 *)(second_club + 82), first_club + 56, second_club + 56);
                }
            } else {
                last_club = frame.values[2];
                if (first_club == last_club) {
                    format_text(frame.out, club_list_format, *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), *(s8 *)(middle_club + 82), *(s8 *)(middle_club + 82), first_club + 56, middle_club + 56);
                } else {
                    last_gender = *(s8 *)(last_club + 82);
                    middle_gender = *(s8 *)(middle_club + 82);
                    if (middle_club == last_club) {
                        format_text(frame.out, club_list_format, middle_gender, middle_gender, last_gender, last_gender, middle_club + 56, last_club + 56);
                    } else {
                        format_text(frame.out, club_call_up_news_text_6, *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), middle_gender, middle_gender, last_gender, last_gender, first_club + 56, middle_club + 56, last_club + 56);
                    }
                }
            }
        }
        team_offset = team_id * 581;
        {
            format_team_name((Club *)(team_offset + (s32)clubs), is_youth, frame.out_name, 100, 2, 1);
            if (is_tournament != 0) {
                format_text(text_buffer, squad_request_news_text_1, ((Club *)(team_offset + (s32)clubs))->name_gender, ((Club *)(team_offset + (s32)clubs))->name_gender, competitions[competition_id].name_gender, competitions[competition_id].name_gender, frame.out_name, competitions[competition_id].name);
            } else if (opponent_count == 1) {
                format_text(text_buffer, squad_request_news_text_2, ((Club *)(team_offset + (s32)clubs))->short_name_gender, ((Club *)(team_offset + (s32)clubs))->short_name_gender, *(s8 *)(first_club + 82), *(s8 *)(first_club + 82), frame.out_name, frame.out);
            } else {
                team_gender = ((Club *)(team_offset + (s32)clubs))->short_name_gender;
                if (opponent_count < 4) {
                    format_text(text_buffer, squad_request_news_text_3, team_gender, team_gender, frame.out_name, frame.out);
                } else {
                    format_text(text_buffer, squad_request_news_text_4, team_gender, team_gender, frame.out_name);
                }
            }
            comp_text->set_text(text_buffer);
            if (opponent_count < 4) {
                for (j = 0; j < opponent_count; j++) {
                    if (is_youth != 0) {
                        comp_text->add_replacement((char *)(frame.values[j] + 56), 2006, frame.values[j]);
                    } else {
                        comp_text->add_replacement((char *)(frame.values[j] + 56), 2005, frame.values[j]);
                    }
                }
            }
            if (is_youth != 0) {
                comp_text->add_replacement(frame.out_name, 2006, team_offset + (s32)clubs);
            } else {
                comp_text->add_replacement(frame.out_name, 2005, team_offset + (s32)clubs);
            }
        }
        if (is_tournament != 0) {
            return comp_text->add_replacement(competitions[competition_id].name, 2000, (s32)&competitions[competition_id]);
        }
        return is_tournament;
    }
    nation_team_id = news->get_value(0);
    youth_flag = news->get_value(1);
    nation_offset = nation_team_id * 581;
    {
        format_team_name((Club *)(nation_offset + (s32)clubs), youth_flag, frame.out_name, 100, 2, 1);
        format_text(text_buffer, squad_request_news_text_5, ((Club *)(nation_offset + (s32)clubs))->short_name_gender, ((Club *)(nation_offset + (s32)clubs))->short_name_gender, frame.out_name);
        comp_text->set_text(text_buffer);
        if (youth_flag != 0) {
            return comp_text->add_replacement(frame.out_name, 2006, nation_offset + (s32)clubs);
        }
        return comp_text->add_replacement(frame.out_name, 2005, nation_offset + (s32)clubs);
    }
}

// fn_0076f7d0 exact
struct T {
    s8 get_injury_category(s8);  // fn_0062ec00
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
void before() {}

PersonContract *NationalTeams::add_dropped_player_news(Person *person, Nation *nation, s8 squad_type)
{
    PersonContract *contract;
    StaffContracts *contract_2;
    Club *other_club;
    StaffContracts *other_contract;
    Club *own_club;
    Club *loan_club;
    StaffContracts *loan_contract;
    Club *club;
    club = person->club;
    if (club == 0 || ((T *)news_manager)->does_club_have_human_manager((s32)club) == 0) {
        contract = (PersonContract *)contract_manager_2->find_contract(person);
        found_contract = contract;
        if (contract == 0) {
            return contract;
        }
        contract = (PersonContract *)&clubs[(s32)contract->club_id];
        if (contract == 0) {
            return contract;
        }
        loan_contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)loan_contract;
        if (loan_contract != 0) {
            loan_club = &clubs[(s32)loan_contract->club_index];
        } else {
            loan_club = 0;
        }
        contract = (PersonContract *)((T *)news_manager)->does_club_have_human_manager((s32)loan_club);
        if (contract == 0) {
            return contract;
        }
    }
    Message news(32, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    if (squad_type == 0) {
        ((NewsObject *)&news)->set_value(4, get_national_team(nation)->id);
        ((NewsObject *)&news)->set_value(5, 0);
    } else if (squad_type == 1) {
        ((NewsObject *)&news)->set_value(4, get_national_team(nation)->id);
        ((NewsObject *)&news)->set_value(5, 1);
    } else {
        ((NewsObject *)&news)->set_value(4, get_youth_national_team(nation)->id);
        ((NewsObject *)&news)->set_value(5, 0);
    }
    if (injury_manager->get_current_injury(person) != 0) {
        ((NewsObject *)&news)->set_value(6, ((T *)injury_manager)->get_injury_category(injury_manager->get_current_injury(person)->injury_type));
    } else {
        ((NewsObject *)&news)->set_value(6, 0);
    }
    own_club = person->club;
    if (own_club != 0) {
        news_manager->send_to_club((char *)&news, own_club);
    }
    contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract_2;
    if (contract_2 != 0) {
        contract = (PersonContract *)&clubs[(s32)contract_2->club_index];
    } else {
        contract = 0;
    }
    if ((s32)contract != (s32)person->club) {
        other_contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)other_contract;
        if (other_contract != 0) {
            other_club = &clubs[(s32)other_contract->club_index];
        } else {
            other_club = 0;
        }
        contract = (PersonContract *)news_manager->send_to_club((char *)&news, other_club);
    }
    return contract;
}

// fn_0076fa40 exact
void NationalTeams::format_dropped_player_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out_name[200];
    char *nickname;
    Club *surname;
    Club *forename;
    s32 person_id = news->get_value(0);
    forename = (Club *)news->get_value(1);
    surname = (Club *)news->get_value(2);
    nickname = (char *)news->get_value(3);
    s32 team_id = news->get_value(4);
    if (full != 0) {
        s32 is_youth = news->get_value(5);
        s8 is_injured = news->get_value(6);
        format_team_name(&clubs[team_id], is_youth, out_name, 200, 2, 1);
        {
            char text[300];
            format_name_by_indexes(forename, surname, nickname, text, 300, 1, person_id);
            if (is_injured == 0) {
                format_text(text_buffer, dropped_player_news_text_1, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, text, out_name);
            } else {
                format_text(text_buffer, dropped_player_news_text_2, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, text, out_name);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], forename, surname, nickname, 0) != 0) {
                comp_text->add_replacement(text, 2007, (s32)&persons[person_id]);
            }
        }
        if (is_youth != 0) {
            comp_text->add_replacement(out_name, 2006, (s32)&clubs[team_id]);
            return;
        }
        comp_text->add_replacement(out_name, 2005, (s32)&clubs[team_id]);
        return;
    }
    s32 youth_flag = news->get_value(5);
    {
        char news_text[300];
        format_name_by_indexes(forename, surname, nickname, news_text, 300, 5, person_id);
        format_text(text_buffer, dropped_player_news_text_3, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, news_text, clubs[team_id].short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_id], forename, surname, nickname, 0) != 0) {
            comp_text->add_replacement(news_text, 2007, (s32)&persons[person_id]);
        }
    }
    if (youth_flag != 0) {
        comp_text->add_replacement(clubs[team_id].short_name, 2006, (s32)&clubs[team_id]);
        return;
    }
    comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
}

// fn_0076fd10 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
void before() {}

PersonContract *NationalTeams::add_call_up_news(Person *person, Nation *nation, s8 squad_type)
{
    PersonContract *contract;
    StaffContracts *contract_2;
    Club *other_club;
    StaffContracts *other_contract;
    Club *own_club;
    Club *loan_club;
    StaffContracts *loan_contract;
    Club *club;
    club = person->club;
    if (club == 0 || ((T *)news_manager)->does_club_have_human_manager((s32)club) == 0) {
        contract = (PersonContract *)contract_manager_2->find_contract(person);
        found_contract = contract;
        if (contract == 0) {
            return contract;
        }
        contract = (PersonContract *)&clubs[(s32)contract->club_id];
        if (contract == 0) {
            return contract;
        }
        loan_contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)loan_contract;
        if (loan_contract != 0) {
            loan_club = &clubs[(s32)loan_contract->club_index];
        } else {
            loan_club = 0;
        }
        contract = (PersonContract *)((T *)news_manager)->does_club_have_human_manager((s32)loan_club);
        if (contract == 0) {
            return contract;
        }
    }
    Message news(33, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    if (squad_type == 0) {
        ((NewsObject *)&news)->set_value(4, get_national_team(nation)->id);
        ((NewsObject *)&news)->set_value(5, 0);
    } else if (squad_type == 1) {
        ((NewsObject *)&news)->set_value(4, get_national_team(nation)->id);
        ((NewsObject *)&news)->set_value(5, 1);
    } else {
        ((NewsObject *)&news)->set_value(4, get_youth_national_team(nation)->id);
        ((NewsObject *)&news)->set_value(5, 0);
    }
    own_club = person->club;
    if (own_club != 0) {
        news_manager->send_to_club((char *)&news, own_club);
    }
    contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract_2;
    if (contract_2 != 0) {
        contract = (PersonContract *)&clubs[(s32)contract_2->club_index];
    } else {
        contract = 0;
    }
    if ((s32)contract != (s32)person->club) {
        other_contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)other_contract;
        if (other_contract != 0) {
            other_club = &clubs[(s32)other_contract->club_index];
        } else {
            other_club = 0;
        }
        contract = (PersonContract *)news_manager->send_to_club((char *)&news, other_club);
    }
    return contract;
}

// fn_0076ff40 exact
void NationalTeams::format_call_up_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out_name[200];
    char *nickname;
    Club *surname;
    Club *forename;
    s32 person_id = news->get_value(0);
    forename = (Club *)news->get_value(1);
    surname = (Club *)news->get_value(2);
    nickname = (char *)news->get_value(3);
    s32 team_id = news->get_value(4);
    if (full != 0) {
        s32 is_youth = news->get_value(5);
        format_team_name(&clubs[team_id], is_youth, out_name, 200, 2, 1);
        {
            char text[300];
            format_name_by_indexes(forename, surname, nickname, text, 300, 1, person_id);
            format_text(text_buffer, call_up_news_text_1, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, text, out_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], forename, surname, nickname, 0) != 0) {
                comp_text->add_replacement(text, 2007, (s32)&persons[person_id]);
            }
        }
        if (is_youth != 0) {
            comp_text->add_replacement(out_name, 2006, (s32)&clubs[team_id]);
            return;
        }
        comp_text->add_replacement(out_name, 2005, (s32)&clubs[team_id]);
        return;
    }
    s32 youth_flag = news->get_value(5);
    {
        char person_name_text_2[300];
        format_name_by_indexes(forename, surname, nickname, person_name_text_2, 300, 5, person_id);
        format_text(text_buffer, call_up_news_text_2, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, person_name_text_2, clubs[team_id].short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_id], forename, surname, nickname, 0) != 0) {
            comp_text->add_replacement(person_name_text_2, 2007, (s32)&persons[person_id]);
        }
    }
    if (youth_flag != 0) {
        comp_text->add_replacement(clubs[team_id].short_name, 2006, (s32)&clubs[team_id]);
        return;
    }
    comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
}

// fn_007701f0 exact
struct T {
    s8 get_injury_category(s8);  // fn_0062ec00
};
namespace here {
    s8 count_club_squad(s32, u8, s32);  // fn_0053c590
}

Club *NationalTeams::add_withdrawal_news(Person *person, Nation *nation, s8 squad_type, s8 extra_value)
{
    Club *result;
    Club *team;
    s8 squad_mask;
    s32 is_youth;
    if (squad_type == 0) {
        team = get_national_team(nation);
        is_youth = 0;
        squad_mask = 4;
    } else if (squad_type == 1) {
        team = get_national_team(nation);
        is_youth = 1;
        squad_mask = 8;
    } else {
        team = get_youth_national_team(nation);
        is_youth = 0;
        squad_mask = 4;
    }
    Message news(34, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, team->id);
    ((NewsObject *)&news)->set_value(5, is_youth);
    if (injury_manager->get_current_injury(person) != 0) {
        ((NewsObject *)&news)->set_value(6, ((T *)injury_manager)->get_injury_category(injury_manager->get_current_injury(person)->injury_type));
    } else {
        ((NewsObject *)&news)->set_value(6, 0);
    }
    ((NewsObject *)&news)->set_value(7, 0);
    ((NewsObject *)&news)->set_value(8, here::count_club_squad((s32)team, squad_mask, 0));
    ((NewsObject *)&news)->set_value(9, extra_value);
    ((NewsObject *)&news)->set_value(10, squad_type);
    ((NewsObject *)&news)->set_value(11, nation->id);
    if (is_managed_by_human(team, 0, 1, 0, 0) != 0) {
        result = news_manager->send_to_club((char *)&news, team);
    } else {
        result = (Club *)is_managed_by_human(get_national_team(nation), 0, 1, 0, 0);
        if (result != 0) {
            result = news_manager->send_to_club((char *)&news, get_national_team(nation));
        }
    }
    return result;
}

// fn_007703f0 exact
char *NationalTeams::format_withdrawal_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out_name[200];
    char *nickname;
    Club *surname;
    Club *forename;
    s32 person_id = news->get_value(0);
    forename = (Club *)news->get_value(1);
    surname = (Club *)news->get_value(2);
    nickname = (char *)news->get_value(3);
    s32 team_id = news->get_value(4);
    if (full != 0) {
        s32 is_youth = news->get_value(5);
        s8 is_injured = news->get_value(6);
        format_team_name(&clubs[team_id], is_youth, out_name, 200, 2, 1);
        {
            char text[300];
            format_name_by_indexes(forename, surname, nickname, text, 300, 1, person_id);
            if (is_injured == 0) {
                format_text(text_buffer, withdrawal_news_text_1, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, text, out_name);
            } else {
                format_text(text_buffer, withdrawal_news_text_2, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, text, out_name);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_id], forename, surname, nickname, 0) != 0) {
                comp_text->add_replacement(text, 2007, (s32)&persons[person_id]);
            }
        }
        if (is_youth != 0) {
            return comp_text->add_replacement(out_name, 2006, (s32)&clubs[team_id]);
        }
        return comp_text->add_replacement(out_name, 2005, (s32)&clubs[team_id]);
    }
    s32 youth_flag = news->get_value(5);
    {
        char person_name_text_2[300];
        format_name_by_indexes(forename, surname, nickname, person_name_text_2, 300, 5, person_id);
        format_text(text_buffer, dropped_player_news_text_3, clubs[team_id].short_name_gender, clubs[team_id].short_name_gender, person_name_text_2, clubs[team_id].short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_id], forename, surname, nickname, 0) != 0) {
            comp_text->add_replacement(person_name_text_2, 2007, (s32)&persons[person_id]);
        }
    }
    if (youth_flag != 0) {
        return comp_text->add_replacement(clubs[team_id].short_name, 2006, (s32)&clubs[team_id]);
    }
    return comp_text->add_replacement(clubs[team_id].short_name, 2005, (s32)&clubs[team_id]);
}

// fn_007706c0 plays
struct T {

};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void NationalTeams::report_player_performances(Club *team, MatchFixture *fixture, char *match, Person *star_player, s32 player_list, s8 list_size)
{
    struct Frame {
        u8 unused[7];
        s8 count;
        u8 unused_2[4];
        s32 list_c[4];
        u8 unused_3[16];
        s32 values[4];
        u8 unused_4[268];
    } frame;
    Person *person;
    Person **entry;
    s32 group_size_copy;
    s8 group_size;
    s8 news_slot;
    s32 *listed_player;
    Person *other_person;
    Held0t20 match_record;
    s32 zero = 0;
    here::sort_array(player_list, list_size, 4, (u32)compare_by_club_squad);
    if (list_size > 0) {
        s32 next_entry_index = 1;
        s32 is_record_filled = 0;
        s8 list_total = list_size;
        entry = (Person **)player_list;
        while (1) {
            person = *entry;
            if ((s32)person != zero && (s32)person->club != zero) {
                s8 lineup_index = 0;
                Club *home_team = fixture->home_club;
                s32 person_id = person->id;
                frame.list_c[0] = zero;
                s32 lineup_side_offset = team != home_team ? 1573 : 0;
                while (lineup_index < 20) {
                    s32 offset = lineup_index * 73 + lineup_side_offset;
                    s32 lineup_record_address = offset + (s32)match + 400;
                    if (*(s32 *)(offset + (s32)match + 400) == person_id) {
                        u32 goals_minus_one = *(u8 *)(lineup_record_address + 33) - 1;
                        switch ((s32)goals_minus_one) {
                        case 3:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                            frame.list_c[0] = 64;
                            break;
                        case 2:
                            frame.list_c[0] = 32;
                            break;
                        case 1:
                            frame.list_c[0] = 8;
                            break;
                        case 0:
                            frame.list_c[0] = 2;
                            break;
                        }
                        if (*(s8 *)(lineup_record_address + 52) != -1) {
                            frame.list_c[0] = frame.list_c[0] | 4;
                        }
                        if (*(s32 *)(match + 60) == person->player->id) {
                            frame.list_c[0] = frame.list_c[0] | 16;
                        }
                        s32 assist_balance = *(u8 *)(lineup_record_address + 35) - *(u8 *)(lineup_record_address + 36);
                        if (assist_balance == 1) {
                            frame.list_c[0] = (u8)(frame.list_c[0] | assist_balance);
                            break;
                        }
                        break;
                    }
                    lineup_index++;
                }
                frame.values[0] = (s32)person;
                if (person == star_player) {
                    frame.values[0] = (s32)person;
                }
                s8 j = next_entry_index;
                if (j < list_size) {
                    group_size = 1;
                    group_size_copy = 1;
                    do {
                        s32 teammate = ((s32 *)player_list)[j];
                        s32 teammate_entry_address = player_list + j * 4;
                        if (teammate != 0) {
                            if (*(s32 *)(teammate + 57) == (s32)person->club) {
                                if (group_size < 4) {
                                    s32 group_offset = group_size * 4;
                                    s8 teammate_lineup_index = 0;
                                    Club *home_side = fixture->home_club;
                                    s32 teammate_id = *(s32 *)teammate;
                                    s32 flags_address = (u32)frame.list_c + group_offset;
                                    *(s32 *)flags_address = 0;
                                    s32 teammate_side_offset = team != home_side ? 1573 : 0;
                                    while (teammate_lineup_index < 20) {
                                        s32 teammate_record_address = teammate_lineup_index * 73 + teammate_side_offset + (s32)match + 400;
                                        if (*(s32 *)teammate_record_address == teammate_id) {
                                            u32 teammate_goals_minus_one = *(u8 *)(teammate_record_address + 33) - 1;
                                            switch ((s32)teammate_goals_minus_one) {
                                            case 3:
                                            case 4:
                                            case 5:
                                            case 6:
                                            case 7:
                                                *(s32 *)flags_address = 64;
                                                break;
                                            case 2:
                                                *(s32 *)flags_address = 32;
                                                break;
                                            case 1:
                                                *(s32 *)flags_address = 8;
                                                break;
                                            case 0:
                                                *(s32 *)flags_address = 2;
                                                break;
                                            }
                                            if (*(s8 *)(teammate_record_address + 52) != -1) {
                                                *(s32 *)flags_address = *(s32 *)flags_address | 4;
                                            }
                                            if (*(s32 *)(match + 60) == ((Person *)*(s32 *)teammate_entry_address)->player->id) {
                                                *(s32 *)flags_address = *(s32 *)flags_address | 16;
                                            }
                                            s32 teammate_balance = *(u8 *)(teammate_record_address + 35) - *(u8 *)(teammate_record_address + 36);
                                            if (teammate_balance == 1) {
                                                *(s32 *)flags_address = (u8)(*(s32 *)flags_address | teammate_balance);
                                                break;
                                            }
                                            break;
                                        }
                                        teammate_lineup_index++;
                                    }
                                    other_person = (Person *)*(s32 *)teammate_entry_address;
                                    s32 group_player_address = (u32)frame.values + group_offset;
                                    *(s32 *)group_player_address = (s32)other_person;
                                    if (other_person == star_player) {
                                        *(s32 *)group_player_address = frame.values[0];
                                        frame.values[0] = (s32)other_person;
                                        s32 saved_flags = *(s32 *)flags_address;
                                        *(s32 *)flags_address = frame.list_c[0];
                                        frame.list_c[0] = saved_flags;
                                    }
                                    group_size = group_size_copy + 1;
                                    group_size_copy = (u8)group_size;
                                } else {
                                    group_size++;
                                    group_size_copy = (u8)group_size;
                                }
                                *(s32 *)teammate_entry_address = 0;
                            } else {
                                break;
                            }
                        }
                        j++;
                    } while (j < list_size);
                } else {
                    group_size_copy = 1;
                    group_size = 1;
                }
                {
                    Message news(36, 0);
                    if (is_record_filled == 0) {
                        is_record_filled = 1;
                        fill_match_record(fixture, team, (MatchRecordSummary *)&match_record);
                    }
                    frame.count = 0;
                    write_match_record((ScoutReport *)&match_record, (NewsObject *)&news, (u32)&frame.count);
                    s8 first_value_slot = frame.count;
                    if (star_player->club == person->club) {
                        s32 star_id = star_player->id;
                        frame.count = first_value_slot + 1;
                        ((NewsObject *)&news)->set_value(first_value_slot, star_id);
                        ((NewsObject *)&news)->set_value(frame.count++, star_player->first_name->id);
                        ((NewsObject *)&news)->set_value(frame.count++, star_player->second_name->id);
                        ((NewsObject *)&news)->set_value(frame.count++, star_player->common_name->id);
                    } else {
                        frame.count = first_value_slot + 1;
                        ((NewsObject *)&news)->set_value(first_value_slot, -1);
                        ((NewsObject *)&news)->set_value(frame.count++, -1);
                        ((NewsObject *)&news)->set_value(frame.count++, -1);
                        ((NewsObject *)&news)->set_value(frame.count++, -1);
                    }
                    ((NewsObject *)&news)->set_value(frame.count++, group_size);
                    ((NewsObject *)&news)->set_value(frame.count++, person->club->id);
                    s32 last_group_index = group_size - 1;
                    s8 sort_index = 1;
                    s32 saved_sort_index = 1;
                    if (last_group_index > 1) {
                        do {
                            if (sort_index >= 3) {
                                break;
                            }
                            s8 next_sort_index = sort_index + 1;
                            if (next_sort_index < (s8)group_size_copy) {
                                s8 next_sort_index_2 = next_sort_index;
                                s8 compare_index = next_sort_index;
                                while (1) {
                                    if (compare_index >= 4) {
                                        sort_index = next_sort_index_2;
                                        break;
                                    }
                                    s32 list_offset = sort_index * 4;
                                    s32 other_offset = compare_index * 4;
                                    s32 first_flags = *(s32 *)((u32)frame.list_c + list_offset);
                                    s32 second_flags = *(s32 *)((u32)frame.list_c + other_offset);
                                    if (first_flags < second_flags) {
                                        *(s32 *)((u32)frame.list_c + list_offset) = second_flags;
                                        *(s32 *)((u32)frame.list_c + other_offset) = first_flags;
                                        s32 swapped_player = *(s32 *)((u32)frame.values + list_offset);
                                        *(s32 *)((u32)frame.values + list_offset) = *(s32 *)((u32)frame.values + other_offset);
                                        *(s32 *)((u32)frame.values + other_offset) = swapped_player;
                                    }
                                    compare_index++;
                                    sort_index = next_sort_index;
                                    if (compare_index >= (s8)group_size_copy) {
                                        break;
                                    }
                                    sort_index = saved_sort_index;
                                    next_sort_index_2 = next_sort_index;
                                }
                            } else {
                                sort_index = next_sort_index;
                            }
                            saved_sort_index = (u8)sort_index;
                        } while (sort_index < last_group_index);
                    }
                    s8 n = 0;
                    while (1) {
                        s8 shown_limit = group_size_copy;
                        if (shown_limit > 4) {
                            shown_limit = 4;
                        }
                        news_slot = frame.count;
                        if (n < shown_limit) {
                            listed_player = (s32 *)frame.values[n];
                            frame.count = news_slot + 1;
                            ((NewsObject *)&news)->set_value(news_slot, *listed_player);
                            ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)(listed_player[1] + 51));
                            ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)(listed_player[2] + 51));
                            ((NewsObject *)&news)->set_value(frame.count++, *(s32 *)(listed_player[3] + 51));
                            n++;
                        } else {
                            break;
                        }
                    }
                    frame.count = news_slot + 1;
                    ((NewsObject *)&news)->set_value(news_slot, 0x420e9);
                    ((NewsObject *)&news)->set_value(frame.count++, random_below(2));
                    s8 m = 0;
                    while (1) {
                        s8 flag_limit = group_size_copy;
                        if (flag_limit > 4) {
                            flag_limit = 4;
                        }
                        if (m < flag_limit) {
                            ((NewsObject *)&news)->set_value(frame.count++, frame.list_c[m]);
                            m++;
                        } else {
                            break;
                        }
                    }
                    news_manager->send_to_club((char *)&news, person->club);
                }
                zero = 0;
                list_total = list_size;
            }
            entry++;
            s32 following_entry_index = (u8)(next_entry_index + 1);
            if ((s8)next_entry_index >= list_total) {
                break;
            }
            next_entry_index = following_entry_index;
        }
    }
}

// fn_00770d20 plays
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
void before() {}

void NationalTeams::format_performance_news(NewsObject *news, s32 full, CompText *comp_text)
{
    u8 whole_frame[3528];
    s32 away_team_id;
    s32 nation_team_id;
    s32 team_id;
    s32 person_offset;
    s32 other_person_id;
    char *other_nickname;
    Club *other_surname;
    Club *other_forename;
    s32 is_reserve;
    s32 team_offset;
    s32 subject_club_id;
    s8 group_size;
    s32 club_index;
    s32 club_index_scaled;
    s32 b_international_id;
    s32 competition_id;
    s32 flags;
    s8 player_count_2;
    s32 club_index_scaled_2;
    s8 stage_name;
    s32 club_index_scaled_3;
    s32 group_player_flags;
    s32 mark;
    s32 club_index_scaled_4;
    s8 duo_away_goals;
    s8 duo_home_goals;
    s32 club_index_scaled_5;
    s32 club_index_scaled_6;
    s8 player_count_3;
    s8 many_away_goals;
    s8 many_home_goals;
    s8 unflagged_away_goals;
    s8 unflagged_home_goals;
    s32 person_offset_2;
    s8 count;
    s32 replacement_name_offset;
    s32 player_count_4;
    s8 player_count_5;
    s32 person_offset_3;
    s32 person_id;
    char *nickname;
    Club *surname;
    Club *forename;
    s32 away_win_player_flags;
    s32 level_score_player_flags;
    s8 scorer_away_goals;
    s8 scorer_home_goals;
    s32 home_win_player_flags;
    s8 home_goals;
    s8 away_goals;
    s8 j;
    s32 player_count_6;
    s8 player_count_7;
    s32 name_id;
    s32 name_offset;
    s8 i;
    Club *name_surname;
    Club *name_forename;
    char *name_nickname;
    s8 whole_frame_2;
    s8 whole_frame_3;
    s32 player_count_8;
    s8 player_count_9;
    *(s8 *)&whole_frame[1] = 0;
    Held0t1f held0t1f;
    if (full != 0) {
        read_match_record(news, (u32)&whole_frame[1], (MatchRecordNews *)&held0t1f);
        person_id = news->get_value((*(s8 *)&whole_frame[1])++);
        forename = (Club *)news->get_value((*(s8 *)&whole_frame[1])++);
        surname = (Club *)news->get_value((*(s8 *)&whole_frame[1])++);
        nickname = (char *)news->get_value((*(s8 *)&whole_frame[1])++);
        player_count_2 = news->get_value((*(s8 *)&whole_frame[1])++);
        flags = news->get_value((*(s8 *)&whole_frame[1])++);
        i = 0;
        player_count_7 = player_count_2;
        player_count_9 = player_count_2;
        if (player_count_2 <= 4) {
            while (1) {
                player_count_8 = player_count_9;
                if (player_count_9 >= 4) {
                    player_count_8 = 4;
                }
                if (i < player_count_8) {
                    name_id = news->get_value((*(s8 *)&whole_frame[1])++);
                    whole_frame_2 = *(s8 *)&whole_frame[1];
                    whole_frame_3 = whole_frame_2 + 1;
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1672] + i * 4) = name_id;
                    *(s8 *)&whole_frame[1] = whole_frame_3;
                    name_forename = (Club *)news->get_value(whole_frame_2);
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1720] + i * 4) = (s32)name_forename;
                    name_surname = (Club *)news->get_value((*(s8 *)&whole_frame[1])++);
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1688] + i * 4) = (s32)name_surname;
                    name_nickname = (char *)news->get_value((*(s8 *)&whole_frame[1])++);
                    *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1704] + i * 4) = (s32)name_nickname;
                    name_offset = i * 120;
                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = (s32)name_nickname;
                    format_name_by_indexes(name_forename, name_surname, name_nickname, (char *)((u32)*(u8 (*)[120])(s32)&whole_frame[1192] + name_offset), 120, 1, name_id);
                    format_name_by_indexes(name_forename, name_surname, (char *)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12), (char *)((u32)*(u8 (*)[480])(s32)&whole_frame[1736] + name_offset), 120, 5, name_id);
                    i++;
                    player_count_9 = player_count_2;
                } else {
                    break;
                }
            }
            player_count_7 = player_count_2;
        }
        mark = news->get_value((*(s8 *)&whole_frame[1])++);
        if (mark == 0x420e9) {
            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) = news->get_value((*(s8 *)&whole_frame[1])++);
            j = 0;
            if (player_count_7 <= 4) {
                while (1) {
                    player_count_6 = player_count_7;
                    if (player_count_7 >= 4) {
                        player_count_6 = 4;
                    }
                    if (j < player_count_6) {
                        *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[76] + j * 4) = news->get_value((*(s8 *)&whole_frame[1])++);
                        j++;
                    } else {
                        break;
                    }
                }
            }
        }
        competition_id = *(s32 *)((u8 *)&held0t1f + 8);
        b_international_id = _B_INTERNATIONAL;
        format_team_name(get_national_team(clubs[*(s32 *)((u8 *)&held0t1f + 17)].nation), 0, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 300, 1, 0);
        format_team_name(get_national_team(clubs[*(s32 *)((u8 *)&held0t1f + 21)].nation), 0, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[592], 300, 1, 0);
        format_competition_stage_title(&competitions[*(s32 *)((u8 *)&held0t1f + 8)], *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1, (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[92], 200);
        stage_name = get_stage_title_gender(&competitions[*(s32 *)((u8 *)&held0t1f + 8)], *(s32 *)((u8 *)&held0t1f + 12), *(s32 *)((u8 *)&held0t1f + 14), 1);
        if (strcmp((char *)(s8 *)*(u8 (*)[200])(s32)&whole_frame[92], friendly_competition_name) == 0) {
            *(s8 *)(u8 (*)[200])(s32)&whole_frame[92] = 102;
        }
        home_goals = *(s8 *)((u8 *)&held0t1f + 25);
        away_goals = *(s8 *)((u8 *)&held0t1f + 26);
        if (home_goals >= away_goals) {
            format_text((char *)(u32)*(u8 (*)[16])(s32)&whole_frame[4], score_format, home_goals, away_goals);
        } else {
            format_text((char *)(u32)*(u8 (*)[16])(s32)&whole_frame[4], score_format, away_goals, home_goals);
        }
        if (person_id != -1) {
            if (player_count_2 == 3) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], performance_news_text_1, (u32)*(u8 (*)[120])(s32)&whole_frame[1312], (u32)*(u8 (*)[120])(s32)&whole_frame[1432]);
            } else if (player_count_2 == 4) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], performance_news_text_2, (u32)*(u8 (*)[120])(s32)&whole_frame[1312], (u32)*(u8 (*)[120])(s32)&whole_frame[1432], (u32)*(u8 (*)[120])(s32)&whole_frame[1552]);
            }
            format_name_by_indexes(forename, surname, nickname, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[892], 300, 1, person_id);
            format_name_by_indexes(forename, surname, nickname, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 300, 5, person_id);
            scorer_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
            scorer_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
            if (scorer_home_goals > scorer_away_goals) {
                if (mark == 0x420e9) {
                    home_win_player_flags = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[76];
                    if ((s8)(home_win_player_flags & 68) == 68) {
                        format_text(text_buffer, performance_news_text_3, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 20) == 20) {
                        format_text(text_buffer, performance_news_text_4, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 64) == 64) {
                        format_text(text_buffer, performance_news_text_5, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 36) == 36) {
                        format_text(text_buffer, performance_news_text_6, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_7, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_8, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_9, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_10, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 18) == 18) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_11, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_12, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[300])(s32)&whole_frame[2216]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 16) == 16) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_13, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_14, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[300])(s32)&whole_frame[2216]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_15, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_16, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_17, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_18, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(home_win_player_flags & 1) == 1) {
                        format_text(text_buffer, performance_news_text_19, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                }
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, performance_news_text_20, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, performance_news_text_21, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                }
            } else if (scorer_home_goals == scorer_away_goals) {
                if (mark == 0x420e9) {
                    level_score_player_flags = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[76];
                    if ((s8)(level_score_player_flags & 20) == 20) {
                        format_text(text_buffer, performance_news_text_22, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 64) == 64) {
                        format_text(text_buffer, performance_news_text_23, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 36) == 36) {
                        format_text(text_buffer, performance_news_text_24, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_25, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_26, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_27, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_28, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 18) == 18) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_29, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_30, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[300])(s32)&whole_frame[2216]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 16) == 16) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_31, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_32, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[300])(s32)&whole_frame[2216]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_33, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_34, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_35, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_36, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(level_score_player_flags & 1) == 1) {
                        format_text(text_buffer, performance_news_text_37, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                }
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, performance_news_text_38, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, performance_news_text_39, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                }
            } else {
                if (mark == 0x420e9) {
                    away_win_player_flags = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[76];
                    if ((s8)(away_win_player_flags & 36) == 36) {
                        format_text(text_buffer, performance_news_text_40, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(away_win_player_flags & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_41, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_42, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(away_win_player_flags & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_43, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_44, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(away_win_player_flags & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_45, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_46, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                    if ((s8)(away_win_player_flags & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_47, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_2;
                        }
                        format_text(text_buffer, performance_news_text_48, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_2;
                    }
                    if ((s8)(away_win_player_flags & 1) == 1) {
                        format_text(text_buffer, performance_news_text_49, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_2;
                    }
                }
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, performance_news_text_50, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, performance_news_text_51, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[300])(s32)&whole_frame[892], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                }
            }
            go_on_2:;
            comp_text->set_text(text_buffer);
            if (player_count_2 == 2) {
                if ((s8)(*(s8 *)(*(u8 (*)[16])(s32)&whole_frame[76] + 4) & 122) != 0 && *(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26)) {
                    format_text(text_buffer, performance_news_text_52, (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                } else {
                    format_text(text_buffer, performance_news_text_53, (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                }
            } else {
                if (player_count_2 != 3 && player_count_2 != 4) {
                    if (player_count_2 > 4) {
                        format_text(text_buffer, performance_news_text_54, clubs[flags].short_name_gender, clubs[flags].short_name_gender, player_count_2 - 1, clubs[flags].short_name);
                        goto go_on_3;
                    }
                    person_offset_3 = person_id * 110;
                    if (matches_person_identity((Person *)((s32)persons + person_offset_3), forename, surname, nickname, 0) != 0) {
                        comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[892], 2007, (s32)persons + person_offset_3);
                        comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 2007, (s32)persons + person_offset_3);
                    }
                    goto go_on_9;
                }
                format_text(text_buffer, performance_news_text_55, (u32)*(u8 (*)[1000])(s32)&whole_frame[2516]);
            }
            go_on_3:;
            comp_text->append_text(text_buffer);
            person_offset_3 = person_id * 110;
            if (matches_person_identity((Person *)((s32)persons + person_offset_3), forename, surname, nickname, 0) != 0) {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[892], 2007, (s32)persons + person_offset_3);
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 2007, (s32)persons + person_offset_3);
            }
        } else {
            group_player_flags = *(s32 *)*(u8 (*)[16])(s32)&whole_frame[76];
            if (player_count_2 == 2) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], performance_news_text_1, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                player_count_3 = player_count_2;
            } else if (player_count_2 == 3) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], performance_news_text_2, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[120])(s32)&whole_frame[1312], (u32)*(u8 (*)[120])(s32)&whole_frame[1432]);
                player_count_3 = player_count_2;
            } else if (player_count_2 == 4) {
                format_text((char *)(u32)*(u8 (*)[1000])(s32)&whole_frame[2516], performance_news_text_56, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[120])(s32)&whole_frame[1312], (u32)*(u8 (*)[120])(s32)&whole_frame[1432], (u32)*(u8 (*)[120])(s32)&whole_frame[1552]);
                player_count_3 = player_count_2;
            } else {
                player_count_3 = player_count_2;
                if (player_count_2 == 1) {
                    goto otherwise;
                }
            }
            if (group_player_flags != 0) {
                if (player_count_3 == 2) {
                    goto otherwise;
                }
            } else if (player_count_3 == 2) {
                goto go_on_5;
            }
            if (player_count_3 != 3 && player_count_3 != 4) {
                unflagged_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                unflagged_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                club_index_scaled_6 = flags * 9;
                if (unflagged_home_goals > unflagged_away_goals) {
                    format_text(text_buffer, performance_news_text_57, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, player_count_3 - 1, (s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 4, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                    comp_text->set_text(text_buffer);
                    goto go_on_9;
                }
                if (unflagged_home_goals == unflagged_away_goals) {
                    format_text(text_buffer, performance_news_text_58, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, player_count_3 - 1, (s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 4, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                    comp_text->set_text(text_buffer);
                    goto go_on_9;
                }
                format_text(text_buffer, performance_news_text_59, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, player_count_3 - 1, (s32)clubs + flags * 5 + club_index_scaled_6 * 64 + 4, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
            } else {
                go_on_5:;
                many_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
                many_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
                club_index_scaled_5 = flags * 9;
                if (many_home_goals > many_away_goals) {
                    format_text(text_buffer, performance_news_text_60, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 4, (u32)*(u8 (*)[1000])(s32)&whole_frame[2516], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else if (many_home_goals == many_away_goals) {
                    format_text(text_buffer, performance_news_text_61, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 4, (u32)*(u8 (*)[1000])(s32)&whole_frame[2516], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, performance_news_text_62, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_5 * 64 + 4, (u32)*(u8 (*)[1000])(s32)&whole_frame[2516], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                }
            }
            comp_text->set_text(text_buffer);
            goto go_on_9;
            otherwise:;
            duo_home_goals = *(s8 *)((u8 *)&held0t1f + 25);
            duo_away_goals = *(s8 *)((u8 *)&held0t1f + 26);
            if (duo_home_goals > duo_away_goals) {
                if (mark == 0x420e9) {
                    if ((s8)(group_player_flags & 68) == 68) {
                        format_text(text_buffer, performance_news_text_63, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 20) == 20) {
                        format_text(text_buffer, performance_news_text_64, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 64) == 64) {
                        format_text(text_buffer, performance_news_text_65, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 36) == 36) {
                        format_text(text_buffer, performance_news_text_66, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_67, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_68, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_69, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_70, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 18) == 18) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_71, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_72, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 16) == 16) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_73, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_74, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_75, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_76, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_77, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_78, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 1) == 1) {
                        format_text(text_buffer, performance_news_text_79, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                }
                club_index_scaled_3 = flags * 9;
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, performance_news_text_80, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_3 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_3 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_3 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, performance_news_text_81, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_3 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_3 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_3 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[16])(s32)&whole_frame[4]);
                }
            } else if (duo_home_goals == duo_away_goals) {
                if (mark == 0x420e9) {
                    if ((s8)(group_player_flags & 20) == 20) {
                        format_text(text_buffer, performance_news_text_82, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 64) == 64) {
                        format_text(text_buffer, performance_news_text_83, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 36) == 36) {
                        format_text(text_buffer, performance_news_text_84, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_85, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_86, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_87, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_88, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 18) == 18) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_89, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_90, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 16) == 16) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_91, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_92, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_93, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_94, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_95, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_96, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 1) == 1) {
                        format_text(text_buffer, performance_news_text_97, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                }
                club_index_scaled_4 = flags * 9;
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, performance_news_text_98, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_4 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_4 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_4 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, performance_news_text_99, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_4 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_4 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_4 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                }
            } else {
                if (mark == 0x420e9) {
                    if ((s8)(group_player_flags & 36) == 36) {
                        format_text(text_buffer, performance_news_text_100, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 32) == 32) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_101, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_102, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 8) == 8) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_103, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_104, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 2) == 2) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_105, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_106, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 4) == 4) {
                        if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                            format_text(text_buffer, performance_news_text_107, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                            goto go_on_8;
                        }
                        format_text(text_buffer, performance_news_text_108, clubs[flags].name_gender, clubs[flags].name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[flags].name, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592], (u32)*(u8 (*)[480])(s32)&whole_frame[1736]);
                        goto go_on_8;
                    }
                    if ((s8)(group_player_flags & 1) == 1) {
                        format_text(text_buffer, performance_news_text_109, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                        goto go_on_8;
                    }
                }
                club_index_scaled_2 = flags * 9;
                if (*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[4] + 12) == 0) {
                    format_text(text_buffer, performance_news_text_110, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_2 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_2 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, stage_name, stage_name, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_2 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[200])(s32)&whole_frame[92], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                } else {
                    format_text(text_buffer, performance_news_text_111, *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_2 * 64 + 55), *(s8 *)((s32)clubs + flags * 5 + club_index_scaled_2 * 64 + 55), clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name_gender, (s32)clubs + flags * 5 + club_index_scaled_2 * 64 + 4, (u32)*(u8 (*)[120])(s32)&whole_frame[1192], (u32)*(u8 (*)[300])(s32)&whole_frame[292], (u32)*(u8 (*)[16])(s32)&whole_frame[4], (u32)*(u8 (*)[300])(s32)&whole_frame[592]);
                }
            }
            go_on_8:;
            comp_text->set_text(text_buffer);
            if (player_count_2 == 2) {
                if ((s8)(*(s8 *)(*(u8 (*)[16])(s32)&whole_frame[76] + 4) & 122) != 0 && *(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26)) {
                    format_text(text_buffer, performance_news_text_52, (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                } else {
                    format_text(text_buffer, performance_news_text_53, (u32)*(u8 (*)[120])(s32)&whole_frame[1312]);
                }
                comp_text->append_text(text_buffer);
            }
        }
        go_on_9:;
        count = 0;
        player_count_5 = player_count_2;
        if (player_count_2 <= 4) {
            while (1) {
                player_count_4 = player_count_5;
                if (player_count_5 >= 4) {
                    player_count_4 = 4;
                }
                if (count < player_count_4) {
                    person_offset_2 = *(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1672] + count * 4) * 110;
                    if (matches_person_identity((Person *)((s32)persons + person_offset_2), (Club *)*(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1720] + count * 4), (Club *)*(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1688] + count * 4), (char *)*(s32 *)((u32)*(u8 (*)[16])(s32)&whole_frame[1704] + count * 4), 0) != 0) {
                        replacement_name_offset = count * 120;
                        comp_text->add_replacement((char *)((u32)*(u8 (*)[120])(s32)&whole_frame[1192] + replacement_name_offset), 2007, (s32)persons + person_offset_2);
                        comp_text->add_replacement((char *)((u32)*(u8 (*)[480])(s32)&whole_frame[1736] + replacement_name_offset), 2007, (s32)persons + person_offset_2);
                    }
                    count++;
                    player_count_5 = player_count_2;
                } else {
                    break;
                }
            }
        }
        if (match_stats->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), (Club *)*(s32 *)((u8 *)&held0t1f + 17), (Club *)*(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[16])(s32)&whole_frame[4], 2003, *(s32 *)((u8 *)&held0t1f + 27));
        }
        comp_text->add_replacement(clubs[flags].name, 2005, (s32)&clubs[flags]);
        club_index = *(s32 *)((u8 *)&held0t1f + 17);
        club_index_scaled = club_index * 9;
        if (competition_id == b_international_id) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2006, (s32)clubs + club_index * 5 + club_index_scaled * 64);
            comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[592], 2006, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        } else {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2005, (s32)clubs + club_index * 5 + club_index_scaled * 64);
            comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[592], 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
        }
    } else {
        read_match_record(news, (u32)&whole_frame[1], (MatchRecordNews *)&held0t1f);
        other_person_id = news->get_value((*(s8 *)&whole_frame[1])++);
        other_forename = (Club *)news->get_value((*(s8 *)&whole_frame[1])++);
        other_surname = (Club *)news->get_value((*(s8 *)&whole_frame[1])++);
        other_nickname = (char *)news->get_value((*(s8 *)&whole_frame[1])++);
        group_size = news->get_value((*(s8 *)&whole_frame[1])++);
        subject_club_id = news->get_value((*(s8 *)&whole_frame[1])++);
        if (other_person_id != -1) {
            group_size++;
        }
        team_id = *(s32 *)((u8 *)&held0t1f + 8);
        nation_team_id = _B_INTERNATIONAL;
        is_reserve = team_id == nation_team_id;
        if (group_size != 1 && (other_person_id <= -1 || group_size != 2)) {
            format_team_name(&clubs[*(s32 *)((u8 *)&held0t1f + 17)], is_reserve, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 300, 1, 1);
            team_offset = subject_club_id * 581;
            format_text(text_buffer, performance_news_text_112, ((Club *)((s32)clubs + team_offset))->short_name_gender, ((Club *)((s32)clubs + team_offset))->short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, &clubs->short_name[team_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[292]);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(&clubs->short_name[team_offset], 2005, team_offset + (s32)clubs);
            away_team_id = *(s32 *)((u8 *)&held0t1f + 17);
            if (team_id == nation_team_id) {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2006, (s32)&clubs[away_team_id]);
            } else {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2005, (s32)&clubs[away_team_id]);
            }
        } else {
            if (other_person_id == -1) {
                other_person_id = news->get_value((*(s8 *)&whole_frame[1])++);
                other_forename = (Club *)news->get_value((*(s8 *)&whole_frame[1])++);
                other_surname = (Club *)news->get_value((*(s8 *)&whole_frame[1])++);
                other_nickname = (char *)news->get_value((*(s8 *)&whole_frame[1])++);
            }
            format_name_by_indexes(other_forename, other_surname, other_nickname, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 300, 5, other_person_id);
            format_team_name(&clubs[*(s32 *)((u8 *)&held0t1f + 17)], is_reserve, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 300, 1, 1);
            format_text(text_buffer, performance_news_text_113, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[2216], (u32)*(u8 (*)[300])(s32)&whole_frame[292]);
            comp_text->set_text(text_buffer);
            person_offset = other_person_id * 110;
            if (matches_person_identity((Person *)((s32)persons + person_offset), other_forename, other_surname, other_nickname, 0) != 0) {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[2216], 2007, (s32)persons + person_offset);
            }
            if (team_id == nation_team_id) {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2006, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            } else {
                comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[292], 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            }
        }
    }
}

// fn_00774f30 exact
void NationalTeams::expire_team_entries(Club *team)
{
    char text[8];
    LinkedList *list;
    list = this->team_entries;
    if (list != 0) {
        list->current_node = list->head_node;
        s32 entry = this->team_entries->next_item();
        if (entry != 0) {
            do {
                if (*(s32 *)(entry + 4) == team->id) {
                    *(s16 *)(entry + 16) = (*game_date.add_days_to_date((u32)text, 1)).day;
                }
                entry = this->team_entries->next_item();
            } while (entry != 0);
        }
    }
}

// fn_00774f90 exact
void NationalTeams::expire_competition_entry(Competition *competition, Competition *team)
{
    char text[8];
    LinkedList *list;
    list = this->team_entries;
    if (list != 0) {
        list->current_node = list->head_node;
        s32 entry = this->team_entries->next_item();
        if (entry != 0) {
            do {
                if (*(s32 *)(entry + 4) == team->id && *(s32 *)entry == competition->id) {
                    *(s16 *)(entry + 16) = (*game_date.add_days_to_date((u32)text, 1)).day;
                }
                entry = this->team_entries->next_item();
            } while (entry != 0);
        }
    }
}

// fn_00775000 exact
u32 NationalTeams::activate_next_competition(Nation *nation)
{
    this->nation_records[nation->id].competition_id = -1;
    s32 nation_id = nation->id;
    s32 next_competition = ((s32 *)this->nation_competitions)[nation_id];
    if (next_competition != -1) {
        this->nation_records[nation_id].competition_id = next_competition;
        ((s32 *)this->nation_competitions)[nation->id] = -1;
        nation_id = (s32)manager_manager;
        if (nation_id != 0) {
            nation_id = manager_manager->reset_club_board_state(get_national_team(nation), 1);
        }
    }
    return nation_id;
}

// fn_00775070 exact
struct T {
    u32 clear_continent_competitions(s32, s8);  // fn_00775070
};

u32 T::clear_continent_competitions(s32 continent, s8 is_special)
{
    s32 i;
    for (i = 0; i < nation_count; i++) {
        if ((s32)nations[i].continent == continent) {
            if (((NationalTeams *)this)->nation_records[i].competition_id != -1) {
                if (is_special == 0) {
                    if (competitions[((NationalTeams *)this)->nation_records[i].competition_id].continent == 0) {
                        ((NationalTeams *)this)->nation_records[i].competition_id = -1;
                    }
                } else {
                    if ((s32)competitions[((NationalTeams *)this)->nation_records[i].competition_id].continent == (s32)continents + EUROPE * 192 + EUROPE * 6) {
                        ((NationalTeams *)this)->nation_records[i].competition_id = -1;
                    }
                }
            }
            if (((s32 *)((NationalTeams *)this)->nation_competitions)[i] != -1) {
                if (is_special == 0) {
                    if (competitions[((s32 *)((NationalTeams *)this)->nation_competitions)[i]].continent == 0) {
                        ((s32 *)((NationalTeams *)this)->nation_competitions)[i] = -1;
                    }
                } else {
                    if ((s32)competitions[((s32 *)((NationalTeams *)this)->nation_competitions)[i]].continent == (s32)continents + EUROPE * 192 + EUROPE * 6) {
                        ((s32 *)((NationalTeams *)this)->nation_competitions)[i] = -1;
                    }
                }
            }
            if (((s32 *)((NationalTeams *)this)->nation_competitions)[i] != -1 && ((NationalTeams *)this)->nation_records[i].competition_id == -1) {
                ((NationalTeams *)this)->nation_records[i].competition_id = ((s32 *)((NationalTeams *)this)->nation_competitions)[i];
                ((s32 *)((NationalTeams *)this)->nation_competitions)[i] = -1;
                if (manager_manager != 0) {
                    manager_manager->reset_club_board_state(get_national_team(&nations[i]), 1);
                }
            }
        }
    }
    return nation_count;
}

// fn_007751e0 exact
Competition *NationalTeams::get_nation_competition(Nation *entry)
{
    NationalTeams *self = this;
    Competition *base;
    if (entry != 0) {
        u32 index = entry->id;
        base = (Competition *)self->nation_records;
        u32 competition_index = *(u32 *)((u32)base + index * 110u + 4u);
        if ((s32)competition_index <= -1) {
            return 0;
        }
        base = competitions;
        return &base[competition_index];
    }
    return 0;
}

// fn_00775220 plays
void NationalTeams::set_nation_competition(Nation *nation, Competition *competition)
{
    char unused[512];
    Competition *current;
    if (nation == 0 || competition == 0) {
        REPORT_ERROR(national_teams_source, 0x1bb2);
    } else {
        s32 nation_id = nation->id;
        s32 current_slot = (s32)&this->nation_records[nation_id].competition_id;
        s32 current_id = *(s32 *)current_slot;
        if (current_id == -1) {
            *(s32 *)current_slot = competition->id;
        } else {
            s32 first_special = FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES;
            current = &competitions[current_id];
            s32 second_special = FIFA_WORLD_CUP;
            if (current != 0) {
                s32 current_type = current->id;
                if (current_type == second_special || current_type == first_special || current_type == EUROPEAN_FOOTBALL_CHAMPIONSHIP || current_type == COPA_AMERICA || current_type == AFRICAN_CUP_OF_NATIONS || current_type == ASIAN_CUP || current_type == OCEANIA_NATIONS_CUP || current_type == FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES || current_type == CONFEDERATIONS_CUP) {
                    ((s32 *)this->nation_competitions)[nation_id] = competition->id;
                    return;
                }
            }
            s32 competition_id = competition->id;
            if (competition_id != second_special && competition_id != first_special && competition_id != EUROPEAN_FOOTBALL_CHAMPIONSHIP && competition_id != COPA_AMERICA && competition_id != AFRICAN_CUP_OF_NATIONS && competition_id != ASIAN_CUP && competition_id != OCEANIA_NATIONS_CUP && competition_id != FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES && competition_id != CONFEDERATIONS_CUP) {
                *(s32 *)current_slot = competition_id;
                if (manager_manager != 0) {
                    manager_manager->reset_club_board_state(get_national_team(nation), 1);
                }
                return;
            }
            ((s32 *)this->nation_competitions)[nation_id] = current_id;
            this->nation_records[nation->id].competition_id = competition->id;
        }
        if (manager_manager != 0) {
            manager_manager->reset_club_board_state(get_national_team(nation), 1);
            return;
        }
    }
}

// fn_00775420 exact
SLOT(22, V58_0, s16, (s32, s32));

void NationalTeams::clear_human_competitions(Competition *competition)
{
    s32 values[2];
    ManagerManager *transfers;
    Club *team;
    Nation *nation;
    s32 team_total = ((V58_0 *)((s32 *)competition_objects)[competition->id])->call((u32)values, 0);
    s32 i = 0;
    values[1] = team_total;
    if (team_total > 0) {
        do {
            team = (Club *)((s32 *)values[0])[i];
            nation = team->nation;
            if (is_national_team(team) != 0) {
                this->nation_records[nation->id].competition_id = -1;
                transfers = manager_manager;
                if (transfers != 0) {
                    transfers->judge_competition_finish(competition, team);
                }
            }
            i++;
        } while (i < values[1]);
    }
    s32 list_memory = values[0];
    if (list_memory != 0) {
        free_memory(list_memory);
    }
}

// fn_007754c0 exact
u8 NationalTeams::get_max_squad_size(Club *team, s32 is_second_team)
{
    s8 squad_type;
    if (is_youth_national_team(team) == 0 && is_second_team == 0) {
        squad_type = 0;
    } else if (is_second_team != 0) {
        squad_type = 1;
    } else {
        squad_type = 2;
    }
    if (is_youth_national_team(team) != 0) { return *(s8 *)(squad_type * 20 + team->nation->id * 110 + (s32)this->nation_records + 66); } return *(s8 *)(squad_type * 20 + team->nation->id * 110 + (s32)this->nation_records + 66);
}

// fn_00775520 exact
u8 NationalTeams::get_min_squad_size(Club *team, s32 is_second_team)
{
    s8 squad_type;
    if (is_youth_national_team(team) == 0 && is_second_team == 0) {
        squad_type = 0;
    } else if (is_second_team != 0) {
        squad_type = 1;
    } else {
        squad_type = 2;
    }
    if (is_youth_national_team(team) != 0) { return *(s8 *)(squad_type * 20 + team->nation->id * 110 + (s32)this->nation_records + 67); } return *(s8 *)(squad_type * 20 + team->nation->id * 110 + (s32)this->nation_records + 67);
}

// fn_00775580 exact
s8 NationalTeams::add_listed_nations(LinkedList *nations)
{
    s8 added;
    s32 entry;
    Nation *nation;
    LinkedList *list;
    added = 0;
    list = this->team_entries;
    if (list == 0) {
        return 0;
    }
    if (nations == 0) {
        return 0;
    }
    list->current_node = list->head_node;
    while ((entry = this->team_entries->next_item()) != 0) {
        nations->current_node = nations->head_node;
        while ((nation = (Nation *)nations->next_item()) != 0) {
            if (nation->id == *(s32 *)(entry + 4)) {
                goto next_round;
            }
        }
        nations->append_item(entry + 4, 4);
        added++;
    next_round:;
    }
    return added;
}

// fn_00775610 exact
char *NationalTeams::format_squad_name(s8 squad_type, s32 is_under_23, char *out, s32 text_size, s8 is_lower_case)
{
    char file_type[256];
    char file_name[256];
    char *result;
    if (text_size < 20) {
        split_path(national_teams_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1c98);
        result = (char *)show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    if (is_lower_case == 1) {
        if (squad_type == 0) {
            return format_text(out, window_class_name);
        }
        if (squad_type == 1) {
            return format_text(out, squad_name_text_1);
        }
        if (is_under_23 != 0) {
            return format_text(out, squad_name_text_2);
        }
        return format_text(out, squad_name_text_3);
    }
    if (squad_type == 0) {
        return format_text(out, squad_name_text_4);
    }
    if (squad_type == 1) {
        return format_text(out, squad_name_text_1);
    }
    if (is_under_23 != 0) {
        return format_text(out, squad_name_text_5);
    }
    return format_text(out, squad_name_text_6);
}

// fn_00775790 exact
s32 __stdcall is_human_or_all_star_club(u32 input)  // fn_00775790
{
    u32 club_id;
    if (is_national_team((Club *)input) == 0) {
        club_id = ((Club *)input)->id;
        if (club_id != (u32)MLS_ALL_STARS_EAST) {
            if (club_id != (u32)MLS_ALL_STARS_WEST) {
                return 0;
            }
        }
        return 1;
    }
    return 1;
}

// fn_007757d0 plays alone
#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s16 collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
};
void before() {}

Club *NationalTeams::get_international_duty_team(Person *person, Date *date, Club *club, char *reason_text, char *competition)
{
    s32 national_job_nation;
    s8 count;
    Club *club_2;
    Club *clubs_2;
    s32 entry_offset;
    Club *club_3;
    Competition *division;
    Club *own_club;
    FriendlyTournament2 *tournament;
    s32 *entry;
    s32 entry_year;
    LinkedList *list;
    s32 is_senior;
    MatchFixture *fixture;
    Nation *team;
    s32 club_id;
    {
        List fixture_list;
        if (club == 0 || (is_national_team(club) == 0 && (club_id = club->id) != MLS_ALL_STARS_EAST && club_id != MLS_ALL_STARS_WEST)) {
            {
                {
                    Date day_before = ((T *)date)->subtract_days_from_date(1);
                    {
                        {
                            Date day_after = ((T *)date)->add_days_to_date(1);
                            team = person->national_job_nation;
                            if (team != 0) {
                                is_senior = (u8)(~person->playing_squad & 4) >> 2;
                                if (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&day_before, *(s32 *)&day_before.year, *(s32 *)&day_after, *(s32 *)&day_after.year, team->id, (u32)&fixture_list, -1, -2, (s8)(is_senior == 0)) != 0) {
                                    if (competition != 0) {
                                        *(s32 *)((u8 *)&fixture_list + 10) = *(s32 *)((u8 *)&fixture_list + 2);
                                        fixture = (MatchFixture *)((LinkedList *)&fixture_list)->next_item();
                                        if (fixture != 0) {
                                            do {
                                                if ((s32)fixture->competition == (s32)competition) {
                                                    if (reason_text != 0) {
                                                        format_text(reason_text, get_international_duty_team_text_1, empty_text);
                                                    }
                                                    national_job_nation = (s32)person->national_job_nation;
                                                    return (Club *)national_job_nation;
                                                }
                                                fixture = (MatchFixture *)((LinkedList *)&fixture_list)->next_item();
                                            } while (fixture != 0);
                                        }
                                    } else {
                                        if (reason_text != 0) {
                                            format_text(reason_text, get_international_duty_team_text_1, empty_text);
                                        }
                                        national_job_nation = (s32)person->national_job_nation;
                                        return (Club *)national_job_nation;
                                    }
                                }
                                list = this->team_entries;
                                if (list != 0 && is_senior == 0) {
                                    list->current_node = list->head_node;
                                    entry = (s32 *)this->team_entries->next_item();
                                    if (entry != 0) {
                                        while (1) {
                                            if (*entry == person->national_job_nation->id && (competition == 0 || entry[1] == *(s32 *)competition)) {
                                                entry_year = entry[3];
                                                Date entry_date = *(Date *)(entry + 2);
                                                if (date_earlier((u32)&entry_date, (s32)date) != 0) {
                                                    if (reason_text != 0) {
                                                        format_text(reason_text, get_international_duty_team_text_2, empty_text);
                                                    }
                                                    national_job_nation = (s32)person->national_job_nation;
                                                    return (Club *)national_job_nation;
                                                }
                                            }
                                            entry = (s32 *)this->team_entries->next_item();
                                            if (entry == 0) {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            tournament = (FriendlyTournament2 *)*(s32 *)((s32)competition_objects + AMERICAN_MLS_ALL_STARS * 4);
                            if (tournament != 0) {
                                Date start_date(*(s16 *)(tournament->field_a3 + 3), (s16)(*(s8 *)(tournament->field_a3 + 5) + tournament->field_40));
                                own_club = person->club;
                                if (own_club != 0) {
                                    division = own_club->division;
                                    if (division != 0 && division->id == AMERICAN_MAJOR_LEAGUE && date_later((u32)&day_before, (u32)&start_date) == 0 && date_earlier((u32)&day_after, (u32)&start_date) == 0) {
                                        clubs_2 = clubs;
                                        club_3 = &clubs_2[MLS_ALL_STARS_WEST];
                                        club_2 = &clubs_2[MLS_ALL_STARS_EAST];
                                        count = 0;
                                        while (1) {
                                            entry_offset = count * 4;
                                            if (*(s32 *)(entry_offset + (s32)club_3 + 215) != (s32)person) {
                                                if (*(s32 *)(entry_offset + (s32)club_2 + 215) != (s32)person) {
                                                    count++;
                                                    if (count >= 50) {
                                                        break;
                                                    }
                                                } else {
                                                    if (reason_text != 0) {
                                                        format_text(text_buffer, get_international_duty_team_text_3, empty_text);
                                                    }
                                                    national_job_nation = (s32)clubs + MLS_ALL_STARS_EAST + MLS_ALL_STARS_EAST * 64 + MLS_ALL_STARS_EAST * 512 + MLS_ALL_STARS_EAST * 4;
                                                    return (Club *)national_job_nation;
                                                }
                                            } else {
                                                if (reason_text != 0) {
                                                    format_text(text_buffer, get_international_duty_team_text_3, empty_text);
                                                }
                                                national_job_nation = (s32)clubs + MLS_ALL_STARS_WEST + MLS_ALL_STARS_WEST * 64 + MLS_ALL_STARS_WEST * 512 + MLS_ALL_STARS_WEST * 4;
                                                return (Club *)national_job_nation;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    national_job_nation = 0;
    return (Club *)national_job_nation;
}

// fn_00775ba0 plays
struct Bits0_2 {
    u8 field : 2;
};
struct T {
    s8 get_candidate_position_group(s32, s32, s32);  // fn_0076d810
};

void NationalTeams::remove_from_candidates(Person *person)
{
    Nation *team;
    Nation *nation;
    Person **candidate;
    nation = person->nation;
    if (nation != 0 && person->player != 0) {
        s32 record = (s32)&this->nation_records[nation->id];
        s8 group = ((T *)this)->get_candidate_position_group((s32)person, record, 0);
        s32 group_index = group;
        if (*(s16 *)(record + group_index * 4 + 15) < person->player->home_reputation) {
            s32 group_start = *(s32 *)(record + 8);
            if (group > 0) {
                s32 size_slot = record + 14;
                s32 groups_left = group_index;
                do {
                    s32 size_next = size_slot + 4;
                    group_start += *(u8 *)size_slot;
                    groups_left--;
                    size_slot = size_next;
                } while (groups_left != 0);
            }
            u8 filled = *(u8 *)(record + group_index * 4 + 13);
            s32 filled_slot = record + group_index * 4 + 13;
            s32 group_end = filled + group_start;
            s32 position = *(s32 *)(record + 8);
            if (group > 0) {
                s32 capacity_slot = record + 14;
                do {
                    s32 capacity_next = capacity_slot + 4;
                    position += *(u8 *)capacity_slot;
                    group_index--;
                    capacity_slot = capacity_next;
                } while (group_index != 0);
            }
            if (position < group_end) {
                candidate = (Person **)((s32)this->senior_candidates + position * 4);
                do {
                    if (*candidate == person) {
                        *(s8 *)filled_slot = filled - 1;
                        ((s32 *)this->senior_candidates)[position] = ((s32 *)this->senior_candidates)[group_end - 1];
                        break;
                    }
                    position++;
                    candidate++;
                } while (position < group_end);
            }
        }
        team = person->national_job_nation;
        if (team != 0) {
            s8 i = 0;
            while (i < 50) {
                if (*(s32 *)((s32)team + i * 4 + 215) == (s32)person) {
                    *(s32 *)((s32)team + i * 4 + 215) = 0;
                    s8 squad_flags = ((Bits0_2 *)&person->playing_squad)->field;
                    person->national_job_nation = 0;
                    person->playing_squad = squad_flags;
                    return;
                }
                i++;
            }
            person->national_job_nation = 0;
            person->playing_squad = ((Bits0_2 *)&person->playing_squad)->field;
            return;
        }
    }
}

// fn_00775cd0 exact
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s8 get_candidate_position_group(s32, s32, u8);  // fn_0076d810
    void remove_player_from_national_squad(s32, u8, s32);  // fn_007762f0
};
struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};

void NationalTeams::replace_injured_player(Person *person, s16 days_out)
{
    char file_type[256];
    char file_name[256];
    s8 squad_type;
    Nation *nation;
    Person *manager;
    s32 *entry;
    Nation *nation_team;
    LinkedList *list;
    if (days_out >= 14) {
        Club *team = (Club *)person->national_job_nation;
        if (team == 0) {
            split_path(national_teams_source, (char *)team, (char *)team, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1e05);
            show_message(error_title, message_text, (s32)team);
            left_button_down = (s32)team;
            return;
        }
        if (person->national_job == 11) {
            nation = team->nation;
            s32 nation_record = (s32)&this->nation_records[nation->id];
            if (is_youth_national_team(team) != 0) {
                squad_type = 2;
            } else {
                squad_type = ((Bits3_1 *)&person->playing_squad)->field;
            }
            PlayerInjury *injury = injury_manager->get_current_injury(person);
            if (injury != 0 && injury->injury_type == 81) {
                tactics_manager->remove_player_from_tactics(team, person, 1, 1);
                tactics_manager->remove_player_from_tactics(team, person, 0, 1);
                ((T *)this)->remove_player_from_national_squad((s32)nation, squad_type, (s32)person);
                return;
            }
            s32 squad_record = nation_record + squad_type * 20;
            if (((T *)(squad_record + 58))->is_date_after(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                list = this->team_entries;
                nation_team = person->national_job_nation;
                if (list != 0) {
                    list->current_node = list->head_node;
                    entry = (s32 *)this->team_entries->next_item();
                    if (entry != 0) {
                        do {
                            if (*entry == nation_team->id && ((T *)&game_date)->is_date_after(entry[2], entry[3]) != 0) {
                                return;
                            }
                            entry = (s32 *)this->team_entries->next_item();
                        } while (entry != 0);
                    }
                }
                add_dropped_player_news(person, nation, squad_type);
                tactics_manager->remove_player_from_tactics(team, person, 1, 1);
                tactics_manager->remove_player_from_tactics(team, person, 0, 1);
                ((T *)this)->remove_player_from_national_squad((s32)nation, squad_type, (s32)person);
                *(s8 *)(squad_record + 69) += 1;
                s8 position_group = ((T *)this)->get_candidate_position_group((s32)person, nation_record, (s8)(squad_type == 2));
                if (is_managed_by_human(team, 0, 1, 0, 0) != 0 || team->manager == 0 && is_managed_by_human(get_national_team(nation), 0, 1, 0, 0) != 0) {
                    manager = get_national_team(nation)->manager;
                    if (squad_type == 0 || human_managers->is_second_option_set(manager, 0) != 0) {
                        add_withdrawal_news(person, nation, squad_type, position_group);
                        return;
                    }
                }
                this->call_up_replacement(nation, squad_type, position_group, person);
                remove_duplicate_picks(nation);
                return;
            }
        }
    }
}

// fn_00775f90 plays alone
#include "game.h"
struct T {
    s32 is_date_before(s32, s32);  // fn_00456770
    void remove_player_from_national_squad(s32, s32, s32);  // fn_007762f0
};
struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};

void NationalTeams::call_up_replacement(Nation *nation, s8 squad_type, s8 position_group, Person *leaver)
{
    Person *candidate;
    Person **slot;
    s32 first_index;
    s32 size_slot;
    s32 size_next;
    s32 nation_record;
    s32 youth_offset;
    s8 current_type;
    s32 end_index;
    s32 current_team;
    s8 positions;
    s32 other_team;
    PlayerRegen *rules;
    s32 groups_left;
    positions = get_player_position_mask(leaver->player);
    nation_record = (s32)&this->nation_records[nation->id];
    youth_offset = (s8)squad_type == 2 ? 21 : 0;
    first_index = *(s32 *)(youth_offset + nation_record + 8);
    if (position_group > 0) {
        size_slot = youth_offset + nation_record + 14;
        groups_left = position_group;
        do {
            size_next = size_slot + 4;
            first_index += *(u8 *)size_slot;
            groups_left--;
            size_slot = size_next;
        } while (groups_left != 0);
    }
    end_index = *(u8 *)(youth_offset + position_group * 4 + nation_record + 13) + first_index;
    slot = (Person **)(*(s32 *)((s32)this + ((s8)squad_type == 2) * 4 + 12) + first_index * 4);
    if (first_index < end_index) {
        do {
            candidate = *slot;
            if (leaver != candidate && candidate->player != 0 && is_disliked_club(candidate, get_national_team(candidate->nation)) == 0 && injury_manager->get_injury_state(candidate) == 0) {
                rules = player_regen;
                if (rules == 0 || rules->get_retirement_flags(candidate) == 0 || (s8)squad_type == 0) {
                    other_team = (s32)candidate->national_job_nation;
                    if ((other_team == 0 || *(s32 *)(other_team + 83) == (s32)nation) && (candidate->nation == nation || other_team == 0 && candidate->international_caps == 0 && (s8)(((PersonContractIndex *)person_contract_index)[candidate->id].fitness_and_cap_flags & 2) == 0 && candidate->second_nation == nation) && discipline_manager->check_player_suspended(candidate, &competitions[FIFA_WORLD_CUP], 1, 0) == 0 && (s8)(get_player_position_mask(candidate->player) & positions & 127) != 0) {
                        current_team = (s32)candidate->national_job_nation;
                        if (current_team != 0) {
                            if (candidate->national_job == 11) {
                                if (is_youth_national_team((Club *)current_team) != 0) {
                                    current_type = 2;
                                } else {
                                    current_type = ((Bits3_1 *)&candidate->playing_squad)->field;
                                }
                                if (current_type != (s8)squad_type && ((T *)(nation_record + current_type * 20 + 58))->is_date_before(*(s32 *)&game_date, (s32)game_date_second_word) != 0 && (current_type != 0 || is_managed_by_human((Club *)candidate->national_job_nation, 0, 1, 0, 0) == 0)) {
                                    ((T *)this)->remove_player_from_national_squad((s32)nation, current_type, (s32)candidate);
                                    add_to_squad(nation, squad_type, candidate);
                                    *(s8 *)(nation_record + (s8)squad_type * 20 + 69) -= 1;
                                    add_call_up_news(candidate, nation, squad_type);
                                    return;
                                }
                            }
                        } else {
                            add_to_squad(nation, squad_type, candidate);
                            *(s8 *)(nation_record + (s8)squad_type * 20 + 69) -= 1;
                            add_call_up_news(candidate, nation, squad_type);
                            return;
                        }
                    }
                }
            }
            first_index++;
            slot++;
        } while (first_index < end_index);
    }
    *(s8 *)(nation_record + (s8)squad_type * 20 + 69) = 0;
}

// fn_00776250 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    s32 set_playing_squad_status(s32, s8);  // fn_00540980
}

Club *NationalTeams::add_to_squad(Nation *nation, s8 squad_type, Person *person)
{
    char text[8];
    s8 squad_mask;
    Club *team;
    s8 i;
    if (squad_type != 0 && squad_type != 1) {
        team = get_youth_national_team(nation);
    } else {
        team = get_national_team(nation);
    }
    if (squad_type != 0 && squad_type != 2) {
        squad_mask = 8;
    } else {
        squad_mask = 4;
    }
    i = 0;
    while (i < 50) {
        if (team->squad[i] == 0) {
            team->squad[i] = person;
            person->national_job_nation = (Nation *)team;
            ((T *)&person->joined_nation)->copy_date((u32)text, (u32)&game_date);
            person->national_job = 11;
            return (Club *)here::set_playing_squad_status((s32)person, squad_mask);
        }
        i++;
    }
    return team;
}

// fn_007762f0 exact
u8 __stdcall remove_player_from_national_squad(s32 nation, s8 squad_type, Person *person)  // fn_007762f0
{
    Club *team;
    if (squad_type != 0 && squad_type != 1) {
        team = get_youth_national_team((Nation *)nation);
    } else {
        team = get_national_team((Nation *)nation);
    }
    tactics_manager->remove_player_from_tactics(team, person, 1, 1);
    tactics_manager->remove_player_from_tactics(team, person, 0, 1);
    s8 i = 0;
    while (1) {
        if ((s32)person != (s32)team->squad[i]) {
            i++;
            if (i >= 50) {
                break;
            }
        } else {
            team->squad[i] = 0;
            s8 squad_flags = person->playing_squad & 3;
            person->national_job_nation = 0;
            person->national_job = 0;
            person->playing_squad = squad_flags;
            return squad_flags;
        }
    }
    return i;
}

// fn_00776380 exact
u32 __stdcall does_person_dislike_national_team(u32 object)  // fn_00776380
{
    Nation *nation;
    Club *target;
    nation = ((Person *)object)->nation;
    target = get_national_team(nation);
    return is_disliked_club((Person *)object, target) != 0;
}

// fn_007763b0 plays
struct Held8t12 {
    u8 gap[0x8];
    Date date;
    u8 rest[0x2];
    Held8t12() {}
    ~Held8t12() {}
};
extern "C" s32 *memset(s32 *, s32, u32);
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

s32 NationalTeams::load_from_file(char *file)
{
    NationalTeams *self = this;
    char frame__0[10];
    u8 text[6];
    s32 result;
    char *club_records_2;
    char *releases;
    LinkedList *list;
    Person **youth_entry;
    char *youth_data;
    Person **senior_entry;
    char *senior_data;
    char *stream;
    char *nation_flags;
    s32 club_total = club_count - nation_count * 2;
    s32 i = 0;
    if (file != 0) {
        *(s32 *)text = (s32)open_zip_entry(file, national_teams_load_from_file_text_1, 0, 22, 4);
        if (*(s32 *)text == 0) {
            REPORT_ERROR(national_teams_source, 0x1f7a);
            result = 0;
            return result;
        }
        NationCompetitionSlot *records = (NationCompetitionSlot *)allocate(nation_count * 110);
        self->nation_records = records;
        if (records == 0) {
            REPORT_ERROR(national_teams_source, 0x1f83);
            result = 0;
            return result;
        }
        self->nation_competitions = (char *)allocate(nation_count * 4);
        nation_flags = (char *)allocate_zeroed(1, nation_count);
        stream = (char *)*(s32 *)text;
        self->nation_squad_flags = nation_flags;
        s32 records_read = read_buffered((char *)self->nation_records, 110, nation_count, (ZipArchive *)stream);
        if (records_read != nation_count) {
            REPORT_ERROR(national_teams_source, 0x1f91);
            result = 0;
            return result;
        }
        s32 senior_count = (s32)&self->senior_candidate_count;
        if (read_buffered((char *)senior_count, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
            REPORT_ERROR(national_teams_source, 0x1f98);
            result = 0;
            return result;
        }
        senior_data = (char *)allocate(*(s32 *)senior_count * 4);
        self->senior_candidates = senior_data;
        if (senior_data == 0) {
            REPORT_ERROR(national_teams_source, 0x1fa0);
            result = 0;
            return result;
        }
        s32 senior_total = *(s32 *)senior_count;
        if (read_buffered(senior_data, 4, senior_total, (ZipArchive *)*(s32 *)text) != senior_total) {
            REPORT_ERROR(national_teams_source, 0x1fa8);
            result = 0;
            return result;
        }
        senior_entry = (Person **)self->senior_candidates;
        s32 j = 0;
        if (senior_total > 0) {
            do {
                s32 senior_id = (s32)*senior_entry;
                if (senior_id != -1) {
                    *senior_entry = &persons[senior_id];
                } else {
                    *senior_entry = 0;
                }
                j++;
                senior_entry++;
            } while (j < *(s32 *)senior_count);
        }
        s32 youth_count = (s32)&self->youth_candidate_count;
        if (read_buffered((char *)youth_count, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
            REPORT_ERROR(national_teams_source, 0x1fc0);
            result = 0;
            return result;
        }
        youth_data = (char *)allocate(*(s32 *)youth_count * 4);
        self->youth_candidates = youth_data;
        if (youth_data == 0) {
            REPORT_ERROR(national_teams_source, 0x1fc8);
            result = 0;
            return result;
        }
        s32 youth_total = *(s32 *)youth_count;
        if (read_buffered(youth_data, 4, youth_total, (ZipArchive *)*(s32 *)text) != youth_total) {
            REPORT_ERROR(national_teams_source, 0x1fd0);
            result = 0;
            return result;
        }
        youth_entry = (Person **)self->youth_candidates;
        s32 k = 0;
        if (youth_total > 0) {
            do {
                s32 youth_id = (s32)*youth_entry;
                if (youth_id != -1) {
                    *youth_entry = &persons[youth_id];
                } else {
                    *youth_entry = 0;
                }
                k++;
                youth_entry++;
            } while (k < *(s32 *)youth_count);
        }
        if (read_buffered((char *)&frame__0, 2, 1, (ZipArchive *)*(s32 *)text) != 1) {
            REPORT_ERROR(national_teams_source, 0x1fe8);
            result = 0;
            return result;
        }
        if (*(s16 *)&frame__0 != 0) {
            Held8t12 entry_record;
            list = (LinkedList *)new ListObject();
            s32 n = 0;
            s16 entry_total = *(s16 *)&frame__0;
            self->team_entries = list;
            if (entry_total > 0) {
                do {
                    if (read_buffered((char *)&entry_record, 18, 1, (ZipArchive *)*(s32 *)text) != 1) {
                        REPORT_ERROR(national_teams_source, 0x1ffa);
                        result = 0;
                        return result;
                    }
                    self->team_entries->append_item((u32)&entry_record, 18);
                    n++;
                } while (n < *(s16 *)&frame__0);
            }
        }
        if (read_buffered(self->release_records, 6, club_total, (ZipArchive *)*(s32 *)text) == club_total && club_total > 0) {
            club_records_2 = self->release_records;
            do {
                s8 release_count = *(s8 *)(i * 6 + (s32)club_records_2 + 5);
                if (release_count != 0) {
                    *(s8 *)(i * 6 + (s32)club_records_2 + 4) = release_count;
                    *(s32 *)(i * 6 + (s32)self->release_records) = allocate(*(s8 *)(i * 6 + (s32)self->release_records + 4) * 9);
                    club_records_2 = self->release_records;
                    releases = (char *)*(s32 *)(i * 6 + (s32)club_records_2);
                    ClubForm *club_record = (ClubForm *)(i * 6 + (s32)club_records_2);
                    if (releases == 0) {
                        REPORT_ERROR(national_teams_source, 0x2013);
                        result = 0;
                        return result;
                    }
                    s32 releases_read = read_buffered(releases, 9, club_record->field_5, (ZipArchive *)*(s32 *)text);
                    if (releases_read != *(s8 *)(i * 6 + (s32)club_records_2 + 5)) {
                        REPORT_ERROR(national_teams_source, 0x201a);
                        result = 0;
                        return result;
                    }
                }
                i++;
            } while (i < club_total);
        }
        s32 heads_read = read_buffered(self->nation_competitions, 4, nation_count, (ZipArchive *)*(s32 *)text);
        s32 nation_total = nation_count;
        if (heads_read != nation_total) {
            memset((s32 *)self->nation_competitions, -1, nation_total * 4);
        }
        read_buffered(self->nation_squad_flags, 1, nation_count, (ZipArchive *)*(s32 *)text);
        close_buffered_file((u32)text);
        result = 1;
        return result;
    }
    ;
    result = 0;
    return result;
}

// fn_00776a20 exact
struct T {
    s32 save_fifa_rankings(s32);  // fn_0058dae0
};
#pragma pack(push, 1)
struct Rec { s32 p; s8 a; s8 n; };
#pragma pack(pop)

s32 NationalTeams::save_to_file(char *file)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 error_result;
    char *item;
    LinkedList *linked_list;
    LinkedList *list;
    Person **youth_restore;
    s32 *youth_entry;
    Person **restore_entry;
    s32 *senior_entry;
    u16 item_total = 0;
    s32 club_total = club_count - nation_count * 2;
    BufferedFile *stream = (BufferedFile *)open_zip_entry(file, national_teams_load_from_file_text_1, 1, 22, 4);
    if (stream == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(national_teams_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2046);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    s32 records_written = write_buffered((char *)this->nation_records, 110, nation_count, stream);
    if (records_written != nation_count) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(national_teams_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x204e);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    s32 senior_count = (s32)&this->senior_candidate_count;
    if (write_buffered((char *)senior_count, 4, 1, stream) != 1) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(national_teams_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x2055);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    senior_entry = (s32 *)this->senior_candidates;
    for (s32 i = 0; i < *(s32 *)senior_count; i = i + 1, senior_entry = senior_entry + 1) {
        s32 senior_person = *senior_entry;
        if (senior_person != 0) {
            *senior_entry = *(s32 *)senior_person;
        } else {
            *senior_entry = -1;
        }
    }
    if (write_buffered(this->senior_candidates, 4, *(s32 *)senior_count, stream) != *(s32 *)senior_count) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(national_teams_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x206e);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    restore_entry = (Person **)this->senior_candidates;
    s32 j = 0;
    if (*(s32 *)senior_count > 0) {
        do {
            s32 senior_id = (s32)*restore_entry;
            if (senior_id != -1) {
                *restore_entry = &persons[senior_id];
            } else {
                *restore_entry = 0;
            }
            j++;
            restore_entry++;
        } while (j < *(s32 *)senior_count);
    }
    s32 youth_count = (s32)&this->youth_candidate_count;
    if (write_buffered((char *)youth_count, 4, 1, stream) != 1) {
        {
            char file_name_7[256];
            char file_type_8[256];
            split_path(national_teams_source, 0, 0, file_name_7, file_type_8);
            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x2086);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    youth_entry = (s32 *)this->youth_candidates;
    for (s32 k = 0; k < *(s32 *)youth_count; k = k + 1, youth_entry = youth_entry + 1) {
        s32 youth_person = *youth_entry;
        if (youth_person != 0) {
            *youth_entry = *(s32 *)youth_person;
        } else {
            *youth_entry = -1;
        }
    }
    if (write_buffered(this->youth_candidates, 4, *(s32 *)youth_count, stream) != *(s32 *)youth_count) {
        {
            char file_name_9[256];
            char file_type_10[256];
            split_path(national_teams_source, 0, 0, file_name_9, file_type_10);
            print_to_text(message_text, error_format, version_text(), file_name_9, file_type_10, 0x209f);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    youth_restore = (Person **)this->youth_candidates;
    s32 m = 0;
    if (*(s32 *)youth_count > 0) {
        do {
            s32 youth_id = (s32)*youth_restore;
            if (youth_id != -1) {
                *youth_restore = &persons[youth_id];
            } else {
                *youth_restore = 0;
            }
            m++;
            youth_restore++;
        } while (m < *(s32 *)youth_count);
    }
    list = this->team_entries;
    if (list != 0) {
        item_total = (u16)list->item_count;
        list->current_node = list->head_node;
    }
    if (write_buffered((char *)&item_total, 2, 1, stream) != 1) {
        {
            char file_name_11[256];
            char file_type_12[256];
            split_path(national_teams_source, 0, 0, file_name_11, file_type_12);
            print_to_text(message_text, error_format, version_text(), file_name_11, file_type_12, 0x20bf);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    linked_list = this->team_entries;
    if (linked_list != 0) {
        linked_list->current_node = linked_list->head_node;
        item = (char *)this->team_entries->next_item();
        while (item != 0) {
            if (write_buffered(item, 18, 1, stream) != 1) {
                {
                    char file_name_13[256];
                    char file_type_14[256];
                    split_path(national_teams_source, 0, 0, file_name_13, file_type_14);
                    print_to_text(message_text, error_format, version_text(), file_name_13, file_type_14, 0x20cd);
                    error_result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return error_result;
            }
            item = (char *)this->team_entries->next_item();
        }
    }
    if (write_buffered(this->release_records, 6, club_total, stream) != club_total) {
        {
            char file_name_15[256];
            char file_type_16[256];
            split_path(national_teams_source, 0, 0, file_name_15, file_type_16);
            print_to_text(message_text, error_format, version_text(), file_name_15, file_type_16, 0x20d6);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    for (s32 club_index = 0; club_index < club_total; club_index++) {
        if (((Rec *)this->release_records)[club_index].n != 0) {
            if (write_buffered((char *)((Rec *)this->release_records)[club_index].p, 9, ((Rec *)this->release_records)[club_index].n, stream) != ((Rec *)this->release_records)[club_index].n) {
                {
                    char file_name_17[256];
                    char file_type_18[256];
                    split_path(national_teams_source, 0, 0, file_name_17, file_type_18);
                    print_to_text(message_text, error_format, version_text(), file_name_17, file_type_18, 0x20e3);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            }
        }
    }
    s32 heads_written = write_buffered(this->nation_competitions, 4, nation_count, stream);
    s32 nation_total = nation_count;
    if (heads_written != nation_total) {
        {
            char file_name_19[256];
            char file_type_20[256];
            split_path(national_teams_source, 0, 0, file_name_19, file_type_20);
            print_to_text(message_text, error_format, version_text(), file_name_19, file_type_20, 0x20ec);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s32 flags_written = write_buffered(this->nation_squad_flags, 1, nation_total, stream);
    if (flags_written != nation_count) {
        {
            char file_name_21[256];
            char file_type_22[256];
            split_path(national_teams_source, 0, 0, file_name_21, file_type_22);
            print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 0x20f3);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    close_buffered_file((u32)&stream);
    return ((T *)this->fifa_rankings)->save_fifa_rankings((s32)file);
}

// fn_00776fc0 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
void before() {}

u32 NationalTeams::can_release_for_fixture(MatchFixture *fixture)
{
    s32 result;
    char *away_records;
    char *records;
    Date match_date(fixture->match_day, fixture->match_year);
    Date day_before = ((T *)&match_date)->subtract_days_from_date(1);
    Date day_after = ((T *)&match_date)->add_days_to_date(1);
    if (friendly_manager->is_any_friendly_competition(fixture->competition) == 0) {
        Club *home_team = fixture->home_club;
        u16 year = day_before.year;
        s32 team_total = club_count;
        if (home_team != 0) {
            s32 home_id = home_team->id;
            if (home_id < team_total - nation_count * 2) {
                records = this->release_records;
                s32 home_record = home_id * 6 + (s32)records;
                s8 home_total = 0;
                s8 home_entries = *(s8 *)(home_record + 5);
                s32 home_slot = home_record;
                for (s8 i = 0; i < home_entries; i++) {
                    s32 entry = i * 9 + *(s32 *)home_slot;
                    u16 entry_year = *(u16 *)(entry + 2);
                    if (year <= entry_year) {
                        if (year < entry_year || day_before.day <= *(s16 *)entry) {
                            if (date_earlier((u32)&day_after, entry) == 0) {
                                home_total += *(s8 *)(entry + 8);
                            } else {
                                year = day_before.year;
                                break;
                            }
                        }
                        year = day_before.year;
                    }
                }
                if (home_total > 2) {
                    result = 0;
                    return result;
                }
            }
        }
        Club *away_team = fixture->away_club;
        if (away_team != 0) {
            s32 away_id = away_team->id;
            if (away_id < club_count - nation_count * 2) {
                away_records = this->release_records;
                s32 away_record = away_id * 6 + (s32)away_records;
                s8 away_total = 0;
                s8 away_entries = *(s8 *)(away_record + 5);
                s32 away_slot = away_record;
                for (s8 j = 0; j < away_entries; j++) {
                    s32 away_entry = j * 9 + *(s32 *)away_slot;
                    u16 away_entry_year = *(u16 *)(away_entry + 2);
                    if (year <= away_entry_year && (year < away_entry_year || day_before.day <= *(s16 *)away_entry)) {
                        if (date_earlier((u32)&day_after, away_entry) == 0) {
                            away_total += *(s8 *)(away_entry + 8);
                        } else {
                            break;
                        }
                    }
                }
                if (away_total > 2) {
                    result = 0;
                    return result;
                }
            }
        }
    }
    result = 1;
    return result;
}

// fn_007771c0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" s32 BRAZIL;
extern "C" u8 national_teams_source[];
extern "C" u8 nation_count[];
extern "C" u8 club_count[];
extern "C" u8 person_count[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
s32 is_youth_national_team(s32);  // fn_005409b0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 resize_memory_block(s32, s32);  // fn_00945667
void compare_release_dates();  // fn_00778e90
void compare_by_club_squad();  // fn_00778ef0
struct Plain {
    s16 day, year;
    s32 leap;
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    void record_club_release(s32, s32, ScheduledMatch *);  // fn_007771c0
};

void T::record_club_release(s32 team, s32 is_youth, ScheduledMatch *fixture)
{
    NationalTeams *self = (NationalTeams *)((s32)this);
    s32 person_value;
    s8 i;
    s8 new_count;
    s32 record;
    s32 club_record;
    s32 club_id;
    s32 current_club;
    s32 member;
    s32 records;
    s32 released;
    s32 grown;
    s8 new_capacity;
    s8 capacity;
    s8 entry_count;
    s8 j;
    s32 entries;
    s32 entry;
    s16 year_2;
    s32 nation;
    s32 club_total;
    s32 squad_flags;
    current_club = 0;
    released = 0;
    Date release_date;
    club_total = *(s32 *)club_count - *(s32 *)nation_count * 2;
    sort_array(team + 215, 50, 4, (u32)compare_by_club_squad);
    if (fixture != 0) {
        ((T *)(u32)(u8 *)&release_date)->copy_date((u32)&(Date(fixture->match_day, fixture->match_year)));
        if (is_youth_national_team(team) != 0 || is_youth != 0) {
            ((T *)(u32)(u8 *)&release_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&release_date)->subtract_days_from_date(1)));
        }
        for (i = 0; i < 50; i++) {
            member = *(s32 *)(team + i * 4 + 215);
            *&person_value = member;
            if (member != 0 && *(s32 *)member < *(s32 *)person_count) {
                squad_flags = member + 94;
                if (is_youth == 0 ? (s8)(*(s8 *)squad_flags & 8) != 0 : (s8)(*(s8 *)squad_flags & 4) != 0) {
                    continue;
                }
                if (*(s32 *)(member + 57) == current_club) {
                    if (current_club != 0) {
                        released = (u8)(released + 1);
                        continue;
                    }
                } else if (current_club != 0) {
                    club_id = *(s32 *)current_club;
                    if (club_id < club_total && club_id >= 0) {
                        nation = *(s32 *)(current_club + 83);
                        if (nation != 0 && *(s8 *)(nation + 284) != 0 && *(s32 *)nation != BRAZIL) {
                            records = (s32)self->release_records;
                            club_record = club_id * 6 + records;
                            entry_count = *(s8 *)(club_record + 5);
                            record = club_record;
                            j = 0;
                            if (entry_count > 0) {
                                entries = *(s32 *)record;
                                year_2 = *(s16 *)((u8 *)&release_date + 2);
                                while (1) {
                                    entry = j * 9 + entries;
                                    if (year_2 == *(s16 *)(entry + 2) && *(s16 *)&release_date == *(s16 *)entry) {
                                        break;
                                    }
                                    j++;
                                    if (j >= entry_count) {
                                        break;
                                    }
                                }
                                member = *&person_value;
                            }
                            if (j < entry_count) {
                                *(s8 *)(j * 9 + entries + 8) += released;
                            } else {
                                capacity = *(s8 *)(record + 4);
                                if (entry_count == capacity) {
                                    new_capacity = capacity + 3;
                                    *(s8 *)(record + 4) = new_capacity;
                                    grown = resize_memory_block(*(s32 *)record, new_capacity * 9);
                                    *(s32 *)record = grown;
                                    if (grown == 0) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            split_path((u32)national_teams_source, 0, 0, (s32)file_name, (s32)file_type);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x21c8);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        break;
                                    }
                                }
                                ((T *)(*(s8 *)(record + 5) * 9 + *(s32 *)record))->copy_date((u32)(u8 *)&release_date);
                                *(s8 *)(*(s8 *)(record + 5) * 9 + *(s32 *)record + 8) = released;
                                new_count = *(s8 *)(record + 5) += 1;
                                sort_array(*(s32 *)record, new_count, 9, (u32)compare_release_dates);
                            }
                        }
                    }
                }
                current_club = *(s32 *)(member + 57);
                released = 1;
            }
        }
    }
}

// fn_007774b0 plays
struct T {
    s32 is_date_before(s32, s32);  // fn_00456770
};

void NationalTeams::remove_old_releases()
{
    s8 *count_slot;
    s32 clubs_left = club_count - nation_count * 2;
    s32 club_record = (s32)this->release_records;
    if (clubs_left > 0) {
        count_slot = (s8 *)(club_record + 5);
        do {
            s8 expired = 0;
            s8 i = 0;
            s8 old_count = 0;
            if (*count_slot > 0) {
                do {
                    if (((T *)(i * 9 + *(s32 *)club_record))->is_date_before(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
                        old_count++;
                    }
                    i++;
                } while (i < *count_slot);
                expired = old_count;
            }
            if (expired < *count_slot) {
                s8 j = expired;
                do {
                    ((ClubRecords2 *)(j * 9 + *(s32 *)club_record - expired * 9))->copy_release_record((u8 *)(j * 9 + *(s32 *)club_record));
                    j++;
                } while (j < *count_slot);
            }
            s8 remaining = *count_slot -= expired;
            if (remaining == 0) {
                s32 entries = *(s32 *)club_record;
                if (entries != 0) {
                    free_memory(entries);
                    count_slot[-1] = 0;
                    *(s32 *)club_record = 0;
                }
            }
            club_record += 6;
            count_slot += 6;
            clubs_left--;
        } while (clubs_left != 0);
    }
}

// fn_00777590 exact alone
#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_release_record(u8 *);  // fn_00777590
};

u32 T::copy_release_record(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    ((T *)(u32 *)self)->copy_date(temporary, (u16 *)source);
    *(self + 8u) = *(source + 8u);
    return (u32)self;
}

// fn_007775c0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 national_teams_source[];  // g_00a5b2a4
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 fixture_manager[];  // g_00ae2a58
extern "C" u8 friendly_manager[];  // g_00ae2c74
extern "C" u8 world_club_slot_nation[];  // g_00b63df0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
#define PUT(i, x) *((i) + ((T *)((s32)this))->m36) = x
struct T {
    u8 pad[36];
    s8 *m36;
    s32 get_fixtures_on_date(s32, s8, s8);  // fn_005ae6a0
    s32 is_any_friendly_competition(s32);  // fn_005c6710
    s32 next_item();  // fn_0068d1b0
    void mark_clubs_with_fixtures(s32);  // fn_007775c0
};

void T::mark_clubs_with_fixtures(s32 date)
{
    u8 unused[256];
    u8 unused_2[256];
    s32 nations_left;
    s8 squad_type;
    s32 fixture;
    s32 fixtures;
    s8 mark;
    s32 second_id;
    s32 second_team;
    s32 club_total;
    s32 first_id;
    s32 home_club;
    s32 competition;
    s32 away_id;
    s32 away_team;
    s32 away_nation;
    s32 home_id;
    s32 home_team;
    s32 home_nation;
    s32 nation_entry;
    s32 entry;
    s32 nation;
    s32 marks;
    club_total = *(s32 *)club_count - *(s32 *)nation_count * 2;
    if (*(s32 *)(((s32)this) + 36) == 0) {
        marks = allocate_zeroed(club_total, 1);
        *(s32 *)(((s32)this) + 36) = marks;
        if (marks == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)national_teams_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 0x2229);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
    }
    nation_entry = (u32)world_club_slot_nation;
    for (nations_left = 33; nations_left != 0; nations_left--) {
        nation = *(s32 *)nation_entry;
        if (nation == 0 || *(s8 *)(nation + 284) != 0) {
            squad_type = 0;
            entry = nation_entry;
            do {
                fixtures = ((T *)*(s32 *)fixture_manager)->get_fixtures_on_date(date, squad_type, *(s8 *)(entry + 20));
                if (fixtures != 0) {
                    *(s32 *)(fixtures + 10) = *(s32 *)(fixtures + 2);
                    fixture = ((T *)fixtures)->next_item();
                    if (fixture != 0) {
                        do {
                            if (*(s32 *)nation_entry == 0) {
                                if (((T *)*(s32 *)friendly_manager)->is_any_friendly_competition(*(s32 *)(fixture + 20)) == 0) {
                                    home_team = *(s32 *)(fixture + 28);
                                    if (home_team != 0) {
                                        home_nation = *(s32 *)(home_team + 83);
                                        if (home_nation != 0 && *(s8 *)(home_nation + 284) != 0) {
                                            home_id = *(s32 *)home_team;
                                            if (home_id < club_total) {
                                                PUT(home_id, 3);
                                            }
                                        }
                                    }
                                    away_team = *(s32 *)(fixture + 32);
                                    if (away_team != 0) {
                                        away_nation = *(s32 *)(away_team + 83);
                                        if (away_nation != 0 && *(s8 *)(away_nation + 284) != 0) {
                                            away_id = *(s32 *)away_team;
                                            if (away_id < club_total) {
                                                PUT(away_id, 3);
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (((T *)*(s32 *)friendly_manager)->is_any_friendly_competition(*(s32 *)(fixture + 20)) == 0) {
                                    home_club = *(s32 *)(fixture + 28);
                                    if (home_club != 0 && (competition = *(s32 *)(fixture + 20), *(s32 *)(home_club + 87) == competition || *(s32 *)(*(s32 *)(fixture + 32) + 96) == competition)) {
                                        mark = 1;
                                    } else {
                                        mark = 2;
                                    }
                                    if (home_club != 0) {
                                        first_id = *(s32 *)home_club;
                                        if (first_id < club_total) {
                                            PUT(first_id, mark);
                                        }
                                    }
                                    second_team = *(s32 *)(fixture + 32);
                                    if (second_team != 0) {
                                        second_id = *(s32 *)second_team;
                                        if (second_id < club_total) {
                                            PUT(second_id, mark);
                                        }
                                    }
                                }
                            }
                            fixture = ((T *)fixtures)->next_item();
                        } while (fixture != 0);
                    }
                    entry = nation_entry;
                }
                squad_type++;
            } while (squad_type <= 2);
            nation_entry = entry;
        }
        nation_entry += 72;
    }
}

// fn_007777e0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 nation_count[];
extern "C" u8 club_count[];
extern "C" s32 fixture_manager;
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    void reschedule_competition_fixtures(s32, s32);  // fn_005abb10
    void mark_clubs_with_fixtures(s32);  // fn_007775c0
    u32 postpone_depleted_matches(s32);  // fn_007777e0
};

u32 T::postpone_depleted_matches(s32 date)
{
    NationalTeams *self = (NationalTeams *)((s32)this);
    s32 record_offset;
    s32 club_offset;
    s32 index;
    s32 club_total = *(s32 *)club_count - *(s32 *)nation_count * 2;
    Date o_frame_1c = ((T *)date)->subtract_days_from_date(1);
    Date day_after = ((T *)date)->add_days_to_date(1);
    if ((s32)self->pending_fixtures == 0) {
        ((T *)(s32)self)->mark_clubs_with_fixtures(date);
        Date date_cursor = ((T *)date)->subtract_days_from_date(1);
        ((T *)(s32)self)->mark_clubs_with_fixtures((u32)(u8 *)&date_cursor);
        ((T *)(u32)(u8 *)&date_cursor)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_cursor)->add_days_to_date(2)));
        ((T *)(s32)self)->mark_clubs_with_fixtures((u32)(u8 *)&date_cursor);
    }
    s32 i = 0;
    *&index = 0;
    i = 0;
    if (club_total > 0) {
        *&club_offset = 0;
        *&record_offset = 0;
        do {
            s8 mark = *(s8 *)((s32)self->pending_fixtures + i);
            if (mark == 1 || mark == 2) {
                s32 record = (s32)self->release_records + *&record_offset;
                s8 released = 0;
                s8 entry_count = *(s8 *)(record + 5);
                for (s8 j = 0; j < entry_count; j++) {
                    s32 entry = j * 9 + *(s32 *)record;
                    if (date_later((u32)(u8 *)&o_frame_1c, entry) == 0) {
                        if (date_earlier((u32)(u8 *)&day_after, entry) == 0) {
                            released += *(s8 *)(entry + 8);
                        } else {
                            break;
                        }
                    }
                }
                if (released > 2) {
                    ((T *)fixture_manager)->reschedule_competition_fixtures(*&club_offset + *(s32 *)&clubs, date);
                }
            }
            i = *&index + 1;
            s32 next_record = *&record_offset + 6;
            s32 next_club = *&club_offset + 581;
            *&index = i;
            *&record_offset = next_record;
            *&club_offset = next_club;
        } while (i < club_total);
    }
    return i;
}

// fn_007779b0 exact
void NationalTeams::queue_qualification(Club *team, Competition *competition)
{
    Club *club[2];
    if (team != 0 && competition != 0) {
        club[1] = (Club *)competition;
        club[0] = team;
        ((LinkedList *)&this->year)->append_item((u32)club, 8);
    }
}

// fn_007779e0 plays alone
#include "game.h"
struct T {

};
#pragma pack(1)
void before() {}

void NationalTeams::announce_qualifications()
{
    struct Frame {
        u8 unused[4];
        s32 first_host_nation;
        s32 second_out[2];
        u8 unused_2[236];
        s32 list_fc[100];
        u8 unused_3[12];
    } frame;
    NationalTeams *self = this;
    LinkedList *queue;
    Competition *competition;
    s32 *entry;
    s8 team_count;
    s8 k;
    s32 *team_id;
    s32 outer_limit;
    s8 i;
    s8 next_index;
    s32 inner_limit;
    s32 j;
    s8 next_j;
    s32 first_id;
    s32 first_slot;
    s32 second_slot;
    s32 second_id;
    ListNode *head;
    queue = (LinkedList *)&self->year;
    if (self->year != 0) {
        Message news(44, 0);
        while (1) {
            head = queue->head_node;
            competition = 0;
            frame.second_out[1] = 0;
            queue->current_node = head;
            entry = (s32 *)queue->next_item();
            if (entry != 0) {
                do {
                    if (*entry != 0) {
                        if (competition == 0) {
                            competition = (Competition *)entry[1];
                            ((NewsObject *)&news)->set_value(0, competition->id);
                            team_count = 0;
                            frame.list_fc[team_count++] = *(s32 *)*entry;
                            *entry = 0;
                        } else if (entry[1] == (s32)competition) {
                            frame.list_fc[team_count++] = *(s32 *)*entry;
                            *entry = 0;
                        }
                    }
                    entry = (s32 *)queue->next_item();
                } while (entry != 0);
                frame.second_out[1] = (s32)competition;
                if (competition != 0) {
                    ((NewsObject *)&news)->set_value(1, team_count);
                    ((NewsObject *)&news)->set_value(2, random_below(4));
                    ((NewsObject *)&news)->set_value(3, random_below(2));
                    frame.first_host_nation = 0;
                    frame.second_out[0] = -1;
                    host_countries->get_any_host_nations((MatchFixture *)competition->id, (u32)&frame.first_host_nation, (u32)frame.second_out);
                    ((NewsObject *)&news)->set_value(4, frame.first_host_nation);
                    ((NewsObject *)&news)->set_value(5, frame.second_out[0]);
                    ((NewsObject *)&news)->set_value(6, *(s16 *)(*(s32 *)((s32)competition_objects + competition->id * 4) + 64));
                    outer_limit = team_count - 2;
                    i = 0;
                    if (outer_limit > 0) {
                        inner_limit = team_count - 1;
                        do {
                            next_index = i + 1;
                            j = next_index;
                            if (j < inner_limit) {
                                first_slot = (s32)&frame.list_fc[i];
                                next_j = next_index;
                                do {
                                    second_slot = (s32)&frame.list_fc[j];
                                    first_id = *(s32 *)first_slot;
                                    second_id = *(s32 *)second_slot;
                                    if (clubs[first_id].reputation < clubs[second_id].reputation) {
                                        *(s32 *)first_slot = second_id;
                                        *(s32 *)second_slot = first_id;
                                    }
                                    next_j++;
                                    j = next_j;
                                } while (j < inner_limit);
                                competition = (Competition *)frame.second_out[1];
                                i = next_index;
                            } else {
                                i = next_index;
                            }
                        } while (i < outer_limit);
                    }
                    team_id = frame.list_fc;
                    for (k = 0; k < team_count; k = k + 1, team_id = team_id + 1) {
                        ((NewsObject *)&news)->set_value((s8)(k + 7), *team_id);
                    }
                    if (competition->id == EUROPEAN_FOOTBALL_CHAMPIONSHIP) {
                        news_manager->send_to_continent((char *)&news, &continents[EUROPE]);
                    } else {
                        news_manager->send_to_all((char *)&news);
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        }
        queue->clear_list();
    }
}

// fn_00777ca0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 qualification_news_2_text_28[];
extern "C" u8 qualification_news_2_text_27[];
extern "C" u8 qualification_news_2_text_26[];
extern "C" u8 qualification_news_2_text_25[];
extern "C" u8 qualification_news_2_text_24[];
extern "C" u8 qualification_news_2_text_23[];
extern "C" u8 qualification_news_2_text_22[];
extern "C" u8 qualification_news_2_text_21[];
extern "C" u8 qualification_news_2_text_20[];
extern "C" u8 qualification_news_2_text_19[];
extern "C" u8 qualification_news_2_text_18[];
extern "C" u8 qualification_news_2_text_17[];
extern "C" u8 qualification_news_2_text_16[];
extern "C" u8 qualification_news_2_text_15[];
extern "C" u8 qualification_news_2_text_14[];
extern "C" u8 qualification_news_2_text_13[];
extern "C" u8 qualification_news_2_text_12[];
extern "C" u8 qualification_news_2_text_11[];
extern "C" u8 qualification_news_2_text_10[];
extern "C" u8 qualification_news_2_text_9[];
extern "C" u8 qualification_news_2_text_8[];
extern "C" u8 qualification_news_2_text_7[];
extern "C" u8 qualification_news_2_text_6[];
extern "C" u8 qualification_news_2_text_5[];
extern "C" u8 qualification_news_2_text_4[];
extern "C" u8 qualification_news_2_text_3[];
extern "C" u8 qualification_news_2_text_2[];
extern "C" u8 qualification_news_2_text_1[];
extern "C" s32 nations;
extern "C" s32 competitions;
extern "C" u8 text_buffer[];
s32 get_national_team(s32);  // fn_0053b3d0
void format_text(s32, s32, ...);  // fn_0066f4e0
void write_number_word(s32, s32, s32, s32);  // fn_0090c520
struct T {
    void set_text(s32);  // fn_004ae660
    s32 add_replacement(s32, s32, s32);  // fn_004ae8a0
    u32 format_national_qualification_news(s32, s32, s32);  // fn_00777ca0
    s32 get_value(s8);  // fn_00785830
};

u32 T::format_national_qualification_news(s32 news, s32 full, s32 news_text_item)
{
    NationalTeams *self = (NationalTeams *)((s32)this);
    u8 below[0x200 + 0x60c];
    u8 *frame = below + 0x200;
    u8 *locals_base = frame;
    u8 *team_ids = frame + 28;
    u8 *count_word = frame + 428;
    u8 *team_list_text = frame + 548;
    s32 qualified_total;
    s32 team_count;
    s32 argument_end;
    s32 next_argument_slot;
    s32 competition_id = ((T *)news)->get_value(0);
    *(s32 *)(locals_base + 4) = ((T *)news)->get_value(1);
    (*(s32 *)(frame + 20)) = ((T *)news)->get_value(2);
    (*(s32 *)(frame + 16)) = ((T *)news)->get_value(3);
    s32 host_id = ((T *)news)->get_value(4);
    s32 second_host_id = ((T *)news)->get_value(5);
    *(s8 *)(locals_base + 12) = 7;
    *(s32 *)locals_base = ((T *)news)->get_value(6);
    if (*(s32 *)(locals_base + 4) + 7 > 7) {
        *(s32 *)(locals_base + 8) = 7;
        do {
            s32 team_id = ((T *)news)->get_value(*(s32 *)(locals_base + 12));
            argument_end = *(s32 *)(locals_base + 4) + 7;
            *(s32 *)((u32)locals_base + *(s32 *)(locals_base + 8) * 4) = team_id;
            s8 next_index = *(s8 *)(locals_base + 12) += 1;
            next_argument_slot = next_index;
            *(s32 *)(locals_base + 8) = next_argument_slot;
        } while (next_argument_slot < argument_end);
    }
    write_number_word(*(s32 *)(locals_base + 4), (u32)count_word, 120, 0);
    if (full == 0) {
        switch ((*(s32 *)(frame + 20))) {
        default:
            format_text((u32)text_buffer, (u32)qualification_news_2_text_1, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, *(s32 *)&clubs + *(s32 *)team_ids * 581 + 56, *(s32 *)locals_base);
            break;
        case 2:
            if (second_host_id > -1) {
                format_text((u32)text_buffer, (u32)qualification_news_2_text_2, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, *(s32 *)&clubs + *(s32 *)team_ids * 581 + 56, *(s32 *)locals_base);
            } else {
                format_text((u32)text_buffer, (u32)qualification_news_2_text_3, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, *(s32 *)&clubs + *(s32 *)team_ids * 581 + 56, nations + host_id * 290 + 56, *(s32 *)locals_base);
            }
            break;
        case 1:
            format_text((u32)text_buffer, (u32)qualification_news_2_text_4, ((Competition *)(competition_id * 107 + competitions))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->short_name_gender, competition_id * 107 + competitions + 56, *(s32 *)locals_base);
            break;
        case 0:
            team_count = *(s32 *)(locals_base + 4);
            if (team_count == 1) {
                format_text((u32)text_buffer, (u32)qualification_news_2_text_5, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, *(s32 *)&clubs + *(s32 *)team_ids * 581 + 56, *(s32 *)locals_base);
            } else if (team_count == 2) {
                format_text((u32)text_buffer, (u32)qualification_news_2_text_6, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + *(s32 *)team_ids * 581))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs))->short_name_gender, *(s32 *)&clubs + *(s32 *)team_ids * 581 + 56, *(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs + 56);
            } else {
                format_text((u32)text_buffer, (u32)qualification_news_2_text_7, (u32)count_word, *(s32 *)locals_base);
            }
            break;
        }
    } else {
        s32 first_team = *(s32 *)team_ids;
        if (*(s32 *)(locals_base + 4) == 1) {
            format_text((u32)team_list_text, (u32)qualification_news_2_text_8, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, *(s32 *)&clubs + first_team * 581 + 56);
        } else {
            qualified_total = *(s32 *)(locals_base + 4);
            if (qualified_total == 2) {
                format_text((u32)team_list_text, (u32)qualification_news_2_text_9, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs))->short_name_gender, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs + 56);
            } else if (qualified_total == 3) {
                format_text((u32)team_list_text, (u32)qualification_news_2_text_10, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 8) * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 8) * 581 + *(s32 *)&clubs))->short_name_gender, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)(team_ids + 4) * 581 + *(s32 *)&clubs + 56, *(s32 *)(team_ids + 8) * 581 + *(s32 *)&clubs + 56);
            } else if (qualified_total == 4) {
                format_text((u32)team_list_text, (u32)qualification_news_2_text_10, ((Club *)(*(s32 *)&clubs + *(s32 *)(team_ids + 4) * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + *(s32 *)(team_ids + 4) * 581))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 8) * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 8) * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 12) * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(*(s32 *)(team_ids + 12) * 581 + *(s32 *)&clubs))->short_name_gender, *(s32 *)&clubs + *(s32 *)(team_ids + 4) * 581 + 56, *(s32 *)(team_ids + 8) * 581 + *(s32 *)&clubs + 56, *(s32 *)(team_ids + 12) * 581 + *(s32 *)&clubs + 56);
            } else if (qualified_total == 5) {
                s32 club_base = *(s32 *)&clubs;
                Club *fifth_club = (Club *)(*(s32 *)(team_ids + 16) * 581 + club_base);
                Club *fourth_club = (Club *)(*(s32 *)(team_ids + 12) * 581 + club_base);
                Club *third_club = (Club *)(*(s32 *)(team_ids + 8) * 581 + club_base);
                s32 second_club_name = club_base + *(s32 *)(team_ids + 4) * 581 + 56;
                *(s32 *)(locals_base + 8) = fourth_club->short_name_gender;
                format_text((u32)team_list_text, (u32)qualification_news_2_text_11, *(s8 *)(second_club_name + 26), *(s8 *)(second_club_name + 26), third_club->short_name_gender, third_club->short_name_gender, *(s32 *)(locals_base + 8), *(s32 *)(locals_base + 8), fifth_club->short_name_gender, fifth_club->short_name_gender, second_club_name, (s32)third_club + 56, (s32)fourth_club + 56, (s32)fifth_club + 56);
            } else if (qualified_total >= 6) {
                s32 listed_club_base = *(s32 *)&clubs;
                Club *sixth_listed_club = (Club *)(*(s32 *)(team_ids + 20) * 581 + listed_club_base);
                Club *fifth_listed_club = (Club *)(*(s32 *)(team_ids + 16) * 581 + listed_club_base);
                Club *fourth_listed_club = (Club *)(*(s32 *)(team_ids + 12) * 581 + listed_club_base);
                Club *third_listed_club = (Club *)(*(s32 *)(team_ids + 8) * 581 + listed_club_base);
                s32 second_listed_name = listed_club_base + *(s32 *)(team_ids + 4) * 581 + 56;
                s8 fifth_name_gender = fifth_listed_club->short_name_gender;
                s8 sixth_name_gender = sixth_listed_club->short_name_gender;
                *(s32 *)(locals_base + 8) = fourth_listed_club->short_name_gender;
                format_text((u32)team_list_text, (u32)qualification_news_2_text_12, *(s8 *)(second_listed_name + 26), *(s8 *)(second_listed_name + 26), third_listed_club->short_name_gender, third_listed_club->short_name_gender, *(s32 *)(locals_base + 8), *(s32 *)(locals_base + 8), fifth_name_gender, fifth_name_gender, sixth_name_gender, sixth_name_gender, second_listed_name, (s32)third_listed_club + 56, (s32)fourth_listed_club + 56, (s32)fifth_listed_club + 56, (s32)sixth_listed_club + 56);
            }
        }
        qualified_total = *(s32 *)(locals_base + 4);
        if ((*(s32 *)(frame + 16)) != 0) {
            if (qualified_total > 6) {
                if (second_host_id > -1) {
                    format_text((u32)text_buffer, (u32)qualification_news_2_text_13, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, 100, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, nations + second_host_id * 290 + 56, (u32)team_list_text);
                } else {
                    format_text((u32)text_buffer, (u32)qualification_news_2_text_14, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, 100, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, (u32)team_list_text);
                }
            } else {
                if (qualified_total > 3) {
                    if (second_host_id > -1) {
                        format_text((u32)text_buffer, (u32)qualification_news_2_text_15, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, 100, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, nations + second_host_id * 290 + 56, (u32)team_list_text);
                    } else {
                        format_text((u32)text_buffer, (u32)qualification_news_2_text_16, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, 100, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, (u32)team_list_text);
                    }
                } else {
                    if (qualified_total == 1) {
                        if (second_host_id > -1) {
                            format_text((u32)text_buffer, (u32)qualification_news_2_text_17, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, nations + second_host_id * 290 + 56);
                        } else {
                            format_text((u32)text_buffer, (u32)qualification_news_2_text_18, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56);
                        }
                    } else {
                        if (second_host_id > -1) {
                            s32 nation_base = nations;
                            s32 co_host_name = nation_base + second_host_id * 290 + 56;
                            s32 main_host_name = nation_base + host_id * 290 + 56;
                            Competition *hosting_competition = (Competition *)(competition_id * 107 + competitions);
                            *(s32 *)(locals_base + 8) = *(s8 *)(co_host_name + 26);
                            format_text((u32)text_buffer, (u32)qualification_news_2_text_19, 100, hosting_competition->name_gender, hosting_competition->name_gender, *(s8 *)(main_host_name + 26), *(s8 *)(main_host_name + 26), *(s32 *)(locals_base + 8), *(s32 *)(locals_base + 8), (u32)team_list_text, *(s32 *)locals_base, (s32)hosting_competition + 4, main_host_name, co_host_name);
                        } else {
                            format_text((u32)text_buffer, (u32)qualification_news_2_text_20, 100, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, (u32)team_list_text, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56);
                        }
                    }
                }
            }
        } else {
            if (qualified_total > 6) {
                if (second_host_id > -1) {
                    format_text((u32)text_buffer, (u32)qualification_news_2_text_21, 100, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, 100, (u32)count_word, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, nations + second_host_id * 290 + 56, (u32)team_list_text);
                } else {
                    format_text((u32)text_buffer, (u32)qualification_news_2_text_22, 100, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, 100, (u32)count_word, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, (u32)team_list_text);
                }
            } else {
                if (qualified_total > 3) {
                    if (second_host_id > -1) {
                        format_text((u32)text_buffer, (u32)qualification_news_2_text_23, 100, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, 100, (u32)count_word, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, nations + second_host_id * 290 + 56, (u32)team_list_text);
                    } else {
                        format_text((u32)text_buffer, (u32)qualification_news_2_text_24, 100, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, 100, (u32)count_word, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, (u32)team_list_text);
                    }
                } else {
                    if (qualified_total == 1) {
                        if (second_host_id > -1) {
                            format_text((u32)text_buffer, (u32)qualification_news_2_text_25, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, ((Nation *)(nations + second_host_id * 290))->short_name_gender, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56, nations + second_host_id * 290 + 56);
                        } else {
                            format_text((u32)text_buffer, (u32)qualification_news_2_text_26, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Club *)(*(s32 *)&clubs + first_team * 581))->short_name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, *(s32 *)&clubs + first_team * 581 + 56, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56);
                        }
                    } else {
                        if (second_host_id > -1) {
                            s32 nation_table = nations;
                            s32 second_host_name = nation_table + second_host_id * 290 + 56;
                            s32 host_name = nation_table + host_id * 290 + 56;
                            Competition *competition = (Competition *)(competition_id * 107 + competitions);
                            *(s32 *)(locals_base + 8) = *(s8 *)(second_host_name + 26);
                            format_text((u32)text_buffer, (u32)qualification_news_2_text_27, 100, competition->name_gender, competition->name_gender, *(s8 *)(host_name + 26), *(s8 *)(host_name + 26), *(s32 *)(locals_base + 8), *(s32 *)(locals_base + 8), (u32)team_list_text, *(s32 *)locals_base, (s32)competition + 4, host_name, second_host_name);
                        } else {
                            format_text((u32)text_buffer, (u32)qualification_news_2_text_28, 100, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Competition *)(competition_id * 107 + competitions))->name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, ((Nation *)(nations + host_id * 290))->short_name_gender, (u32)team_list_text, *(s32 *)locals_base, competition_id * 107 + competitions + 4, nations + host_id * 290 + 56);
                        }
                    }
                }
            }
        }
    }
    ((T *)news_text_item)->set_text((u32)text_buffer);
    *(s8 *)(locals_base + 12) = 0;
    if (*(s32 *)(locals_base + 4) > 0) {
        s32 i = 0;
        do {
            s32 team_offset = *(s32 *)((u32)team_ids + i * 4) * 581;
            ((T *)news_text_item)->add_replacement(team_offset + *(s32 *)&clubs + 4, 2005, team_offset + *(s32 *)&clubs);
            ((T *)news_text_item)->add_replacement(team_offset + *(s32 *)&clubs + 56, 2005, team_offset + *(s32 *)&clubs);
            s8 next_i = *(s8 *)(locals_base + 12) += 1;
            i = next_i;
        } while (i < *(s32 *)(locals_base + 4));
    }
    if (host_id > -1) {
        s32 host_offset = host_id * 290;
        ((T *)news_text_item)->add_replacement(host_offset + nations + 56, 2005, get_national_team(host_offset + nations));
    }
    if (second_host_id > -1) {
        s32 second_host_offset = second_host_id * 290;
        ((T *)news_text_item)->add_replacement(second_host_offset + nations + 56, 2005, get_national_team(second_host_offset + nations));
    }
    s32 competition_offset = competition_id * 107;
    ((T *)news_text_item)->add_replacement(competitions + competition_offset + 4, 2000, competitions + competition_offset);
    return ((T *)news_text_item)->add_replacement(competition_offset + competitions + 56, 2000, competition_offset + competitions);
}
