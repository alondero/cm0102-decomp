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
struct FogTableObject { u8 body[0x8]; FogTableObject(s32); };  // fn_005aff00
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
                person_fog = (FogOfWar *)new FogTableObject((s32)person);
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
            close_buffered_file((u32)&file);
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
                    new_fog = (FogOfWar *)new FogTableObject(0);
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
                                s32 old_fog_table = *(s32 *)old_fog;
                                if (old_fog_table != 0) {
                                    free_memory(old_fog_table);
                                    *(s32 *)old_fog = 0;
                                }
                                delete_object(old_fog);
                            }
                            self++;
                        }
                        close_buffered_file((u32)&file);
                        result = 0;
                        return result;
                    }
                }
                count++;
                person_record = (FogOfWar *)&person_record->person_record;
            }
            close_buffered_file((u32)&file);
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
    s32 present_marker = 1;
    s32 absent_marker = 0;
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
        close_buffered_file((u32)&file);
        return;
    }
    s32 index = 0;
    while (index < 16) {
        text = (char *)file;
        if (((s32 *)this)[index] != 0) {
            s32 result = write_buffered((char *)&present_marker, 4, 1, (BufferedFile *)text);
            if (result != 1) {
                REPORT_ERROR(fog_of_war_source, 278);
                return;
            }
            ((FogOfWar *)((s32 *)this)[index])->write_fog_table((char *)file);
        } else {
            s32 written_count = write_buffered((char *)&absent_marker, 4, 1, (BufferedFile *)text);
            if (written_count != 1) {
                REPORT_ERROR(fog_of_war_source, 287);
                return;
            }
        }
        index++;
    }
    close_buffered_file((u32)&file);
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
struct FogTableObject { u8 body[0x8]; FogTableObject(u32); };  // fn_005aff00

void T::add_fog_for_person(u32 input)
{
    FogOfWar *self = (FogOfWar *)this;
    FogOfWar *result;
    if (input) {
        u32 index = person_count;
        index = index - (u32)((Person *)input)->id - 1;
        result = (FogOfWar *)new FogTableObject(input);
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
    s32 club_in_viewer_nation;
    NonPlayer *non_player_3;
    Player *player_3;
    s32 shares_club_nation;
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
    shares_club_nation = 0;
    if (club_3 != 0 && (club_6 = target->club) != 0 && club_3->nation == club_6->nation) {
        shares_club_nation = 1;
    } else {
        national_job_nation_2 = (s32)viewer->national_job_nation;
        if (national_job_nation_2 != 0) {
            club_5 = target->club;
            if (club_5 != 0 && *(s32 *)(national_job_nation_2 + 83) == (s32)club_5->nation) {
                shares_club_nation = 1;
            }
        }
    }
    club_4 = target->club;
    club_in_viewer_nation = 0;
    if (club_4 != 0) {
        club_in_viewer_nation = 0;
        if (club_4->nation == nation_3) {
            club_in_viewer_nation = 1;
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
    if ((s8)same_division != 0 && *(s8 *)&target->age > 19) {
        return 3;
    }
    if (club_3 != 0 && target != 0) {
        years_since_club_3 = player_stats->get_years_since_club(target, club_3);
        if (years_since_club_3 != -1 && years_since_club_3 < 2) {
            return 3;
        }
    }
    if ((s8)shares_club_nation != 0) {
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
        if (*(s8 *)&target->age > 21) {
            return 2;
        }
        club_2 = viewer->club;
        if (club_2 != 0 && target != 0) {
            years_since_club_2 = player_stats->get_years_since_club(target, club_2);
            if (years_since_club_2 != -1 && years_since_club_2 < 3) {
                return 2;
            }
        }
        return 1;
    }
    if ((s8)club_in_viewer_nation != 0) {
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
        if (*(s8 *)&target->age > 23) {
            return 2;
        }
        club_2 = viewer->club;
        if (club_2 != 0 && target != 0) {
            years_since_club_2 = player_stats->get_years_since_club(target, club_2);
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
    if (*(s8 *)&target->age > 23) {
        return 2;
    }
    club = viewer->club;
    if (club != 0 && target != 0) {
        years_since_club = player_stats->get_years_since_club(target, club);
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
    s32 visiting_non_player;
    Person *target_person;
    Player *visiting_player;
    s32 target_club_in_viewer_nation;
    s32 home_nation_non_player;
    Player *home_nation_player;
    s32 viewer_club_in_target_nation;
    s32 same_nation;
    s32 club_nation_non_player;
    Player *club_nation_player;
    s8 shares_club_nation;
    s8 match_if_in_target_nation;
    s32 club_nations_match;
    s8 match_if_elsewhere;
    s32 same_division;
    Person *viewer_person;
    Club *target_playing_club;
    Club *target_contract_club;
    Club *target_current_club;
    Nation *target_job_nation;
    s32 famous_non_player;
    Club *viewer_club;
    Club *target_employer;
    Player *famous_player;
    s32 reputation_tenth;
    Nation *target_nation;
    Nation *viewer_nation;
    Club *target_club;
    viewer_person = (Person *)viewer;
    target_person = (Person *)*(s32 *)(&viewer + 1);
    viewer_nation = viewer_person->nation;
    same_nation = 0;
    target_nation = target_person->nation;
    shares_club_nation = 0;
    if (viewer_nation == target_nation) {
        same_nation = 1;
    }
    viewer_club = viewer_person->club;
    viewer_club_in_target_nation = 0;
    if (viewer_club != 0) {
        target_club = target_person->club;
        club_nations_match = 0;
        if (target_club != 0) {
            club_nations_match = 0;
            if (viewer_club->nation == target_club->nation) {
                club_nations_match = 1;
            }
        }
        match_if_in_target_nation = club_nations_match;
        match_if_elsewhere = club_nations_match;
        shares_club_nation = club_nations_match;
        viewer_club_in_target_nation = 0;
        if (viewer_club != 0) {
            viewer_club_in_target_nation = 0;
            shares_club_nation = match_if_elsewhere;
            if (viewer_club->nation == target_nation) {
                viewer_club_in_target_nation = 1;
                shares_club_nation = match_if_in_target_nation;
            }
        }
    }
    target_employer = target_person->club;
    target_club_in_viewer_nation = 0;
    if (target_employer != 0) {
        target_club_in_viewer_nation = 0;
        if (target_employer->nation == viewer_nation) {
            target_club_in_viewer_nation = 1;
        }
    }
    same_division = 0;
    if (viewer_club != 0) {
        same_division = 0;
        if (target_employer != 0) {
            same_division = 0;
            if (viewer_club->division == target_employer->division) {
                same_division = 1;
            }
        }
    }
    if (target_person != 0 && target_nation != 0) {
        viewer = target_nation->reputation / 10;
        reputation_tenth = viewer;
        viewer = (u8)target_person->international_caps;
        if ((double)reputation_tenth * (double)(s32)viewer <= 8.5) {
            famous_player = target_person->player;
            if (famous_player != 0) {
                if (famous_player->world_reputation > 0x1482) {
                    return 3;
                }
            } else {
                famous_non_player = (s32)target_person->non_player;
                if (famous_non_player != 0 && *(s16 *)(famous_non_player + 12) > 0x1482) {
                    return 3;
                }
            }
        } else {
            return 3;
        }
    }
    if (target_employer != 0 && target_employer == viewer_club) {
        return 3;
    }
    target_job_nation = target_person->national_job_nation;
    if (target_job_nation != 0 && target_job_nation == viewer_person->national_job_nation) {
        return 3;
    }
    target_current_club = club_of(target_person);
    if (target_current_club == viewer_person->club) {
        return 3;
    }
    target_contract_club = target_person->club;
    if (target_contract_club != 0 && get_linked_club(target_contract_club, (Person *)&viewer, 1) == viewer_person->club) {
        return 3;
    }
    if (club_of(target_person) != 0) {
        target_playing_club = club_of(target_person);
        if (get_linked_club(target_playing_club, (Person *)&viewer, 1) == viewer_person->club) {
            return 3;
        }
    }
    if ((s8)same_division != 0) {
        return 2;
    }
    if (shares_club_nation != 0) {
        club_nation_player = target_person->player;
        if (club_nation_player != 0) {
            if (club_nation_player->current_reputation > 0x109a) {
                return 2;
            }
        } else {
            club_nation_non_player = (s32)target_person->non_player;
            if (club_nation_non_player != 0 && *(s16 *)(club_nation_non_player + 10) > 0x109a) {
                return 2;
            }
        }
        if (*(s8 *)&target_person->age > 21) {
            return 1;
        }
    }
    if ((s8)same_nation != 0 || (s8)viewer_club_in_target_nation != 0) {
        home_nation_player = target_person->player;
        if (home_nation_player != 0) {
            if (home_nation_player->current_reputation > 0x109a) {
                return 2;
            }
        } else {
            home_nation_non_player = (s32)target_person->non_player;
            if (home_nation_non_player != 0 && *(s16 *)(home_nation_non_player + 10) > 0x109a) {
                return 2;
            }
        }
        if (*(s8 *)&target_person->age > 21) {
            return 1;
        }
    }
    if ((s8)target_club_in_viewer_nation != 0) {
        visiting_player = target_person->player;
        if (visiting_player != 0) {
            if (visiting_player->current_reputation > 0x109a) {
                return 1;
            }
        } else {
            visiting_non_player = (s32)target_person->non_player;
            if (visiting_non_player != 0 && *(s16 *)(visiting_non_player + 10) > 0x109a) {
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
    s8 scale_staff_attribute(s32, s8);  // fn_00544410
}

void Person::update_fog_by_scout(Person *person, Person *scout)
{
    char text[8];
    if (person != 0 && person->id < person_count) {
        ((T *)(person->id * 9 + this->id + 1))->copy_date((u32)text, (u32)&game_date);
        if (scout != 0 && scout->non_player != 0) {
            if (*(s8 *)(person->id * 9 + this->id) != 3) {
                s8 level = here::scale_staff_attribute((s32)scout->non_player, scout->non_player->judgement);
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
    s32 build_file_path(s32, s32);  // fn_0090bde0
    void copy_text_padded(s32, s32, s32) throw();  // fn_009466d0
}
inline s32 get() {
    s32 v = here::build_file_path((u32)(((((((((((u8 *)&video_folder)))))))))), (u32)(((((((((((u8 *)&fonts_folder_name)))))))))));
    if (v == 0) v = here::build_file_path((u32)(((((((((((u8 *)&extra_data_folder)))))))))), (u32)(((((((((((u8 *)&fonts_folder_name)))))))))));
    if (v != 0) {
        here::copy_text_padded((u32)(((((((((((u8 *)&font_folder)))))))))), v, 260);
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
    s32 get_file_offset(s32) throw();  // fn_00946aae
}

u32 Formation::load_font_for_size(s32 size)
{
    struct Frame {
        s32 out_error;
        char text[264];
        char file_type[260];
    } frame;
    s32 *font_handle;
    MemoryPool *memory_pool;
    s32 read_ok;
    char *result;
    char *object;
    u16 value_3;
    char *font_list;
    char *font_file_path;
    char *font_file_name;
    font_handle = (s32 *)this->font_cache;
    ((FogOfWar *)this)->free_font_tables();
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
            join_path_parts(frame.text, 0, font_folder, font_file_name, 0);
        }
    } else {
        font_file_path = build_file_path(video_folder, font_file_name);
        {
            char font_path[264];
            copy_text_padded(font_path, font_file_path, 260);
            font_path[259] = 0;
        }
    }
    {
        char path[264];
        split_path(path, 0, 0, 0, frame.file_type);
        if ((string_length_checked(frame.file_type, load_font_2_text_5) == 0 || string_length_checked(frame.file_type, load_font_2_text_6) == 0 || string_length_checked(frame.file_type, load_font_2_text_7) == 0) && value_3 <= 0) {
            result = open_file(path, binary_read_mode);
            if (result != 0) {
                if (seek_in_file((s32)result, 0, 2) == 0) {
                    s32 length = here::get_file_offset((s32)result);
                    if (length != 0) {
                        object = allocate_object(length);
                        font_handle[1] = (s32)object;
                        if (result != 0) {
                            if (seek_in_file((s32)result, 0, 0) != 0) {
                                read_ok = 0;
                            } else {
                                read_ok = read_file((s32)object, length, 1, result) - 1 == 0;
                            }
                            close_file((s32)result);
                            if (read_ok != 0) {
                                memory_pool = create_memory_pool((u32)&frame.out_error);
                                s32 font_data_slot = (s32)(font_handle + 1);
                                font_handle[2] = (s32)memory_pool;
                                font_handle[3] = create_file_stream(memory_pool, *(s32 *)font_data_slot, length, &frame.out_error);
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
u32 Formation::draw_text_line(s32 bounds, VirtualTable *x_position, s32 y_position, s32 flags, s32 font_size, u32 colour, s32 text, s32 clip_fn)
{
    Formation *self = this;
    s32 *font_data;
    FileLlist *glyph_advance;
    Discipline *glyph;
    s16 next_char;
    s16 first_source_x;
    u8 plain_dest_blue;
    u8 colour_blue;
    s16 plain_pixel;
    u8 plain_dest_green;
    u8 colour_green;
    u8 plain_dest_red;
    u8 colour_red;
    u8 tint_dest_blue;
    s16 tint_pixel;
    u8 tint_dest_green;
    u8 tint_dest_red;
    u8 shadow_dest_blue;
    s16 shadow_pixel;
    u8 shadow_dest_green;
    u8 shadow_dest_red;
    u8 face_dest_blue;
    s16 face_pixel;
    u8 face_dest_green;
    u8 face_dest_red;
    font_data = (s32 *)self->font_cache;
    if (*font_data == 0) {
        return 0;
    }
    if ((s8)(flags & 128) != 0) {
        flags = flags & 0xff7f;
        self->draw_text_line(bounds, x_position, y_position, flags | 80, font_size, 0, text, 0);
    } else {
        self->update_text_style(flags, font_size);
    }
    s32 y_fixed = (s16)y_position * 0x10000;
    s32 baseline_fixed = *(s32 *)(font_data[5] + 56) + *(s32 *)(font_data[5] + 48) + y_fixed;
    s32 pen_x_fixed = (s16)(s32)x_position * 0x10000;
    s8 direction = (flags & 256) != 0 ? -1 : 1;
    if (display_green_mask == 2016) {
        colour_blue = colour * 8;
        colour_green = colour >> 3 & 252;
        colour_red = colour >> 8 & 248;
    } else {
        colour_blue = colour * 8;
        colour_green = colour >> 2 & 248;
        colour_red = colour >> 7 & 248;
    }
    s16 char_index = 0;
    s16 first_char = *(s16 *)text;
    s32 char_code = (u16)first_char;
    if (first_char != 0) {
        do {
            if ((u16)char_code < 32) {
                glyph = 0;
            } else {
                if ((flags & 512) != 0 && (s16)char_code == 124) {
                    char_code = 32;
                }
                glyph = self->get_glyph_record(flags, font_size, char_code);
                if (clip_fn == 0 || ((s32 (*)(s32, s32, s32, s32))clip_fn)(pen_x_fixed + 0x8000 >> 16, *(s32 *)(font_data[5] + 56) + y_fixed + 0x8000 >> 16, (s32)glyph->served_ban_file + pen_x_fixed + 0x8000 >> 16, *(s32 *)(font_data[5] + 48) + y_fixed + 0x8000 >> 16) == 0) {
                    s16 glyph_left = (s32)glyph->rule_books * 1024 + pen_x_fixed + 0x8000 >> 16;
                    s16 surface_width = *(s16 *)(bounds + 8);
                    s16 glyph_top = baseline_fixed - (s32)glyph->ban_records * 1024 + 0x8000 >> 16;
                    s16 glyph_right = glyph->ban_capacity + glyph_left - 1;
                    s16 glyph_bottom = glyph->ban_key_capacity + glyph_top - 1;
                    if (glyph_left < surface_width && glyph_right >= 0) {
                        s16 surface_height = *(s16 *)(bounds + 10);
                        if (glyph_top < surface_height && glyph_bottom >= 0) {
                            s16 clipped_left = glyph_left;
                            if (glyph_left < 0) {
                                clipped_left = 0;
                            }
                            s16 row = glyph_top;
                            if (glyph_top < 0) {
                                row = 0;
                            }
                            if (glyph_right >= surface_width) {
                                glyph_right = surface_width - 1;
                            }
                            if (glyph_bottom >= surface_height) {
                                glyph_bottom = surface_height - 1;
                            }
                            if (direction > 0) {
                                first_source_x = clipped_left;
                            } else {
                                first_source_x = glyph_right;
                            }
                            s32 coverage_ptr = (row - glyph_top) * (s32)glyph->ban_keys + (s32)glyph->person_records + first_source_x - glyph_left;
                            s32 left_column = clipped_left;
                            s32 pixel_ptr = *(s32 *)bounds + row * *(s32 *)(bounds + 4) * 2 + left_column * 2;
                            if ((s8)(flags & 32) != 0) {
                                if (row <= glyph_bottom) {
                                    s32 shadow_step = direction;
                                    s16 last_row = glyph_bottom;
                                    s16 last_column = glyph_right;
                                    do {
                                        if (clipped_left <= last_column) {
                                            s16 column = clipped_left;
                                            do {
                                                u8 coverage = *(u8 *)coverage_ptr;
                                                if (coverage != 0) {
                                                    if (display_green_mask == 2016) {
                                                        face_dest_blue = *(s8 *)pixel_ptr * 8;
                                                        u16 face_raw_565 = *(u16 *)pixel_ptr;
                                                        face_dest_green = face_raw_565 >> 3 & 252;
                                                        face_dest_red = face_raw_565 >> 8 & 248;
                                                    } else {
                                                        face_dest_blue = *(s8 *)pixel_ptr * 8;
                                                        u32 face_raw_555 = (u16)*(s16 *)pixel_ptr;
                                                        face_dest_green = face_raw_555 >> 2 & 248;
                                                        face_dest_red = face_raw_555 >> 7 & 248;
                                                    }
                                                    s32 lit_red = face_dest_red * 7 / 5;
                                                    if (lit_red >= 255) {
                                                        lit_red = 255;
                                                    }
                                                    s32 inverse_coverage = -coverage + 126;
                                                    s8 face_red = (inverse_coverage * face_dest_red + coverage * lit_red) / 126;
                                                    s32 lit_green = face_dest_green * 7 / 5;
                                                    if (lit_green >= 255) {
                                                        lit_green = 255;
                                                    }
                                                    s8 face_green = (inverse_coverage * face_dest_green + coverage * lit_green) / 126;
                                                    s32 lit_blue = face_dest_blue * 7 / 5;
                                                    if (lit_blue >= 255) {
                                                        lit_blue = 255;
                                                    }
                                                    s32 face_blue_sum = inverse_coverage * face_dest_blue + coverage * lit_blue;
                                                    if (display_green_mask == 2016) {
                                                        face_pixel = ((u8)(face_red & 248) * 32 | (u8)(face_green & 252)) * 8;
                                                    } else {
                                                        face_pixel = ((u8)(face_red & 248) * 32 | (u8)(face_green & 248)) * 4;
                                                    }
                                                    *(s16 *)pixel_ptr = face_pixel | (u8)((u8)(face_blue_sum / 126) >> 3);
                                                    if (column != 0 && row != 0) {
                                                        s32 shadow_ptr = pixel_ptr - *(s32 *)(bounds + 4) * 2 - 2;
                                                        if (display_green_mask == 2016) {
                                                            u16 shadow_raw_565 = *(u16 *)shadow_ptr;
                                                            shadow_dest_blue = *(s8 *)shadow_ptr * 8;
                                                            shadow_dest_green = shadow_raw_565 >> 3 & 252;
                                                            shadow_dest_red = shadow_raw_565 >> 8 & 248;
                                                        } else {
                                                            u32 shadow_raw_555 = (u16)*(s16 *)shadow_ptr;
                                                            shadow_dest_blue = *(s8 *)shadow_ptr * 8;
                                                            shadow_dest_green = shadow_raw_555 >> 2 & 248;
                                                            shadow_dest_red = shadow_raw_555 >> 7 & 248;
                                                        }
                                                        s8 shadow_red = (shadow_dest_red * 3 / 5 * coverage + inverse_coverage * shadow_dest_red) / 126;
                                                        s8 shadow_green = (shadow_dest_green * 3 / 5 * coverage + inverse_coverage * shadow_dest_green) / 126;
                                                        s32 shadow_blue_sum = shadow_dest_blue * 3 / 5 * coverage + inverse_coverage * shadow_dest_blue;
                                                        if (display_green_mask == 2016) {
                                                            shadow_pixel = ((u8)(shadow_red & 248) * 32 | (u8)(shadow_green & 252)) * 8;
                                                        } else {
                                                            shadow_pixel = ((u8)(shadow_red & 248) * 32 | (u8)(shadow_green & 248)) * 4;
                                                        }
                                                        *(s16 *)shadow_ptr = shadow_pixel | (u8)((u8)(shadow_blue_sum / 126) >> 3);
                                                        pixel_ptr = shadow_ptr + *(s32 *)(bounds + 4) * 2 + 2;
                                                    }
                                                }
                                                coverage_ptr += shadow_step;
                                                column++;
                                                pixel_ptr += 2;
                                            } while (column <= glyph_right);
                                            last_row = glyph_bottom;
                                            last_column = glyph_right;
                                        }
                                        row++;
                                        pixel_ptr = pixel_ptr + clipped_left * 2 + *(s32 *)(bounds + 4) * 2 - last_column * 2 - 2;
                                        coverage_ptr = coverage_ptr + (s32)glyph->ban_keys - (last_column - clipped_left + 1) * shadow_step;
                                    } while (row <= last_row);
                                }
                            } else if ((s8)(flags & 64) != 0) {
                                if (row <= glyph_bottom) {
                                    s32 tint_step = direction;
                                    s32 tint_rows_left = glyph_bottom - row + 1;
                                    s16 tint_last_column = glyph_right;
                                    do {
                                        if (clipped_left <= tint_last_column) {
                                            s32 tint_columns_left = tint_last_column - left_column + 1;
                                            do {
                                                u8 tint_coverage = *(u8 *)coverage_ptr;
                                                if (tint_coverage != 0) {
                                                    if (display_green_mask == 2016) {
                                                        u16 tint_raw_565 = *(u16 *)pixel_ptr;
                                                        tint_dest_blue = *(s8 *)pixel_ptr * 8;
                                                        tint_dest_green = tint_raw_565 >> 3 & 252;
                                                        tint_dest_red = tint_raw_565 >> 8 & 248;
                                                    } else {
                                                        u32 tint_raw_555 = (u16)*(s16 *)pixel_ptr;
                                                        tint_dest_blue = *(s8 *)pixel_ptr * 8;
                                                        tint_dest_green = tint_raw_555 >> 2 & 248;
                                                        tint_dest_red = tint_raw_555 >> 7 & 248;
                                                    }
                                                    s32 tint_inverse_coverage = -tint_coverage + 126;
                                                    s8 tint_red = ((colour_red + tint_dest_red >> 1) * tint_coverage + tint_inverse_coverage * tint_dest_red) / 126;
                                                    s8 tint_green = ((colour_green + tint_dest_green >> 1) * tint_coverage + tint_inverse_coverage * tint_dest_green) / 126;
                                                    s32 tint_blue_sum = (colour_blue + tint_dest_blue >> 1) * tint_coverage + tint_inverse_coverage * tint_dest_blue;
                                                    if (display_green_mask == 2016) {
                                                        tint_pixel = ((u8)(tint_red & 248) * 32 | (u8)(tint_green & 252)) * 8;
                                                    } else {
                                                        tint_pixel = ((u8)(tint_red & 248) * 32 | (u8)(tint_green & 248)) * 4;
                                                    }
                                                    *(s16 *)pixel_ptr = tint_pixel | (u8)((u8)(tint_blue_sum / 126) >> 3);
                                                    tint_last_column = glyph_right;
                                                }
                                                pixel_ptr += 2;
                                                coverage_ptr += tint_step;
                                                tint_columns_left--;
                                            } while (tint_columns_left != 0);
                                        }
                                        left_column = clipped_left;
                                        pixel_ptr = pixel_ptr + left_column * 2 + *(s32 *)(bounds + 4) * 2 - tint_last_column * 2 - 2;
                                        coverage_ptr = coverage_ptr + (s32)glyph->ban_keys - (tint_last_column - left_column + 1) * tint_step;
                                        tint_rows_left--;
                                    } while (tint_rows_left != 0);
                                }
                            } else if (row <= glyph_bottom) {
                                s32 plain_step = direction;
                                s32 plain_rows_left = glyph_bottom - row + 1;
                                s16 plain_last_column = glyph_right;
                                do {
                                    if (clipped_left <= plain_last_column) {
                                        s32 plain_columns_left = plain_last_column - left_column + 1;
                                        do {
                                            u8 plain_coverage = *(u8 *)coverage_ptr;
                                            if (plain_coverage != 0) {
                                                if (display_green_mask == 2016) {
                                                    u16 plain_raw_565 = *(u16 *)pixel_ptr;
                                                    plain_dest_blue = *(s8 *)pixel_ptr * 8;
                                                    plain_dest_green = plain_raw_565 >> 3 & 252;
                                                    plain_dest_red = plain_raw_565 >> 8 & 248;
                                                } else {
                                                    u32 plain_raw_555 = (u16)*(s16 *)pixel_ptr;
                                                    plain_dest_blue = *(s8 *)pixel_ptr * 8;
                                                    plain_dest_green = plain_raw_555 >> 2 & 248;
                                                    plain_dest_red = plain_raw_555 >> 7 & 248;
                                                }
                                                s32 plain_inverse_coverage = -plain_coverage + 126;
                                                s8 plain_red = (colour_red * plain_coverage + plain_dest_red * plain_inverse_coverage) / 126;
                                                s8 plain_green = (colour_green * plain_coverage + plain_dest_green * plain_inverse_coverage) / 126;
                                                s32 plain_blue_sum = colour_blue * plain_coverage + plain_dest_blue * plain_inverse_coverage;
                                                if (display_green_mask == 2016) {
                                                    plain_pixel = ((u8)(plain_red & 248) * 32 | (u8)(plain_green & 252)) * 8;
                                                } else {
                                                    plain_pixel = ((u8)(plain_red & 248) * 32 | (u8)(plain_green & 248)) * 4;
                                                }
                                                *(s16 *)pixel_ptr = plain_pixel | (u8)((u8)(plain_blue_sum / 126) >> 3);
                                                plain_last_column = glyph_right;
                                            }
                                            pixel_ptr += 2;
                                            coverage_ptr += plain_step;
                                            plain_columns_left--;
                                        } while (plain_columns_left != 0);
                                    }
                                    left_column = clipped_left;
                                    pixel_ptr = pixel_ptr + left_column * 2 + *(s32 *)(bounds + 4) * 2 - plain_last_column * 2 - 2;
                                    coverage_ptr = coverage_ptr + (s32)glyph->ban_keys - (plain_last_column - left_column + 1) * plain_step;
                                    plain_rows_left--;
                                } while (plain_rows_left != 0);
                            }
                        }
                    }
                }
            }
            char_index++;
            if (glyph != 0) {
                glyph_advance = glyph->served_ban_file;
            } else {
                glyph_advance = 0;
            }
            pen_x_fixed += (s32)glyph_advance;
            next_char = ((s16 *)text)[char_index];
            char_code = (u16)next_char;
        } while (next_char != 0);
    }
    if (clip_fn != 0) {
        ((void (*)(s32, s32, s32, s32))clip_fn)(pen_x_fixed + 0x8000 >> 16, *(s32 *)(font_data[5] + 56) + y_fixed + 0x8000 >> 16, pen_x_fixed + 0x8000 >> 16, *(s32 *)(font_data[5] + 48) + y_fixed + 0x8000 >> 16);
    }
    return 1;
}
