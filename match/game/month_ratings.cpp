// month_ratings.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00767af0 exact
u32 *MonthRatings::init_month_ratings(char *file)
{
    u32 *ratings = (u32 *)this;
    u8 *base;
    base = (u8 *)ratings;
    s32 call_callee = file != 0;
    *(base + 12) = 0xff;
    *(u16 *)(base + 13) = 0;
    *(u32 *)base = 0;
    *(u32 *)(base + 4) = 0;
    *(u32 *)(base + 8) = 0;
    if (call_callee) {
        ((MonthRatings *)ratings)->load_from_disk(file);
    }
    return ratings;
}

// fn_00767b20 exact
u32 MonthRatings::load_from_disk(char *file)
{
    s32 *self = (s32 *)this;
    char *entries;
    s32 count_slot = (s32)(self + 1);
    if (read_buffered((char *)count_slot, 4, 1, (ZipArchive *)file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(month_ratings_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 86, month_ratings_load_from_disk_text_1);
            }
        }
    } else {
        s32 entry_count = *(s32 *)count_slot;
        if (entry_count != 0) {
            self[2] = entry_count;
            entries = (char *)allocate(entry_count * 12);
            *self = (s32)entries;
            if (entries == 0) {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(month_ratings_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 98, month_ratings_load_from_disk_text_2);
                    }
                }
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, 0);
                return 0;
            }
            if (read_buffered(entries, 12, *(s32 *)count_slot, (ZipArchive *)file) != *(s32 *)count_slot) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(month_ratings_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_3, 105, month_ratings_load_from_disk_text_3);
                    }
                }
                format_text(message_title, load_error_title);
                format_text(message_body, load_error_format, message_text);
                show_message(message_title, message_body, 0);
                return 0;
            }
        }
        if (read_buffered((char *)(self + 3), 1, 1, (ZipArchive *)file) != 1) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(month_ratings_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_4, 113, month_ratings_load_from_disk_text_4);
                }
            }
        } else {
            if (read_buffered((char *)((s32)self + 13), 2, 1, (ZipArchive *)file) != 1) {
                char file_name_5[256];
                {
                    char file_type_5[256];
                    split_path(month_ratings_source, 0, 0, file_name_5, file_type_5);
                    print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_5, 120, month_ratings_load_from_disk_text_5);
                }
            } else {
                return 1;
            }
        }
    }
    ;
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
    return 0;
}

// fn_00767d60 exact
void MonthRatings::save_to_disk(char *file)
{
    s32 count_slot = (s32)&this->entry_count;
    if (write_buffered((char *)count_slot, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(month_ratings_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 138);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        s32 entry_count = *(s32 *)count_slot;
        if (entry_count != 0 && write_buffered(this->entries, 12, entry_count, (BufferedFile *)file) != *(s32 *)count_slot) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(month_ratings_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 147);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            if (write_buffered((char *)&this->month, 1, 1, (BufferedFile *)file) != 1) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(month_ratings_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 155);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                if (write_buffered((char *)&this->year, 2, 1, (BufferedFile *)file) != 1) {
                    {
                        char file_name_4[256];
                        {
                            char file_type_4[256];
                            split_path(month_ratings_source, 0, 0, file_name_4, file_type_4);
                            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 162);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
            }
        }
    }
}

// fn_00767ee0 exact
void MonthRatings::add_match_ratings(MatchFixture *fixture, s32 match)
{
    Person *person;
    s32 team_players = match + 400;
    for (s32 sides_left = 2; sides_left != 0; sides_left--) {
        s8 i = 0;
        s32 player = team_players;
        do {
            if (*(s8 *)(player + 29) != -5 && (i < 11 || *(s8 *)(player + 50) != -1)) {
                person = &persons[*(s32 *)player];
                if (person == 0 || person->id < person_count) {
                    add_player_rating(player);
                }
            }
            i++;
            player += 73;
        } while (i < 20);
        team_players += 1573;
    }
}

// fn_00767f60 exact
void MonthRatings::reset_for_month(u8 first, u16 second)
{
    MonthRatings *self = this;
    char *pointer;
    pointer = self->entries;
    if (pointer != 0) {
        free_memory((s32)pointer);
        self->entries = 0;
    }
    self->field_8 = 0;
    self->entry_count = 0;
    self->month = first;
    self->year = second;
}

// fn_00767fa0 plays
void MonthRatings::add_player_rating(s32 match_player)
{
    char unused[512];
    s32 *self = (s32 *)this;
    PlayerRatingTally *entry;
    s32 new_count;
    char *entries;
    s32 division_id;
    Competition *division;
    Club *club;
    s32 new_id;
    s32 new_capacity;
    s32 capacity;
    s32 entry_count;
    s32 i;
    s32 person_id;
    i = 0;
    entry_count = self[1];
    entries = (char *)*self;
    if (entry_count > 0) {
        person_id = *(s32 *)match_player;
        entry = (PlayerRatingTally *)entries;
        do {
            if (entry->person_id == person_id) {
                entry->rating_total += *(u8 *)(match_player + 53);
                entry->appearance_count++;
                return;
            }
            i++;
            entry++;
        } while (i < entry_count);
    }
    capacity = self[2];
    if (entry_count == capacity) {
        new_capacity = capacity + 300;
        self[2] = new_capacity;
        if (entries == 0) {
            entries = (char *)allocate(new_capacity * 12);
        } else {
            entries = (char *)resize_memory_block((s32)entries, new_capacity * 12);
        }
        *self = (s32)entries;
        if (entries == 0) {
            REPORT_ERROR(month_ratings_source, 277);
            return;
        }
    }
    new_id = *(s32 *)match_player;
    division_id = -1;
    club = persons[new_id].club;
    if (club == 0) {
        division_id = -1;
    } else {
        division = club->division;
        if (division != 0) {
            division_id = division->id;
        }
    }
    ((PlayerRatingTally *)entries)[self[1]].person_id = new_id;
    ((PlayerRatingTally *)*self)[self[1]].division_id = division_id;
    ((PlayerRatingTally *)*self)[self[1]].rating_total = 0;
    ((PlayerRatingTally *)*self)[self[1]].age = *(s8 *)((s32)persons + *(s32 *)match_player * 110 + 24);
    ((PlayerRatingTally *)*self)[self[1]].appearance_count = 0;
    new_count = self[1] += 1;
    entry = &((PlayerRatingTally *)*self)[new_count - 1];
    entry->rating_total += *(u8 *)(match_player + 53);
    entry->appearance_count++;
}

// fn_00768130 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

PlayerRatingTally *MonthRatings::find_best_rated(s32 division_id, s32 age_limit)
{
    char *entries;
    s8 next_min;
    Competition *division;
    Club *club;
    Person *person;
    Person *people;
    s32 older_ahead = 0;
    s32 min_games = 3;
    here::sort_array((s32)this->entries, this->entry_count, 12, (u32)compare_average_ratings);
    entries = this->entries;
    s32 entry_count = this->entry_count;
    people = persons;
    s8 max_age = age_limit;
    do {
        PlayerRatingTally *entry = (PlayerRatingTally *)entries;
        for (s32 i = 0; i < entry_count; i = i + 1, entry = entry + 1) {
            if ((division_id == -1 || entry->division_id == division_id) && entry->appearance_count >= (s8)min_games) {
                if (max_age != -1) {
                    if (entry->age > max_age) {
                        older_ahead++;
                        continue;
                    }
                    if (older_ahead < 3) {
                        continue;
                    }
                }
                person = &people[entry->person_id];
                if (division_id != -1) {
                    club = person->club;
                    if (club != 0) {
                        division = club->division;
                        if (division != 0 && division->id == division_id) {
                            return entry;
                        }
                    }
                    max_age = age_limit;
                } else {
                    return entry;
                }
            }
        }
        next_min = min_games - 1;
        min_games = (u8)next_min;
    } while (next_min >= 0);
    return 0;
}
