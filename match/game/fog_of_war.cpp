// fog_of_war.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005af630 exact
extern "C" s32 *memset(s32 *, s32, u32);

FogOfWar *FogOfWar::init_fog_of_war(char *file_name)
{
    Person *person;
    Person *person_2;
    memset((s32 *)this, 0, 64);
    if (is_fog_enabled != 0 && file_name != 0 && load_fog_of_war(file_name) == 0) {
        for (s32 i = 0; i < 16; i++) {
            person_2 = persons;
            person = &person_2[person_count - i - 1];
            if (person->classification == 1) {
                add_fog_for_person(person);
            }
        }
    }
    return this;
}

// fn_005af6a0 exact
void FogOfWar::clear_fog_of_war()
{
    u32 *self = (u32 *)this;
    for (u32 i = 0; i != 16; ++i) {
        u32 item = self[i];
        if (item) {
            u32 data = *(u32 *)item;
            if (data) {
                free_memory(data);
                *(u32 *)item = 0;
            }
            delete_object((s32)item);
        }
    }
}

// fn_005af6e0 plays
struct T {
    u32 load_fog_of_war(s32);  // fn_005af6e0
};
extern "C" s32 abs(s32);
struct fn_005aff00 { u8 body[0x8]; fn_005aff00(s32); };
void before() {}

u32 T::load_fog_of_war(s32 file_name)
{
    s32 *self = (s32 *)this;
    s32 frame[1];
    ZipArchive *file;
    s32 result;
    FogOfWar *new_fog;
    FogOfWar *person_record;
    FogOfWar *person_fog;
    Person *person;
    Person *person_2;
    Person *person_3;
    if (abs(save_version) < 0x3e036) {
        for (s32 index = 0; index < 16; index++) {
            person_3 = persons;
            person_2 = &person_3[person_count - index - 1];
            person = person_2;
            if (person_2->classification == 1 && person != 0) {
                s32 fog_index = person_count - person->id - 1;
                person_fog = (FogOfWar *)new fn_005aff00((s32)person);
                self[fog_index] = (s32)person_fog;
            }
        }
    } else {
        if (file_name == 0) {
            REPORT_ERROR(fog_of_war_source, 153);
            result = 0;
            return result;
        }
        file = (ZipArchive *)open_zip_entry((char *)file_name, load_fog_of_war_text_1, 0, 22, 4);
        if (file == 0) {
            REPORT_ERROR(fog_of_war_source, 161);
            result = 0;
            return result;
        }
        if (read_buffered((char *)&is_fog_enabled, 1, 1, file) != 1) {
            REPORT_ERROR(fog_of_war_source, 167);
            result = 0;
            return result;
        }
        if (is_fog_enabled == 0) {
            flush_buffered((u32)&file);
        } else {
            s32 count = 0;
            person_record = (FogOfWar *)self;
            while (count < 16) {
                if (read_buffered((char *)frame, 4, 1, file) != 1) {
                    REPORT_ERROR(fog_of_war_source, 184);
                    result = 0;
                    return result;
                }
                if (frame[0] == 0) {
                    person_record->fog_table = 0;
                } else {
                    new_fog = (FogOfWar *)new fn_005aff00(0);
                    person_record->fog_table = (char *)new_fog;
                    if (new_fog == 0) {
                        REPORT_ERROR(fog_of_war_source, 196);
                        for (s32 count_2 = 16; count_2 != 0; count_2--) {
                            s32 fog_object = *self;
                            if (fog_object != 0) {
                                s32 fog_buffer = *(s32 *)fog_object;
                                if (fog_buffer != 0) {
                                    free_memory(fog_buffer);
                                    *(s32 *)fog_object = 0;
                                }
                                delete_object(fog_object);
                            }
                            self++;
                        }
                        result = 0;
                        return result;
                    }
                    if (new_fog->read_fog_table((char *)file) == 0) {
                        REPORT_ERROR(fog_of_war_source, 209);
                        for (s32 left = 16; left != 0; left--) {
                            s32 old_fog = *self;
                            if (old_fog != 0) {
                                s32 value_2 = *(s32 *)old_fog;
                                if (value_2 != 0) {
                                    free_memory(value_2);
                                    *(s32 *)old_fog = 0;
                                }
                                delete_object(old_fog);
                            }
                            self++;
                        }
                        flush_buffered((u32)&file);
                        result = 0;
                        return result;
                    }
                }
                count++;
                person_record = (FogOfWar *)&person_record->person_record;
            }
            flush_buffered((u32)&file);
        }
    }
    ;
    result = 1;
    return result;
}

// fn_005afad0 exact
void FogOfWar::save_fog_of_war(char *file_name)
{
    char unused[256];
    char unused_2[256];
    char *text;
    s32 value = 1;
    s32 value_2 = 0;
    if (file_name == 0) {
        REPORT_ERROR(fog_of_war_source, 245);
        return;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry(file_name, load_fog_of_war_text_1, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fog_of_war_source, 253);
        return;
    }
    if (write_buffered((char *)&is_fog_enabled, 1, 1, file) != 1) {
        REPORT_ERROR(fog_of_war_source, 259);
        return;
    }
    if (is_fog_enabled == 0) {
        flush_buffered((u32)&file);
        return;
    }
    s32 index = 0;
    while (index < 16) {
        text = (char *)file;
        if (((s32 *)this)[index] != 0) {
            s32 result = write_buffered((char *)&value, 4, 1, (BufferedFile *)text);
            if (result != 1) {
                REPORT_ERROR(fog_of_war_source, 278);
                return;
            }
            ((FogOfWar *)((s32 *)this)[index])->write_fog_table((char *)file);
        } else {
            s32 written_count = write_buffered((char *)&value_2, 4, 1, (BufferedFile *)text);
            if (written_count != 1) {
                REPORT_ERROR(fog_of_war_source, 287);
                return;
            }
        }
        index++;
    }
    flush_buffered((u32)&file);
}

// fn_005afce0 exact
void FogOfWar::update_fog_of_war()
{
    FogOfWar *self = this;
    FogOfWar *entry;
    for (u32 index = 0; index < 16u; ++index) {
        entry = (FogOfWar *)((u32 *)self)[index];
        if (entry != 0) {
            entry->age_fog_entries();
        }
    }
}

// fn_005afd00 exact
void FogOfWar::clear_fog_for_person(Person *person)
{
    FogOfWar *self = this;
    u32 *row;
    if (person == 0) {
        return;
    }
    s32 index = (s32)person->id;
    s32 limit = person_count;
    if (index >= limit) {
        return;
    }
    if (is_fog_enabled == 0) {
        return;
    }
    u32 offset = 0;
    u32 remaining = 16u;
    do {
        row = (u32 *)*(u32 *)((u32)self + offset);
        if (row != 0 && row[1] != 0) {
            index = (s32)person->id;
            if (index < person_count && is_fog_enabled != 0) {
                u32 base = *row;
                *(u8 *)(base + (u32)index * 9u) = 0;
            }
        }
        offset += 4u;
        remaining--;
    } while (remaining != 0);
}

// fn_005afd70 exact
struct T {
    void add_fog_for_person(u32);  // fn_005afd70
};
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_005aff00 { u8 body[0x8]; fn_005aff00(u32); };

void T::add_fog_for_person(u32 input)
{
    FogOfWar *self = (FogOfWar *)this;
    FogOfWar *result;
    if (input) {
        u32 index = person_count;
        index = index - (u32)((Person *)input)->id - 1;
        result = (FogOfWar *)new fn_005aff00(input);
        ((u32 *)self)[index] = (u32)result;
    }
    result;
}

// fn_005afde0 exact
Person *FogOfWar::get_fog_entry(Person *person)
{
    if (person == 0) {
        return person;
    }
    return (Person *)*(s32 *)((s32)this + person_count * 4 - person->id * 4 - 4);
}

// fn_005afe00 exact
void FogOfWar::refresh_fog_for_clubs(Person *person, Row1573_416 *start_index)
{
    Person *person_2;
    Person *manager;
    Club *club;
    Person *person_3;
    s8 side_index;
    for (s8 side = 0; side < 2; side++) {
        if (side == 0) {
            club = (Club *)*(s32 *)((s32)person + 32);
            side_index = 0;
        } else {
            club = (Club *)*(s32 *)((s32)person + 28);
            side_index = 1;
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            manager = club->manager;
            if (manager != 0) {
                person_2 = (Person *)*(s32 *)(*(s32 *)&fog_of_war + person_count * 4 - manager->id * 4 - 4);
                if (person_2 != 0) {
                    s8 count = 0;
                    s32 slot = (s32)&start_index[side_index] + 400;
                    do {
                        s32 person_id = *(s32 *)slot;
                        if (person_id != -1 && *(s32 *)(slot + 4) != -1 && (count <= 10 || *(s8 *)(slot + 50) != -1)) {
                            person_3 = &persons[person_id];
                            if (person_3 == 0 || person_3->id < person_count) {
                                person_2->update_fog_by_scout(person_3, 0);
                            }
                        }
                        count++;
                        slot += 73;
                    } while (count < 20);
                }
            }
        }
    }
}

// fn_005aff00 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

FogOfWar *FogOfWar::create_fog_table(Person *person)
{
    s32 *self = (s32 *)this;
    char text[8];
    char out[200];
    Person *person_ptr;
    char *table;
    table = (char *)allocate(person_count * 9);
    *self = (s32)table;
    if (table != 0 && person != 0) {
        self[1] = (s32)person;
        format_text(out, fog_table_text_1);
        screens.send_message_packet(out, 0, person_count, -1);
        s32 count = person_count;
        person_ptr = persons;
        for (s32 i = 0; i < count; i = i + 1, person_ptr = person_ptr + 1) {
            ((T *)(i * 9 + *self + 1))->copy_date((u32)text, (u32)&game_date);
            *(s8 *)(i * 9 + *self) = ((FogOfWar *)self)->compute_fog_level((Person *)self[1], person_ptr);
            if (i % 1000 == 0) {
                screens.send_message_packet(out, i, person_count, -1);
            }
            count = person_count;
        }
        screens.send_message_packet(out, count, count, -1);
    }
    return (FogOfWar *)self;
}

// fn_005b0010 exact
u32 FogOfWar::read_fog_table(char *file)
{
    s32 count;
    if (read_buffered((char *)&count, 4, 1, (ZipArchive *)file) != 1) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(fog_of_war_source, 560);
                return 0;
            }
        }
    }
    s32 person_count_2 = count;
    if (person_count_2 >= 0 && person_count_2 <= person_count) {
        this->person_record = &persons[person_count_2];
        if (read_buffered(this->fog_table, 9, person_count, (ZipArchive *)file) != person_count) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(fog_of_war_source, 574);
                    return 0;
                }
            }
        }
        return 1;
    }
    {
        char unused_5[256];
        {
            char unused_6[256];
            REPORT_ERROR(fog_of_war_source, 565);
            return 0;
        }
    }
}

// fn_005b0170 exact
s32 FogOfWar::write_fog_table(char *file)
{
    s32 person_record = this->person_record->id;
    if (write_buffered((char *)&person_record, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(fog_of_war_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 596);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 written_count = write_buffered(this->fog_table, 9, person_count, (BufferedFile *)file);
    if (written_count != person_count) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(fog_of_war_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 603);
            }
        }
        s32 result_3 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_3;
    }
    return written_count;
}

// fn_005b0260 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

void FogOfWar::age_fog_entries()
{
    char text[8];
    Person *person;
    person = persons;
    for (s32 index = 0; index < person_count; index = index + 1, person = person + 1) {
        if (*(s8 *)((s32)this->fog_table + index * 9) != 0 && ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)((s32)this->fog_table + index * 9 + 1), (Person *)*(s32 *)((s32)this->fog_table + index * 9 + 5)) > 540) {
            ((T *)(index * 9 + (s32)this->fog_table + 1))->copy_date((u32)text, (u32)&game_date);
            *(s8 *)(index * 9 + (s32)this->fog_table) -= 1;
        }
        s8 result = fog_level_for_pair(this->person_record, person);
        if (*(s8 *)((s32)this->fog_table + index * 9) < result) {
            *(s8 *)((s32)this->fog_table + index * 9) = result;
        }
    }
}

// fn_005b02f0 plays
u8 Person::get_fog_level(Person *person)
{
    Person *person_2;
    Club *club;
    Club *club_2;
    s32 first_name;
    Nation *national_job_nation;
    Club *club_3;
    person_2 = person;
    if (person_2 != 0) {
        first_name = (s32)this->first_name;
        if (first_name != 0) {
            if (person_2->id >= person_count) {
                return 3;
            }
            if (is_fog_enabled == 0) {
                return 3;
            }
            club_2 = (Club *)*(s32 *)(first_name + 57);
            if (club_2 != 0) {
                if (person_2->club == club_2) {
                    return 3;
                }
                club_3 = club_of(person_2);
                club_2 = (Club *)*(s32 *)((s32)this->first_name + 57);
                if (club_3 == club_2) {
                    return 3;
                }
            }
            national_job_nation = person_2->national_job_nation;
            if (national_job_nation != 0 && (s32)national_job_nation == *(s32 *)&this->first_name->name[36]) {
                return 3;
            }
            club = person_2->club;
            if (club != 0 && club_2 != 0 && (s32)get_linked_club(club, (Person *)&person, 1) == *(s32 *)((s32)this->first_name + 57)) {
                return 3;
            }
            return *(s8 *)(person_2->id * 9 + this->id);
        }
    }
    return 0;
}

// fn_005b03e0 plays alone
#include "game.h"
#pragma optimize("p", on)

u8 FogOfWar::compute_fog_level(Person *viewer, Person *target)
{
    s16 years_since_club;
    Club *club;
    NonPlayer *non_player;
    Player *player;
    Nation *nation;
    s32 national_job_nation;
    s8 fog_level;
    s8 fog_level_2;
    s32 fog_level_3;
    s8 fog_level_4;
    s8 fog_level_5;
    s32 same_nation;
    s16 years_since_club_2;
    Club *club_2;
    NonPlayer *non_player_2;
    Player *player_2;
    s32 value_6;
    NonPlayer *non_player_3;
    Player *player_3;
    s32 value_7;
    s16 years_since_club_3;
    Club *club_3;
    s32 same_division;
    Player *player_4;
    Nation *nation_2;
    Club *club_4;
    Nation *nation_3;
    Club *club_5;
    s32 national_job_nation_2;
    Club *club_6;
    Nation *national_job_nation_3;
    same_nation = 0;
    player_4 = target->player;
    fog_level_3 = 0;
    fog_level = 0;
    if (player_4 == 0) {
        return 3;
    }
    nation_2 = target->nation;
    nation_3 = viewer->nation;
    if (nation_3 == nation_2) {
        same_nation = 1;
    }
    national_job_nation_3 = target->national_job_nation;
    if (national_job_nation_3 != 0 && national_job_nation_3 == viewer->national_job_nation) {
        return 3;
    }
    club_3 = viewer->club;
    value_7 = 0;
    if (club_3 != 0 && (club_6 = target->club) != 0 && club_3->nation == club_6->nation) {
        value_7 = 1;
    } else {
        national_job_nation_2 = (s32)viewer->national_job_nation;
        if (national_job_nation_2 != 0) {
            club_5 = target->club;
            if (club_5 != 0 && *(s32 *)(national_job_nation_2 + 83) == (s32)club_5->nation) {
                value_7 = 1;
            }
        }
    }
    club_4 = target->club;
    value_6 = 0;
    if (club_4 != 0) {
        value_6 = 0;
        if (club_4->nation == nation_3) {
            value_6 = 1;
        }
    }
    same_division = 0;
    if (club_3 != 0) {
        if (club_3->nation == nation_2) {
            fog_level_3 = 1;
        }
        fog_level_2 = fog_level_3;
        fog_level_4 = fog_level_3;
        fog_level_5 = fog_level_3;
        fog_level = fog_level_3;
        same_division = 0;
        if (club_3 != 0) {
            same_division = 0;
            fog_level = fog_level_5;
            if (club_4 != 0) {
                same_division = 0;
                fog_level = fog_level_4;
                if (club_3->division == club_4->division) {
                    same_division = 1;
                    fog_level = fog_level_2;
                }
            }
        }
    }
    if (target != 0 && nation_2 != 0 && ((double)(nation_2->reputation / 10) * (double)(u8)target->international_caps > 8.5 || player_4->world_reputation > 0x1482)) {
        return 3;
    }
    if ((s8)same_division != 0 && *(s8 *)&target->year_of_birth > 19) {
        return 3;
    }
    if (club_3 != 0 && target != 0) {
        years_since_club_3 = ((PlayerStats *)player_stats)->get_years_since_club(target, club_3);
        if (years_since_club_3 != -1 && years_since_club_3 < 2) {
            return 3;
        }
    }
    if ((s8)value_7 != 0) {
        player_3 = target->player;
        if (player_3 != 0) {
            if (player_3->current_reputation > 0x109a) {
                return 3;
            }
        } else {
            non_player_3 = target->non_player;
            if (non_player_3 != 0 && non_player_3->current_reputation > 0x109a) {
                return 3;
            }
        }
        if (*(s8 *)&target->year_of_birth > 21) {
            return 2;
        }
        club_2 = viewer->club;
        if (club_2 != 0 && target != 0) {
            years_since_club_2 = ((PlayerStats *)player_stats)->get_years_since_club(target, club_2);
            if (years_since_club_2 != -1 && years_since_club_2 < 3) {
                return 2;
            }
        }
        return 1;
    }
    if ((s8)value_6 != 0) {
        player_2 = target->player;
        if (player_2 != 0) {
            if (player_2->current_reputation > 0x109a) {
                return 3;
            }
        } else {
            non_player_2 = target->non_player;
            if (non_player_2 != 0 && non_player_2->current_reputation > 0x109a) {
                return 3;
            }
        }
        if (*(s8 *)&target->year_of_birth > 23) {
            return 2;
        }
        club_2 = viewer->club;
        if (club_2 != 0 && target != 0) {
            years_since_club_2 = ((PlayerStats *)player_stats)->get_years_since_club(target, club_2);
            if (years_since_club_2 != -1 && years_since_club_2 < 3) {
                return 2;
            }
        }
        return 1;
    }
    if ((s8)same_nation == 0 && fog_level == 0) {
        national_job_nation = (s32)viewer->national_job_nation;
        if (national_job_nation != 0) {
            nation = (Nation *)*(s32 *)(national_job_nation + 83);
            if (nation != 0 && nation->number_of_staff < 1000 && nation == target->nation) {
                return 1;
            }
        }
        return 0;
    }
    player = target->player;
    if (player != 0) {
        if (player->current_reputation > 0x109a) {
            return 3;
        }
    } else {
        non_player = target->non_player;
        if (non_player != 0 && non_player->current_reputation > 0x109a) {
            return 3;
        }
    }
    if (*(s8 *)&target->year_of_birth > 23) {
        return 2;
    }
    club = viewer->club;
    if (club != 0 && target != 0) {
        years_since_club = ((PlayerStats *)player_stats)->get_years_since_club(target, club);
        if (years_since_club != -1 && years_since_club < 3) {
            return 2;
        }
    }
    return 1;
}

// fn_005b06e0 plays alone
#include "game.h"
struct T {
    u8 fog_level_for_pair(u32, u32);  // fn_005b06e0
};
#pragma optimize("p", on)

u8 T::fog_level_for_pair(u32 viewer, u32 target)
{
    s32 value;
    Block197 *target_block;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 same_nation;
    s32 value_8;
    s32 value_9;
    s8 value_10;
    s8 value_11;
    s32 value_12;
    s8 value_13;
    s32 same_division;
    Person *person;
    Club *club;
    Club *club_2;
    Club *club_3;
    Nation *nation;
    s32 value_14;
    Club *club_4;
    Club *club_5;
    s32 value_15;
    s32 viewer_2;
    Nation *nation_2;
    Nation *nation_3;
    Club *target_club;
    person = (Person *)viewer;
    target_block = (Block197 *)*(s32 *)(&viewer + 1);
    nation_3 = person->nation;
    same_nation = 0;
    nation_2 = target_block->field_1a;
    value_10 = 0;
    if (nation_3 == nation_2) {
        same_nation = 1;
    }
    club_4 = person->club;
    value_7 = 0;
    if (club_4 != 0) {
        target_club = target_block->club;
        value_12 = 0;
        if (target_club != 0) {
            value_12 = 0;
            if (club_4->nation == target_club->nation) {
                value_12 = 1;
            }
        }
        value_11 = value_12;
        value_13 = value_12;
        value_10 = value_12;
        value_7 = 0;
        if (club_4 != 0) {
            value_7 = 0;
            value_10 = value_13;
            if (club_4->nation == nation_2) {
                value_7 = 1;
                value_10 = value_11;
            }
        }
    }
    club_5 = target_block->club;
    value_4 = 0;
    if (club_5 != 0) {
        value_4 = 0;
        if (club_5->nation == nation_3) {
            value_4 = 1;
        }
    }
    same_division = 0;
    if (club_4 != 0) {
        same_division = 0;
        if (club_5 != 0) {
            same_division = 0;
            if (club_4->division == club_5->division) {
                same_division = 1;
            }
        }
    }
    if (target_block != 0 && nation_2 != 0) {
        viewer = nation_2->reputation / 10;
        viewer_2 = viewer;
        viewer = target_block->field_22;
        if ((double)viewer_2 * (double)(s32)viewer <= 8.5) {
            value_15 = target_block->field_61;
            if (value_15 != 0) {
                if (*(s16 *)(value_15 + 13) > 0x1482) {
                    return 3;
                }
            } else {
                value_14 = target_block->field_69;
                if (value_14 != 0 && *(s16 *)(value_14 + 12) > 0x1482) {
                    return 3;
                }
            }
        } else {
            return 3;
        }
    }
    if (club_5 != 0 && club_5 == club_4) {
        return 3;
    }
    nation = target_block->field_24;
    if (nation != 0 && nation == person->national_job_nation) {
        return 3;
    }
    club_3 = club_of((Person *)target_block);
    if (club_3 == person->club) {
        return 3;
    }
    club_2 = target_block->club;
    if (club_2 != 0 && get_linked_club(club_2, (Person *)&viewer, 1) == person->club) {
        return 3;
    }
    if (club_of((Person *)target_block) != 0) {
        club = club_of((Person *)target_block);
        if (get_linked_club(club, (Person *)&viewer, 1) == person->club) {
            return 3;
        }
    }
    if ((s8)same_division != 0) {
        return 2;
    }
    if (value_10 != 0) {
        value_9 = target_block->field_61;
        if (value_9 != 0) {
            if (*(s16 *)(value_9 + 11) > 0x109a) {
                return 2;
            }
        } else {
            value_8 = target_block->field_69;
            if (value_8 != 0 && *(s16 *)(value_8 + 10) > 0x109a) {
                return 2;
            }
        }
        if (target_block->field_18 > 21) {
            return 1;
        }
    }
    if ((s8)same_nation != 0 || (s8)value_7 != 0) {
        value_6 = target_block->field_61;
        if (value_6 != 0) {
            if (*(s16 *)(value_6 + 11) > 0x109a) {
                return 2;
            }
        } else {
            value_5 = target_block->field_69;
            if (value_5 != 0 && *(s16 *)(value_5 + 10) > 0x109a) {
                return 2;
            }
        }
        if (target_block->field_18 > 21) {
            return 1;
        }
    }
    if ((s8)value_4 != 0) {
        value_3 = target_block->field_61;
        if (value_3 != 0) {
            if (*(s16 *)(value_3 + 11) > 0x109a) {
                return 1;
            }
        } else {
            value = target_block->field_69;
            if (value != 0 && *(s16 *)(value + 10) > 0x109a) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_005b09d0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    s8 fn_00544410(s32, s8);
}

void Person::update_fog_by_scout(Person *person, Person *scout)
{
    char text[8];
    if (person != 0 && person->id < person_count) {
        ((T *)(person->id * 9 + this->id + 1))->copy_date((u32)text, (u32)&game_date);
        if (scout != 0 && scout->non_player != 0) {
            if (*(s8 *)(person->id * 9 + this->id) != 3) {
                s8 level = here::fn_00544410((s32)scout->non_player, scout->non_player->judgement);
                s8 roll = random_below(level);
                if (level < 15 && roll == 0) {
                    *(s8 *)(person->id * 9 + this->id) += 1;
                    return;
                }
                if (*(s8 *)(person->id * 9 + this->id) == 0 && roll < 6) {
                    *(s8 *)(person->id * 9 + this->id) = 2;
                    return;
                }
                *(s8 *)(person->id * 9 + this->id) = 3;
                return;
            }
        } else {
            *(s8 *)(person->id * 9 + this->id) = 3;
        }
    }
}

// fn_005b0ab0 exact
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s32 fn_0090bde0(s32, s32);
    void fn_009466d0(s32, s32, s32) throw();
}
inline s32 get() {
    s32 v = here::fn_0090bde0((u32)((((((u8 *)&video_folder))))), (u32)((((((u8 *)&fonts_folder_name))))));
    if (v == 0) v = here::fn_0090bde0((u32)((((((u8 *)&extra_data_folder))))), (u32)((((((u8 *)&fonts_folder_name))))));
    if (v != 0) {
        here::fn_009466d0((u32)((((((u8 *)&font_folder))))), v, 260);
        *(s8 *)&font_folder_last_char = 0;
        return 1;
    }
    *(s8 *)&font_folder = 0;
    return 0;
}

FogOfWar *FogOfWar::create_fog_storage()
{
    FogOfWar *self = this;
    char *object;
    if (is_font_list_loaded == 0) {
        if (get()) {
            if (load_font_list() != 0) is_font_list_loaded = 1;
        }
    }
    ;
    object = allocate_object(35);
    self->fog_table = object;
    memset((s32 *)object, 0, 35);
    return self;
}

// fn_005b0b40 exact
char *FogOfWar::free_fog_storage()
{
    free_font_tables();
    return delete_object((s32)this->fog_table);
}

// fn_005b0b60 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_00946aae(s32) throw();
}

u32 FogOfWar::load_font_2(s32 size)
{
    struct Frame {
        s32 out_error;
        char text[264];
        char file_type[260];
    } frame;
    s32 *font_handle;
    Finance *memory_pool;
    s32 read_ok;
    char *result;
    char *object;
    u16 value_3;
    char *font_list;
    char *font_file_path;
    char *font_file_name;
    font_handle = (s32 *)this->fog_table;
    free_font_tables();
    s32 current_font_2 = current_font;
    font_file_name = 0;
    switch (size) {
    default:
        if (current_font_2 < 0) {
            font_file_name = load_font_2_text_1;
        }
        break;
    case 3:
        font_file_name = load_font_2_text_2;
        break;
    case 2:
        if (current_font_2 < 0) {
            font_file_name = load_font_2_text_3;
        }
        break;
    case 1:
        if (current_font_2 < 0) {
            font_file_name = load_font_2_text_4;
        }
        break;
    }
    if (font_file_name != 0) {
        value_3 = 0;
    } else {
        font_list = loaded_font_list;
        s32 font_entry = current_font_2 * 10 + (s32)font_list;
        value_3 = *(s16 *)(font_entry + 8);
        font_file_name = (char *)*(s32 *)font_entry;
    }
    if (current_font_2 >= 0 && size != 3) {
        {
            fn_00945b13(frame.text, 0, font_folder, font_file_name, 0);
        }
    } else {
        font_file_path = build_file_path(video_folder, font_file_name);
        {
            char font_path[264];
            fn_009466d0(font_path, font_file_path, 260);
            font_path[259] = 0;
        }
    }
    {
        char path[264];
        split_path(path, 0, 0, 0, frame.file_type);
        if ((string_length_checked(frame.file_type, load_font_2_text_5) == 0 || string_length_checked(frame.file_type, load_font_2_text_6) == 0 || string_length_checked(frame.file_type, load_font_2_text_7) == 0) && value_3 <= 0) {
            result = open_file(path, binary_read_mode);
            if (result != 0) {
                if (fn_00946a22((s32)result, 0, 2) == 0) {
                    s32 length = here::fn_00946aae((s32)result);
                    if (length != 0) {
                        object = allocate_object(length);
                        font_handle[1] = (s32)object;
                        if (result != 0) {
                            if (fn_00946a22((s32)result, 0, 0) != 0) {
                                read_ok = 0;
                            } else {
                                read_ok = read_file((s32)object, length, 1, result) - 1 == 0;
                            }
                            close_file((s32)result);
                            if (read_ok != 0) {
                                memory_pool = create_memory_pool((u32)&frame.out_error);
                                s32 value = (s32)(font_handle + 1);
                                font_handle[2] = (s32)memory_pool;
                                font_handle[3] = create_file_stream(memory_pool, *(s32 *)value, length, &frame.out_error);
                                *font_handle = 1;
                                return 1;
                            }
                        }
                        return 0;
                    }
                }
                if (result != 0) {
                    close_file((s32)result);
                }
                return 0;
            }
        }
    }
    return 0;
}

// fn_005b0d80 plays
u32 Formation::draw_text_line(s32 bounds, Block42 *value, s32 value_2, s32 flags, s32 font_size, u32 colour, s32 value_3, s32 clip_fn)
{
    Formation *self = this;
    s32 *pointer;
    FileLlist *served_ban_file_2;
    Discipline *glyph;
    s16 text_char;
    s16 value_6;
    u8 value_7;
    u8 value_8;
    s16 value_9;
    u8 value_10;
    u8 value_11;
    u8 value_12;
    u8 value_13;
    u8 value_14;
    s16 value_15;
    u8 value_16;
    u8 value_17;
    u8 value_18;
    s16 value_19;
    u8 value_20;
    u8 value_21;
    u8 value_22;
    s16 value_23;
    u8 value_24;
    u8 value_25;
    pointer = (s32 *)self->field_0;
    if (*pointer == 0) {
        return 0;
    }
    if ((s8)(flags & 128) != 0) {
        flags = flags & 0xff7f;
        self->draw_text_line(bounds, value, value_2, flags | 80, font_size, 0, value_3, 0);
    } else {
        self->update_text_style(flags, font_size);
    }
    s32 value_26 = (s16)value_2 * 0x10000;
    s32 value_27 = *(s32 *)(pointer[5] + 56) + *(s32 *)(pointer[5] + 48) + value_26;
    s32 value_28 = (s16)(s32)value * 0x10000;
    s8 direction = (flags & 256) != 0 ? -1 : 1;
    if (display_green_mask == 2016) {
        value_8 = colour * 8;
        value_11 = colour >> 3 & 252;
        value_13 = colour >> 8 & 248;
    } else {
        value_8 = colour * 8;
        value_11 = colour >> 2 & 248;
        value_13 = colour >> 7 & 248;
    }
    s16 count = 0;
    s16 text_char_2 = *(s16 *)value_3;
    s32 char_code = (u16)text_char_2;
    if (text_char_2 != 0) {
        do {
            if ((u16)char_code < 32) {
                glyph = 0;
            } else {
                if ((flags & 512) != 0 && (s16)char_code == 124) {
                    char_code = 32;
                }
                glyph = self->get_glyph_record(flags, font_size, char_code);
                if (clip_fn == 0 || ((s32 (*)(s32, s32, s32, s32))clip_fn)(value_28 + 0x8000 >> 16, *(s32 *)(pointer[5] + 56) + value_26 + 0x8000 >> 16, (s32)glyph->served_ban_file + value_28 + 0x8000 >> 16, *(s32 *)(pointer[5] + 48) + value_26 + 0x8000 >> 16) == 0) {
                    s16 value_30 = (s32)glyph->rule_books * 1024 + value_28 + 0x8000 >> 16;
                    s16 value_31 = *(s16 *)(bounds + 8);
                    s16 value_32 = value_27 - (s32)glyph->ban_records * 1024 + 0x8000 >> 16;
                    s16 value_33 = glyph->ban_capacity + value_30 - 1;
                    s16 value_34 = glyph->field_10 + value_32 - 1;
                    if (value_30 < value_31 && value_33 >= 0) {
                        s16 value_35 = *(s16 *)(bounds + 10);
                        if (value_32 < value_35 && value_34 >= 0) {
                            s16 value_36 = value_30;
                            if (value_30 < 0) {
                                value_36 = 0;
                            }
                            s16 count_2 = value_32;
                            if (value_32 < 0) {
                                count_2 = 0;
                            }
                            if (value_33 >= value_31) {
                                value_33 = value_31 - 1;
                            }
                            if (value_34 >= value_35) {
                                value_34 = value_35 - 1;
                            }
                            if (direction > 0) {
                                value_6 = value_36;
                            } else {
                                value_6 = value_33;
                            }
                            s32 value_37 = (count_2 - value_32) * (s32)glyph->ban_keys + (s32)glyph->person_records + value_6 - value_30;
                            s32 value_38 = value_36;
                            s32 value_39 = *(s32 *)bounds + count_2 * *(s32 *)(bounds + 4) * 2 + value_38 * 2;
                            if ((s8)(flags & 32) != 0) {
                                if (count_2 <= value_34) {
                                    s32 direction_2 = direction;
                                    s16 value_41 = value_34;
                                    s16 value_42 = value_33;
                                    do {
                                        if (value_36 <= value_42) {
                                            s16 count_3 = value_36;
                                            do {
                                                u8 value_43 = *(u8 *)value_37;
                                                if (value_43 != 0) {
                                                    if (display_green_mask == 2016) {
                                                        value_22 = *(s8 *)value_39 * 8;
                                                        u16 value_44 = *(u16 *)value_39;
                                                        value_24 = value_44 >> 3 & 252;
                                                        value_25 = value_44 >> 8 & 248;
                                                    } else {
                                                        value_22 = *(s8 *)value_39 * 8;
                                                        u32 value_45 = (u16)*(s16 *)value_39;
                                                        value_24 = value_45 >> 2 & 248;
                                                        value_25 = value_45 >> 7 & 248;
                                                    }
                                                    s32 value_46 = value_25 * 7 / 5;
                                                    if (value_46 >= 255) {
                                                        value_46 = 255;
                                                    }
                                                    s32 value_47 = -value_43 + 126;
                                                    s8 value_48 = (value_47 * value_25 + value_43 * value_46) / 126;
                                                    s32 value_49 = value_24 * 7 / 5;
                                                    if (value_49 >= 255) {
                                                        value_49 = 255;
                                                    }
                                                    s8 value_50 = (value_47 * value_24 + value_43 * value_49) / 126;
                                                    s32 value_51 = value_22 * 7 / 5;
                                                    if (value_51 >= 255) {
                                                        value_51 = 255;
                                                    }
                                                    s32 value_52 = value_47 * value_22 + value_43 * value_51;
                                                    if (display_green_mask == 2016) {
                                                        value_23 = ((u8)(value_48 & 248) * 32 | (u8)(value_50 & 252)) * 8;
                                                    } else {
                                                        value_23 = ((u8)(value_48 & 248) * 32 | (u8)(value_50 & 248)) * 4;
                                                    }
                                                    *(s16 *)value_39 = value_23 | (u8)((u8)(value_52 / 126) >> 3);
                                                    if (count_3 != 0 && count_2 != 0) {
                                                        s32 value_53 = value_39 - *(s32 *)(bounds + 4) * 2 - 2;
                                                        if (display_green_mask == 2016) {
                                                            u16 value_54 = *(u16 *)value_53;
                                                            value_18 = *(s8 *)value_53 * 8;
                                                            value_20 = value_54 >> 3 & 252;
                                                            value_21 = value_54 >> 8 & 248;
                                                        } else {
                                                            u32 value_55 = (u16)*(s16 *)value_53;
                                                            value_18 = *(s8 *)value_53 * 8;
                                                            value_20 = value_55 >> 2 & 248;
                                                            value_21 = value_55 >> 7 & 248;
                                                        }
                                                        s8 value_56 = (value_21 * 3 / 5 * value_43 + value_47 * value_21) / 126;
                                                        s8 value_57 = (value_20 * 3 / 5 * value_43 + value_47 * value_20) / 126;
                                                        s32 value_58 = value_18 * 3 / 5 * value_43 + value_47 * value_18;
                                                        if (display_green_mask == 2016) {
                                                            value_19 = ((u8)(value_56 & 248) * 32 | (u8)(value_57 & 252)) * 8;
                                                        } else {
                                                            value_19 = ((u8)(value_56 & 248) * 32 | (u8)(value_57 & 248)) * 4;
                                                        }
                                                        *(s16 *)value_53 = value_19 | (u8)((u8)(value_58 / 126) >> 3);
                                                        value_39 = value_53 + *(s32 *)(bounds + 4) * 2 + 2;
                                                    }
                                                }
                                                value_37 += direction_2;
                                                count_3++;
                                                value_39 += 2;
                                            } while (count_3 <= value_33);
                                            value_41 = value_34;
                                            value_42 = value_33;
                                        }
                                        count_2++;
                                        value_39 = value_39 + value_36 * 2 + *(s32 *)(bounds + 4) * 2 - value_42 * 2 - 2;
                                        value_37 = value_37 + (s32)glyph->ban_keys - (value_42 - value_36 + 1) * direction_2;
                                    } while (count_2 <= value_41);
                                }
                            } else if ((s8)(flags & 64) != 0) {
                                if (count_2 <= value_34) {
                                    s32 direction_3 = direction;
                                    s32 count_4 = value_34 - count_2 + 1;
                                    s16 value_60 = value_33;
                                    do {
                                        if (value_36 <= value_60) {
                                            s32 count_5 = value_60 - value_38 + 1;
                                            do {
                                                u8 value_61 = *(u8 *)value_37;
                                                if (value_61 != 0) {
                                                    if (display_green_mask == 2016) {
                                                        u16 value_62 = *(u16 *)value_39;
                                                        value_14 = *(s8 *)value_39 * 8;
                                                        value_16 = value_62 >> 3 & 252;
                                                        value_17 = value_62 >> 8 & 248;
                                                    } else {
                                                        u32 value_63 = (u16)*(s16 *)value_39;
                                                        value_14 = *(s8 *)value_39 * 8;
                                                        value_16 = value_63 >> 2 & 248;
                                                        value_17 = value_63 >> 7 & 248;
                                                    }
                                                    s32 value_64 = -value_61 + 126;
                                                    s8 value_65 = ((value_13 + value_17 >> 1) * value_61 + value_64 * value_17) / 126;
                                                    s8 value_66 = ((value_11 + value_16 >> 1) * value_61 + value_64 * value_16) / 126;
                                                    s32 value_67 = (value_8 + value_14 >> 1) * value_61 + value_64 * value_14;
                                                    if (display_green_mask == 2016) {
                                                        value_15 = ((u8)(value_65 & 248) * 32 | (u8)(value_66 & 252)) * 8;
                                                    } else {
                                                        value_15 = ((u8)(value_65 & 248) * 32 | (u8)(value_66 & 248)) * 4;
                                                    }
                                                    *(s16 *)value_39 = value_15 | (u8)((u8)(value_67 / 126) >> 3);
                                                    value_60 = value_33;
                                                }
                                                value_39 += 2;
                                                value_37 += direction_3;
                                                count_5--;
                                            } while (count_5 != 0);
                                        }
                                        value_38 = value_36;
                                        value_39 = value_39 + value_38 * 2 + *(s32 *)(bounds + 4) * 2 - value_60 * 2 - 2;
                                        value_37 = value_37 + (s32)glyph->ban_keys - (value_60 - value_38 + 1) * direction_3;
                                        count_4--;
                                    } while (count_4 != 0);
                                }
                            } else if (count_2 <= value_34) {
                                s32 direction_4 = direction;
                                s32 count_6 = value_34 - count_2 + 1;
                                s16 value_69 = value_33;
                                do {
                                    if (value_36 <= value_69) {
                                        s32 count_7 = value_69 - value_38 + 1;
                                        do {
                                            u8 value_70 = *(u8 *)value_37;
                                            if (value_70 != 0) {
                                                if (display_green_mask == 2016) {
                                                    u16 value_71 = *(u16 *)value_39;
                                                    value_7 = *(s8 *)value_39 * 8;
                                                    value_10 = value_71 >> 3 & 252;
                                                    value_12 = value_71 >> 8 & 248;
                                                } else {
                                                    u32 value_72 = (u16)*(s16 *)value_39;
                                                    value_7 = *(s8 *)value_39 * 8;
                                                    value_10 = value_72 >> 2 & 248;
                                                    value_12 = value_72 >> 7 & 248;
                                                }
                                                s32 value_73 = -value_70 + 126;
                                                s8 value_74 = (value_13 * value_70 + value_12 * value_73) / 126;
                                                s8 value_75 = (value_11 * value_70 + value_10 * value_73) / 126;
                                                s32 value_76 = value_8 * value_70 + value_7 * value_73;
                                                if (display_green_mask == 2016) {
                                                    value_9 = ((u8)(value_74 & 248) * 32 | (u8)(value_75 & 252)) * 8;
                                                } else {
                                                    value_9 = ((u8)(value_74 & 248) * 32 | (u8)(value_75 & 248)) * 4;
                                                }
                                                *(s16 *)value_39 = value_9 | (u8)((u8)(value_76 / 126) >> 3);
                                                value_69 = value_33;
                                            }
                                            value_39 += 2;
                                            value_37 += direction_4;
                                            count_7--;
                                        } while (count_7 != 0);
                                    }
                                    value_38 = value_36;
                                    value_39 = value_39 + value_38 * 2 + *(s32 *)(bounds + 4) * 2 - value_69 * 2 - 2;
                                    value_37 = value_37 + (s32)glyph->ban_keys - (value_69 - value_38 + 1) * direction_4;
                                    count_6--;
                                } while (count_6 != 0);
                            }
                        }
                    }
                }
            }
            count++;
            if (glyph != 0) {
                served_ban_file_2 = glyph->served_ban_file;
            } else {
                served_ban_file_2 = 0;
            }
            value_28 += (s32)served_ban_file_2;
            text_char = ((s16 *)value_3)[count];
            char_code = (u16)text_char;
        } while (text_char != 0);
    }
    if (clip_fn != 0) {
        ((void (*)(s32, s32, s32, s32))clip_fn)(value_28 + 0x8000 >> 16, *(s32 *)(pointer[5] + 56) + value_26 + 0x8000 >> 16, value_28 + 0x8000 >> 16, *(s32 *)(pointer[5] + 48) + value_26 + 0x8000 >> 16);
    }
    return 1;
}
