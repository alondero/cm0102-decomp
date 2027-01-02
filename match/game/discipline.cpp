// discipline.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005552a0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::present_denmark_awards(s32 today)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(20, 11, year_of((Date *)today), -1);
    if (*(Date *)text == *(Date *)today) {
        award_top_three_scorers((Date *)today, (Club *)*(s32 *)this->awards, (YearRatings2 *)award_manager->year_ratings, DENMARK, -1, -1, -1, -1, 0, -1);
    }
    *(Words2 *)text = *(Words2 *)&Date(6, 5, year_of((Date *)today), -1);
    if (*(Date *)text == *(Date *)today) {
        award_best_competition_players(DANISH_PREMIER_DIVISION, (Date *)today, (Club *)*(s32 *)(this->awards + 8), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DANISH_PREMIER_DIVISION, (Date *)today, (Club *)*(s32 *)(this->awards + 12), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DANISH_FIRST_DIVISION, (Date *)today, (Club *)*(s32 *)(this->awards + 20), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DANISH_FIRST_DIVISION, (Date *)today, (Club *)*(s32 *)(this->awards + 24), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DANISH_SECOND_DIVISION, (Date *)today, (Club *)*(s32 *)(this->awards + 32), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DANISH_SECOND_DIVISION, (Date *)today, (Club *)*(s32 *)(this->awards + 36), 21, 0, 17, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)today);
}

// fn_00555430 exact
void ArgentinaRules::present_if_own_award_discipline(TeamAward *award)
{
    Preferences *own_awards;
    own_awards = (Preferences *)this->windows;
    if ((s32)award == (s32)own_awards->favourite_clubs[0] || (s32)award == (s32)own_awards->disliked_clubs[0] || (s32)award == (s32)own_awards->favourite_staff[0]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_00555460 exact
TransferRules *TransferRules::init_discipline_screen(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    TransferRules *self = this;
    self->create_transfer_rules(first, second, third, fourth, fifth);
    self->vtable = init_discipline_screen_text_1;
    self->rule_count = 0;
    self->transfer_windows = 0;
    return self;
}

// fn_005554a0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 data_folder[];
extern "C" u8 discipline_source[];
extern "C" u8 ban_history_file_name[];
extern "C" u8 person_count[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 *memset(s32 *, s32, u32);
struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
struct T {
    s32 load_discipline(s32);  // fn_00555860
    void create_ruling_bodies(s32);  // fn_0055d420
};

#pragma pack(push, 1)
struct DisciplineManagerObject { u8 gap_0[0x1c]; List m_1c; DisciplineManagerObject(s32); };  // fn_005554a0
#pragma pack(pop)

DisciplineManagerObject::DisciplineManagerObject(s32 save_name)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    *(s32 *)(self + 4) = 0;
    *(s16 *)(self + 8) = 0;
    *(s16 *)(self + 10) = 0;
    *(s32 *)(self + 12) = 0;
    *(s16 *)(self + 16) = 0;
    *(s16 *)(self + 18) = 0;
    s32 value = (u32)new FileListObject(build_file_path((u32)data_folder, (u32)ban_history_file_name), 20);
    *(s32 *)(self + 24) = value;
    if (value == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)discipline_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 124);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        if (save_name == 0 || ((T *)self)->load_discipline(save_name) == 0) {
            s32 memory = allocate(*(s32 *)person_count * 29);
            *(s32 *)(self + 20) = memory;
            if (memory == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    split_path((u32)discipline_source, memory, memory, (s32)file_name_1, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1603);
                    show_message((u32)error_title, (u32)message_text, memory);
                    *(s32 *)left_button_down = memory;
                }
            } else {
                memset((s32 *)memory, -1, *(s32 *)person_count * 29);
                s32 count = 0;
                if (*(s32 *)person_count > 0) {
                    s32 value_2 = 0;
                    do {
                        count++;
                        *(s8 *)(value_2 + *(s32 *)(self + 20) + 28) = 0;
                        value_2 += 29;
                    } while (count < *(s32 *)person_count);
                }
            }
            ((T *)self)->create_ruling_bodies(0);
        }
    }
}

// fn_00555790 exact
#pragma pack(push, 1)
struct DisciplineManagerBase { u8 gap_0[0x1c]; List m_1c; ~DisciplineManagerBase(); };  // fn_00555790
#pragma pack(pop)

DisciplineManagerBase::~DisciplineManagerBase()
{
    Preferences *self = (Preferences *)this;
    u8 frame[4];
    RuleBook *rule_book;
    Club *disliked_club;
    Club *favourite_club;
    Club *favourite_club_2;
    favourite_club_2 = self->favourite_clubs[0];
    if (favourite_club_2 != 0) {
        free_memory((s32)favourite_club_2);
    }
    favourite_club = self->favourite_clubs[2];
    if (favourite_club != 0) {
        free_memory((s32)favourite_club);
    }
    disliked_club = self->disliked_clubs[1];
    if (disliked_club != 0) {
        free_memory((s32)disliked_club);
    }
    s32 count = 0;
    for (s32 left = 43; left != 0; left--) {
        rule_book = (RuleBook *)((s32 *)self->id)[count];
        if (rule_book != 0) {
            rule_book->destroy_rule_book();
            delete_object((s32)rule_book);
        }
        count++;
    }
    s32 value = self->id;
    if (value != 0) {
        free_memory(value);
    }
    FileLlist *disliked_club_2 = (FileLlist *)self->disliked_clubs[2];
    if (disliked_club_2 != 0) {
        disliked_club_2->destroy_file_list();
        delete_object((s32)disliked_club_2);
    }
}

// fn_00555860 exact
s32 Discipline::load_discipline(char *save_name)
{
    s32 out;
    char out_2[12];
    char *allocate_2;
    char *allocate_3;
    char *allocate_4;
    char *file;
    if (save_name == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(discipline_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 218);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    file = open_zip_entry(save_name, load_discipline_text_1, 0, 22, 4);
    ZipArchive *archive = (ZipArchive *)file;
    if (file == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(discipline_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 226);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    allocate_4 = (char *)allocate(person_count * 29);
    this->person_records = allocate_4;
    if (allocate_4 == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(discipline_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 234);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    if (read_buffered(allocate_4, 29, person_count, archive) != person_count) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(discipline_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 242);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    create_ruling_bodies((u32)&archive);
    s32 ban_count_at = (s32)&this->ban_count;
    if (read_buffered((char *)ban_count_at, 2, 1, archive) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(discipline_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 253);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    s16 ban_capacity = *(s16 *)ban_count_at;
    if (ban_capacity != 0) {
        this->ban_capacity = ban_capacity;
        allocate_3 = (char *)allocate(ban_capacity * 20);
        this->ban_records = allocate_3;
        if (allocate_3 == 0) {
            {
                char file_name_6[256];
                {
                    char file_type_6[256];
                    split_path(discipline_source, 0, 0, file_name_6, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 266);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            close_buffered_file((u32)&archive);
            return 0;
        }
        if (read_buffered(allocate_3, 20, *(s16 *)ban_count_at, archive) != *(s16 *)ban_count_at) {
            {
                char file_name_7[256];
                {
                    char file_type_7[256];
                    split_path(discipline_source, 0, 0, file_name_7, file_type_7);
                    print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 274);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            close_buffered_file((u32)&archive);
            return 0;
        }
    }
    s32 match_count_at = (s32)&this->ban_key_count;
    if (read_buffered((char *)match_count_at, 2, 1, archive) != 1) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(discipline_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 283);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        close_buffered_file((u32)&archive);
        return 0;
    }
    s16 match_count = *(s16 *)match_count_at;
    if (match_count != 0) {
        this->field_10 = match_count;
        allocate_2 = (char *)allocate(match_count * 8);
        this->ban_keys = allocate_2;
        if (allocate_2 == 0) {
            {
                char file_name_9[256];
                {
                    char file_type_9[256];
                    split_path(discipline_source, 0, 0, file_name_9, file_type_9);
                    print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 296);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            close_buffered_file((u32)&archive);
            return 0;
        }
        if (read_buffered(allocate_2, 8, *(s16 *)match_count_at, archive) != *(s16 *)match_count_at) {
            {
                char file_name_10[256];
                {
                    char file_type_10[256];
                    split_path(discipline_source, 0, 0, file_name_10, file_type_10);
                    print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 304);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            close_buffered_file((u32)&archive);
            return 0;
        }
    }
    if (read_buffered((char *)&out, 2, 1, archive) != 1) {
        {
            char file_name_11[256];
            {
                char file_type_11[256];
                split_path(discipline_source, 0, 0, file_name_11, file_type_11);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 313);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        out = 0;
    }
    s16 index = 0;
    if (*(s16 *)&out > 0) {
        do {
            if (read_buffered(out_2, 10, 1, archive) != 1) {
                {
                    char file_name_12[256];
                    {
                        char file_type_12[256];
                        split_path(discipline_source, 0, 0, file_name_12, file_type_12);
                        print_to_text(message_text, error_format, version_text(), file_name_12, file_type_12, 323);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                ((LinkedList *)&this->parked_bans)->append_item((u32)out_2, 10);
            }
            index++;
        } while (index < *(s16 *)&out);
    }
    close_buffered_file((u32)&archive);
    return 1;
}

// fn_00555dd0 exact
struct V4 { s32 p; };

void Discipline::save_discipline(char *save_name)
{
    char unused[256];
    char unused_2[256];
    char *item;
    LinkedList *linked_list;
    s32 count;
    RuleBook *rule_book;
    s32 i;
    if (save_name == 0) {
        REPORT_ERROR(discipline_source, 355);
        return;
    }
    BufferedFile *file = (BufferedFile *)open_zip_entry(save_name, load_discipline_text_1, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(discipline_source, 363);
        return;
    }
    s32 result = write_buffered(this->person_records, 29, person_count, file);
    if (result != person_count) {
        REPORT_ERROR(discipline_source, 370);
        close_buffered_file((u32)&file);
        return;
    }
    for (i = 0, count = 43; count != 0; i++, count--) {
        rule_book = (RuleBook *)((s32 *)this->rule_books)[i];
        if (rule_book != 0) {
            rule_book->save_rule_book((u32 *)&file);
        }
    }
    s32 ban_count_address = (s32)&this->ban_count;
    if (write_buffered((char *)ban_count_address, 2, 1, file) != 1) {
        REPORT_ERROR(discipline_source, 389);
        close_buffered_file((u32)&file);
        return;
    }
    s16 count_2 = *(s16 *)ban_count_address;
    if (count_2 != 0) {
        s32 bans_written = write_buffered(this->ban_records, 20, count_2, file);
        if (bans_written != *(s16 *)ban_count_address) {
            REPORT_ERROR(discipline_source, 399);
            close_buffered_file((u32)&file);
            return;
        }
    }
    s32 key_count_address = (s32)&this->ban_key_count;
    if (write_buffered((char *)key_count_address, 2, 1, file) != 1) {
        REPORT_ERROR(discipline_source, 408);
        close_buffered_file((u32)&file);
        return;
    }
    s16 count_3 = *(s16 *)key_count_address;
    if (count_3 != 0) {
        s32 keys_written = write_buffered(this->ban_keys, 8, count_3, file);
        s32 key_count_value = *(s16 *)key_count_address;
        if (keys_written != key_count_value) {
            REPORT_ERROR(discipline_source, 418);
            close_buffered_file((u32)&file);
            return;
        }
    }
    linked_list = (LinkedList *)&this->parked_bans;
    s16 parked_count = this->parked_bans;
    if (write_buffered((char *)&parked_count, 2, 1, file) != 1) {
        REPORT_ERROR(discipline_source, 428);
        parked_count = 0;
    }
    linked_list->current_node = linked_list->head_node;
    while ((item = (char *)linked_list->next_item()) != 0) {
        if (write_buffered(item, 10, 1, file) != 1) {
            REPORT_ERROR(discipline_source, 439);
            break;
        }
    }
    close_buffered_file((u32)&file);
}

// fn_00556210 exact
struct V0_0 {  virtual void call(); };

void Discipline::update_competition_body(Competition *competition)
{
    s32 competition_object = ((s32 *)competition_objects)[competition->id];
    if (competition_object != 0) {
        s8 body_index = *(s8 *)(competition_object + 80);
        if (body_index != -1) {
            RuleBook *rule_book = (RuleBook *)((s32 *)this->rule_books)[body_index];
            if (rule_book != 0) {
                ((V0_0 *)rule_book)->call();
            }
        }
    }
}

// fn_00556240 exact
SLOT(1, V4_0, void, (u32));

void Discipline::update_ruling_bodies(Date *arg)
{
    Discipline *self = this;
    char *table;
    for (s16 offset = 0; offset < 0xacu; offset += 4u) {
        table = self->rule_books;
        u32 object = *(u32 *)((u32)table + offset);
        if (object != 0) {
            u32 vtable = *(u32 *)object;
            ((V4_0 *)object)->call((u32)arg);
        }
    }
}

// fn_00556270 exact
void Discipline::drop_irrelevant_bans(Person *person, Club *old_club, Club *new_club)
{
    char file_type[256];
    char file_name[256];
    RuleBook *rule_book;
    Continent *continent;
    Nation *nation;
    Nation *nation_2;
    s32 person_record = person->id * 29 + (s32)this->person_records;
    s32 ban_slot = 0;
    for (s32 left = 4; left != 0; ban_slot += 5, left--) {
        s8 rule_index = *(s8 *)(person_record + ban_slot);
        if (rule_index != -1) {
            rule_book = (RuleBook *)((s32 *)this->rule_books)[rule_index];
            s32 nation_id = rule_book->field_17;
            if (nation_id != -1) {
                if (new_club != 0) {
                    nation_2 = new_club->nation;
                    if (nation_2 != 0) {
                        if (nation_2->id == nation_id) {
                            continue;
                        }
                    }
                }
            } else {
                s32 continent_id = rule_book->field_1b;
                if (continent_id == -1) {
                    continue;
                }
                if (new_club != 0) {
                    nation = new_club->nation;
                    if (nation != 0) {
                        continent = nation->continent;
                        if (continent != 0 && continent->id == continent_id) {
                            continue;
                        }
                    }
                }
            }
            s32 player_record = (s32)rule_book->get_player_record((char *)person->id, 0);
            if (player_record != 0) {
                s16 ban_index = *(s16 *)(player_record + 6);
                if (ban_index > -1) {
                    remove_ban((char *)person->id, ban_index);
                }
                if (*(s8 *)(person_record + 28) != 0) {
                    split_path(discipline_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 569);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                s32 ban_offset = person->id * 29 + ban_slot;
                *(s8 *)((s32)this->person_records + ban_offset) = -1;
                *(s32 *)((s32)this->person_records + ban_offset + 1) = -1;
                *(s32 *)player_record = -1;
            }
        }
        ;
    }
}

// fn_005563f0 plays
#pragma pack(1)

void Discipline::park_irrelevant_bans(Person *person)
{
    struct Frame {
        char text[12];
        u8 unused[516];
    } frame;
    s8 slot;
    s32 record_ptr;
    s32 record_cursor;
    s32 ban_head_bytes;
    s32 continent_id;
    RuleBook *rule_book;
    s8 rule_index;
    Continent *continent;
    Nation *nation;
    Club *club;
    StaffContracts *second_contract;
    s32 nation_id;
    Nation *nation_2;
    if (contract_manager_2->find_second_contract(person) == 0) {
        REPORT_ERROR(discipline_source, 608);
    } else {
        second_contract = contract_manager_2->find_second_contract(person);
        club = &clubs[(s32)second_contract->club_index];
        record_ptr = person->id * 29 + (s32)this->person_records;
        slot = 0;
        record_cursor = record_ptr;
        for (; slot < 4; slot++, record_cursor += 5) {
            if (slot != 3) {
                rule_index = *(s8 *)record_cursor;
                if (rule_index != -1) {
                    rule_book = (RuleBook *)((s32 *)this->rule_books)[rule_index];
                    nation_id = rule_book->field_17;
                    if (nation_id != -1) {
                        nation_2 = club->nation;
                        if (nation_2 != 0) {
                            if (nation_2->id == nation_id) {
                                continue;
                            }
                        }
                    } else {
                        continent_id = rule_book->field_1b;
                        if (continent_id != -1) {
                            nation = club->nation;
                            if (nation != 0) {
                                continent = nation->continent;
                                if (continent != 0 && continent->id == continent_id) {
                                    continue;
                                }
                            }
                        } else {
                            continue;
                        }
                    }
                    frame.text[4] = slot;
                    ban_head_bytes = *(s32 *)record_cursor;
                    *(s32 *)frame.text = person->id;
                    *(s32 *)&frame.text[5] = ban_head_bytes;
                    frame.text[9] = *(s8 *)(record_cursor + 4);
                    ((LinkedList *)&this->parked_bans)->append_item((u32)frame.text, 10);
                    *(s32 *)record_cursor = -1;
                    *(s8 *)(record_cursor + 4) = -1;
                    *(s8 *)(record_ptr + 28) += 1;
                }
            }
        }
        return;
    }
}

// fn_00556570 plays

void Discipline::restore_parked_bans(Person *person)
{
    Discipline *self = this;
    s32 slot_restored[4];
    s8 slot_number;
    SuspensionSlot *player_record;
    s32 record_offset;
    s16 ban_index;
    RuleBook *rule_book;
    s8 book_index;
    s32 person_ban_record;
    char *records_base;
    s32 person_number;
    s32 id_times_eight;
    s32 continent_id;
    Continent *continent_2;
    Nation *nation_2;
    Club *club;
    s32 nation_id;
    Nation *nation_3;
    s32 *restored_flag;
    char *parked_item;
    LinkedList *linked_list;
    s32 saved_entry;
    s32 restored_slot;
    s32 slot_base;
    s32 parked_slot;
    SuspensionSlot *player_record_2;
    s32 person_record_offset;
    s16 ban_index_2;
    s8 slot_book_index;
    s32 matched_person_id;
    ContractManager *contract_manager_2_2;
    slot_restored[0] = 0;
    records_base = self->person_records;
    person_number = person->id;
    contract_manager_2_2 = contract_manager_2;
    slot_restored[1] = 0;
    slot_restored[2] = 0;
    id_times_eight = person_number * 8;
    slot_restored[3] = 0;
    person_ban_record = id_times_eight * 4 + (s32)records_base - person_number * 3;
    club = (Club *)(s32)club_of(person);
    linked_list = (LinkedList *)&self->parked_bans;
    linked_list->current_node = self->field_1e;
    parked_item = (char *)linked_list->next_item();
    if (parked_item != 0) {
        do {
            if (*(s8 *)(person_ban_record + 28) <= 0) {
                break;
            }
            matched_person_id = person->id;
            if (*(s32 *)parked_item == matched_person_id) {
                slot_book_index = *(s8 *)(parked_item[4] * 5 + person_ban_record);
                if (slot_book_index != -1) {
                    player_record_2 = (SuspensionSlot *)((s32)((RuleBook *)((s32 *)self->rule_books)[slot_book_index])->get_player_record((char *)matched_person_id, 0));
                    if (player_record_2 != 0) {
                        ban_index_2 = player_record_2->ban_index;
                        if (ban_index_2 > -1) {
                            self->remove_ban((char *)person->id, ban_index_2);
                        }
                        person_record_offset = person->id * 29 + parked_item[4] * 5;
                        *(s8 *)((s32)self->person_records + person_record_offset) = -1;
                        *(s32 *)((s32)self->person_records + person_record_offset + 1) = -1;
                        player_record_2->banned_player = -1;
                    }
                }
                parked_slot = parked_item[4];
                saved_entry = (s32)(parked_item + 5);
                slot_base = person_ban_record + parked_slot * 4;
                slot_restored[parked_slot] = 1;
                restored_slot = parked_slot + slot_base;
                *(s32 *)restored_slot = *(s32 *)saved_entry;
                *(s8 *)(restored_slot + 4) = *(s8 *)(saved_entry + 4);
                linked_list->remove_matching_item(parked_item);
                *(s8 *)(person_ban_record + 28) -= 1;
            }
            parked_item = (char *)linked_list->next_item();
        } while (parked_item != 0);
    }
    slot_number = 0;
    restored_flag = slot_restored;
    for (; slot_number < 4; slot_number++, restored_flag++) {
        if (*restored_flag == 0 && slot_number != 3) {
            book_index = *(s8 *)(slot_number * 5 + person_ban_record);
            if (book_index != -1) {
                rule_book = (RuleBook *)((s32 *)self->rule_books)[book_index];
                nation_id = rule_book->field_17;
                if (nation_id != -1) {
                    if (club != 0) {
                        nation_3 = club->nation;
                        if (nation_3 != 0) {
                            if (nation_3->id == nation_id) {
                                continue;
                            }
                        }
                    }
                } else {
                    continent_id = rule_book->field_1b;
                    if (continent_id != -1 && club != 0) {
                        nation_2 = club->nation;
                        if (nation_2 != 0) {
                            continent_2 = nation_2->continent;
                            if (continent_2 != 0 && continent_2->id == continent_id) {
                                continue;
                            }
                        }
                    }
                }
                player_record = (SuspensionSlot *)((s32)rule_book->get_player_record((char *)person->id, 0));
                if (player_record != 0) {
                    ban_index = player_record->ban_index;
                    if (ban_index > -1) {
                        self->remove_ban((char *)person->id, ban_index);
                    }
                    record_offset = slot_number * 5 + person->id * 29;
                    *(s8 *)((s32)self->person_records + record_offset) = -1;
                    *(s32 *)((s32)self->person_records + record_offset + 1) = -1;
                    player_record->banned_player = -1;
                }
            }
        }
    }
}

// fn_005567d0 exact
void Discipline::remove_parked_bans(Person *key)
{
    Discipline *self = this;
    LinkedList *list;
    char *base;
    list = (LinkedList *)&self->parked_bans;
    u32 index = key->id;
    base = self->person_records;
    ListNode *p = list->head_node;
    u32 row = (u32)base + index * 29;
    list->current_node = p;
    p = (ListNode *)list->next_item();
    while (p) {
        if (*(s8 *)(row + 0x1c) <= 0) {
            p;
            return;
        }
        Date *parked_item = p->item;
        if ((u32)parked_item == (u32)key->id) {
            list->remove_matching_item((char *)p);
            *(u8 *)(row + 0x1c) = (u8)(*(u8 *)(row + 0x1c) - 1);
        }
        p = (ListNode *)list->next_item();
    }
    0;
}

// fn_00556830 plays
extern "C" s32 *memset(s32 *, s32, u32);

u32 Discipline::clear_person_bans(s32 person_index)
{
    Discipline *self = this;
    LinkedList *linked_list;
    s8 *pointer;
    s32 record_offset = person_index * 29;
    s32 record_pointer = (s32)self->person_records + record_offset;
    self->clear_ban_history(&persons[person_index]);
    pointer = (s8 *)record_pointer;
    for (s32 left = 4; left != 0; left--) {
        s8 book_index = *pointer;
        if (book_index != -1) {
            s32 player_record = (s32)((RuleBook *)((s32 *)self->rule_books)[book_index])->get_player_record((char *)person_index, 0);
            if (player_record != 0) {
                s16 ban_index = *(s16 *)(player_record + 6);
                if (ban_index > -1) {
                    self->remove_ban((char *)person_index, ban_index);
                }
                *(s8 *)(record_offset + (s32)self->person_records) = -1;
                *(s32 *)(record_offset + (s32)self->person_records + 1) = -1;
                *(s32 *)player_record = -1;
            }
        }
        pointer += 5;
        record_offset += 5;
    }
    linked_list = (LinkedList *)&self->parked_bans;
    linked_list->current_node = self->field_1e;
    s32 item = linked_list->next_item();
    if (item != 0) {
        do {
            if (*(s8 *)(record_pointer + 28) <= 0) {
                break;
            }
            if (*(s32 *)item == person_index) {
                linked_list->remove_matching_item((char *)item);
                *(s8 *)(record_pointer + 28) -= 1;
            }
            item = linked_list->next_item();
        } while (item != 0);
    }
    memset((s32 *)record_pointer, -1, 29);
    *(s8 *)(record_pointer + 28) = 0;
    return -1;
}

// fn_00556940 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void Discipline::add_ban(char *person_index, BanRecord *new_ban)
{
    char unused[512];
    s16 ban_count;
    s32 ban_slot;
    s32 ban_offset;
    s16 ban_count_2;
    char *allocate_2;
    s32 old_capacity;
    s16 ban_capacity;
    s16 ban_capacity_2;
    char *ban_records;
    char *ban_keys;
    s32 key_bytes;
    s16 new_key_count;
    s16 ban_key_count;
    s32 left;
    s8 rule_book_index;
    s8 *count;
    s32 ban_index;
    s32 ban_count_scaled;
    s16 ban_count_3;
    s32 ban_records_2;
    s32 ban_entry;
    s32 player_ban_slot;
    s32 player_record;
    char *ban_records_3;
    s8 existing_ban;
    s8 match_count_2;
    s16 ban_count_4;
    s16 count_2;
    s8 rule_book_index_2;
    count_2 = 0;
    while (count_2 < 4) {
        rule_book_index_2 = *(s8 *)(count_2 + (s32)new_ban + 12);
        if (rule_book_index_2 != -1) {
            player_record = (s32)((RuleBook *)((s32 *)this->rule_books)[rule_book_index_2])->get_player_record(person_index, 0);
            if (player_record != 0 && *(s16 *)(player_record + 6) > -1) {
                ban_records_3 = this->ban_records;
                player_ban_slot = *(s16 *)(player_record + 6) * 20 + (s32)ban_records_3;
                ban_entry = player_ban_slot;
                existing_ban = *(s8 *)player_ban_slot;
                if (existing_ban != -1 && (match_count_2 = new_ban->match_count) != -1) {
                    *(s8 *)ban_entry = match_count_2 + existing_ban;
                } else {
                    *(s16 *)(ban_entry + 2) += new_ban->ban_length;
                }
                new_ban->flags = new_ban->flags | 1;
                *(s8 *)(ban_entry + 19) = *(s8 *)(ban_entry + 19) | 1;
                return;
            }
            new_ban->flags = new_ban->flags & 254;
        }
        count_2++;
    }
    ban_count_4 = this->ban_count;
    ban_records_2 = (s32)this->ban_records;
    if (ban_count_4 > 0) {
        ban_index = 0;
        do {
            if (*(s8 *)ban_records_2 == -1 && *(s16 *)(ban_records_2 + 2) == -1) {
                ((Discipline *)ban_records_2)->copy_ban(new_ban);
                if ((s16)ban_index == -1) {
                    break;
                }
                goto go_on_2;
            }
            ban_index++;
            ban_records_2 += 20;
        } while ((s16)ban_index < ban_count_4);
    } else {
        ban_index = 0;
    }
    ban_count_3 = this->ban_count;
    ban_capacity_2 = this->ban_capacity;
    if (ban_count_3 < ban_capacity_2) {
        ban_count_scaled = ban_count_3 * 5;
        this->ban_count = ban_count_3 + 1;
        ((Discipline *)((s32)this->ban_records + ban_count_scaled * 4))->copy_ban(new_ban);
        ban_index = (u16)(this->ban_count - 1);
    } else {
        if (ban_capacity_2 >= 0x7d00) {
            REPORT_ERROR(discipline_source, 1025);
            return;
        }
        ban_records = this->ban_records;
        ban_capacity = ban_capacity_2 + 100;
        this->ban_capacity = ban_capacity;
        old_capacity = ban_capacity;
        if (ban_records == 0) {
            allocate_2 = (char *)allocate(old_capacity * 20);
        } else {
            allocate_2 = (char *)resize_memory_block((s32)ban_records, old_capacity * 20);
        }
        this->ban_records = allocate_2;
        if (allocate_2 == 0) {
            REPORT_ERROR(discipline_source, 1040);
            return;
        }
        ban_count_2 = this->ban_count;
        ban_index = (u16)ban_count_2;
        ban_offset = ban_count_2 * 5;
        this->ban_count = ban_count_2 + 1;
        ((Discipline *)((s32)allocate_2 + ban_offset * 4))->copy_ban(new_ban);
        ban_count = this->ban_count;
        ban_slot = (s32)this->ban_records + ban_count * 20;
        if (ban_count < this->ban_capacity) {
            do {
                *(s8 *)ban_slot = -1;
                *(s16 *)(ban_slot + 2) = -1;
                ban_count++;
                ban_slot += 20;
            } while (ban_count < this->ban_capacity);
        }
    }
go_on_2:;
    count = &new_ban->scope;
    for (left = 4; left != 0; left--) {
        rule_book_index = *count;
        if (rule_book_index != -1) {
            ((RuleBook *)((s32 *)this->rule_books)[rule_book_index])->move_player_ban(person_index, ban_index);
        }
        count++;
    }
    if (new_ban->field_f != -1) {
        ban_key_count = this->field_10;
        if (ban_key_count == this->ban_key_count) {
            new_key_count = ban_key_count + 20;
            key_bytes = new_key_count * 8;
            this->field_10 = new_key_count;
            ban_keys = (char *)resize_memory_block((s32)this->ban_keys, key_bytes);
            this->ban_keys = ban_keys;
            if (ban_keys == 0) {
                REPORT_ERROR(discipline_source, 1086);
                return;
            }
        }
        *(s32 *)((s32)this->ban_keys + this->ban_key_count * 8) = (s32)person_index;
        *(s32 *)((s32)this->ban_keys + this->ban_key_count * 8 + 4) = persons[(s32)person_index].nation->id;
        this->ban_key_count++;
        here::sort_array((s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
    }
}

// fn_00556c70 exact alone
#include "match.h"
#include "records.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u8 *copy_ban(u8 *);  // fn_00556c70
};

u8 *T::copy_ban(u8 *src)
{
    u8 *dst = (u8 *)this;
    u32 local[2];
    dst[0x00] = src[0x00];
    dst[0x01] = src[0x01];
    *(u16 *)(dst + 0x02) = *(u16 *)(src + 0x02);
    ((T *)(u32 *)(dst + 0x04))->copy_date(local, (u16 *)(src + 0x04));
    for (u32 i = 0; i < 4; i++) {
        dst[0x0c + i] = src[0x0c + i];
    }
    dst[0x10] = src[0x10];
    *(u16 *)(dst + 0x11) = ((BanRecord *)src)->reason_count;
    u8 bits_2 = dst[0x13];
    u8 bits_3 = (u8)((src[0x13] ^ bits_2) & 1 ^ bits_2);
    dst[0x13] = bits_3;
    u8 bits = (u8)((src[0x13] ^ bits_3) & 2 ^ bits_3);
    dst[0x13] = bits;
    bits = (u8)((src[0x13] ^ bits) & 4 ^ bits);
    dst[0x13] = bits;
    return dst;
}

// fn_00556d00 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void Discipline::remove_ban(char *person_index, s16 ban_index)
{
    s32 values[2];
    char unused[256];
    char unused_2[256];
    s32 ban_entry;
    s8 count;
    s32 ban_key_count;
    char *ban_keys;
    s32 key_index;
    Nation *nation;
    s8 rule_book_index;
    ban_entry = (s32)this->ban_records + ban_index * 20;
    count = 0;
    while (count < 4) {
        rule_book_index = *(s8 *)(count + ban_entry + 12);
        if (rule_book_index != -1) {
            ((RuleBook *)((s32 *)this->rule_books)[rule_book_index])->clear_player_ban(person_index);
            if (count == 3) {
                values[0] = (s32)person_index;
                values[1] = persons[(s32)person_index].nation->id;
                key_index = here::search_sorted_array((u32)values, (s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
                if (key_index == 0) {
                    nation = persons[(s32)person_index].second_nation;
                    if (nation != 0) {
                        values[1] = nation->id;
                        key_index = here::search_sorted_array((u32)values, (s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
                    }
                }
                if (key_index == 0) {
                    REPORT_ERROR(discipline_source, 1149);
                } else {
                    this->ban_key_count--;
                    ban_keys = this->ban_keys;
                    ban_key_count = this->ban_key_count;
                    *(__int64 *)key_index = *(__int64 *)((s32)ban_keys + ban_key_count * 8);
                    here::sort_array((s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
                }
            }
        }
        count++;
    }
    *(s8 *)ban_entry = -1;
    *(s16 *)(ban_entry + 2) = -1;
}

// fn_00556e90 exact
struct T {
    s32 add_days_to_date(s32, s16);  // fn_0054c5b0
};
struct Words2 {
    u32 at[2];
};

void Discipline::serve_ban_match(s32 person_index, s8 body_index, s32 counts_match)
{
    char text[8];
    char *ban_records;
    s32 player_record = (s32)((RuleBook *)((s32 *)this->rule_books)[body_index])->get_player_record((char *)person_index, 0);
    if (player_record != 0) {
        s16 ban_index = *(s16 *)(player_record + 6);
        if (ban_index != -1) {
            ban_records = this->ban_records;
            s32 ban_entry = ban_index * 20 + (s32)ban_records;
            s8 ban_matches_total = *(s8 *)ban_entry;
            s32 record = ban_entry;
            if (ban_matches_total != -1) {
                char today_date[8];
                *(Words2 *)today_date = *(Words2 *)&game_date;
                if (date_earlier((u32)today_date, record + 4) == 0 && counts_match != 0) {
                    s8 served_count = *(s8 *)(record + 1) += 1;
                    if (ban_matches_total == served_count) {
                        this->served_ban_file->append_file_record(person_index * 29 + (s32)this->person_records + 20, person_index * 29 + (s32)this->person_records + 24, (char *)record);
                        remove_ban((char *)person_index, *(s16 *)(player_record + 6));
                        return;
                    }
                }
            } else {
                char today_date[8];
                *(Words2 *)today_date = *(Words2 *)&game_date;
                if (date_earlier((u32)today_date, ((T *)(record + 4))->add_days_to_date((u32)text, *(s16 *)(record + 2))) == 0) {
                    this->served_ban_file->append_file_record(person_index * 29 + (s32)this->person_records + 20, person_index * 29 + (s32)this->person_records + 24, (char *)record);
                    remove_ban((char *)person_index, *(s16 *)(player_record + 6));
                }
            }
        }
    }
}

// fn_00557000 exact
void Discipline::reduce_ban(char *key, s8 index, u8 flag, u8 amount, u16 word_amount, u8 byte_arg, u16 word_arg, u32 unused)
{
    u32 *self = (u32 *)this;
    u32 entry = (u32)((RuleBook *)*(u32 *)(*self + (u32)((s32)index * 4)))->get_player_record(key, 0);
    if (!entry || (s16)*(u16 *)(entry + 6) == -1) {
        return;
    }
    ((RusCup2 *)*(u32 *)(*self + (u32)((s32)index * 4)))->remove_items_of(key);
    s16 slot = *(s16 *)(entry + 6);
    Block258 *address = (Block258 *)(self[1] + (u32)((s32)slot * 20));
    u8 ban_remaining = address->field_0;
    if (ban_remaining != 0xff) {
        if (byte_arg != 0xff) {
            u8 result = ban_remaining - byte_arg;
            address->field_0 = result;
            if ((s8)result >= 0) {
                return;
            }
            address->field_0 = 0;
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
        if (flag) {
            u8 remaining_after = ban_remaining - amount;
            address->field_0 = remaining_after;
            if ((s8)remaining_after > address->field_1) {
                return;
            }
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
    } else {
        if ((s16)word_arg != -1) {
            address->matches_remaining = (u16)(address->matches_remaining - word_amount);
            if ((s16)address->matches_remaining > 0) {
                return;
            }
            address->matches_remaining = 0;
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
        if (flag) {
            address->matches_remaining = (u16)(address->matches_remaining - word_amount);
            if ((s16)address->matches_remaining > 0) {
                return;
            }
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
    }
    ((Discipline *)self)->remove_ban(key, slot);
}

// fn_00557120 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_ban_keys();  // fn_0055e5f0
struct Key_ { s32 sub; s32 id; };
inline s32 order_(const Key_ &a, const Key_ *b)
{
    if (a.id != b->id) return a.id - b->id;
    if (a.sub == -1 || b->sub == -1) return 0;
    return a.sub - b->sub;
}
struct T {
    void fn_00556e90(s32, s8, s32);
    void fn_00557120(s32);
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
};

void T::fn_00557120(s32 club)
{
    List list;
    Key_ key;
    key.sub = -1;
    key.id = *(s32 *)(s32)((Club *)club)->nation;
    Key_ *found = (Key_ *)search_sorted_array((u32)&key, (s32)((Discipline *)this)->ban_keys, ((Discipline *)this)->ban_key_count, 8, (u32)compare_ban_keys);
    if (found == 0) {
        return;
    }
    {
        while (found > *(Key_ **)((s32)this + 12)) {
            found--;
            if (order_(key, found) != 0) {
                found++;
                break;
            }
        }
        while (found <= *(Key_ **)((s32)this + 12) + ((Discipline *)this)->ban_key_count - 1) {
            if (order_(key, found) != 0) {
                break;
            }
            ((T *)(u32)(u8 *)&list)->fn_0068d0d0((u32)found, 4);
            found++;
        }
    }
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    s32 item = ((T *)(u32)(u8 *)&list)->fn_0068d1b0();
    if (item != 0) {
        do {
            ((T *)this)->fn_00556e90(*(s32 *)item, 0, 1);
            item = ((T *)(u32)(u8 *)&list)->fn_0068d1b0();
        } while (item != 0);
    }
}

// fn_00557280 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Words2 {
    u32 at[2];
};
void before() {}

s8 Discipline::send_ban_news(Person *person, BanRecord *ban, MatchFixture *fixture)
{
    char today_date[8];
    Club *club[30];
    s8 result;
    Club *person_club;
    s8 interested_club_count;
    Player *player;
    TransferManager *transfer_manager;
    transfer_manager = all_transfers;
    s8 next_value_index = 0;
    if (transfer_manager != 0) {
        interested_club_count = transfer_manager->collect_clubs_for_person(person, 218, (u32)club, 30);
    } else {
        interested_club_count = 0;
    }
    Message ban_news(2002, 0);
    Held10 person_summary;
    fill_person_record(person, (s32 *)&person_summary);
    ((NewsObject *)&ban_news)->set_value(next_value_index++, 0);
    s8 official_value_index = next_value_index;
    if (fixture != 0) {
        s16 fixture_official_id = fixture->official_id;
        next_value_index = official_value_index + 1;
        ((NewsObject *)&ban_news)->set_value(official_value_index, fixture_official_id);
    } else {
        next_value_index = official_value_index + 1;
        ((NewsObject *)&ban_news)->set_value(official_value_index, -1);
    }
    ((NewsObject *)&ban_news)->set_value(next_value_index++, ban->match_count);
    s16 ban_length_value = ban->ban_length;
    ((NewsObject *)&ban_news)->set_value(next_value_index++, ban_length_value);
    *(Words2 *)today_date = *(Words2 *)&game_date;
    if (date_earlier((u32)today_date, (s32)&ban->ban_date) != 0) {
        s16 ban_day = ban->ban_date;
        ((NewsObject *)&ban_news)->set_value(next_value_index++, ban_day);
        u16 ban_date_year = ban->ban_year;
        ((NewsObject *)&ban_news)->set_value(next_value_index++, ban_date_year);
    } else {
        ((NewsObject *)&ban_news)->set_value(next_value_index++, 0);
        ((NewsObject *)&ban_news)->set_value(next_value_index++, 0);
    }
    s8 ban_scope = ban->scope;
    ((NewsObject *)&ban_news)->set_value(next_value_index++, ban_scope);
    ((NewsObject *)&ban_news)->set_value(next_value_index++, ban->field_d);
    s8 third_scope_byte = ban->field_e;
    ((NewsObject *)&ban_news)->set_value(next_value_index++, third_scope_byte);
    ((NewsObject *)&ban_news)->set_value(next_value_index++, ban->field_f);
    s8 ban_reason_type = ban->reason_type;
    ((NewsObject *)&ban_news)->set_value(next_value_index++, ban_reason_type);
    ((NewsObject *)&ban_news)->set_value(next_value_index++, (s16)ban->reason_count);
    u8 second_flag_bit = (u8)ban->flags >> 1 & 1;
    ((NewsObject *)&ban_news)->set_value(next_value_index++, second_flag_bit);
    ((NewsObject *)&ban_news)->set_value(next_value_index++, (u8)((u8)ban->flags >> 2 & 1));
    s8 ban_flags = ban->flags;
    ((NewsObject *)&ban_news)->set_value(next_value_index++, (u8)(ban_flags & 1));
    ((NewsObject *)&ban_news)->set_value(next_value_index++, game_date.day);
    u16 current_year = game_year;
    ((NewsObject *)&ban_news)->set_value(next_value_index++, current_year);
    write_person_record((Person *)&person_summary, (NewsObject *)&ban_news, (u32)&next_value_index);
    s8 match_flag_index = next_value_index;
    if (fixture != 0) {
        next_value_index = match_flag_index + 1;
        ((NewsObject *)&ban_news)->set_value(match_flag_index, 1);
        Held0t20 match_summary;
        if (is_national_team(fixture->home_club) != 0) {
            s32 national_job_nation = (s32)person->national_job_nation;
            result = national_job_nation;
            if (national_job_nation != (s32)fixture->home_club && national_job_nation != (s32)fixture->away_club) {
                return result;
            }
            fill_match_record(fixture, (Club *)national_job_nation, (MatchRecordSummary *)&match_summary);
        } else {
            Club *playing_club = person->club;
            result = (s32)playing_club;
            if ((s32)playing_club != (s32)fixture->home_club && (s32)playing_club != (s32)fixture->away_club) {
                return result;
            }
            fill_match_record(fixture, playing_club, (MatchRecordSummary *)&match_summary);
        }
        write_match_record((ScoutReport *)&match_summary, (NewsObject *)&ban_news, (u32)&next_value_index);
    } else {
        next_value_index = match_flag_index + 1;
        ((NewsObject *)&ban_news)->set_value(match_flag_index, 0);
    }
    if (ban->ban_length > 50) {
        player = person->player;
        if (player != 0 && player->world_reputation > 0x1f40) {
            result = news_manager->send_to_all((char *)&ban_news);
        } else {
            next_value_index = 0;
            if (interested_club_count > 0) {
                result = 0;
                do {
                    news_manager->send_to_club((char *)&ban_news, club[result]);
                    result = next_value_index += 1;
                } while (result < interested_club_count);
            } else {
                result = 0;
            }
        }
    } else {
        person_club = person->club;
        result = (s32)person_club;
        if (person_club != 0) {
            s32 wants_news = ((T *)news_manager)->does_club_have_human_manager((s32)person_club);
            result = wants_news;
            if (wants_news != 0) {
                result = (s32)news_manager->send_to_club((char *)&ban_news, person->club);
            }
        }
    }
    return result;
}

// fn_005576e0 plays
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10t1c {
    u8 gap[0x10];
    Date date;
    u8 rest[0x4];
    Held10t1c() {}
    ~Held10t1c() {}
};
#pragma pack(1)
void before() {}

void Discipline::format_global_ban_news(NewsObject *a1, s32 a2, CompText *a3)
{
    struct Frame {
        u8 unused_0[2];
        s8 part_2;
        u8 unused_3[1];
        char text_4[12];
        u8 unused_10[40];
        s32 part_38;
        u8 unused_3c[8];
        char text_44[100];
        u8 unused_a8[36];
        char text_cc[200];
        u8 unused_194[12];
        char text_1a0[100];
        char text_204[32];
        char text_224[1000];
        char text_60c[10000];
        char text_2d1c[1000];
        u8 unused_3104[12];
    } frame;
    s32 local_100008;
    s32 identity_match;
    s8 has_closing_note;
    s32 club_index;
    s32 club_index_scaled;
    s16 days;
    s8 ban_scope;
    s32 club_index_2;
    s32 club_index_scaled_2;
    s32 club_index_3;
    s32 club_index_scaled_3;
    s32 club_index_4;
    s32 club_index_scaled_4;
    s32 club_index_5;
    s32 club_index_scaled_5;
    s32 club_index_6;
    s32 club_index_scaled_6;
    s32 club_index_7;
    s32 club_index_scaled_7;
    s32 club_index_8;
    s32 club_index_scaled_8;
    s32 club_index_9;
    s32 club_index_scaled_9;
    s32 club_index_10;
    s32 club_index_scaled_10;
    s8 ban_matches;
    s8 ban_scope_2;
    s32 club_index_11;
    s32 club_index_scaled_11;
    s32 club_index_12;
    s32 club_index_scaled_12;
    s32 club_index_13;
    s32 club_index_scaled_13;
    s32 club_index_14;
    s32 club_index_scaled_14;
    s32 club_index_15;
    s32 club_index_scaled_15;
    s32 club_index_16;
    s32 club_index_scaled_16;
    s32 club_index_17;
    s32 club_index_scaled_17;
    s32 club_index_18;
    s32 club_index_scaled_18;
    s16 v43;
    s8 v44;
    s8 kind_three_timed_second_goals;
    s8 kind_three_timed_first_goals;
    s8 offence_kind;
    s8 kind_two_timed_second_goals;
    s8 kind_two_timed_first_goals;
    s8 offence_count;
    s8 kind_one_timed_second_goals;
    s8 kind_one_timed_first_goals;
    s32 is_global;
    s32 club_index_19;
    s32 club_index_scaled_19;
    s32 club_index_20;
    s32 club_index_scaled_20;
    s32 club_index_21;
    s32 club_index_scaled_21;
    s32 club_index_22;
    s32 club_index_scaled_22;
    s32 club_index_23;
    s32 club_index_scaled_23;
    s32 club_index_24;
    s32 club_index_scaled_24;
    s32 club_index_25;
    s32 club_index_scaled_25;
    s32 club_index_26;
    s32 club_index_scaled_26;
    s32 club_index_27;
    s32 club_index_scaled_27;
    s8 kind_three_plain_second_goals;
    s8 kind_three_plain_first_goals;
    s32 kind_three_club_index;
    s32 kind_three_club_index_scaled;
    s32 kind_three_cup_win_club_index;
    s32 kind_three_cup_win_club_row_offset;
    s8 kind_three_cup_second_goals;
    s8 kind_three_cup_first_goals;
    s32 kind_three_cup_goal_margin;
    s32 has_match_record;
    s32 club_index_28;
    s32 club_index_scaled_28;
    s32 club_index_29;
    s32 club_index_scaled_29;
    s32 names_competition;
    s8 kind_two_plain_second_goals;
    s8 kind_two_plain_first_goals;
    s32 kind_two_club_index;
    s32 kind_two_club_index_scaled;
    s32 kind_two_cup_win_club_index;
    s32 kind_two_cup_win_club_row_offset;
    s8 kind_two_cup_second_goals;
    s8 kind_two_cup_first_goals;
    s32 kind_two_cup_goal_margin;
    s32 club_index_30;
    s32 club_index_scaled_30;
    s32 club_index_31;
    s32 club_index_scaled_31;
    s8 kind_one_plain_second_goals;
    s8 kind_one_plain_first_goals;
    s32 kind_one_club_index;
    s32 kind_one_club_index_scaled;
    s32 kind_one_cup_win_club_index;
    s32 kind_one_cup_win_club_row_offset;
    s8 kind_one_cup_second_goals;
    s8 kind_one_cup_first_goals;
    s32 kind_one_cup_goal_margin;
    s32 club_index_32;
    s32 club_index_scaled_32;
    s32 club_index_33;
    s32 club_index_scaled_33;
    s32 global_club_index;
    s32 global_club_index_scaled;
    s32 global_win_club_index;
    s32 global_win_club_row_offset;
    s8 global_second_goals;
    s8 global_first_goals;
    s32 global_goal_margin;
    s32 club_index_34;
    s32 club_index_scaled_34;
    s8 score_first_club_goals;
    s8 score_second_club_goals;
    s16 match_round_id;
    frame.part_2 = 0;
    Held10t1c o_frame_a0;
    Held0t1f o_frame_0;
    has_match_record = 0;
    names_competition = 0;
    has_closing_note = a1->get_value(frame.part_2++);
    a1->get_value(frame.part_2++);
    ban_matches = a1->get_value(frame.part_2++);
    days = a1->get_value(frame.part_2++);
    local_100008 = a1->get_value(frame.part_2++);
    v43 = a1->get_value(frame.part_2++);
    *(s8 *)&frame.part_38 = a1->get_value(frame.part_2++);
    *(s8 *)((u8 *)&frame.part_38 + 1) = a1->get_value(frame.part_2++);
    *(s8 *)((u8 *)&frame.part_38 + 2) = a1->get_value(frame.part_2++);
    *(s8 *)((u8 *)&frame.part_38 + 3) = a1->get_value(frame.part_2++);
    offence_kind = a1->get_value(frame.part_2++);
    offence_count = a1->get_value(frame.part_2++);
    is_global = a1->get_value(frame.part_2++);
    a1->get_value(frame.part_2++);
    v44 = a1->get_value(frame.part_2++);
    frame.part_2 += 2;
    read_person_record(a1, (u32)&frame.part_2, (s32 *)&o_frame_a0);
    if (a1->get_value(frame.part_2++) != 0) {
        read_match_record(a1, (u32)&frame.part_2, (MatchRecordNews *)&o_frame_0);
        names_competition = 0;
        if (((T *)reserve_fixture_manager)->is_minor_competition((s32)&competitions[*(s32 *)((u8 *)&o_frame_0 + 8)]) == 0) {
            names_competition = 1;
        }
        has_match_record = 1;
        if (has_club_league_table(*(s32 *)((u8 *)&o_frame_0 + 8)) != 0) {
            match_round_id = *(s16 *)((u8 *)&o_frame_0 + 12);
            if (match_round_id != 1048 && match_round_id != 1049 && match_round_id != 160) {
                has_match_record = 1;
                if (*(s16 *)((u8 *)&o_frame_0 + 14) != 0) {
                    names_competition = 0;
                    has_match_record = 1;
                }
            } else {
                names_competition = 0;
                has_match_record = 1;
            }
        }
    }
    identity_match = matches_person_identity(&persons[*(s32 *)((u8 *)&o_frame_a0 + 12)], (Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), (CompStats *)((u8 *)&o_frame_a0 + 16));
    if (has_match_record != 0) {
        *(s32 *)((u8 *)&o_frame_a0 + 24) = match_stats->matches_index_entry(*(s32 *)((u8 *)&o_frame_0 + 27), (Club *)*(s32 *)((u8 *)&o_frame_0 + 17), (Club *)*(s32 *)((u8 *)&o_frame_0 + 21), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2));
    }
    if (a2 == 0) {
        format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.text_cc, 200, 5, *(s32 *)((u8 *)&o_frame_a0 + 12));
        if (ban_matches > -1) {
            if (ban_matches == 1) {
                format_text(text_buffer, global_ban_news_text_1, frame.text_cc);
            } else {
                format_text(text_buffer, global_ban_news_text_2, frame.text_cc, ban_matches);
            }
        } else {
            format_time_length(days, frame.text_204, 30, 0);
            format_text(text_buffer, global_ban_news_text_3, frame.text_cc, frame.text_204);
        }
        a3->set_text(text_buffer);
        if (identity_match != 0) {
            a3->add_replacement(frame.text_cc, 2009, (s32)&persons[*(s32 *)((u8 *)&o_frame_a0 + 12)]);
        }
    } else {
        format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.text_cc, 200, 1, *(s32 *)((u8 *)&o_frame_a0 + 12));
        if (v43 != 0) {
            Date o_frame_188(local_100008, v43);
            o_frame_188.format_long_date(frame.text_1a0, 100, 255);
        }
        if (has_match_record != 0) {
            score_first_club_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
            score_second_club_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
            if (score_first_club_goals >= score_second_club_goals) {
                format_text(frame.text_4, score_format, score_first_club_goals, score_second_club_goals);
            } else {
                format_text(frame.text_4, score_format, score_second_club_goals, score_first_club_goals);
            }
        }
        describe_ban_scope((u32)&frame.part_38, frame.text_44, 100, is_global, 4);
        if (*(s8 *)((u8 *)&frame.part_38 + 3) == 0 && is_global != 0) {
            club_index_34 = *(s32 *)((u8 *)&o_frame_0 + 21);
            club_index_scaled_34 = club_index_34 * 9;
            if (names_competition != 0) {
                format_text(frame.text_60c, global_ban_news_text_4, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].short_name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_34 * 5 + (s32)clubs + club_index_scaled_34 * 64 + 82), *(s8 *)(club_index_34 * 5 + (s32)clubs + club_index_scaled_34 * 64 + 82), frame.text_cc, days, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_34 * 5 + (s32)clubs + club_index_scaled_34 * 64 + 56);
            } else {
                format_text(frame.text_60c, global_ban_news_text_5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_34 * 5 + (s32)clubs + club_index_scaled_34 * 64 + 82), *(s8 *)(club_index_34 * 5 + (s32)clubs + club_index_scaled_34 * 64 + 82), frame.text_cc, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_34 * 5 + (s32)clubs + club_index_scaled_34 * 64 + 56);
            }
            a3->set_text(frame.text_60c);
            if (has_match_record != 0) {
                global_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                if (global_first_goals > -1) {
                    global_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                    global_goal_margin = global_first_goals - global_second_goals;
                    if (global_goal_margin > 5) {
                        format_text(frame.text_60c, global_ban_format_8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                    } else if (global_goal_margin > 3) {
                        format_text(frame.text_60c, global_ban_format_7, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                    } else if (global_first_goals > global_second_goals) {
                        global_win_club_index = *(s32 *)((u8 *)&o_frame_0 + 17);
                        global_win_club_row_offset = global_win_club_index * 9;
                        if (global_first_goals + global_second_goals > 5) {
                            format_text(frame.text_60c, global_ban_format_6, *(s8 *)((s32)clubs + global_win_club_index * 5 + global_win_club_row_offset * 64 + 82), *(s8 *)((s32)clubs + global_win_club_index * 5 + global_win_club_row_offset * 64 + 82), (s32)clubs + global_win_club_index * 5 + global_win_club_row_offset * 64 + 56, frame.text_4);
                        } else {
                            format_text(frame.text_60c, global_ban_format_5, *(s8 *)((s32)clubs + global_win_club_index * 5 + global_win_club_row_offset * 64 + 82), *(s8 *)((s32)clubs + global_win_club_index * 5 + global_win_club_row_offset * 64 + 82), (s32)clubs + global_win_club_index * 5 + global_win_club_row_offset * 64 + 56, frame.text_4);
                        }
                    } else {
                        if (global_first_goals != 0) {
                            if (global_first_goals == global_second_goals && global_first_goals + global_second_goals > 5) {
                                format_text(frame.text_60c, global_ban_news_text_6, frame.text_4);
                                goto go_on_2;
                            }
                            if (global_first_goals == global_second_goals) {
                                format_text(frame.text_60c, global_ban_news_text_7, frame.text_4);
                                goto go_on_2;
                            }
                        } else if (global_first_goals == global_second_goals) {
                            format_text(frame.text_60c, global_ban_news_text_8, frame.text_4);
                            goto go_on_2;
                        }
                        if (global_goal_margin < -5) {
                            format_text(frame.text_60c, global_ban_format_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                        } else if (global_goal_margin < -3) {
                            format_text(frame.text_60c, global_ban_format_3, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                        } else {
                            global_club_index = *(s32 *)((u8 *)&o_frame_0 + 17);
                            global_club_index_scaled = global_club_index * 9;
                            if (global_first_goals + global_second_goals > 5) {
                                format_text(frame.text_60c, global_ban_format_2, *(s8 *)((s32)clubs + global_club_index * 5 + global_club_index_scaled * 64 + 82), *(s8 *)((s32)clubs + global_club_index * 5 + global_club_index_scaled * 64 + 82), (s32)clubs + global_club_index * 5 + global_club_index_scaled * 64 + 56, frame.text_4);
                            } else {
                                format_text(frame.text_60c, global_ban_format, *(s8 *)((s32)clubs + global_club_index * 5 + global_club_index_scaled * 64 + 82), *(s8 *)((s32)clubs + global_club_index * 5 + global_club_index_scaled * 64 + 82), (s32)clubs + global_club_index * 5 + global_club_index_scaled * 64 + 56, frame.text_4);
                            }
                        }
                    }
                    go_on_2:;
                    a3->append_text(frame.text_60c);
                    if (*(s32 *)((u8 *)&o_frame_a0 + 24) != 0) {
                        a3->add_replacement(frame.text_4, 2003, *(s32 *)((u8 *)&o_frame_0 + 27));
                    }
                }
            }
            if (identity_match != 0) {
                a3->add_replacement(frame.text_cc, 2009, (s32)&persons[*(s32 *)((u8 *)&o_frame_a0 + 12)]);
            }
            a3->add_replacement(clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&o_frame_0 + 17)]);
            a3->add_replacement(clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&o_frame_0 + 21)]);
        } else {
            if (ban_matches > -1) {
                if (ban_matches == 1) {
                    ban_scope_2 = describe_ban_scope((u32)&frame.part_38, frame.text_44, 100, is_global, 5);
                } else {
                    ban_scope_2 = describe_ban_scope((u32)&frame.part_38, frame.text_44, 100, is_global, 6);
                }
                if (offence_kind == 0) {
                    if (ban_matches == 1) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_9, ban_scope_2, ban_scope_2, frame.text_cc, frame.text_44, offence_count);
                        } else if (v43 == 0) {
                            format_text(frame.text_60c, global_ban_news_text_10, ban_scope_2, ban_scope_2, frame.text_cc, frame.text_44, offence_count);
                        } else {
                            format_text(frame.text_60c, global_ban_news_text_11, ban_scope_2, ban_scope_2, 100, 100, frame.text_cc, frame.text_44, frame.text_1a0, offence_count);
                        }
                    } else if (v44 != 0) {
                        format_text(frame.text_60c, global_ban_news_text_12, ban_scope_2, ban_scope_2, frame.text_cc, ban_matches, frame.text_44, offence_count);
                    } else if (v43 == 0) {
                        format_text(frame.text_60c, global_ban_news_text_13, ban_scope_2, ban_scope_2, frame.text_cc, ban_matches, frame.text_44, offence_count);
                    } else {
                        format_text(frame.text_60c, global_ban_news_text_14, ban_scope_2, ban_scope_2, 100, frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, offence_count);
                    }
                } else if (offence_kind == 1) {
                    if (offence_count == 1) {
                        if (names_competition != 0) {
                            if (ban_matches == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_15, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    club_index_33 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_33 = club_index_33 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_16, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_33 * 5 + (s32)clubs + club_index_scaled_33 * 64 + 82), *(s8 *)(club_index_33 * 5 + (s32)clubs + club_index_scaled_33 * 64 + 82), frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_33 * 5 + (s32)clubs + club_index_scaled_33 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_17, ban_scope_2, ban_scope_2, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_33 * 5 + (s32)clubs + club_index_scaled_33 * 64 + 82), *(s8 *)(club_index_33 * 5 + (s32)clubs + club_index_scaled_33 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_33 * 5 + (s32)clubs + club_index_scaled_33 * 64 + 56);
                                    }
                                }
                            } else if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_18, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            } else {
                                club_index_32 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_32 = club_index_32 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_19, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_32 * 5 + (s32)clubs + club_index_scaled_32 * 64 + 82), *(s8 *)(club_index_32 * 5 + (s32)clubs + club_index_scaled_32 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_32 * 5 + (s32)clubs + club_index_scaled_32 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_20, ban_scope_2, ban_scope_2, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_32 * 5 + (s32)clubs + club_index_scaled_32 * 64 + 82), *(s8 *)(club_index_32 * 5 + (s32)clubs + club_index_scaled_32 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_32 * 5 + (s32)clubs + club_index_scaled_32 * 64 + 56);
                                }
                            }
                            if (has_match_record != 0) {
                                kind_one_cup_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                                kind_one_cup_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                                kind_one_cup_goal_margin = kind_one_cup_first_goals - kind_one_cup_second_goals;
                                if (kind_one_cup_goal_margin > 5) {
                                    format_text(frame.text_224, global_ban_format_8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                } else if (kind_one_cup_goal_margin > 3) {
                                    format_text(frame.text_224, global_ban_format_7, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                } else if (kind_one_cup_first_goals > kind_one_cup_second_goals) {
                                    kind_one_cup_win_club_index = *(s32 *)((u8 *)&o_frame_0 + 17);
                                    kind_one_cup_win_club_row_offset = kind_one_cup_win_club_index * 9;
                                    if (kind_one_cup_first_goals + kind_one_cup_second_goals > 5) {
                                        format_text(frame.text_224, global_ban_format_6, *(s8 *)((s32)clubs + kind_one_cup_win_club_index * 5 + kind_one_cup_win_club_row_offset * 64 + 82), *(s8 *)((s32)clubs + kind_one_cup_win_club_index * 5 + kind_one_cup_win_club_row_offset * 64 + 82), (s32)clubs + kind_one_cup_win_club_index * 5 + kind_one_cup_win_club_row_offset * 64 + 56, frame.text_4);
                                    } else {
                                        format_text(frame.text_224, global_ban_format_5, *(s8 *)((s32)clubs + kind_one_cup_win_club_index * 5 + kind_one_cup_win_club_row_offset * 64 + 82), *(s8 *)((s32)clubs + kind_one_cup_win_club_index * 5 + kind_one_cup_win_club_row_offset * 64 + 82), (s32)clubs + kind_one_cup_win_club_index * 5 + kind_one_cup_win_club_row_offset * 64 + 56, frame.text_4);
                                    }
                                } else {
                                    if (kind_one_cup_first_goals != 0) {
                                        if (kind_one_cup_first_goals == kind_one_cup_second_goals && kind_one_cup_first_goals + kind_one_cup_second_goals > 5) {
                                            format_text(frame.text_224, global_ban_news_text_6, frame.text_4);
                                            strcat(frame.text_60c, frame.text_224);
                                            goto go_on_11;
                                        }
                                        if (kind_one_cup_first_goals == kind_one_cup_second_goals) {
                                            format_text(frame.text_224, global_ban_news_text_7, frame.text_4);
                                            strcat(frame.text_60c, frame.text_224);
                                            goto go_on_11;
                                        }
                                    } else if (kind_one_cup_first_goals == kind_one_cup_second_goals) {
                                        format_text(frame.text_224, global_ban_news_text_8, frame.text_4);
                                        strcat(frame.text_60c, frame.text_224);
                                        goto go_on_11;
                                    }
                                    if (kind_one_cup_goal_margin < -5) {
                                        format_text(frame.text_224, global_ban_format_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (kind_one_cup_goal_margin < -3) {
                                        format_text(frame.text_224, global_ban_format_3, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else {
                                        kind_one_club_index = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        kind_one_club_index_scaled = kind_one_club_index * 9;
                                        if (kind_one_cup_first_goals + kind_one_cup_second_goals > 5) {
                                            format_text(frame.text_224, global_ban_format_2, *(s8 *)((s32)clubs + kind_one_club_index * 5 + kind_one_club_index_scaled * 64 + 82), *(s8 *)((s32)clubs + kind_one_club_index * 5 + kind_one_club_index_scaled * 64 + 82), (s32)clubs + kind_one_club_index * 5 + kind_one_club_index_scaled * 64 + 56, frame.text_4);
                                        } else {
                                            format_text(frame.text_224, global_ban_format, *(s8 *)((s32)clubs + kind_one_club_index * 5 + kind_one_club_index_scaled * 64 + 82), *(s8 *)((s32)clubs + kind_one_club_index * 5 + kind_one_club_index_scaled * 64 + 82), (s32)clubs + kind_one_club_index * 5 + kind_one_club_index_scaled * 64 + 56, frame.text_4);
                                        }
                                    }
                                }
                                strcat(frame.text_60c, frame.text_224);
                            }
                            goto go_on_11;
                        }
                        kind_one_plain_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                        kind_one_plain_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                        if (kind_one_plain_first_goals > kind_one_plain_second_goals) {
                            if (ban_matches == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_21, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    club_index_27 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_27 = club_index_27 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_22, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_27 * 5 + (s32)clubs + club_index_scaled_27 * 64 + 82), *(s8 *)(club_index_27 * 5 + (s32)clubs + club_index_scaled_27 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_27 * 5 + (s32)clubs + club_index_scaled_27 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_23, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_27 * 5 + (s32)clubs + club_index_scaled_27 * 64 + 82), *(s8 *)(club_index_27 * 5 + (s32)clubs + club_index_scaled_27 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_27 * 5 + (s32)clubs + club_index_scaled_27 * 64 + 56);
                                    }
                                }
                            } else if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_24, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            } else {
                                club_index_18 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_18 = club_index_18 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_25, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 82), *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_26, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 82), *(s8 *)(club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_18 * 5 + (s32)clubs + club_index_scaled_18 * 64 + 56);
                                }
                            }
                        } else if (kind_one_plain_first_goals < kind_one_plain_second_goals) {
                            if (ban_matches == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_27, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    club_index_26 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_26 = club_index_26 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_28, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_26 * 5 + (s32)clubs + club_index_scaled_26 * 64 + 82), *(s8 *)(club_index_26 * 5 + (s32)clubs + club_index_scaled_26 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_26 * 5 + (s32)clubs + club_index_scaled_26 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_29, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_26 * 5 + (s32)clubs + club_index_scaled_26 * 64 + 82), *(s8 *)(club_index_26 * 5 + (s32)clubs + club_index_scaled_26 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_26 * 5 + (s32)clubs + club_index_scaled_26 * 64 + 56);
                                    }
                                }
                            } else {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_30, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    goto go_on_11;
                                }
                                club_index_17 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_17 = club_index_17 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_31, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 82), *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_32, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 82), *(s8 *)(club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_17 * 5 + (s32)clubs + club_index_scaled_17 * 64 + 56);
                                }
                            }
                        } else if (ban_matches == 1) {
                            if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_33, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            } else {
                                club_index_25 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_25 = club_index_25 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_34, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_25 * 5 + (s32)clubs + club_index_scaled_25 * 64 + 82), *(s8 *)(club_index_25 * 5 + (s32)clubs + club_index_scaled_25 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_25 * 5 + (s32)clubs + club_index_scaled_25 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_35, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_25 * 5 + (s32)clubs + club_index_scaled_25 * 64 + 82), *(s8 *)(club_index_25 * 5 + (s32)clubs + club_index_scaled_25 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_25 * 5 + (s32)clubs + club_index_scaled_25 * 64 + 56);
                                }
                            }
                        } else {
                            if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_36, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                goto go_on_11;
                            }
                            club_index_16 = *(s32 *)((u8 *)&o_frame_0 + 21);
                            club_index_scaled_16 = club_index_16 * 9;
                            if (v43 == 0) {
                                format_text(frame.text_60c, global_ban_news_text_37, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 82), *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 56);
                            } else {
                                format_text(frame.text_60c, global_ban_news_text_38, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 82), *(s8 *)(club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_16 * 5 + (s32)clubs + club_index_scaled_16 * 64 + 56);
                            }
                        }
                    } else if (ban_matches == 1) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_39, ban_scope_2, ban_scope_2, frame.text_cc, frame.text_44, offence_count);
                        } else if (v43 == 0) {
                            format_text(frame.text_60c, global_ban_news_text_40, ban_scope_2, ban_scope_2, frame.text_cc, frame.text_44, offence_count);
                        } else {
                            format_text(frame.text_60c, global_ban_news_text_41, ban_scope_2, ban_scope_2, 100, frame.text_cc, frame.text_44, frame.text_1a0, offence_count);
                        }
                    } else if (v44 != 0) {
                        format_text(frame.text_60c, global_ban_news_text_42, ban_scope_2, ban_scope_2, frame.text_cc, ban_matches, frame.text_44, offence_count);
                    } else if (v43 == 0) {
                        format_text(frame.text_60c, global_ban_news_text_43, ban_scope_2, ban_scope_2, frame.text_cc, ban_matches, frame.text_44, offence_count);
                    } else {
                        format_text(frame.text_60c, global_ban_news_text_44, ban_scope_2, ban_scope_2, 100, frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, offence_count);
                    }
                } else {
                    if (offence_kind == 4) {
                        if (ban_matches == 1) {
                            if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_45, ban_scope_2, ban_scope_2, frame.text_cc, frame.text_44, offence_count);
                                goto go_on_11;
                            }
                            if (v43 == 0) {
                                format_text(frame.text_60c, global_ban_news_text_46, ban_scope_2, ban_scope_2, frame.text_cc, frame.text_44, offence_count);
                                goto go_on_11;
                            }
                            format_text(frame.text_60c, global_ban_news_text_47, ban_scope_2, ban_scope_2, 100, frame.text_cc, frame.text_44, frame.text_1a0, offence_count);
                            goto go_on_11;
                        }
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_48, ban_scope_2, ban_scope_2, frame.text_cc, ban_matches, frame.text_44, offence_count);
                            goto go_on_11;
                        }
                        if (v43 == 0) {
                            format_text(frame.text_60c, global_ban_news_text_49, ban_scope_2, ban_scope_2, frame.text_cc, ban_matches, frame.text_44, offence_count);
                            goto go_on_11;
                        }
                        format_text(frame.text_60c, global_ban_news_text_50, ban_scope_2, ban_scope_2, 100, frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, offence_count);
                        goto go_on_11;
                    }
                    if (offence_kind == 2) {
                        if (names_competition != 0) {
                            if (ban_matches == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_51, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    club_index_31 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_31 = club_index_31 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_52, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_31 * 5 + (s32)clubs + club_index_scaled_31 * 64 + 82), *(s8 *)(club_index_31 * 5 + (s32)clubs + club_index_scaled_31 * 64 + 82), frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_31 * 5 + (s32)clubs + club_index_scaled_31 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_53, ban_scope_2, ban_scope_2, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_31 * 5 + (s32)clubs + club_index_scaled_31 * 64 + 82), *(s8 *)(club_index_31 * 5 + (s32)clubs + club_index_scaled_31 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_31 * 5 + (s32)clubs + club_index_scaled_31 * 64 + 56);
                                    }
                                }
                            } else if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_54, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            } else {
                                club_index_30 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_30 = club_index_30 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_55, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_30 * 5 + (s32)clubs + club_index_scaled_30 * 64 + 82), *(s8 *)(club_index_30 * 5 + (s32)clubs + club_index_scaled_30 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_30 * 5 + (s32)clubs + club_index_scaled_30 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_56, ban_scope_2, ban_scope_2, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_30 * 5 + (s32)clubs + club_index_scaled_30 * 64 + 82), *(s8 *)(club_index_30 * 5 + (s32)clubs + club_index_scaled_30 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_30 * 5 + (s32)clubs + club_index_scaled_30 * 64 + 56);
                                }
                            }
                            if (has_match_record != 0) {
                                kind_two_cup_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                                kind_two_cup_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                                kind_two_cup_goal_margin = kind_two_cup_first_goals - kind_two_cup_second_goals;
                                if (kind_two_cup_goal_margin > 5) {
                                    format_text(frame.text_224, global_ban_format_8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                } else if (kind_two_cup_goal_margin > 3) {
                                    format_text(frame.text_224, global_ban_format_7, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                } else if (kind_two_cup_first_goals > kind_two_cup_second_goals) {
                                    kind_two_cup_win_club_index = *(s32 *)((u8 *)&o_frame_0 + 17);
                                    kind_two_cup_win_club_row_offset = kind_two_cup_win_club_index * 9;
                                    if (kind_two_cup_first_goals + kind_two_cup_second_goals > 5) {
                                        format_text(frame.text_224, global_ban_format_6, *(s8 *)((s32)clubs + kind_two_cup_win_club_index * 5 + kind_two_cup_win_club_row_offset * 64 + 82), *(s8 *)((s32)clubs + kind_two_cup_win_club_index * 5 + kind_two_cup_win_club_row_offset * 64 + 82), (s32)clubs + kind_two_cup_win_club_index * 5 + kind_two_cup_win_club_row_offset * 64 + 56, frame.text_4);
                                    } else {
                                        format_text(frame.text_224, global_ban_format_5, *(s8 *)((s32)clubs + kind_two_cup_win_club_index * 5 + kind_two_cup_win_club_row_offset * 64 + 82), *(s8 *)((s32)clubs + kind_two_cup_win_club_index * 5 + kind_two_cup_win_club_row_offset * 64 + 82), (s32)clubs + kind_two_cup_win_club_index * 5 + kind_two_cup_win_club_row_offset * 64 + 56, frame.text_4);
                                    }
                                } else {
                                    if (kind_two_cup_first_goals != 0) {
                                        if (kind_two_cup_first_goals == kind_two_cup_second_goals && kind_two_cup_first_goals + kind_two_cup_second_goals > 5) {
                                            format_text(frame.text_224, global_ban_news_text_6, frame.text_4);
                                            strcat(frame.text_60c, frame.text_224);
                                            goto go_on_11;
                                        }
                                        if (kind_two_cup_first_goals == kind_two_cup_second_goals) {
                                            format_text(frame.text_224, global_ban_news_text_7, frame.text_4);
                                            strcat(frame.text_60c, frame.text_224);
                                            goto go_on_11;
                                        }
                                    } else if (kind_two_cup_first_goals == kind_two_cup_second_goals) {
                                        format_text(frame.text_224, global_ban_news_text_8, frame.text_4);
                                        strcat(frame.text_60c, frame.text_224);
                                        goto go_on_11;
                                    }
                                    if (kind_two_cup_goal_margin < -5) {
                                        format_text(frame.text_224, global_ban_format_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (kind_two_cup_goal_margin < -3) {
                                        format_text(frame.text_224, global_ban_format_3, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else {
                                        kind_two_club_index = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        kind_two_club_index_scaled = kind_two_club_index * 9;
                                        if (kind_two_cup_first_goals + kind_two_cup_second_goals > 5) {
                                            format_text(frame.text_224, global_ban_format_2, *(s8 *)((s32)clubs + kind_two_club_index * 5 + kind_two_club_index_scaled * 64 + 82), *(s8 *)((s32)clubs + kind_two_club_index * 5 + kind_two_club_index_scaled * 64 + 82), (s32)clubs + kind_two_club_index * 5 + kind_two_club_index_scaled * 64 + 56, frame.text_4);
                                        } else {
                                            format_text(frame.text_224, global_ban_format, *(s8 *)((s32)clubs + kind_two_club_index * 5 + kind_two_club_index_scaled * 64 + 82), *(s8 *)((s32)clubs + kind_two_club_index * 5 + kind_two_club_index_scaled * 64 + 82), (s32)clubs + kind_two_club_index * 5 + kind_two_club_index_scaled * 64 + 56, frame.text_4);
                                        }
                                    }
                                }
                                strcat(frame.text_60c, frame.text_224);
                            }
                        } else {
                            kind_two_plain_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                            kind_two_plain_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                            if (kind_two_plain_first_goals > kind_two_plain_second_goals) {
                                if (ban_matches == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, global_ban_news_text_57, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        club_index_24 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        club_index_scaled_24 = club_index_24 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, global_ban_news_text_58, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_24 * 5 + (s32)clubs + club_index_scaled_24 * 64 + 82), *(s8 *)(club_index_24 * 5 + (s32)clubs + club_index_scaled_24 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_24 * 5 + (s32)clubs + club_index_scaled_24 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, global_ban_news_text_59, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_24 * 5 + (s32)clubs + club_index_scaled_24 * 64 + 82), *(s8 *)(club_index_24 * 5 + (s32)clubs + club_index_scaled_24 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_24 * 5 + (s32)clubs + club_index_scaled_24 * 64 + 56);
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, global_ban_news_text_60, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        goto go_on_11;
                                    }
                                    club_index_15 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_15 = club_index_15 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_61, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 82), *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_62, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 82), *(s8 *)(club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_15 * 5 + (s32)clubs + club_index_scaled_15 * 64 + 56);
                                    }
                                }
                            } else if (kind_two_plain_first_goals < kind_two_plain_second_goals) {
                                if (ban_matches == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, global_ban_news_text_63, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        club_index_23 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        club_index_scaled_23 = club_index_23 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, global_ban_news_text_64, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_23 * 5 + (s32)clubs + club_index_scaled_23 * 64 + 82), *(s8 *)(club_index_23 * 5 + (s32)clubs + club_index_scaled_23 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_23 * 5 + (s32)clubs + club_index_scaled_23 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, global_ban_news_text_65, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_23 * 5 + (s32)clubs + club_index_scaled_23 * 64 + 82), *(s8 *)(club_index_23 * 5 + (s32)clubs + club_index_scaled_23 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_23 * 5 + (s32)clubs + club_index_scaled_23 * 64 + 56);
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, global_ban_news_text_66, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        goto go_on_11;
                                    }
                                    club_index_14 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_14 = club_index_14 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_67, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 82), *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_68, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 82), *(s8 *)(club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_14 * 5 + (s32)clubs + club_index_scaled_14 * 64 + 56);
                                    }
                                }
                            } else if (ban_matches == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_69, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    club_index_22 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_22 = club_index_22 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_70, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_22 * 5 + (s32)clubs + club_index_scaled_22 * 64 + 82), *(s8 *)(club_index_22 * 5 + (s32)clubs + club_index_scaled_22 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_22 * 5 + (s32)clubs + club_index_scaled_22 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_71, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_22 * 5 + (s32)clubs + club_index_scaled_22 * 64 + 82), *(s8 *)(club_index_22 * 5 + (s32)clubs + club_index_scaled_22 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_22 * 5 + (s32)clubs + club_index_scaled_22 * 64 + 56);
                                    }
                                }
                            } else {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_72, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    goto go_on_11;
                                }
                                club_index_13 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_13 = club_index_13 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_73, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 82), *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_74, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 82), *(s8 *)(club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_13 * 5 + (s32)clubs + club_index_scaled_13 * 64 + 56);
                                }
                            }
                        }
                    } else if (offence_kind == 3) {
                        if (names_competition != 0) {
                            if (ban_matches == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_75, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    club_index_29 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_29 = club_index_29 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_76, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_29 * 5 + (s32)clubs + club_index_scaled_29 * 64 + 82), *(s8 *)(club_index_29 * 5 + (s32)clubs + club_index_scaled_29 * 64 + 82), frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_29 * 5 + (s32)clubs + club_index_scaled_29 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_77, ban_scope_2, ban_scope_2, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_29 * 5 + (s32)clubs + club_index_scaled_29 * 64 + 82), *(s8 *)(club_index_29 * 5 + (s32)clubs + club_index_scaled_29 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_29 * 5 + (s32)clubs + club_index_scaled_29 * 64 + 56);
                                    }
                                }
                            } else if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_78, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            } else {
                                club_index_28 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_28 = club_index_28 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_79, ban_scope_2, ban_scope_2, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_28 * 5 + (s32)clubs + club_index_scaled_28 * 64 + 82), *(s8 *)(club_index_28 * 5 + (s32)clubs + club_index_scaled_28 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_28 * 5 + (s32)clubs + club_index_scaled_28 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_80, ban_scope_2, ban_scope_2, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_28 * 5 + (s32)clubs + club_index_scaled_28 * 64 + 82), *(s8 *)(club_index_28 * 5 + (s32)clubs + club_index_scaled_28 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, club_index_28 * 5 + (s32)clubs + club_index_scaled_28 * 64 + 56);
                                }
                            }
                            if (has_match_record != 0) {
                                kind_three_cup_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                                kind_three_cup_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                                kind_three_cup_goal_margin = kind_three_cup_first_goals - kind_three_cup_second_goals;
                                if (kind_three_cup_goal_margin > 5) {
                                    format_text(frame.text_224, global_ban_format_8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                } else if (kind_three_cup_goal_margin > 3) {
                                    format_text(frame.text_224, global_ban_format_7, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                } else if (kind_three_cup_first_goals > kind_three_cup_second_goals) {
                                    kind_three_cup_win_club_index = *(s32 *)((u8 *)&o_frame_0 + 17);
                                    kind_three_cup_win_club_row_offset = kind_three_cup_win_club_index * 9;
                                    if (kind_three_cup_first_goals + kind_three_cup_second_goals > 5) {
                                        format_text(frame.text_224, global_ban_format_6, *(s8 *)((s32)clubs + kind_three_cup_win_club_index * 5 + kind_three_cup_win_club_row_offset * 64 + 82), *(s8 *)((s32)clubs + kind_three_cup_win_club_index * 5 + kind_three_cup_win_club_row_offset * 64 + 82), (s32)clubs + kind_three_cup_win_club_index * 5 + kind_three_cup_win_club_row_offset * 64 + 56, frame.text_4);
                                    } else {
                                        format_text(frame.text_224, global_ban_format_5, *(s8 *)((s32)clubs + kind_three_cup_win_club_index * 5 + kind_three_cup_win_club_row_offset * 64 + 82), *(s8 *)((s32)clubs + kind_three_cup_win_club_index * 5 + kind_three_cup_win_club_row_offset * 64 + 82), (s32)clubs + kind_three_cup_win_club_index * 5 + kind_three_cup_win_club_row_offset * 64 + 56, frame.text_4);
                                    }
                                } else {
                                    if (kind_three_cup_first_goals != 0) {
                                        if (kind_three_cup_first_goals == kind_three_cup_second_goals && kind_three_cup_first_goals + kind_three_cup_second_goals > 5) {
                                            format_text(frame.text_224, global_ban_news_text_6, frame.text_4);
                                            strcat(frame.text_60c, frame.text_224);
                                            goto go_on_11;
                                        }
                                        if (kind_three_cup_first_goals == kind_three_cup_second_goals) {
                                            format_text(frame.text_224, global_ban_news_text_7, frame.text_4);
                                            strcat(frame.text_60c, frame.text_224);
                                            goto go_on_11;
                                        }
                                    } else if (kind_three_cup_first_goals == kind_three_cup_second_goals) {
                                        format_text(frame.text_224, global_ban_news_text_8, frame.text_4);
                                        strcat(frame.text_60c, frame.text_224);
                                        goto go_on_11;
                                    }
                                    if (kind_three_cup_goal_margin < -5) {
                                        format_text(frame.text_224, global_ban_format_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (kind_three_cup_goal_margin < -3) {
                                        format_text(frame.text_224, global_ban_format_3, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else {
                                        kind_three_club_index = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        kind_three_club_index_scaled = kind_three_club_index * 9;
                                        if (kind_three_cup_first_goals + kind_three_cup_second_goals > 5) {
                                            format_text(frame.text_224, global_ban_format_2, *(s8 *)((s32)clubs + kind_three_club_index * 5 + kind_three_club_index_scaled * 64 + 82), *(s8 *)((s32)clubs + kind_three_club_index * 5 + kind_three_club_index_scaled * 64 + 82), (s32)clubs + kind_three_club_index * 5 + kind_three_club_index_scaled * 64 + 56, frame.text_4);
                                        } else {
                                            format_text(frame.text_224, global_ban_format, *(s8 *)((s32)clubs + kind_three_club_index * 5 + kind_three_club_index_scaled * 64 + 82), *(s8 *)((s32)clubs + kind_three_club_index * 5 + kind_three_club_index_scaled * 64 + 82), (s32)clubs + kind_three_club_index * 5 + kind_three_club_index_scaled * 64 + 56, frame.text_4);
                                        }
                                    }
                                }
                                strcat(frame.text_60c, frame.text_224);
                            }
                        } else {
                            kind_three_plain_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                            kind_three_plain_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                            if (kind_three_plain_first_goals > kind_three_plain_second_goals) {
                                if (ban_matches == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, global_ban_news_text_81, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        club_index_21 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        club_index_scaled_21 = club_index_21 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, global_ban_news_text_82, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 82), *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, global_ban_news_text_83, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 82), *(s8 *)(club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_21 * 5 + (s32)clubs + club_index_scaled_21 * 64 + 56);
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, global_ban_news_text_84, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        goto go_on_11;
                                    }
                                    club_index_12 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_12 = club_index_12 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_85, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 82), *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_86, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 82), *(s8 *)(club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_12 * 5 + (s32)clubs + club_index_scaled_12 * 64 + 56);
                                    }
                                }
                            } else if (kind_three_plain_first_goals < kind_three_plain_second_goals) {
                                if (ban_matches == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, global_ban_news_text_87, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        club_index_20 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        club_index_scaled_20 = club_index_20 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, global_ban_news_text_88, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 82), *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, global_ban_news_text_89, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 82), *(s8 *)(club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_20 * 5 + (s32)clubs + club_index_scaled_20 * 64 + 56);
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, global_ban_news_text_90, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        goto go_on_11;
                                    }
                                    club_index_11 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_11 = club_index_11 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_91, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 82), *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_92, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 82), *(s8 *)(club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_11 * 5 + (s32)clubs + club_index_scaled_11 * 64 + 56);
                                    }
                                }
                            } else if (ban_matches == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_93, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    club_index_19 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    club_index_scaled_19 = club_index_19 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, global_ban_news_text_94, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 82), *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, global_ban_news_text_95, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 82), *(s8 *)(club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_19 * 5 + (s32)clubs + club_index_scaled_19 * 64 + 56);
                                    }
                                }
                            } else {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, global_ban_news_text_96, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    goto go_on_11;
                                }
                                club_index_10 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_10 = club_index_10 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_97, ban_scope_2, ban_scope_2, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 82), *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_98, ban_scope_2, ban_scope_2, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 82), *(s8 *)(club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 82), frame.text_cc, ban_matches, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_10 * 5 + (s32)clubs + club_index_scaled_10 * 64 + 56);
                                }
                            }
                        }
                    }
                }
            } else {
                ban_scope = describe_ban_scope((u32)&frame.part_38, frame.text_44, 100, is_global, 6);
                if (offence_kind == 0) {
                    if (v44 != 0) {
                        format_text(frame.text_60c, global_ban_news_text_99, ban_scope, ban_scope, frame.text_cc, frame.text_44, days, offence_count);
                    } else if (v43 == 0) {
                        format_text(frame.text_60c, global_ban_news_text_100, ban_scope, ban_scope, frame.text_cc, frame.text_44, days, offence_count);
                    } else {
                        format_text(frame.text_60c, global_ban_news_text_101, ban_scope, ban_scope, 100, frame.text_cc, frame.text_44, days, frame.text_1a0, offence_count);
                    }
                } else if (offence_kind == 1) {
                    if (offence_count == 1) {
                        kind_one_timed_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                        kind_one_timed_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                        if (kind_one_timed_first_goals > kind_one_timed_second_goals) {
                            if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_102, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            } else {
                                club_index_9 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_9 = club_index_9 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_103, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 82), *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_104, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 82), *(s8 *)(club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_9 * 5 + (s32)clubs + club_index_scaled_9 * 64 + 56);
                                }
                            }
                        } else if (kind_one_timed_first_goals < kind_one_timed_second_goals) {
                            if (v44 != 0) {
                                format_text(frame.text_60c, global_ban_news_text_105, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            } else {
                                club_index_8 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                club_index_scaled_8 = club_index_8 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, global_ban_news_text_106, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 82), *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 56);
                                } else {
                                    format_text(frame.text_60c, global_ban_news_text_107, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 82), *(s8 *)(club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_8 * 5 + (s32)clubs + club_index_scaled_8 * 64 + 56);
                                }
                            }
                        } else if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_108, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                        } else {
                            club_index_7 = *(s32 *)((u8 *)&o_frame_0 + 21);
                            club_index_scaled_7 = club_index_7 * 9;
                            if (v43 == 0) {
                                format_text(frame.text_60c, global_ban_news_text_109, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 82), *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 56);
                            } else {
                                format_text(frame.text_60c, global_ban_news_text_110, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 82), *(s8 *)(club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_7 * 5 + (s32)clubs + club_index_scaled_7 * 64 + 56);
                            }
                        }
                    } else if (v44 != 0) {
                        format_text(frame.text_60c, global_ban_news_text_111, ban_scope, ban_scope, frame.text_cc, frame.text_44, days, offence_count);
                    } else if (v43 == 0) {
                        format_text(frame.text_60c, global_ban_news_text_112, ban_scope, ban_scope, frame.text_cc, frame.text_44, days, offence_count);
                    } else {
                        format_text(frame.text_60c, global_ban_news_text_113, ban_scope, ban_scope, 100, frame.text_cc, frame.text_44, days, frame.text_1a0, offence_count);
                    }
                } else if (offence_kind == 4) {
                    if (v44 != 0) {
                        format_text(frame.text_60c, global_ban_news_text_114, ban_scope, ban_scope, frame.text_cc, frame.text_44, days, offence_count);
                    } else if (v43 == 0) {
                        format_text(frame.text_60c, global_ban_news_text_115, ban_scope, ban_scope, frame.text_cc, frame.text_44, days, offence_count);
                    } else {
                        format_text(frame.text_60c, global_ban_news_text_116, ban_scope, ban_scope, 100, frame.text_cc, frame.text_44, days, frame.text_1a0, offence_count);
                    }
                } else if (offence_kind == 2) {
                    kind_two_timed_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                    kind_two_timed_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                    if (kind_two_timed_first_goals > kind_two_timed_second_goals) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_117, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                        } else {
                            club_index_6 = *(s32 *)((u8 *)&o_frame_0 + 21);
                            club_index_scaled_6 = club_index_6 * 9;
                            if (v43 == 0) {
                                format_text(frame.text_60c, global_ban_news_text_118, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 82), *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 56);
                            } else {
                                format_text(frame.text_60c, global_ban_news_text_119, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 82), *(s8 *)(club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_6 * 5 + (s32)clubs + club_index_scaled_6 * 64 + 56);
                            }
                        }
                    } else if (kind_two_timed_first_goals < kind_two_timed_second_goals) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_120, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_11;
                        }
                        club_index_5 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        club_index_scaled_5 = club_index_5 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, global_ban_news_text_121, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 82), *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 56);
                        } else {
                            format_text(frame.text_60c, global_ban_news_text_122, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 82), *(s8 *)(club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_5 * 5 + (s32)clubs + club_index_scaled_5 * 64 + 56);
                        }
                    } else {
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_123, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_11;
                        }
                        club_index_4 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        club_index_scaled_4 = club_index_4 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, global_ban_news_text_124, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 82), *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 56);
                        } else {
                            format_text(frame.text_60c, global_ban_news_text_125, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 82), *(s8 *)(club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_4 * 5 + (s32)clubs + club_index_scaled_4 * 64 + 56);
                        }
                    }
                } else if (offence_kind == 3) {
                    kind_three_timed_first_goals = *(s8 *)((u8 *)&o_frame_0 + 25);
                    kind_three_timed_second_goals = *(s8 *)((u8 *)&o_frame_0 + 26);
                    if (kind_three_timed_first_goals > kind_three_timed_second_goals) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_126, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_11;
                        }
                        club_index_3 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        club_index_scaled_3 = club_index_3 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, global_ban_news_text_127, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 82), *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 56);
                            goto go_on_11;
                        }
                        format_text(frame.text_60c, global_ban_news_text_128, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 82), *(s8 *)(club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_3 * 5 + (s32)clubs + club_index_scaled_3 * 64 + 56);
                        goto go_on_11;
                    }
                    if (kind_three_timed_first_goals < kind_three_timed_second_goals) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_129, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_11;
                        }
                        club_index_2 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        club_index_scaled_2 = club_index_2 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, global_ban_news_text_130, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 82), *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 56);
                        } else {
                            format_text(frame.text_60c, global_ban_news_text_131, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 82), *(s8 *)(club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index_2 * 5 + (s32)clubs + club_index_scaled_2 * 64 + 56);
                        }
                    } else {
                        if (v44 != 0) {
                            format_text(frame.text_60c, global_ban_news_text_132, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_11;
                        }
                        club_index = *(s32 *)((u8 *)&o_frame_0 + 21);
                        club_index_scaled = club_index * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, global_ban_news_text_133, ban_scope, ban_scope, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index * 5 + (s32)clubs + club_index_scaled * 64 + 82), *(s8 *)(club_index * 5 + (s32)clubs + club_index_scaled * 64 + 82), frame.text_cc, frame.text_44, days, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index * 5 + (s32)clubs + club_index_scaled * 64 + 56);
                        } else {
                            format_text(frame.text_60c, global_ban_news_text_134, ban_scope, ban_scope, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(club_index * 5 + (s32)clubs + club_index_scaled * 64 + 82), *(s8 *)(club_index * 5 + (s32)clubs + club_index_scaled * 64 + 82), frame.text_cc, frame.text_44, days, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, club_index * 5 + (s32)clubs + club_index_scaled * 64 + 56);
                        }
                    }
                }
            }
            go_on_11:;
            if (has_closing_note != 0) {
                format_text(frame.text_2d1c, global_ban_news_text_135);
                print_to_text(text_buffer, two_string_format, frame.text_60c, frame.text_2d1c);
            } else {
                print_to_text(text_buffer, string_format, frame.text_60c);
            }
            a3->set_text(text_buffer);
            if (identity_match != 0) {
                a3->add_replacement(frame.text_cc, 2009, (s32)&persons[*(s32 *)((u8 *)&o_frame_a0 + 12)]);
            }
            a3->add_replacement(clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&o_frame_0 + 17)]);
            a3->add_replacement(clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&o_frame_0 + 21)]);
            if (*(s32 *)((u8 *)&o_frame_a0 + 24) != 0) {
                a3->add_replacement(frame.text_4, 2003, *(s32 *)((u8 *)&o_frame_0 + 27));
            }
        }
    }
}

// fn_0055b8b0 plays
#include "never_set.h"
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10t1c { u8 gap[0x10]; Date date; u8 rest[0x4]; Held10t1c() {} ~Held10t1c() {} };
#pragma pack(1)
void before() {}

void Discipline::format_ban_news(NewsObject *news, s32 is_title, CompText *out_text)
{
    struct Frame {
        u8 unused[2];
        s8 count;
        u8 unused_2[1];
        char out[10];
        u8 unused_3[34];
        s32 scope_bytes;
        u8 unused_4[32];
        char out_text_2[100];
        char arguments[200];
        char text[32];
        char out_2[1000];
        char out_3[500];
        u8 unused_5[12];
    } frame;
    s32 match_linkable;
    s32 person_linkable;
    s8 has_extra_note;
    s32 open_opponent_three;
    s32 open_offset_step_three;
    s8 open_scope_gender;
    s32 open_opponent_two;
    s32 open_offset_step_two;
    s32 open_opponent_one;
    s32 open_offset_step_one;
    s32 opponent_three_drawn;
    s32 offset_step_three_drawn;
    s8 banned_matches;
    s8 scope_gender;
    s32 opponent_three_lost;
    s32 offset_step_three_lost;
    s32 opponent_three_won;
    s32 offset_step_three_won;
    s32 opponent_two_drawn;
    s32 offset_step_two_drawn;
    s32 opponent_two_lost;
    s32 offset_step_two_lost;
    s32 opponent_two_won;
    s32 offset_step_two_won;
    s32 opponent_one_drawn;
    s32 offset_step_one_drawn;
    s32 opponent_one_lost;
    s32 offset_step_one_lost;
    s32 opponent_one_won;
    s32 offset_step_one_won;
    s8 open_opponent_goals_three;
    s8 open_club_goals_three;
    s8 ban_reason;
    s8 open_opponent_goals_two;
    s8 open_club_goals_two;
    s8 offence_count;
    s8 open_opponent_goals_one;
    s8 open_club_goals_one;
    s8 opponent_goals_three;
    s8 club_goals_three;
    s8 opponent_goals_two;
    s8 club_goals_two;
    s8 opponent_goals_one;
    s8 club_goals_one;
    s8 first_score;
    s8 second_score;
    s32 is_global_ban;
    s8 first_scope_position;
    s8 value_position;
    frame.count = 0;
    Held10t1c held10t1c;
    NEVER_SET(*(u8 *)frame.out_text_2, 0);
    Held0t1f held0t1f;
    has_extra_note = news->get_value(frame.count++);
    news->get_value(frame.count++);
    banned_matches = news->get_value(frame.count++);
    *(s32 *)((u8 *)&held10t1c + 24) = news->get_value(frame.count++);
    value_position = frame.count;
    first_scope_position = value_position + 2;
    frame.count = value_position + 3;
    *(s8 *)&frame.scope_bytes = news->get_value(first_scope_position);
    *(s8 *)((u8 *)&frame.scope_bytes + 1) = news->get_value(frame.count++);
    *(s8 *)((u8 *)&frame.scope_bytes + 2) = news->get_value(frame.count++);
    *(s8 *)((u8 *)&frame.scope_bytes + 3) = news->get_value(frame.count++);
    ban_reason = news->get_value(frame.count++);
    offence_count = news->get_value(frame.count++);
    is_global_ban = news->get_value(frame.count++);
    news->get_value(frame.count++);
    frame.count += 3;
    read_person_record(news, (u32)&frame.count, (s32 *)&held10t1c);
    frame.count++;
    read_match_record(news, (u32)&frame.count, (MatchRecordNews *)&held0t1f);
    if (is_global_ban != 0) {
        format_global_ban_news(news, is_title, out_text);
    } else {
        person_linkable = matches_person_identity(&persons[*(s32 *)((u8 *)&held10t1c + 12)], (Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), (CompStats *)((u8 *)&held10t1c + 16));
        match_linkable = match_stats->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), (Club *)*(s32 *)((u8 *)&held0t1f + 17), (Club *)*(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2));
        if (is_title == 0) {
            format_name_by_indexes((Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), frame.arguments, 200, 5, *(s32 *)((u8 *)&held10t1c + 12));
            if (banned_matches > -1) {
                if (banned_matches == 1) {
                    format_text(text_buffer, global_ban_news_text_1, frame.arguments);
                } else {
                    format_text(text_buffer, global_ban_news_text_2, frame.arguments, banned_matches);
                }
            } else {
                format_time_length(*(s16 *)((u8 *)&held10t1c + 24), frame.text, 30, 0);
                format_text(text_buffer, global_ban_news_text_3, frame.arguments, frame.text);
            }
            out_text->set_text(text_buffer);
            if (person_linkable != 0) {
                out_text->add_replacement(frame.arguments, 2009, (s32)&persons[*(s32 *)((u8 *)&held10t1c + 12)]);
            }
        } else {
            format_name_by_indexes((Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), frame.arguments, 200, 1, *(s32 *)((u8 *)&held10t1c + 12));
            first_score = *(s8 *)((u8 *)&held0t1f + 25);
            second_score = *(s8 *)((u8 *)&held0t1f + 26);
            if (first_score >= second_score) {
                format_text(frame.out, score_format, first_score, second_score);
            } else {
                format_text(frame.out, score_format, second_score, first_score);
            }
            if (banned_matches > -1) {
                if (banned_matches == 1) {
                    scope_gender = describe_ban_scope((u32)&frame.scope_bytes, frame.out_text_2, 100, 0, 5);
                } else {
                    scope_gender = describe_ban_scope((u32)&frame.scope_bytes, frame.out_text_2, 100, 0, 6);
                }
                if (ban_reason == 0) {
                    if (banned_matches == 1) {
                        format_text(frame.out_2, ban_news_text_1, scope_gender, scope_gender, frame.arguments, frame.out_text_2, offence_count);
                    } else {
                        format_text(frame.out_2, ban_news_text_2, scope_gender, scope_gender, frame.arguments, banned_matches, frame.out_text_2, offence_count);
                    }
                } else {
                    if (ban_reason == 1) {
                        if (offence_count == 1) {
                            club_goals_one = *(s8 *)((u8 *)&held0t1f + 25);
                            opponent_goals_one = *(s8 *)((u8 *)&held0t1f + 26);
                            if (club_goals_one > opponent_goals_one) {
                                opponent_one_won = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_one_won = opponent_one_won * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_3, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_one_won * 5 + (s32)clubs + offset_step_one_won * 64 + 82), *(s8 *)(opponent_one_won * 5 + (s32)clubs + offset_step_one_won * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_one_won * 5 + (s32)clubs + offset_step_one_won * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_4, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_one_won * 5 + (s32)clubs + offset_step_one_won * 64 + 82), *(s8 *)(opponent_one_won * 5 + (s32)clubs + offset_step_one_won * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_one_won * 5 + (s32)clubs + offset_step_one_won * 64 + 56);
                                }
                            } else if (club_goals_one < opponent_goals_one) {
                                opponent_one_lost = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_one_lost = opponent_one_lost * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_5, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_one_lost * 5 + (s32)clubs + offset_step_one_lost * 64 + 82), *(s8 *)(opponent_one_lost * 5 + (s32)clubs + offset_step_one_lost * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_one_lost * 5 + (s32)clubs + offset_step_one_lost * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_6, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_one_lost * 5 + (s32)clubs + offset_step_one_lost * 64 + 82), *(s8 *)(opponent_one_lost * 5 + (s32)clubs + offset_step_one_lost * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_one_lost * 5 + (s32)clubs + offset_step_one_lost * 64 + 56);
                                }
                            } else {
                                opponent_one_drawn = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_one_drawn = opponent_one_drawn * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_7, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_one_drawn * 5 + (s32)clubs + offset_step_one_drawn * 64 + 82), *(s8 *)(opponent_one_drawn * 5 + (s32)clubs + offset_step_one_drawn * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_one_drawn * 5 + (s32)clubs + offset_step_one_drawn * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_8, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_one_drawn * 5 + (s32)clubs + offset_step_one_drawn * 64 + 82), *(s8 *)(opponent_one_drawn * 5 + (s32)clubs + offset_step_one_drawn * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_one_drawn * 5 + (s32)clubs + offset_step_one_drawn * 64 + 56);
                                }
                            }
                        } else {
                            if (banned_matches == 1) {
                                format_text(frame.out_2, ban_news_text_9, scope_gender, scope_gender, frame.arguments, frame.out_text_2, offence_count);
                            } else {
                                format_text(frame.out_2, ban_news_text_10, scope_gender, scope_gender, frame.arguments, banned_matches, frame.out_text_2, offence_count);
                            }
                        }
                    } else {
                        if (ban_reason == 4) {
                            if (banned_matches == 1) {
                                format_text(frame.out_2, ban_news_text_11, scope_gender, scope_gender, frame.arguments, frame.out_text_2, offence_count);
                            } else {
                                format_text(frame.out_2, ban_news_text_12, scope_gender, scope_gender, frame.arguments, banned_matches, frame.out_text_2, offence_count);
                            }
                        }
                        if (ban_reason == 2) {
                            club_goals_two = *(s8 *)((u8 *)&held0t1f + 25);
                            opponent_goals_two = *(s8 *)((u8 *)&held0t1f + 26);
                            if (club_goals_two > opponent_goals_two) {
                                opponent_two_won = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_two_won = opponent_two_won * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_13, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_two_won * 5 + (s32)clubs + offset_step_two_won * 64 + 82), *(s8 *)(opponent_two_won * 5 + (s32)clubs + offset_step_two_won * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_two_won * 5 + (s32)clubs + offset_step_two_won * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_14, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_two_won * 5 + (s32)clubs + offset_step_two_won * 64 + 82), *(s8 *)(opponent_two_won * 5 + (s32)clubs + offset_step_two_won * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_two_won * 5 + (s32)clubs + offset_step_two_won * 64 + 56);
                                }
                            } else if (club_goals_two < opponent_goals_two) {
                                opponent_two_lost = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_two_lost = opponent_two_lost * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_15, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_two_lost * 5 + (s32)clubs + offset_step_two_lost * 64 + 82), *(s8 *)(opponent_two_lost * 5 + (s32)clubs + offset_step_two_lost * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_two_lost * 5 + (s32)clubs + offset_step_two_lost * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_16, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_two_lost * 5 + (s32)clubs + offset_step_two_lost * 64 + 82), *(s8 *)(opponent_two_lost * 5 + (s32)clubs + offset_step_two_lost * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_two_lost * 5 + (s32)clubs + offset_step_two_lost * 64 + 56);
                                }
                            } else {
                                opponent_two_drawn = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_two_drawn = opponent_two_drawn * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_17, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_two_drawn * 5 + (s32)clubs + offset_step_two_drawn * 64 + 82), *(s8 *)(opponent_two_drawn * 5 + (s32)clubs + offset_step_two_drawn * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_two_drawn * 5 + (s32)clubs + offset_step_two_drawn * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_18, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_two_drawn * 5 + (s32)clubs + offset_step_two_drawn * 64 + 82), *(s8 *)(opponent_two_drawn * 5 + (s32)clubs + offset_step_two_drawn * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_two_drawn * 5 + (s32)clubs + offset_step_two_drawn * 64 + 56);
                                }
                            }
                        } else if (ban_reason == 3) {
                            club_goals_three = *(s8 *)((u8 *)&held0t1f + 25);
                            opponent_goals_three = *(s8 *)((u8 *)&held0t1f + 26);
                            if (club_goals_three > opponent_goals_three) {
                                opponent_three_won = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_three_won = opponent_three_won * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_19, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_three_won * 5 + (s32)clubs + offset_step_three_won * 64 + 82), *(s8 *)(opponent_three_won * 5 + (s32)clubs + offset_step_three_won * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_three_won * 5 + (s32)clubs + offset_step_three_won * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_20, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_three_won * 5 + (s32)clubs + offset_step_three_won * 64 + 82), *(s8 *)(opponent_three_won * 5 + (s32)clubs + offset_step_three_won * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_three_won * 5 + (s32)clubs + offset_step_three_won * 64 + 56);
                                }
                            } else if (club_goals_three < opponent_goals_three) {
                                opponent_three_lost = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_three_lost = opponent_three_lost * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_21, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_three_lost * 5 + (s32)clubs + offset_step_three_lost * 64 + 82), *(s8 *)(opponent_three_lost * 5 + (s32)clubs + offset_step_three_lost * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_three_lost * 5 + (s32)clubs + offset_step_three_lost * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_22, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_three_lost * 5 + (s32)clubs + offset_step_three_lost * 64 + 82), *(s8 *)(opponent_three_lost * 5 + (s32)clubs + offset_step_three_lost * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_three_lost * 5 + (s32)clubs + offset_step_three_lost * 64 + 56);
                                }
                            } else {
                                opponent_three_drawn = *(s32 *)((u8 *)&held0t1f + 21);
                                offset_step_three_drawn = opponent_three_drawn * 9;
                                if (banned_matches == 1) {
                                    format_text(frame.out_2, ban_news_text_23, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_three_drawn * 5 + (s32)clubs + offset_step_three_drawn * 64 + 82), *(s8 *)(opponent_three_drawn * 5 + (s32)clubs + offset_step_three_drawn * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_three_drawn * 5 + (s32)clubs + offset_step_three_drawn * 64 + 56);
                                } else {
                                    format_text(frame.out_2, ban_news_text_24, scope_gender, scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(opponent_three_drawn * 5 + (s32)clubs + offset_step_three_drawn * 64 + 82), *(s8 *)(opponent_three_drawn * 5 + (s32)clubs + offset_step_three_drawn * 64 + 82), frame.arguments, banned_matches, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, opponent_three_drawn * 5 + (s32)clubs + offset_step_three_drawn * 64 + 56);
                                }
                            }
                        }
                    }
                }
            } else {
                if (banned_matches == 1) {
                    open_scope_gender = describe_ban_scope((u32)&frame.scope_bytes, frame.out_text_2, 100, 0, 6);
                } else {
                    open_scope_gender = has_extra_note;
                }
                if (ban_reason == 0) {
                    format_text(frame.out_2, ban_news_text_25, 100, open_scope_gender, open_scope_gender, frame.arguments, frame.out_text_2, offence_count);
                } else {
                    if (ban_reason == 1) {
                        if (offence_count == 1) {
                            open_club_goals_one = *(s8 *)((u8 *)&held0t1f + 25);
                            open_opponent_goals_one = *(s8 *)((u8 *)&held0t1f + 26);
                            open_opponent_one = *(s32 *)((u8 *)&held0t1f + 21);
                            open_offset_step_one = open_opponent_one * 9;
                            if (open_club_goals_one > open_opponent_goals_one) {
                                format_text(frame.out_2, ban_news_text_26, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 82), *(s8 *)(open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 56);
                            } else if (open_club_goals_one < open_opponent_goals_one) {
                                format_text(frame.out_2, ban_news_text_27, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 82), *(s8 *)(open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 56);
                            } else {
                                format_text(frame.out_2, ban_news_text_28, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 82), *(s8 *)(open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_one * 5 + (s32)clubs + open_offset_step_one * 64 + 56);
                            }
                        } else {
                            format_text(frame.out_2, ban_news_text_29, 100, open_scope_gender, open_scope_gender, frame.arguments, frame.out_text_2, offence_count);
                        }
                    } else if (ban_reason == 4) {
                        format_text(frame.out_2, ban_news_text_30, 100, open_scope_gender, open_scope_gender, frame.arguments, frame.out_text_2, offence_count);
                    } else if (ban_reason == 2) {
                        open_club_goals_two = *(s8 *)((u8 *)&held0t1f + 25);
                        open_opponent_goals_two = *(s8 *)((u8 *)&held0t1f + 26);
                        open_opponent_two = *(s32 *)((u8 *)&held0t1f + 21);
                        open_offset_step_two = open_opponent_two * 9;
                        if (open_club_goals_two > open_opponent_goals_two) {
                            format_text(frame.out_2, ban_news_text_31, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 82), *(s8 *)(open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 56);
                        } else if (open_club_goals_two < open_opponent_goals_two) {
                            format_text(frame.out_2, ban_news_text_32, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 82), *(s8 *)(open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 56);
                        } else {
                            format_text(frame.out_2, ban_news_text_33, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 82), *(s8 *)(open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_two * 5 + (s32)clubs + open_offset_step_two * 64 + 56);
                        }
                    } else if (ban_reason == 3) {
                        open_club_goals_three = *(s8 *)((u8 *)&held0t1f + 25);
                        open_opponent_goals_three = *(s8 *)((u8 *)&held0t1f + 26);
                        open_opponent_three = *(s32 *)((u8 *)&held0t1f + 21);
                        open_offset_step_three = open_opponent_three * 9;
                        if (open_club_goals_three > open_opponent_goals_three) {
                            format_text(frame.out_2, ban_news_text_34, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 82), *(s8 *)(open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 56);
                        } else if (open_club_goals_three < open_opponent_goals_three) {
                            format_text(frame.out_2, ban_news_text_35, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 82), *(s8 *)(open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 56);
                        } else {
                            format_text(frame.out_2, ban_news_text_36, 100, open_scope_gender, open_scope_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 82), *(s8 *)(open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, open_opponent_three * 5 + (s32)clubs + open_offset_step_three * 64 + 56);
                        }
                    }
                }
            }
            if (has_extra_note != 0) {
                format_text(frame.out_3, global_ban_news_text_135);
                print_to_text(text_buffer, two_string_format, frame.out_2, frame.out_3);
            } else {
                print_to_text(text_buffer, string_format, frame.out_2);
            }
            out_text->set_text(text_buffer);
            if (person_linkable != 0) {
                out_text->add_replacement(frame.arguments, 2009, (s32)&persons[*(s32 *)((u8 *)&held10t1c + 12)]);
            }
            out_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            out_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
            if (match_linkable != 0) {
                out_text->add_replacement(frame.out, 2003, *(s32 *)((u8 *)&held0t1f + 27));
            }
        }
    }
}

// fn_0055ca00 exact
void Discipline::record_match_discipline(MatchFixture *fixture, char *match_record)
{
    RuleBook *rule_book;
    RuleBook *rule_book_2;
    RuleBook *rule_book_3;
    s32 fixture_type_2 = fixture->fixture_type;
    if (fixture_type_2 > -1) {
        s32 competition_object = ((s32 *)competition_objects)[fixture_type_2];
        if (competition_object != 0) {
            s8 rule_book_index = *(s8 *)(competition_object + 80);
            if (rule_book_index != -1) {
                rule_book_3 = (RuleBook *)((s32 *)this->rule_books)[rule_book_index];
                if (rule_book_3 != 0) {
                    rule_book_3->record_fixture_discipline(fixture, match_record, 1, 1, 1);
                    return;
                }
            }
        }
    }
    if (friendly_manager->is_any_friendly_competition(fixture->competition) != 0 || fixture->fixture_type == RESERVE) {
        Competition *ambition = fixture->home_club->division;
        if (ambition != 0) {
            s32 competition_record = ((s32 *)competition_objects)[ambition->id];
            if (competition_record != 0) {
                s8 rule_book_index_2 = *(s8 *)(competition_record + 80);
                if (rule_book_index_2 != -1) {
                    rule_book_2 = (RuleBook *)((s32 *)this->rule_books)[rule_book_index_2];
                    if (rule_book_2 != 0) {
                        rule_book_2->record_fixture_discipline(fixture, match_record, 1, 0, 0);
                    }
                }
            }
        }
        Competition *ambition_2 = fixture->away_club->division;
        if (ambition_2 != 0) {
            s32 competition_record_2 = ((s32 *)competition_objects)[ambition_2->id];
            if (competition_record_2 != 0) {
                s8 rule_book_index_3 = *(s8 *)(competition_record_2 + 80);
                if (rule_book_index_3 != -1) {
                    rule_book = (RuleBook *)((s32 *)this->rule_books)[rule_book_index_3];
                    if (rule_book != 0) {
                        rule_book->record_fixture_discipline(fixture, match_record, 0, 1, 0);
                    }
                }
            }
        }
    }
}

// fn_0055cae0 exact
u32 Discipline::get_slot_ban_date(char *person_index, s8 slot, s8 body_index)
{
    if (*(s8 *)(slot * 5 + (s32)person_index * 29 + (s32)this->person_records) == body_index) {
        return *(s32 *)(slot * 5 + (s32)person_index * 29 + (s32)this->person_records + 1);
    }
    return -1;
}

// fn_0055cb20 exact alone
#include "match.h"

#pragma pack(push, 1)
struct E { s8 a; s32 b; };
struct R { E e[5]; u8 pad[4]; };
struct T {
    u8 p[20];
    R *rows;
    void set_ban_slot(s32 a1, s8 a2, s8 a3, s32 a4);  // fn_0055cb20
};
#pragma pack(pop)

void T::set_ban_slot(s32 person_index, s8 slot, s8 body_index, s32 value)
{
    rows[person_index].e[slot].a = body_index;
    rows[person_index].e[slot].b = value;
}

// fn_0055cb60 exact
ListNode *Discipline::find_parked_ban(char *index, u32 value)
{
    Discipline *self = this;
    char *base;
    LinkedList *list;
    ListNode *current;
    base = self->person_records;
    list = (LinkedList *)&self->parked_bans;
    current = list->head_node;
    u32 row = (u32)base + (u32)index * 29;
    list->current_node = current;
    current = (ListNode *)list->next_item();
    if (!current) {
        return 0;
    }
    while (current) {
        if (*(s8 *)(row + 0x1c) <= 0) {
            return 0;
        }
        if ((u32)current->item == (u32)index && *(u8 *)&current->item_size == (u8)value) {
            return current;
        }
        current = (ListNode *)list->next_item();
    }
    return 0;
}

// fn_0055cbc0 exact
char *Discipline::get_ban_history(u32 index)
{
    u32 *self = (u32 *)this;
    Preferences *record;
    Club *first;
    Club *second;
    Person *base = persons;
    record = (Preferences *)&base[index];
    if (record) {
        u32 record_id = record->id;
        u32 limit = person_count;
        if ((s32)record_id >= (s32)limit) {
            return 0;
        }
    }
    base = (Person *)self[5];
    record = (Preferences *)((u32)base + index * 29u);
    second = record->disliked_clubs[2];
    first = record->disliked_clubs[1];
    return ((FileLlist2 *)self[6])->read_file_records(first, second);
}

// fn_0055cc20 exact
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
};

u32 __fastcall format_ban_record_text(s32 self, s32 second, BanRecord *ban, s32 out_text, s32 size)  // fn_0055cc20
{
    char text[52];
    char out_text_2[100];
    char unused[256];
    char unused_2[256];
    char *result;
    if (size < 50) {
        {
            char file_name[256];
            char file_type[256];
            split_path(discipline_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1403);
            result = (char *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return (s32)result;
    }
    s8 arguments = ((Discipline *)self)->describe_ban_scope((s32)&ban->scope, out_text_2, 100, (u8)((u8)ban->flags >> 1 & 1), 4);
    Date *ban_date_2 = (Date *)&ban->ban_date;
    if (((T *)ban_date_2)->is_date_after(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
        ban_date_2->format_short_numeric_date(text, 50, 255);
        s8 match_count_2 = ban->match_count;
        if (match_count_2 > 0) {
            if (match_count_2 == 1) {
                return (s32)format_text((char *)out_text, ban_text_one_match_with_start, arguments, arguments, 100, out_text_2, text);
            }
            return (s32)format_text((char *)out_text, ban_text_several_matches_with_start, arguments, arguments, 100, match_count_2, out_text_2, text);
        }
        {
            char length_text[32];
            format_time_length(ban->ban_length, length_text, 30, 0);
            return (s32)format_text((char *)out_text, ban_text_time_length_with_start, 100, arguments, arguments, length_text, out_text_2, text);
        }
    }
    s8 arguments_2 = ban->match_count;
    if (arguments_2 > 0) {
        if (arguments_2 == 1) {
            return (s32)format_text((char *)out_text, ban_text_one_match, arguments, arguments, out_text_2);
        }
        return (s32)format_text((char *)out_text, ban_text_several_matches, arguments_2, arguments, arguments, arguments_2, out_text_2);
    }
    {
        char text_3[32];
        format_time_length(ban->ban_length, text_3, 30, 0);
        return (s32)format_text((char *)out_text, ban_text_time_length, 100, arguments, arguments, text_3, out_text_2);
    }
}

// fn_0055ce40 plays alone
#include "game.h"
SLOT(4, V10_0, void, (s32, s32, s32));

s8 Discipline::describe_ban_scope(s32 scope_bodies, char *out_text, s32 size, s32 is_global, s32 style)
{
    char unused[512];
    s8 *pointer;
    s32 has_only_first_two;
    s32 has_first_three_books = 1;
    if (size < 70) {
        REPORT_ERROR(discipline_source, 0x1475);
    } else {
        s8 book_index = *(s8 *)scope_bodies;
        if (book_index == -1) {
            has_first_three_books = 0;
            book_index = -1;
        }
        s8 second_body = *(s8 *)(scope_bodies + 1);
        if (second_body != -1) {
            if (book_index == -1) {
                book_index = second_body;
            }
        } else {
            has_first_three_books = 0;
        }
        s8 third_body = *(s8 *)(scope_bodies + 2);
        if (third_body != -1) {
            if (book_index == -1) {
                book_index = third_body;
            }
            has_only_first_two = 0;
        } else {
            has_only_first_two = has_first_three_books;
            has_first_three_books = 0;
        }
        s8 fourth_body = *(s8 *)(scope_bodies + 3);
        if (fourth_body != -1) {
            if (is_global != 0) {
                format_text(out_text, ban_scope_text_1);
                return -1;
            }
            if (book_index == -1) {
                book_index = fourth_body;
            }
            if (has_first_three_books != 0) {
                format_text(out_text, ban_scope_text_2);
            } else {
                ((V10_0 *)((s32 *)this->rule_books)[book_index])->call((s32)out_text, size, style);
            }
        } else if (has_only_first_two == 0 && has_first_three_books == 0) {
            ((V10_0 *)((s32 *)this->rule_books)[book_index])->call((s32)out_text, size, style);
        } else if (has_only_first_two != 0 && has_first_three_books == 0) {
            format_text(out_text, ban_scope_text_3);
        } else {
            format_text(out_text, ban_scope_text_4);
        }
        pointer = (s8 *)((s32 *)this->rule_books)[book_index];
        s8 scope_kind = pointer[4];
        if (scope_kind == 1) {
            return 9;
        }
        if (scope_kind == 0) {
            if ((s8)(pointer[32] + 1) != 0) {
                return 8;
            }
            return 0;
        }
        if (scope_kind == 3) {
            return 1;
        }
        u32 scope_case = pointer[5] - 1;
        switch ((s32)scope_case) {
        case 0:
            return 2;
        case 1:
            return 6;
        case 34:
            return 7;
        case 40:
            return 3;
        }
    }
    return -1;
}

// fn_0055d0a0 exact
void Discipline::describe_ban_reason(BanRecord *record, char *output, u32 size)
{
    Discipline *unused_this = this;
    char scratch[512];
    char *local;
    u16 count;
    local = scratch;
    if ((s32)size < 15) {
        split_path(discipline_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x150e);
        u32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    u8 kind = record->reason_type;
    if (kind == 5) {
        format_text(output, ban_reason_text_1);
        return;
    }
    if (kind == 6) {
        format_text(output, ban_reason_text_2);
        return;
    }
    if (kind == 0) {
        count = record->reason_count;
        format_text(output, ban_reason_text_3, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 1) {
        count = record->reason_count;
        if (count == 1) {
            format_text(output, ban_reason_text_4);
            return;
        }
        format_text(output, ban_reason_text_5, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 4) {
        count = record->reason_count;
        format_text(output, ban_reason_text_6, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 2) {
        count = record->reason_count;
        if (count == 1) {
            format_text(output, ban_reason_text_7);
            return;
        }
        format_text(output, ban_reason_text_8, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 3) {
        format_text(output, ban_reason_text_9);
        return;
    }
    format_text(output, ban_reason_text_10);
}

// fn_0055d270 exact
u32 Discipline::check_player_suspended(Person *person, Competition *competition, s32 third, MatchFixture *fourth)
{
    Person **team_selected;
    Club *club;
    RuleBook *rule_book;
    char *text;
    if (person != 0 && person->id >= person_count) {
        return 0;
    }
    text = (char *)competition_objects;
    if (text != 0) {
        s32 competition_rules = ((s32 *)text)[competition->id];
        if (competition_rules != 0) {
            if (((RuleBook *)*(s32 *)this->rule_books)->is_player_banned(person, 1, third, fourth) != 0) {
                return 1;
            }
            s8 rule_book_index = *(s8 *)(competition_rules + 80);
            if (rule_book_index != -1) {
                rule_book = (RuleBook *)((s32 *)this->rule_books)[rule_book_index];
                if (rule_book != 0) {
                    if (rule_book->is_player_banned(person, 0, third, fourth) != 0) {
                        club = person->club;
                        if (club != 0) {
                            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                s8 count = 0;
                                team_selected = person->club->team_selected;
                                while (1) {
                                    if (*team_selected != person) {
                                        count++;
                                        team_selected++;
                                        if (count >= 20) {
                                            break;
                                        }
                                    } else {
                                        *team_selected = 0;
                                        return 1;
                                    }
                                }
                            }
                        }
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// fn_0055d360 exact
u32 Discipline::get_player_discipline_status(Person *person, Club *key)
{
    Discipline *self = this;
    u32 key_id;
    char *base;
    RuleBook *object;
    if (person) {
        key_id = person->id;
        if ((s32)key_id >= person_count) {
            return 0;
        }
    }
    key_id = key->id;
    base = (char *)competition_objects;
    u32 item = ((u32 *)base)[key_id];
    if (!item || !person) {
        return 0;
    }
    s8 type = *(s8 *)(item + 0x50);
    if (type == -1) {
        return 0;
    }
    base = self->rule_books;
    object = (RuleBook *)((u32 *)base)[(u32)type];
    if (!object) {
        return 0;
    }
    base = (char *)person->id;
    key_id = *(u32 *)(item + 4);
    return object->check_near_ban(base, 0, 0, key_id);
}

// fn_0055d3c0 exact
s32 Discipline::describe_slot_ban(u32 *record, u32 position, char *third, u32 fourth)
{
    u8 *self = (u8 *)this;
    char *base;
    if (record && (s32)*record >= person_count) {
        return 0;
    }
    u32 index = *record;
    base = (char *)*(u32 *)(self + 20);
    s8 slot = *(s8 *)((u32)base + index * 29u + (u32)((s32)(s8)position * 5));
    if (slot != -1) {
        return ((RuleBook *)((u32 *)*(u32 *)self)[(u32)slot])->describe_player_ban((Person *)record, third, fourth);
    }
    return 0;
}

// fn_0055d420 exact
extern "C" s32 abs(s32);
struct ArgentinaRulesObject { u8 body[0x23]; ArgentinaRulesObject(s32); };  // fn_007db100
struct AsiaRulesObject { u8 body[0x23]; AsiaRulesObject(s32); };  // fn_007db360
struct ArgentinaRulesRbAsiaObject { u8 body[0x23]; ArgentinaRulesRbAsiaObject(s32); };  // fn_007db5b0
struct BelgianCupRulesObject { u8 body[0x23]; BelgianCupRulesObject(s32); };  // fn_007db8f0
struct BelgianCupRulesRbBelgiumCupObject { u8 body[0x23]; BelgianCupRulesRbBelgiumCupObject(s32); };  // fn_007dbca0
struct BrazilNationalRulesObject { u8 body[0x23]; BrazilNationalRulesObject(s32); };  // fn_007dc080
struct BelgianCupRulesRbBrazilNationalObject { u8 body[0x23]; BelgianCupRulesRbBrazilNationalObject(s32); };  // fn_007dc3c0
struct CroatiaRulesObject { u8 body[0x23]; CroatiaRulesObject(s32); };  // fn_007dc700
struct DenmarkRulesObject { u8 body[0x23]; DenmarkRulesObject(s32); };  // fn_007dcae0
struct AsiaRulesRbEnglandObject { u8 body[0x23]; AsiaRulesRbEnglandObject(s32); };  // fn_007dd400
struct FinnishCupRulesObject { u8 body[0x23]; FinnishCupRulesObject(s32); };  // fn_007dd660
struct FinnishLeagueRulesObject { u8 body[0x23]; FinnishLeagueRulesObject(s32); };  // fn_007dd990
struct FranceRulesObject { u8 body[0x23]; FranceRulesObject(s32); };  // fn_007ddcc0
struct FinnishCupRulesRbFranceObject { u8 body[0x23]; FinnishCupRulesRbFranceObject(s32); };  // fn_007de2e0
struct GermanLeagueRulesObject { u8 body[0x23]; GermanLeagueRulesObject(s32); };  // fn_007de620
struct CroatiaRulesRbGermanyLeagueObject { u8 body[0x23]; CroatiaRulesRbGermanyLeagueObject(s32); };  // fn_007de960
struct HollandRulesObject { u8 body[0x23]; HollandRulesObject(s32); };  // fn_007ded90
struct InternationalRulesObject { u8 body[0x23]; InternationalRulesObject(s32); };  // fn_007df180
struct CroatiaRulesRbInternationalObject { u8 body[0x23]; CroatiaRulesRbInternationalObject(s32); };  // fn_007df480
struct FinnishCupRulesRbIrelandObject { u8 body[0x23]; FinnishCupRulesRbIrelandObject(s32); };  // fn_007df960
struct BrazilNationalRulesRbItalyCupObject { u8 body[0x23]; BrazilNationalRulesRbItalyCupObject(s32); };  // fn_007dfd70
struct JapanCupRulesObject { u8 body[0x23]; JapanCupRulesObject(s32); };  // fn_007e01b0
struct JapanLeagueRulesObject { u8 body[0x23]; JapanLeagueRulesObject(s32); };  // fn_007e0490
struct ArgentinaRulesRbJapanLeagueObject { u8 body[0x23]; ArgentinaRulesRbJapanLeagueObject(s32); };  // fn_007e0730
struct ArgentinaRulesRbKoreaObject { u8 body[0x23]; ArgentinaRulesRbKoreaObject(s32); };  // fn_007e0af0
struct FinnishCupRulesRbNorthernIrelandObject { u8 body[0x23]; FinnishCupRulesRbNorthernIrelandObject(s32); };  // fn_007e0ef0
struct NorwayLeagueRulesObject { u8 body[0x23]; NorwayLeagueRulesObject(s32); };  // fn_007e1150
struct AsiaRulesRbNorwayLeagueObject { u8 body[0x23]; AsiaRulesRbNorwayLeagueObject(s32); };  // fn_007e13d0
struct CroatiaRulesRbOceaniaObject { u8 body[0x23]; CroatiaRulesRbOceaniaObject(s32); };  // fn_007e1610
struct ArgentinaRulesRbPolandObject { u8 body[0x23]; ArgentinaRulesRbPolandObject(s32); };  // fn_007e1a60
struct ArgentinaRulesRbPortugalObject { u8 body[0x23]; ArgentinaRulesRbPortugalObject(s32); };  // fn_007e1e00
struct FinnishCupRulesRbRussiaObject { u8 body[0x23]; FinnishCupRulesRbRussiaObject(s32); };  // fn_007e21a0
struct BrazilNationalRulesRbScotlandCupObject { u8 body[0x23]; BrazilNationalRulesRbScotlandCupObject(s32); };  // fn_007e2470
struct SouthAmericaRulesObject { u8 body[0x23]; SouthAmericaRulesObject(s32); };  // fn_007e29e0
struct FinnishCupRulesRbSouthAmericaObject { u8 body[0x23]; FinnishCupRulesRbSouthAmericaObject(s32); };  // fn_007e2c30
struct NorwayLeagueRulesRbSpainCupObject { u8 body[0x23]; NorwayLeagueRulesRbSpainCupObject(s32); };  // fn_007e2f80
struct FinnishCupRulesRbSpainLeagueObject { u8 body[0x23]; FinnishCupRulesRbSpainLeagueObject(s32); };  // fn_007e32d0
struct SwedenLeagueRulesObject { u8 body[0x23]; SwedenLeagueRulesObject(s32); };  // fn_007e3650
struct FinnishCupRulesRbSwedenLeagueObject { u8 body[0x23]; FinnishCupRulesRbSwedenLeagueObject(s32); };  // fn_007e3a10
struct BrazilNationalRulesRbTurkeyCupObject { u8 body[0x23]; BrazilNationalRulesRbTurkeyCupObject(s32); };  // fn_007e3d60
struct UsaRulesObject { u8 body[0x23]; UsaRulesObject(s32); };  // fn_007e40f0
struct ArgentinaRulesRbUsaObject { u8 body[0x23]; ArgentinaRulesRbUsaObject(s32); };  // fn_007e43c0
struct EnglandRulesObject { u8 body[0x2b]; EnglandRulesObject(s32); };  // fn_007dcf90

void Discipline::create_ruling_bodies(s32 save_file)
{
    Discipline *self = this;
    u8 frame[4];
    char *result;
    result = (char *)allocate_zeroed(43, 4);
    self->rule_books = result;
    if (result == 0) {
        REPORT_ERROR(discipline_source, 0x161e);
    } else {
        *(s32 *)self->rule_books = (s32)new InternationalRulesObject(save_file);
        *(s32 *)((s32)self->rule_books + 4) = (s32)new AsiaRulesRbEnglandObject(save_file);
        *(s32 *)((s32)self->rule_books + 8) = (s32)new SouthAmericaRulesObject(save_file);
        if (nations[ARGENTINA].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 12) = (s32)new ArgentinaRulesObject(save_file);
        }
        if (nations[BELGIUM].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 16) = (s32)new BelgianCupRulesRbBelgiumCupObject(save_file);
            *(s32 *)((s32)self->rule_books + 20) = (s32)new BelgianCupRulesObject(save_file);
        }
        if (nations[BRAZIL].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 24) = (s32)new BrazilNationalRulesObject(save_file);
            *(s32 *)((s32)self->rule_books + 28) = (s32)new BelgianCupRulesRbBrazilNationalObject(save_file);
        }
        if (nations[DENMARK].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 32) = (s32)new DenmarkRulesObject(save_file);
        }
        if (nations[ENGLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 36) = (s32)new EnglandRulesObject(save_file);
        }
        if (nations[FINLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 40) = (s32)new FinnishLeagueRulesObject(save_file);
            *(s32 *)((s32)self->rule_books + 44) = (s32)new FinnishCupRulesObject(save_file);
        }
        if (nations[FRANCE].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 48) = (s32)new FranceRulesObject(save_file);
        }
        if (nations[GERMANY].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 52) = (s32)new GermanLeagueRulesObject(save_file);
            *(s32 *)((s32)self->rule_books + 56) = (s32)new FinnishCupRulesRbFranceObject(save_file);
        }
        if (nations[HOLLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 60) = (s32)new HollandRulesObject(save_file);
        }
        if (nations[REPUBLIC_OF_IRELAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 64) = (s32)new CroatiaRulesRbInternationalObject(save_file);
        }
        if (nations[ITALY].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 68) = (s32)new BrazilNationalRulesRbItalyCupObject(save_file);
            *(s32 *)((s32)self->rule_books + 72) = (s32)new FinnishCupRulesRbIrelandObject(save_file);
        }
        if (nations[JAPAN].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 76) = (s32)new JapanLeagueRulesObject(save_file);
            *(s32 *)((s32)self->rule_books + 80) = (s32)new JapanCupRulesObject(save_file);
        }
        if (nations[NORWAY].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 84) = (s32)new NorwayLeagueRulesObject(save_file);
            *(s32 *)((s32)self->rule_books + 88) = (s32)new FinnishCupRulesRbNorthernIrelandObject(save_file);
        }
        if (nations[PORTUGAL].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 92) = (s32)new ArgentinaRulesRbPolandObject(save_file);
        }
        if (nations[SCOTLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 96) = (s32)new BrazilNationalRulesRbScotlandCupObject(save_file);
            *(s32 *)((s32)self->rule_books + 100) = (s32)new FinnishCupRulesRbRussiaObject(save_file);
        }
        if (nations[SPAIN].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 104) = (s32)new NorwayLeagueRulesRbSpainCupObject(save_file);
            *(s32 *)((s32)self->rule_books + 108) = (s32)new FinnishCupRulesRbSouthAmericaObject(save_file);
        }
        if (nations[SWEDEN].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 112) = (s32)new SwedenLeagueRulesObject(save_file);
            *(s32 *)((s32)self->rule_books + 116) = (s32)new FinnishCupRulesRbSpainLeagueObject(save_file);
        }
        if (nations[UNITED_STATES].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 120) = (s32)new UsaRulesObject(save_file);
        }
        if (nations[POLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 124) = (s32)new CroatiaRulesRbOceaniaObject(save_file);
        }
        if (nations[GREECE].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 128) = (s32)new CroatiaRulesRbGermanyLeagueObject(save_file);
        }
        if (nations[CROATIA].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 132) = (s32)new CroatiaRulesObject(save_file);
        }
        if (nations[AUSTRALIA].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 136) = (s32)new ArgentinaRulesRbAsiaObject(save_file);
        }
        if (is_continent_selected(&continents[OCEANIA]) != 0) {
            *(s32 *)((s32)self->rule_books + 140) = (s32)new AsiaRulesRbNorwayLeagueObject(save_file);
        }
        if (nations[NORTHERN_IRELAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 144) = (s32)new ArgentinaRulesRbKoreaObject(save_file);
        }
        if (nations[TURKEY].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 148) = (s32)new BrazilNationalRulesRbTurkeyCupObject(save_file);
            *(s32 *)((s32)self->rule_books + 152) = (s32)new FinnishCupRulesRbSwedenLeagueObject(save_file);
        }
        if (nations[RUSSIA].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 156) = (s32)new ArgentinaRulesRbPortugalObject(save_file);
        }
        if (nations[WALES].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 160) = (s32)new ArgentinaRulesRbUsaObject(save_file);
        }
        if (abs(save_version) < 0x3e044) {
            *(s32 *)((s32)self->rule_books + 164) = (u32)new AsiaRulesObject(0);
        } else {
            *(s32 *)((s32)self->rule_books + 164) = (s32)new AsiaRulesObject(save_file);
        }
        if (nations[SOUTH_KOREA].league_selected != 0) {
            if (abs(save_version) < 0x3e047) {
                *(s32 *)((s32)self->rule_books + 168) = (u32)new ArgentinaRulesRbJapanLeagueObject(0);
            } else {
                *(s32 *)((s32)self->rule_books + 168) = (s32)new ArgentinaRulesRbJapanLeagueObject(save_file);
            }
        }
    }
}

// fn_0055e1d0 exact
struct T {
    void reset_file_record_index(s32, s32);  // fn_0058f110
    void clear_ban_history(Person *);  // fn_0055e1d0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

void T::clear_ban_history(Person *person)
{
    if (person == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(discipline_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x16f4);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (person->player == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(discipline_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x16f8);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    ((T *)((Discipline *)this)->served_ban_file)->reset_file_record_index(person->id * 29 + (s32)((Discipline *)this)->person_records + 20, person->id * 29 + (s32)((Discipline *)this)->person_records + 24);
}

// fn_0055e300 plays
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };
void before() {}

u32 Discipline::ban_for_misconduct(s32 person, MatchFixture *fixture, RuleBook *rule_book)
{
    Person *person_2;
    Club *club;
    Person *manager;
    Person *manager_2;
    char *person_id;
    s8 *pointer;
    Date date_2;
    Date date_3;
    s32 person_index = *(s32 *)person;
    Person *person_entry = &persons[person_index];
    if (*(s8 *)(person + 46) != 12 && *(s8 *)(person + 47) != 12) {
        return 0;
    }
    pointer = (s8 *)(person_index * 29 + (s32)this->person_records);
    for (s32 left = 4; left != 0; left--) {
        s8 rule_book_index = *pointer;
        if (rule_book_index != -1) {
            s32 player_record = (s32)((RuleBook *)((s32 *)this->rule_books)[rule_book_index])->get_player_record((char *)*(s32 *)person, 0);
            if (player_record != 0) {
                s16 ban_index = *(s16 *)(player_record + 6);
                if (ban_index > -1) {
                    this->remove_ban((char *)(*(s32 *)person), ban_index);
                }
            }
        }
        pointer += 5;
    }
    Held4t14 ban_record;
    person_2 = person_entry;
    *(s8 *)&ban_record = -1;
    *(s16 *)((u8 *)&ban_record + 2) = 90;
    get_club_season_dates(person_2->club, (ClubRecords2 *)&date_2, (ClubRecords2 *)&date_3);
    if (((DbFiles *)&date_3)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 80) {
        *(s16 *)((u8 *)&ban_record + 2) = 180;
    }
    *(s8 *)((u8 *)&ban_record + 1) = 0;
    ((ClubRecords2 *)((u8 *)&ban_record + 4))->copy_date(&game_date);
    person_id = (char *)*(s32 *)person;
    s8 flag_bit_two = (*(s8 *)(person + 72) == 0 & 1) * 4;
    s8 ban_flags = (*(s8 *)((u8 *)&ban_record + 19) | 2) & 251;
    *(s8 *)((u8 *)&ban_record + 16) = 3;
    s8 ban_flags_2 = flag_bit_two | ban_flags;
    s32 rule_books_2 = (s32)this->rule_books;
    *(s16 *)((u8 *)&ban_record + 17) = 0;
    *(s8 *)((u8 *)&ban_record + 12) = -1;
    *(s8 *)((u8 *)&ban_record + 13) = -1;
    *(s8 *)((u8 *)&ban_record + 14) = -1;
    *(s8 *)((u8 *)&ban_record + 15) = 0;
    *(s8 *)((u8 *)&ban_record + 19) = ban_flags_2;
    ((RuleBook *)*(s32 *)rule_books_2)->get_player_record(person_id, 1);
    discipline_manager->add_ban((char *)*(s32 *)person, (BanRecord *)&ban_record);
    discipline_manager->send_ban_news(&persons[*(s32 *)person], (BanRecord *)&ban_record, fixture);
    club = person_2->club;
    if (club != 0 && club->reputation > 0x1482 && club->manager != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && is_foreign_nation_club(club) != 0) {
        s32 club_id = club->id;
        if (((ClubEuropeanStatus *)club_season_states)[club_id].league_overachievement < -3 && manager_manager->club_records[club_id].confidence_rating < 0x109a) {
            if (random_below(20) == 0) {
                media_manager->add_manager_criticism_news(club, person_2, 1, -1, *(s32 *)((u8 *)&ban_record + 2), -1);
            } else {
                manager_2 = club->manager;
                s8 pressure = manager_2->pressure;
                if (((ClubEuropeanStatus *)club_season_states)[club->id].league_overachievement + pressure < 10 && random_below((s8)(manager_2->professionalism + pressure)) == 0) {
                    media_manager->add_manager_criticism_news(club, person_2, 3, -1, -1, -1);
                } else {
                    manager = club->manager;
                    if (manager->pressure > 10 && manager->ambition > 10 && random_below(20) == 0) {
                        media_manager->add_manager_criticism_news(club, person_2, 2, -1, -1, -1);
                    }
                }
            }
        }
    }
    return 1;
}

// fn_0055e5f0 exact
s32 compare_ban_keys(s32 left, s32 right)
{
    s32 left_key = *(s32 *)(left + 4);
    s32 right_key = *(s32 *)(right + 4);
    if (left_key != right_key) {
        return left_key - right_key;
    }
    s32 left_id = *(s32 *)left;
    if (left_id != -1) {
        s32 right_id = *(s32 *)right;
        if (right_id != -1) {
            return left_id - right_id;
        }
    }
    return 0;
}

// fn_0055e620 plays
struct T {

};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
void before() {}

void open_ban_news_page(Person *person, s32 news_index)
{
    u8 text[18];
    Person *person_2;
    *(s8 *)text = 0;
    Message message(0, 0);
    Held10 ban_info;
    if (screens.open_page((u32)draw_ban_appeal_confirm, (char *)(u32)handle_ban_appeal_confirm, 1, 0, 0) != 0) {
        news_manager->find_news(person, news_index, (NewsObject2 *)&message);
        *(s8 *)&text[11] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        s32 official_id = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[9] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s32 *)&text[14] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        u16 ban_end_day = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        u16 ban_end_year = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[2] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[3] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[4] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[5] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[13] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[12] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        s32 ban_flag_bit_one = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[10] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[1] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)text += 2;
        read_person_record((NewsObject *)&message, (u32)text, (s32 *)&ban_info);
        person_2 = &persons[*(s32 *)((u8 *)&ban_info + 12)];
        screens.set_page_value(0, *(s8 *)&text[11], 0);
        screens.set_page_value(1, person_2->first_name->id, 0);
        screens.set_page_value(2, person_2->second_name->id, 0);
        screens.set_page_value(3, person_2->common_name->id, 0);
        screens.set_page_value(4, person_2->id, 0);
        screens.set_page_value(5, *(s8 *)&text[9], 0);
        screens.set_page_value(6, *(s16 *)&text[14], 0);
        screens.set_page_value(8, ban_end_day, 0);
        screens.set_page_value(9, ban_end_year, 0);
        screens.set_page_value(10, *(s8 *)&text[2], 0);
        screens.set_page_value(11, *(s8 *)&text[3], 0);
        screens.set_page_value(12, *(s8 *)&text[4], 0);
        screens.set_page_value(13, *(s8 *)&text[5], 0);
        screens.set_page_value(14, *(s8 *)&text[13], 0);
        screens.set_page_value(15, *(s8 *)&text[12], 0);
        screens.set_page_value(16, ban_flag_bit_one, 0);
        screens.set_page_value(17, news_index, 0);
        screens.set_page_value(18, *(s8 *)&text[10], 0);
        screens.set_page_value(19, *(s8 *)&text[1], 0);
        screens.set_page_value(20, official_id, 0);
    }
}
