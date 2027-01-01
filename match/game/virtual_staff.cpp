// virtual_staff.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0090cc50 plays
namespace here {
    u32 fn_00946aae(s32) throw();
}

u32 copy_file_contents(char *source_path, char *target_path)
{
    char text[256];
    char *source;
    char *target;
    char *allocate_2;
    u32 chunk_size;
    s32 result = 0;
    source = open_file(source_path, binary_read_mode);
    if (source != 0) {
        target = open_file(target_path, binary_write_mode);
        result = 0;
        if (target != 0) {
            fn_00946a22((s32)source, 0, 2);
            u32 remaining = here::fn_00946aae((s32)source);
            fn_00946a22((s32)source, 0, 0);
            allocate_2 = (char *)allocate(remaining);
            if (allocate_2 == 0) {
                chunk_size = remaining;
                do {
                    chunk_size = chunk_size >> 1;
                    if (chunk_size < 256) {
                        chunk_size = 256;
                    }
                    allocate_2 = (char *)allocate(chunk_size);
                } while (allocate_2 == 0);
            } else {
                chunk_size = remaining;
            }
            if (remaining > 0) {
                do {
                    s32 bytes_read = read_file((s32)allocate_2, 1, chunk_size, source);
                    write_file((s32)allocate_2, 1, bytes_read, target);
                    remaining -= bytes_read;
                } while (remaining != 0);
            }
            if (allocate_2 != text) {
                free_memory((s32)allocate_2);
            }
            close_file((s32)target);
            result = 1;
        }
        close_file((s32)source);
    }
    return result;
}

// fn_0090cd50 exact
void delete_matching_temp_files(char *pattern)
{
    char pattern_2[260];
    struct F { u8 head[16]; u8 name[260]; } fd;
    char text[260];
    char target[256];
    char name_buffer[25600];
    s32 file_count;
    char *name;
    char *next_name;
    char *folder;
    path_buffer[0] = 0;
    folder = get_folder_name(data_folder);
    copy_shortened_name(empty_text, target);
    if (folder != 0 && *folder != 0) {
        strcpy(path_buffer, folder);
        strcat(path_buffer, path_separator);
    }
    strcat(path_buffer, target);
    strcpy(text, path_buffer);
    do {
        fn_00945b13(pattern_2, 0, text, pattern, 0);
        file_count = 0;
        file_count = 0;
        if (find_first_matching_file(pattern_2, (FileSearch *)&fd, 0) == 0) {
            next_name = name_buffer;
            while (1) {
                file_count++;
                typedef char Name[256];
                strcpy((char *)(s8 *)*(*(Name **)&next_name)++, (char *)(s8 *)fd.name);
                if (file_count != 100) {
                    if (find_next_matching_file((FileSearch *)&fd) != 0) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        close_file_search((u32)&fd);
        if (file_count > 0) {
            name = name_buffer;
            s32 remaining = file_count;
            do {
                fn_00945b13(pattern_2, 0, text, name, 0);
                fn_0094643a(pattern_2);
                name += 256;
                remaining--;
            } while (remaining != 0);
        }
    } while (file_count == 100);
}

// fn_0090cf20 exact
void copy_shortened_name(char *source, char *target)
{
    char *output;
    s8 *input;
    s32 length = strlen(source);
    if (length < 256) {
        strcpy(target, source);
        return;
    }
    s8 character = *source;
    s32 copied = 0;
    output = target;
    input = (s8 *)(source + 1);
    while (character != 0) {
        if (character != 32) {
            if (copied == 255) {
                *output = 0;
                fn_009466d0(target + 247, (char *)(length + (s32)source - 8), 8);
                target[255] = 0;
                return;
            }
            *output = character;
            output++;
            copied++;
        }
        character = *input;
        input++;
    }
    *(s8 *)(copied + (s32)target) = 0;
}

// fn_0090cfc0 plays
#pragma optimize("p", on)

s32 random_below(s32 limit)
{
    s32 offset;
    if (limit == 0) {
        return 0;
    }
    u32 table_entry = (u32)(random_table_cursor += 4);
    if (table_entry > (u32)g_00de2798) {
        random_table_cursor = random_table;
        u16 new_offset = fn_00946a04();
        table_entry = (u32)random_table_cursor;
        offset = new_offset;
        random_offset = offset;
    } else {
        offset = random_offset;
    }
    if (limit <= 0xffff && limit >= -0xffff) {
        s32 small_result = (offset + *(s32 *)table_entry) % limit;
        if (limit <= 0) {
            small_result = -small_result;
        }
        return small_result;
    }
    s32 sum = offset + *(s32 *)table_entry;
    s32 highest = limit - 1;
    s32 result = (s32)((double)(sum % 0xffff) * ((double)limit * 1.5259021896696422e-05)) + (random_below(limit * 10 / 0xffff) + 5) / 10;
    if (result > highest) {
        result = highest;
    }
    return result;
}

// fn_0090d0a0 exact
char *seed_random_numbers(s32 seed)
{
    char *old_pointer;
    if (seed == 0) {
        seed = fn_00946ebb(0);
    }
    fn_009469fa(seed);
    print_to_text(text_buffer, seed_random_numbers_text_1, seed);
    s32 random_value = (s32)fn_00946a04();
    s32 remainder = random_value % 51000;
    random_table_cursor = (char *)((u32)random_table + (u32)remainder * 4u);
    random_value = (s32)fn_00946a04();
    remainder = random_value % 0xffff;
    g_00de2798 = seed_random_numbers_text_2;
    old_pointer = random_table_cursor;
    random_offset = remainder;
    if ((u32)old_pointer < (u32)random_table || (u32)old_pointer > (u32)seed_random_numbers_text_2) {
        random_table_cursor = random_table;
    }
    return old_pointer;
}

// fn_0090d130 exact
char *version_text()
{
    return version_text_text_1;
}

// fn_0090d140 exact
#include "disc.h"
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct fn_0090d140 { u8 gap_0[0x5c]; List m_5c; fn_0090d140(); };
#pragma pack(pop)

fn_0090d140::fn_0090d140()
{
    PersonName *self = (PersonName *)this;
    u8 frame[4];
    check_disc();
L9_l:;
    ;
    self->name[3] = 8;
    self->name[5] = 8;
    self->name[7] = 8;
    self->name[13] = 8;
    self->name[15] = 8;
    self->name[16] = 2;
    self->name[17] = 2;
    self->name[18] = 2;
    self->name[20] = 2;
    self->name[22] = 2;
    self->name[0] = 4;
    self->name[1] = 4;
    self->name[2] = 4;
    self->name[4] = 4;
    self->name[6] = 4;
    self->name[8] = 6;
    self->name[9] = 4;
    self->name[10] = 4;
    self->name[11] = 12;
    self->name[12] = 4;
    self->name[14] = 4;
    self->name[19] = 4;
    self->name[21] = 4;
    self->name[23] = 4;
    memset((s32 *)&self->name[24], 0, 68);
}

// fn_0090d2e0 exact
void VirtualStaff::clear_virtual_squads()
{
    VirtualStaff *self = this;
    ((CompScreens *)((u32)self + 0x5cu))->delete_all_items();
}

// fn_0090d2f0 plays alone
#include "game.h"
struct T {
    void fill_fixture_squads(s32, s32, s8);  // fn_0090d2f0
};
#pragma pack(1)

void T::fill_fixture_squads(s32 fixture, s32 slot, s8 is_retry)
{
    struct Frame {
        s32 first_person_id;
        s32 first_player_id;
        char text[8];
        u8 unused[512];
    } frame;
    VirtualStaff *self = (VirtualStaff *)this;
    s32 found_person;
    s8 away_count;
    s8 home_count;
    s32 i;
    s32 *away_entry;
    s32 *home_entry;
    LinkedList *list;
    s32 entry;
    list = (LinkedList *)((s32)self + 92);
    list->current_node = self->field_5e;
    entry = list->next_item();
    if (entry != 0) {
        do {
            if (fixture == *(s32 *)entry) {
                return;
            }
            entry = list->next_item();
        } while (entry != 0);
    }
    if ((s16)slot == -1) {
        if (is_managed_by_human(((MatchFixture *)fixture)->home_club, 0, 1, 0, 0) != 0) {
            found_person = (s32)get_acting_manager(((MatchFixture *)fixture)->home_club);
            *(s16 *)&slot = *(s16 *)&person_count - *(s16 *)found_person;
            slot--;
        } else if (is_managed_by_human(((MatchFixture *)fixture)->away_club, 0, 1, 0, 0) != 0) {
            found_person = (s32)get_acting_manager(((MatchFixture *)fixture)->away_club);
            *(s16 *)&slot = *(s16 *)&person_count - *(s16 *)found_person;
            slot--;
        } else {
            slot = -2;
        }
    }
    self->get_virtual_id_range(slot, 1, 1, (u32)&frame.first_person_id, (u32)&frame.first_player_id);
    self->create_missing_players(((MatchFixture *)fixture)->home_club, frame.first_person_id, frame.first_player_id, (MatchFixture *)fixture, ((MatchFixture *)fixture)->field_40 == 0);
    self->get_virtual_id_range(slot, 1, 0, (u32)&frame.first_person_id, (u32)&frame.first_player_id);
    self->create_missing_players(((MatchFixture *)fixture)->away_club, frame.first_person_id, frame.first_player_id, (MatchFixture *)fixture, ((MatchFixture *)fixture)->field_41 == 0);
    *(s32 *)frame.text = fixture;
    *(s16 *)&frame.text[4] = slot;
    list->append_item((u32)frame.text, 6);
    home_count = 0;
    away_count = 0;
    if (is_retry == 0) {
        away_entry = (s32 *)((MatchFixture *)fixture)->away_club->squad;
        home_entry = (s32 *)((MatchFixture *)fixture)->home_club->squad;
        for (i = 50; i != 0; i--) {
            if (*home_entry != 0) {
                home_count++;
            }
            if (*away_entry != 0) {
                away_count++;
            }
            home_entry++;
            away_entry++;
        }
        if (home_count < 15 || away_count < 15) {
            REPORT_ERROR(virtual_staff_source, 195);
            self->remove_fixture_squads((MatchFixture *)fixture);
            ((T *)self)->fill_fixture_squads(fixture, slot, 1);
        }
    }
}

// fn_0090d4f0 plays
void VirtualStaff::register_club_virtual_squad(Club *club)
{
    u8 out_person_id[8];
    Club *club_address;
    s32 slot;
    s32 slot_index;
    s8 found_virtual;
    s8 k;
    Person *player;
    s32 first_virtual_id;
    s32 j;
    s32 entry;
    LinkedList *list;
    Person *old_club;
    Preferences *fixture;
    s8 has_virtual;
    s8 i;
    Person *person;
    Block145 *match_info;
    match_info = (Block145 *)page_managers[current_page].field_0;
    first_virtual_id = person_count;
    if (match_info == 0) {
        *(s32 *)&out_person_id[4] = 16;
    } else {
        *(s32 *)&out_person_id[4] = (u16)(first_virtual_id - match_info->field_0) - 1;
    }
    slot_index = *(s16 *)&out_person_id[4];
    club_address = club;
    slot = (s32)&this->field_18[slot_index];
    if (this->field_18[slot_index] == (s32)club_address) {
        has_virtual = 0;
        i = 0;
        while (1) {
            person = club_address->squad[i];
            if (person != 0 && person->id >= first_virtual_id) {
                if (person->club != club_address && (s32)person->national_job_nation != (s32)club_address) {
                    break;
                }
                has_virtual = 1;
            }
            i++;
            if (i >= 50) {
                if (has_virtual == 0) {
                    break;
                }
                return;
            }
        }
    }
    if (*(s32 *)slot != 0) {
        list = (LinkedList *)((s32)this + 92);
        list->current_node = this->field_5e;
        entry = list->next_item();
        if (entry != 0) {
            do {
                fixture = (Preferences *)*(s32 *)entry;
                old_club = (Person *)*(s32 *)slot;
                if (fixture->favourite_staff[0] == old_club || fixture->favourite_staff[1] == old_club) {
                    get_virtual_id_range(*(s16 *)(entry + 4), 1, (s32)((Preferences *)*(s32 *)entry)->favourite_staff[0] == *(s32 *)slot, (u32)out_person_id, (u32)&club);
                    move_virtual_players((Club *)*(s32 *)slot, *(s32 *)out_person_id, (s32)club);
                    break;
                }
                entry = list->next_item();
            } while (entry != 0);
        }
        if (entry == 0) {
            j = 0;
            while ((s16)j < 16) {
                if ((s16)j != *(s16 *)&out_person_id[4] && this->field_18[(s16)j] == *(s32 *)slot) {
                    get_virtual_id_range(j, 0, 0, (u32)out_person_id, (u32)&club);
                    move_virtual_players((Club *)*(s32 *)slot, *(s32 *)out_person_id, (s32)club);
                    break;
                }
                j++;
            }
            if ((s16)j >= 16) {
                remove_virtual_players((u32 *)*(s32 *)slot, 0);
            }
        }
        first_virtual_id = person_count;
    }
    found_virtual = 0;
    k = 0;
    while (k < 50) {
        player = club_address->squad[k];
        if (player != 0 && player->id >= first_virtual_id) {
            if (player->club != club_address && (s32)player->national_job_nation != (s32)club_address) {
                break;
            }
            found_virtual = 1;
        }
        k++;
    }
    if (k < 50 || found_virtual == 0) {
        get_virtual_id_range(*(s32 *)&out_person_id[4], 0, 0, (u32)out_person_id, (u32)&club);
        create_missing_players(club_address, *(s32 *)out_person_id, (s32)club, 0, 0);
    }
    *(s32 *)slot = (s32)club_address;
}

// fn_0090d6b0 exact
u32 VirtualStaff::remove_fixture_squads(MatchFixture *fixture)
{
    s32 virtual_id;
    LinkedList *list;
    Preferences *match;
    Person **away_entry;
    Person *away_player;
    Person **home_entry;
    Person *home_player;
    s32 *slot;
    match = (Preferences *)fixture;
    s32 slot_index = 0;
    s32 home_done = 0;
    s32 away_done = 0;
    slot = this->field_18;
    do {
        if (home_done == 0 && *slot == (s32)match->favourite_staff[0]) {
            get_virtual_id_range(slot_index, 0, 0, (u32)&virtual_id, (u32)&fixture);
            move_virtual_players((Club *)*slot, virtual_id, (s32)fixture);
            home_done = 1;
        } else {
            if (away_done == 0 && *slot == (s32)match->favourite_staff[1]) {
                get_virtual_id_range(slot_index, 0, 0, (u32)&virtual_id, (u32)&fixture);
                move_virtual_players((Club *)*slot, virtual_id, (s32)fixture);
                away_done = 1;
            }
        }
        slot_index++;
        slot++;
    } while ((s16)slot_index < 17);
    if (home_done == 0) {
        home_entry = (Person **)((s32)match->favourite_staff[0] + 215);
        for (s32 home_left = 50; home_left != 0; home_left--) {
            home_player = *home_entry;
            if (home_player != 0 && home_player->id >= person_count) {
                tactics_manager->remove_player_from_tactics((Club *)match->favourite_staff[0], home_player, 1, 1);
                tactics_manager->remove_player_from_tactics((Club *)match->favourite_staff[0], *home_entry, 0, 1);
                *home_entry = 0;
            }
            home_entry++;
        }
    }
    if (away_done == 0) {
        away_entry = (Person **)((s32)match->favourite_staff[1] + 215);
        for (s32 away_left = 50; away_left != 0; away_left--) {
            away_player = *away_entry;
            if (away_player != 0 && away_player->id >= person_count) {
                tactics_manager->remove_player_from_tactics((Club *)match->favourite_staff[1], away_player, 1, 1);
                tactics_manager->remove_player_from_tactics((Club *)match->favourite_staff[1], *away_entry, 0, 1);
                *away_entry = 0;
            }
            away_entry++;
        }
    }
    list = (LinkedList *)((s32)this + 92);
    list->current_node = this->field_5e;
    s32 entry = list->next_item();
    if (entry != 0) {
        while (1) {
            if (*(s32 *)entry != (s32)match) {
                entry = list->next_item();
                if (entry == 0) {
                    break;
                }
            } else {
                s32 result = list->remove_matching_item((char *)entry);
                return result;
            }
        }
    }
    return entry;
}

// fn_0090d860 exact alone
#include "match.h"

extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
extern "C" u8 tactics_manager[];  // g_00de1d08
struct T {
    u32 remove_player_from_tactics(u32, u32, u32, u32);  // fn_00896c60
    void remove_virtual_players(u32 *, u32);  // fn_0090d860
};

void T::remove_virtual_players(u32 *record, u32 unused_argument)
{
    u8 *self = (u8 *)this;
    s32 field_index;
    u32 *cursor;
    u32 index = (u32)(s32)*(s16 *)current_page;
    u32 table_address = index * 0x300u + (u32)page_managers;
    u32 table_value = *(u32 *)table_address;
    if (table_value == 0) {
        field_index = 0x10;
    } else {
        u16 current = *(u16 *)person_count;
        u16 entry = *(u16 *)table_value;
        field_index = (s16)(u16)(current - entry - 1u);
    }
    u32 field_address = (u32)self + (u32)field_index * 4u + 0x18u;
    *(u32 *)field_address = 0;
    cursor = (u32 *)((u32)record + 0xd7u);
    u32 remaining = 0x32u;
    while (remaining != 0) {
        u32 pointer = *cursor;
        if (pointer != 0) {
            u32 pointed_value = *(u32 *)pointer;
            u32 current_value = *(u32 *)person_count;
            if ((s32)pointed_value >= (s32)current_value) {
                u32 receiver = *(u32 *)tactics_manager;
                ((T *)receiver)->remove_player_from_tactics((u32)record, pointer, 1, 1);
                pointer = *cursor;
                receiver = *(u32 *)tactics_manager;
                ((T *)receiver)->remove_player_from_tactics((u32)record, pointer, 0, 1);
                *cursor = 0;
            }
        }
        ++cursor;
        --remaining;
    }
}

// fn_0090d8f0 exact
struct Bits0_1 {
    u8 field : 1;
};

u32 VirtualStaff::count_available_players(Club *club, u32 unused_value, MatchFixture *competition, s32 out_position_counts, s32 out_available, s32 out_squad_size, s32 out_first_team)
{
    char *position_counts;
    s8 is_human;
    s8 available;
    s8 first_team;
    s8 squad_size;
    s32 i;
    s8 position;
    Person **entry;
    s32 use_second_flag;
    available = 0;
    squad_size = 0;
    first_team = 0;
    if (is_human_club(club) != 0 && is_youth_national_team(club) == 0) {
        use_second_flag = 1;
        is_human = 1;
    } else {
        use_second_flag = 0;
        is_human = 0;
    }
    position_counts = (char *)allocate_zeroed(8, 1);
    entry = club->squad;
    for (i = 50; i != 0; i--) {
        if (*entry != 0) {
            if (*(s32 *)*entry >= person_count) {
                tactics_manager->remove_player_from_tactics(club, *entry, 1, 1);
                tactics_manager->remove_player_from_tactics(club, *entry, 0, 1);
                *entry = 0;
            } else {
                squad_size++;
                if (competition_manager->get_international_duty_team(*entry, &game_date, club, 0, 0) == 0 && (is_human_club(club) != 0 || (*entry)->club == club)) {
                    if (use_second_flag != 0) {
                        if ((s8)((*entry)->playing_squad & 4) != 0) {
                            first_team++;
                        }
                    } else {
                        if (((Bits0_1 *)(s32)&(*entry)->playing_squad)->field != 0) {
                            first_team++;
                        }
                    }
                    if (injury_manager->get_injury_state(*entry) != 2 && (competition == 0 || competition->fixture_type == -2 || discipline_manager->check_player_suspended(*entry, competition->competition, 1, 0) == 0)) {
                        position = get_position_group(*entry);
                        if (position != -1) {
                            *(s8 *)(position + (s32)position_counts) += 1;
                        }
                        available++;
                    }
                }
            }
        }
        entry++;
    }
    if (out_position_counts != 0) {
        *(s32 *)out_position_counts = (s32)position_counts;
    }
    if (out_available != 0) {
        *(s8 *)out_available = available;
    }
    if (out_squad_size != 0) {
        *(s8 *)out_squad_size = squad_size;
    }
    if (out_first_team != 0) {
        *(s8 *)out_first_team = first_team;
    }
    if (available >= 30 && *position_counts >= *(s8 *)((s32)this + is_human * 8)) {
        if (out_position_counts == 0) {
            free_memory((s32)position_counts);
        }
    } else {
        if (out_position_counts != 0) {
            return 1;
        }
        free_memory((s32)position_counts);
    }
    return 1;
}

// fn_0090dae0 plays alone
#include "game.h"
struct T {
    void create_virtual_player(s32, s32, s32, s32, s32, s32, s32);  // fn_0090e0a0
};
#pragma pack(1)

void VirtualStaff::create_missing_players(Club *club, s32 first_person_id, s32 first_player_id, MatchFixture *fixture, s32 competition)
{
    struct Frame {
        u8 unused[4];
        s8 count;
        s8 max_squad_size_2;
        u8 unused_2[3];
        s8 value;
        u8 unused_3[2];
        s32 part_c;
        u8 unused_4[12];
        s32 value_2;
        u8 unused_5[8];
        s32 values[2];
    } frame;
    s32 saved_seed;
    s8 squad_target;
    u8 max_squad_size;
    u8 max_squad_size_3;
    s32 keep_going;
    s32 next;
    s8 seed_value;
    s32 seed_slot;
    s8 squad_number;
    s8 next_number;
    s32 is_weaker;
    s32 has_internal_reserves_2;
    s32 squad_cap;
    Competition *division;
    s32 reserve_limit;
    u8 max_squad_size_2_2;
    s32 open_slots;
    s32 is_full;
    s8 added;
    s32 division_id;
    Competition *spare_division;
    Nation *nation;
    Competition *division_2;
    s32 counts;
    s32 club_id;
    frame.part_c = 0;
    frame.max_squad_size_2 = 0;
    frame.value = 0;
    frame.count = 0;
    added = 0;
    squad_number = 51;
    saved_seed = random_below(0x7530) + 1;
    if (club->nation != 0) {
        club_id = club->id;
        if (club_id != MLS_ALL_STARS_WEST && club_id != MLS_ALL_STARS_EAST) {
            if (count_available_players(club, competition, fixture, (u32)&frame.part_c, (u32)&frame.max_squad_size_2, (u32)&frame.value, (u32)&frame.count) == 0) {
                counts = frame.part_c;
                if (counts != 0) {
                    free_memory(counts);
                    return;
                }
            } else {
                frame.values[0] = 0;
                frame.values[1] = 0;
                if (is_human_club(club) != 0) {
                    if (is_youth_national_team(club) != 0) {
                        is_weaker = 1;
                        is_full = 0;
                    } else {
                        is_weaker = 0;
                        is_full = 1;
                    }
                } else {
                    nation = club->nation;
                    if (nation != 0 && (nation->league_selected != 0 && (division_2 = club->division) != 0 && *(s32 *)((s32)competition_objects + division_2->id * 4) != 0 || nation != 0 && nation->id == JAPAN && (spare_division = club->division) != 0 && (division_id = spare_division->id) != JAPANESE_ADMINISTRATIVE_DIVISION && division_id != JAPANESE_UNIVERSITY_LEAGUE && division_id != JAPANESE_FOOTBALL_LEAGUE && division_id != JAPANESE_J_LEAGUE_2 && division_id != JAPANESE_J_LEAGUE_1)) {
                        is_weaker = 1;
                        is_full = 0;
                    } else {
                        is_weaker = 0;
                        is_full = 0;
                    }
                }
                if (is_human_club(club) != 0) {
                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                        max_squad_size = competition_manager->get_max_squad_size(club, 0);
                        open_slots = max_squad_size;
                        max_squad_size_3 = competition_manager->get_max_squad_size(club, 1);
                        reserve_limit = max_squad_size_3;
                        squad_target = max_squad_size_3 + max_squad_size;
                        if (is_youth_national_team(club) == 0) {
                            max_squad_size_2_2 = competition_manager->get_max_squad_size_2(club, 1);
                            squad_cap = 255;
                            if (max_squad_size_2_2 == 0) {
                                reserve_limit = max_squad_size_2_2;
                                squad_cap = 255;
                                squad_target = max_squad_size;
                            }
                        } else {
                            if (is_managed_by_human(get_national_team(club->nation), 0, 1, 0, 0) != 0 && (human_managers->is_second_option_set(0, (Person *)(u32)&frame.value_2) != 0 || frame.value_2 == 0 || competition == 0 && is_youth_national_team(club) == 0)) {
                                return;
                            }
                            squad_cap = 255;
                            if ((competition_manager->get_max_squad_size_2(club, 0) == 0 || frame.max_squad_size_2 > (s8)competition_manager->get_max_squad_size_2(club, 0)) && club->nation->number_of_staff > 500) {
                                open_slots = 0;
                                reserve_limit = 0;
                                squad_target = 0;
                                squad_cap = 255;
                            }
                        }
                    } else {
                        return;
                    }
                } else {
                    squad_target = 50;
                    squad_cap = 255;
                    reserve_limit = 255;
                    open_slots = 255;
                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                        squad_cap = 20;
                        squad_target = 50;
                        reserve_limit = 255;
                        open_slots = 255;
                    }
                }
                has_internal_reserves_2 = has_internal_reserves(club);
                next = first_player_id;
                if (frame.value < squad_target) {
                    do {
                        if (added >= 25) {
                            break;
                        }
                        *(s8 *)&first_player_id = 0;
                        keep_going = 0;
                        while (*(s8 *)&first_player_id < 8) {
                            if (frame.value >= 50 || added >= 25) {
                                break;
                            }
                            if (*(s8 *)(*(s8 *)&first_player_id + frame.part_c) < *(s8 *)(*(s8 *)&first_player_id + (s8)is_full * 8 + (s32)this)) {
                                if (*(s8 *)&first_player_id != 0 && frame.max_squad_size_2 > 20 && has_internal_reserves_2 == 0) {
                                    has_internal_reserves_2 = 1;
                                }
                                seed_slot = (u32)frame.values + *(s8 *)&first_player_id;
                                seed_value = *(s8 *)seed_slot;
                                fn_009469fa((seed_value + 0x2710) * (club->id + 1) * (*(s8 *)&first_player_id + 1000));
                                if (is_human_club(club) != 0) {
                                    if ((s8)open_slots > frame.count) {
                                        next_number = squad_number + 1;
                                        ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, 0, squad_number);
                                        frame.count++;
                                        squad_number = next_number;
                                    } else if (is_youth_national_team(club) == 0 && (s8)reserve_limit != 0 && (s8)reserve_limit > frame.max_squad_size_2 - frame.count) {
                                        ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, 1, squad_number++);
                                        if (!(frame.max_squad_size_2 - frame.count <= 20)) {
                                            free_memory(frame.part_c);
                                            fn_009469fa(saved_seed);
                                            return;
                                        }
                                    }
                                } else {
                                    if (((division = club->division) == 0 || *(s32 *)((s32)competition_objects + division->id * 4) == 0) && (*(s8 *)(*(s8 *)&first_player_id + frame.part_c) < *(s8 *)(*(s8 *)&first_player_id + (s32)this + 16) || frame.count < 20) || (s8)squad_cap != -1 && frame.max_squad_size_2 < (s8)squad_cap) {
                                        next_number = squad_number + 1;
                                        ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, 0, squad_number);
                                        frame.count++;
                                        squad_number = next_number;
                                    } else if (has_internal_reserves_2 != 0) {
                                        ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, has_internal_reserves_2, squad_number++);
                                    } else if (frame.count < 20) {
                                        next_number = squad_number + 1;
                                        ((T *)this)->create_virtual_player((s32)club, first_player_id, first_person_id, next, is_weaker, 0, squad_number);
                                        frame.count++;
                                        squad_number = next_number;
                                    }
                                }
                                keep_going = 1;
                                first_person_id++;
                                *(s8 *)(*(s8 *)&first_player_id + frame.part_c) += 1;
                                next++;
                                frame.max_squad_size_2++;
                                added++;
                                *(s8 *)seed_slot = seed_value + 1;
                            }
                            *(s8 *)&first_player_id += 1;
                        }
                    } while (keep_going != 0 && frame.value < squad_target);
                }
                free_memory(frame.part_c);
                fn_009469fa(saved_seed);
            }
        }
    }
}

// fn_0090e020 exact
s8 VirtualStaff::get_position_group(Person *person)
{
    Player *player;
    player = person->player;
    if (player == 0) {
        return -1;
    }
    if (player->goalkeeper >= 15) {
        return 0;
    }
    if (player->defender < 15 && player->sweeper < 15) {
        if (player->defensive_midfielder < 15 && player->midfielder < 15 && player->attacking_midfielder < 15) {
            if (player->attacker >= 15) {
                return 7;
            }
            return -1;
        }
        if (player->left_side >= 15) {
            return 4;
        }
        if (player->right_side < 15) {
            return 5;
        }
        return 6;
    }
    if (player->left_side >= 15) {
        return 1;
    }
    if (player->right_side >= 15) {
        return 2;
    }
    return 3;
}

// fn_0090e0a0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_00946a04() throw();
}
void before() {}

void VirtualStaff::create_virtual_player(Club *club, s8 position_group, s32 person_id, s32 player_id, s32 is_youth, s32 is_weaker, s8 squad_number)
{
    Person *person;
    Person **entry;
    s8 i;
    Player *player;
    s16 ability;
    s32 reputation;
    s32 index;
    s32 template_count;
    Player *templates;
    s32 tries;
    Player *right_row;
    Player *centre_row;
    Player *left_row;
    Player *attacker_row;
    Player *player_2;
    Player *player_3;
    s32 roll;
    s16 base_year;
    s32 club_id;
    s32 random_age;
    template_count = player_count;
    if (template_count >= 0x7530) {
        template_count = 0x7530;
    }
    person = &persons[person_id];
    player = &players[player_id];
    base_year = (u16)game_year / 3 * 3;
    person->id = person_id;
    if (club->nation != 0) {
        person->first_name = pick_first_name(club->nation);
        person->second_name = pick_second_name(club->nation);
        person->common_name = common_names;
    } else {
        person->first_name = &first_names[(s32)((s64)here::fn_00946a04() * first_name_count / 0x8000)];
        person->second_name = &second_names[(s32)((s64)here::fn_00946a04() * second_name_count / 0x8000)];
        person->common_name = common_names;
    }
    if (is_youth != 0) {
        ;
        ;
        ((ClubRecords2 *)&person->date_of_birth)->copy_date((Date *)(u32)&Date((s32)((s64)here::fn_00946a04() * 365 / 0x8000), (s16)(base_year - 17)));
    } else {
        random_age = here::fn_00946a04();
        ;
        ;
        ((ClubRecords2 *)&person->date_of_birth)->copy_date((Date *)(u32)&Date((s32)((s64)here::fn_00946a04() * 365 / 0x8000), (s16)(base_year - (s32)((s64)random_age * 14 / 0x8000) - 17)));
    }
    person->year_of_birth = get_age_on_date(person, (u32)&game_date);
    person->nation = club->nation;
    club_id = club->id;
    if (club_id != ATHLETIC_CLUB_DE_BILBAO && club_id != ATHLETIC_CLUB_DE_BILBAO_B && club_id != REAL_SOCIEDAD_C_F && club_id != REAL_SOCIEDAD_C_F_B && club_id != C_D_ALAVES) {
        person->second_nation = 0;
    } else {
        person->second_nation = &nations[PAYS_BASQUE];
    }
    person->international_caps = 0;
    person->international_goals = 0;
    ((ClubRecords2 *)&person->joined_nation)->copy_date((Date *)(u32)&Date());
    ((ClubRecords2 *)&person->nation_contract_expires)->copy_date((Date *)(u32)&Date());
    if (is_human_club(club) != 0) {
        person->club = 0;
        person->national_job_nation = (Nation *)club;
        person->club_job = 0;
        person->national_job = 11;
    } else {
        person->club = club;
        person->national_job_nation = 0;
        person->club_job = 11;
        person->national_job = 0;
    }
    ((ClubRecords2 *)&person->joined_club)->copy_date((Date *)(u32)&Date((s32)((s64)here::fn_00946a04() * 365 / 0x8000), (s16)(base_year - 1)));
    ((ClubRecords2 *)&person->club_contract_expires)->copy_date((Date *)(u32)&Date((s32)((s64)here::fn_00946a04() * 365 / 0x8000), (s16)(base_year + 6)));
    person->wage = club->reputation / 5;
    person->value = 0;
    roll = here::fn_00946a04();
    person->adaptability = (s32)((s64)roll * 10 / 0x8000) + 1;
    person->ambition = 10;
    person->determination = 10;
    person->loyalty = 10;
    person->pressure = 10;
    person->professionalism = 10;
    person->sportsmanship = 10;
    person->temperament = 10;
    person->classification = 2;
    person->player = player;
    person->preferences = 0;
    person->non_player = 0;
    person->squad_selected_for = 0;
    if (is_human_club(club) != 0) {
        if (is_weaker != 0) {
            person->playing_squad = 8;
        } else {
            person->playing_squad = 4;
        }
    } else {
        if (is_weaker != 0) {
            person->playing_squad = 2;
        } else {
            person->playing_squad = 1;
        }
    }
    tries = 0;
    do {
        index = (s32)((s64)here::fn_00946a04() * template_count / 0x8000);
        templates = players;
        tries++;
        switch (position_group) {
        case 0:
            if (templates[index].goalkeeper == 20) {
                goto loop_done;
            }
            break;
        case 1:
            player_3 = &templates[index];
            if (player_3->defender >= 15) {
                if (player_3->left_side >= 15) {
                    goto loop_done;
                }
            }
            break;
        case 3:
            player_2 = &templates[index];
            if (player_2->defender >= 15) {
                if (player_2->central >= 15) {
                    goto loop_done;
                }
            }
            break;
        case 2:
            attacker_row = &templates[index];
            if (attacker_row->defender >= 15) {
                if (attacker_row->right_side >= 15) {
                    goto loop_done;
                }
            }
            break;
        case 4:
            left_row = &templates[index];
            if (left_row->midfielder >= 15) {
                if (left_row->left_side >= 15) {
                    goto loop_done;
                }
            }
            break;
        case 5:
            centre_row = &templates[index];
            if (centre_row->midfielder >= 15) {
                if (centre_row->central >= 15) {
                    goto loop_done;
                }
            }
            break;
        case 6:
            right_row = &templates[index];
            if (right_row->midfielder >= 15) {
                if (right_row->right_side >= 15) {
                    goto loop_done;
                }
            }
            break;
        case 7:
            if (templates[index].attacker >= 15) {
                goto loop_done;
            }
            break;
        }
    } while (tries < 1000);
loop_done:;
    memcpy((s32 *)player, (s32 *)&templates[index], 70);
    reputation = (s32)&club->reputation;
    if (is_human_club(club) == 0) {
        if (*(s16 *)reputation > 0x1388) {
            ability = (s32)((float)*(s16 *)reputation * 0.016 + 20.0);
        } else {
            ability = *(s16 *)reputation / 25 - 100;
        }
    } else {
        if (*(s16 *)reputation > 0x1388) {
            ability = *(s16 *)reputation / 100 + 40;
        } else {
            ability = (s32)((float)*(s16 *)reputation * 0.052 - 150.0);
        }
    }
    if (is_youth != 0) {
        ability += (-30 - (s32)((s64)here::fn_00946a04() * 41 / 0x8000));
    }
    if (is_weaker != 0) {
        ability += (-30 - (s32)((s64)here::fn_00946a04() * 41 / 0x8000));
    }
    player->current_ability = ability;
    player->potential_ability = ability;
    player->id = player_id;
    player->home_reputation = 0;
    player->current_reputation = 0;
    player->world_reputation = 0;
    if (squad_numbers->has_numbered_squad(club, 0) != 0) {
        player->squad_number = squad_number;
    } else {
        player->squad_number = 0;
    }
    i = 0;
    entry = club->squad;
    while (1) {
        if (*entry != 0) {
            i++;
            entry++;
            if (i >= 50) {
                break;
            }
        } else {
            *entry = person;
            break;
        }
    }
}

// fn_0090e760 exact
struct T {
    void get_virtual_id_range(s16, s32, s32, s32, s32);  // fn_0090e760
};

void T::get_virtual_id_range(s16 slot, s32 is_match, s32 is_home, s32 out_person_id, s32 out_player_id)
{
    char file_type[256];
    char file_name[256];
    if (is_match != 0) {
        if (is_home != 0) {
            if (slot >= 0) {
                *(s32 *)out_person_id = slot * 50 + person_count;
                *(s32 *)out_player_id = slot * 50 + player_count;
                return;
            }
            if (slot == -2) {
                *(s32 *)out_person_id = person_count + 800;
                *(s32 *)out_player_id = player_count + 800;
                return;
            }
            if (slot == -3) {
                *(s32 *)out_person_id = person_count + 850;
                *(s32 *)out_player_id = player_count + 850;
                return;
            }
        } else {
            if (slot > -1) {
                *(s32 *)out_person_id = slot * 50 + person_count + 25;
                *(s32 *)out_player_id = slot * 50 + player_count + 25;
                return;
            }
            if (slot == -2) {
                *(s32 *)out_person_id = person_count + 825;
                *(s32 *)out_player_id = player_count + 825;
                return;
            }
            if (slot == -3) {
                *(s32 *)out_person_id = person_count + 875;
                *(s32 *)out_player_id = player_count + 875;
                return;
            }
        }
    } else {
        if (slot < 0) {
            split_path(virtual_staff_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1510);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        *(s32 *)out_person_id = slot * 25 + person_count + 900;
        *(s32 *)out_player_id = slot * 25 + player_count + 900;
    }
}
