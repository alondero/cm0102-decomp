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
    self->vtable = g_00969860;
    self->rule_count = 0;
    self->field_4 = 0;
    return self;
}

// fn_005554a0 exact alone
#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 discipline_source[];  // g_009b8f18
extern "C" u8 g_009b8f48[];
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    s32 load_discipline(s32);  // fn_00555860
    void create_ruling_bodies(s32);  // fn_0055d420
};

#pragma pack(push, 1)
struct fn_005554a0 { u8 gap_0[0x1c]; List m_1c; fn_005554a0(s32); };
#pragma pack(pop)

fn_005554a0::fn_005554a0(s32 save_name)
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
    s32 value = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_009b8f48), 20);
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
struct fn_00555790 { u8 gap_0[0x1c]; List m_1c; ~fn_00555790(); };
#pragma pack(pop)

fn_00555790::~fn_00555790()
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
    file = open_zip_entry(save_name, g_009b8f58, 0, 22, 4);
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
        flush_buffered((u32)&archive);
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
        flush_buffered((u32)&archive);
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
        flush_buffered((u32)&archive);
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
            flush_buffered((u32)&archive);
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
            flush_buffered((u32)&archive);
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
        flush_buffered((u32)&archive);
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
            flush_buffered((u32)&archive);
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
            flush_buffered((u32)&archive);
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
    flush_buffered((u32)&archive);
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
    BufferedFile *file = (BufferedFile *)open_zip_entry(save_name, g_009b8f58, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(discipline_source, 363);
        return;
    }
    s32 result = write_buffered(this->person_records, 29, person_count, file);
    if (result != person_count) {
        REPORT_ERROR(discipline_source, 370);
        flush_buffered((u32)&file);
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
        flush_buffered((u32)&file);
        return;
    }
    s16 count_2 = *(s16 *)ban_count_address;
    if (count_2 != 0) {
        s32 result_2 = write_buffered(this->ban_records, 20, count_2, file);
        if (result_2 != *(s16 *)ban_count_address) {
            REPORT_ERROR(discipline_source, 399);
            flush_buffered((u32)&file);
            return;
        }
    }
    s32 key_count_address = (s32)&this->ban_key_count;
    if (write_buffered((char *)key_count_address, 2, 1, file) != 1) {
        REPORT_ERROR(discipline_source, 408);
        flush_buffered((u32)&file);
        return;
    }
    s16 count_3 = *(s16 *)key_count_address;
    if (count_3 != 0) {
        s32 result_3 = write_buffered(this->ban_keys, 8, count_3, file);
        s32 key_count_value = *(s16 *)key_count_address;
        if (result_3 != key_count_value) {
            REPORT_ERROR(discipline_source, 418);
            flush_buffered((u32)&file);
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
    flush_buffered((u32)&file);
}

// fn_00556210 exact
struct V0_0 {  virtual void call(); };

void Discipline::update_competition_body(Competition *competition)
{
    League *competition_object = (League *)((s32 *)competition_objects)[competition->id];
    if (competition_object != 0) {
        s8 body_index = competition_object->field_50;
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
            Block23 *player_record = (Block23 *)rule_book->get_player_record((char *)person->id, 0);
            if (player_record != 0) {
                s16 ban_index = player_record->field_6;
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
                player_record->field_0 = -1;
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
    s32 value_3;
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
                    value_3 = *(s32 *)record_cursor;
                    *(s32 *)frame.text = person->id;
                    *(s32 *)&frame.text[5] = value_3;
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
struct T {
    void remove_ban(s32, s32);  // fn_00556d00
};

void Discipline::restore_parked_bans(Person *person)
{
    Discipline *self = this;
    s32 values[4];
    s8 count;
    Block23 *player_record;
    s32 record_offset;
    s16 ban_index;
    RuleBook *rule_book;
    s8 book_index;
    s32 value_3;
    char *text;
    s32 value_4;
    s32 value_5;
    s32 continent_id;
    Continent *continent_2;
    Nation *nation_2;
    Club *club;
    s32 nation_id;
    Nation *value_10;
    s32 *count_2;
    char *item;
    LinkedList *linked_list;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    Block23 *player_record_2;
    s32 value_15;
    s16 ban_index_2;
    s8 value_16;
    s32 person_id;
    ContractManager *contract_manager_2_2;
    values[0] = 0;
    text = self->person_records;
    value_4 = person->id;
    contract_manager_2_2 = contract_manager_2;
    values[1] = 0;
    values[2] = 0;
    value_5 = value_4 * 8;
    values[3] = 0;
    value_3 = value_5 * 4 + (s32)text - value_4 * 3;
    club = (Club *)(s32)club_of(person);
    linked_list = (LinkedList *)&self->parked_bans;
    linked_list->current_node = self->field_1e;
    item = (char *)linked_list->next_item();
    if (item != 0) {
        do {
            if (*(s8 *)(value_3 + 28) <= 0) {
                break;
            }
            person_id = person->id;
            if (*(s32 *)item == person_id) {
                value_16 = *(s8 *)(item[4] * 5 + value_3);
                if (value_16 != -1) {
                    player_record_2 = (Block23 *)((RuleBook *)((s32 *)self->rule_books)[value_16])->get_player_record((char *)person_id, 0);
                    if (player_record_2 != 0) {
                        ban_index_2 = player_record_2->field_6;
                        if (ban_index_2 > -1) {
                            ((T *)self)->remove_ban(person->id, ban_index_2);
                        }
                        value_15 = person->id * 29 + item[4] * 5;
                        *(s8 *)((s32)self->person_records + value_15) = -1;
                        *(s32 *)((s32)self->person_records + value_15 + 1) = -1;
                        player_record_2->field_0 = -1;
                    }
                }
                value_14 = item[4];
                value_11 = (s32)(item + 5);
                value_13 = value_3 + value_14 * 4;
                values[value_14] = 1;
                value_12 = value_14 + value_13;
                *(s32 *)value_12 = *(s32 *)value_11;
                *(s8 *)(value_12 + 4) = *(s8 *)(value_11 + 4);
                linked_list->remove_matching_item(item);
                *(s8 *)(value_3 + 28) -= 1;
            }
            item = (char *)linked_list->next_item();
        } while (item != 0);
    }
    count = 0;
    count_2 = values;
    for (; count < 4; count++, count_2++) {
        if (*count_2 == 0 && count != 3) {
            book_index = *(s8 *)(count * 5 + value_3);
            if (book_index != -1) {
                rule_book = (RuleBook *)((s32 *)self->rule_books)[book_index];
                nation_id = rule_book->field_17;
                if (nation_id != -1) {
                    if (club != 0) {
                        value_10 = club->nation;
                        if (value_10 != 0) {
                            if (value_10->id == nation_id) {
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
                player_record = (Block23 *)rule_book->get_player_record((char *)person->id, 0);
                if (player_record != 0) {
                    ban_index = player_record->field_6;
                    if (ban_index > -1) {
                        ((T *)self)->remove_ban(person->id, ban_index);
                    }
                    record_offset = count * 5 + person->id * 29;
                    *(s8 *)((s32)self->person_records + record_offset) = -1;
                    *(s32 *)((s32)self->person_records + record_offset + 1) = -1;
                    player_record->field_0 = -1;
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
struct T {
    void remove_ban(s32, s32);  // fn_00556d00
};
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
            Block23 *player_record = (Block23 *)((RuleBook *)((s32 *)self->rule_books)[book_index])->get_player_record((char *)person_index, 0);
            if (player_record != 0) {
                s16 ban_index = player_record->field_6;
                if (ban_index > -1) {
                    ((T *)self)->remove_ban(person_index, ban_index);
                }
                *(s8 *)(record_offset + (s32)self->person_records) = -1;
                *(s32 *)(record_offset + (s32)self->person_records + 1) = -1;
                player_record->field_0 = -1;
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
    void fn_00945333(s32, s32, s32, s32) throw();
}

void Discipline::add_ban(char *person_index, BanRecord *new_ban)
{
    u8 whole_frame[512];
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
    s32 value_7;
    s16 ban_count_3;
    s32 ban_records_2;
    s32 ban_entry;
    s32 player_ban_slot;
    Block23 *player_record;
    char *ban_records_3;
    s8 existing_ban;
    s8 match_count_2;
    s16 ban_count_4;
    s16 count_2;
    s8 value_12;
    count_2 = 0;
    while (count_2 < 4) {
        value_12 = *(s8 *)(count_2 + (s32)new_ban + 12);
        if (value_12 != -1) {
            player_record = (Block23 *)((RuleBook *)((s32 *)this->rule_books)[value_12])->get_player_record(person_index, 0);
            if (player_record != 0 && player_record->field_6 > -1) {
                ban_records_3 = this->ban_records;
                player_ban_slot = player_record->field_6 * 20 + (s32)ban_records_3;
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
        value_7 = ban_count_3 * 5;
        this->ban_count = ban_count_3 + 1;
        ((Discipline *)((s32)this->ban_records + value_7 * 4))->copy_ban(new_ban);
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
            allocate_2 = (char *)fn_00945667((s32)ban_records, old_capacity * 20);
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
            ban_keys = (char *)fn_00945667((s32)this->ban_keys, key_bytes);
            this->ban_keys = ban_keys;
            if (ban_keys == 0) {
                REPORT_ERROR(discipline_source, 1086);
                return;
            }
        }
        *(s32 *)((s32)this->ban_keys + this->ban_key_count * 8) = (s32)person_index;
        *(s32 *)((s32)this->ban_keys + this->ban_key_count * 8 + 4) = persons[(s32)person_index].nation->id;
        this->ban_key_count++;
        here::fn_00945333((s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
    }
}

// fn_00556c70 exact alone
#include "match.h"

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
    *(u16 *)(dst + 0x11) = *(u16 *)(src + 0x11);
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
    void fn_00945333(s32, s32, s32, s32) throw();
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void Discipline::remove_ban(char *person_index, s16 ban_index)
{
    s32 values[2];
    char unused[256];
    char unused_2[256];
    BanRecord *ban_entry;
    s8 count;
    s32 ban_key_count;
    char *ban_keys;
    s32 key_index;
    Nation *nation;
    s8 rule_book_index;
    ban_entry = (BanRecord *)((s32)this->ban_records + ban_index * 20);
    count = 0;
    while (count < 4) {
        rule_book_index = *(s8 *)(count + (s32)ban_entry + 12);
        if (rule_book_index != -1) {
            ((RuleBook *)((s32 *)this->rule_books)[rule_book_index])->clear_player_ban(person_index);
            if (count == 3) {
                values[0] = (s32)person_index;
                values[1] = persons[(s32)person_index].nation->id;
                key_index = here::fn_00946464((u32)values, (s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
                if (key_index == 0) {
                    nation = persons[(s32)person_index].second_nation;
                    if (nation != 0) {
                        values[1] = nation->id;
                        key_index = here::fn_00946464((u32)values, (s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
                    }
                }
                if (key_index == 0) {
                    REPORT_ERROR(discipline_source, 1149);
                } else {
                    this->ban_key_count--;
                    ban_keys = this->ban_keys;
                    ban_key_count = this->ban_key_count;
                    *(__int64 *)key_index = *(__int64 *)((s32)ban_keys + ban_key_count * 8);
                    here::fn_00945333((s32)this->ban_keys, this->ban_key_count, 8, (u32)compare_ban_keys);
                }
            }
        }
        count++;
    }
    ban_entry->match_count = -1;
    ban_entry->ban_length = -1;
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
    Block23 *player_record = (Block23 *)((RuleBook *)((s32 *)this->rule_books)[body_index])->get_player_record((char *)person_index, 0);
    if (player_record != 0) {
        s16 ban_index = player_record->field_6;
        if (ban_index != -1) {
            ban_records = this->ban_records;
            BanRecord *ban_entry = (BanRecord *)(ban_index * 20 + (s32)ban_records);
            s8 value_3 = ban_entry->match_count;
            BanRecord *record = ban_entry;
            if (value_3 != -1) {
                char today_date[8];
                *(Words2 *)today_date = *(Words2 *)&game_date;
                if (date_earlier((u32)today_date, (s32)&record->ban_date) == 0 && counts_match != 0) {
                    s8 served_count = record->matches_served += 1;
                    if (value_3 == served_count) {
                        this->served_ban_file->append_file_record(person_index * 29 + (s32)this->person_records + 20, person_index * 29 + (s32)this->person_records + 24, (char *)record);
                        remove_ban((char *)person_index, player_record->field_6);
                        return;
                    }
                }
            } else {
                char today_date[8];
                *(Words2 *)today_date = *(Words2 *)&game_date;
                if (date_earlier((u32)today_date, ((T *)&record->ban_date)->add_days_to_date((u32)text, record->ban_length)) == 0) {
                    this->served_ban_file->append_file_record(person_index * 29 + (s32)this->person_records + 20, person_index * 29 + (s32)this->person_records + 24, (char *)record);
                    remove_ban((char *)person_index, player_record->field_6);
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
            u8 result_2 = ban_remaining - amount;
            address->field_0 = result_2;
            if ((s8)result_2 > address->field_1) {
                return;
            }
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
    } else {
        if ((s16)word_arg != -1) {
            address->field_2 = (u16)(address->field_2 - word_amount);
            if ((s16)address->field_2 > 0) {
                return;
            }
            address->field_2 = 0;
            ((Discipline *)self)->remove_ban(key, *(s16 *)(entry + 6));
            return;
        }
        if (flag) {
            address->field_2 = (u16)(address->field_2 - word_amount);
            if ((s16)address->field_2 > 0) {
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
#include "classes.h"
void before() {}

extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void compare_ban_keys();  // fn_0055e5f0
struct Key_ { s32 sub; s32 id; };
inline s32 order_(const Key_ &a, const Key_ *b)
{
    if (a.id != b->id) return a.id - b->id;
    if (a.sub == -1 || b->sub == -1) return 0;
    return a.sub - b->sub;
}
struct T {
    void fn_00556e90(s32, s32, s32);
    void fn_00557120(s32);
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
};

void T::fn_00557120(s32 club)
{
    List list;
    Key_ key;
    key.sub = -1;
    key.id = *(s32 *)*(s32 *)(club + 83);
    Key_ *found = (Key_ *)fn_00946464((u32)&key, *(s32 *)((s32)this + 12), *(s16 *)((s32)this + 18), 8, (u32)compare_ban_keys);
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
        while (found <= *(Key_ **)((s32)this + 12) + *(s16 *)((s32)this + 18) - 1) {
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
    s64 set_value(s8, s32);  // fn_00785790
    s32 fn_007875e0(s32);
};
struct Held0t20 { Date date; u8 rest[0x18]; Held0t20() {} ~Held0t20() {} };
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Words2 {
    u32 at[2];
};
void before() {}

s8 Discipline::send_ban_news(Person *person, BanRecord *ban, MatchFixture *fixture)
{
    char text[8];
    Club *club[30];
    s8 result;
    Club *club_2;
    s8 manager_count;
    Player *player;
    TransferManager *transfer_manager;
    transfer_manager = all_transfers;
    s8 value_index = 0;
    if (transfer_manager != 0) {
        manager_count = transfer_manager->collect_clubs_for_person(person, 218, (u32)club, 30);
    } else {
        manager_count = 0;
    }
    Message news(2002, 0);
    Held10 person_record;
    fill_person_record(person, (s32 *)&person_record);
    ((T *)&news)->set_value(value_index++, 0);
    s8 slot = value_index;
    if (fixture != 0) {
        s16 value_2 = fixture->official_id;
        value_index = slot + 1;
        ((T *)&news)->set_value(slot, value_2);
    } else {
        value_index = slot + 1;
        ((T *)&news)->set_value(slot, -1);
    }
    ((T *)&news)->set_value(value_index++, ban->match_count);
    s16 ban_length_2 = ban->ban_length;
    ((T *)&news)->set_value(value_index++, ban_length_2);
    *(Words2 *)text = *(Words2 *)&game_date;
    if (date_earlier((u32)text, (s32)&ban->ban_date) != 0) {
        s16 ban_date_2 = ban->ban_date;
        ((T *)&news)->set_value(value_index++, ban_date_2);
        u16 ban_year_2 = ban->ban_year;
        ((T *)&news)->set_value(value_index++, ban_year_2);
    } else {
        ((T *)&news)->set_value(value_index++, 0);
        ((T *)&news)->set_value(value_index++, 0);
    }
    s8 ban_scope = ban->scope;
    ((T *)&news)->set_value(value_index++, ban_scope);
    ((T *)&news)->set_value(value_index++, ban->field_d);
    s8 value_7 = ban->field_e;
    ((T *)&news)->set_value(value_index++, value_7);
    ((T *)&news)->set_value(value_index++, ban->field_f);
    s8 reason_type_2 = ban->reason_type;
    ((T *)&news)->set_value(value_index++, reason_type_2);
    ((T *)&news)->set_value(value_index++, (s16)ban->reason_count);
    u8 value_9 = (u8)ban->flags >> 1 & 1;
    ((T *)&news)->set_value(value_index++, value_9);
    ((T *)&news)->set_value(value_index++, (u8)((u8)ban->flags >> 2 & 1));
    s8 value_10 = ban->flags;
    ((T *)&news)->set_value(value_index++, (u8)(value_10 & 1));
    ((T *)&news)->set_value(value_index++, game_date.day);
    u16 game_year_2 = game_year;
    ((T *)&news)->set_value(value_index++, game_year_2);
    write_person_record((Person *)&person_record, (NewsObject *)&news, (u32)&value_index);
    s8 flag_slot = value_index;
    if (fixture != 0) {
        value_index = flag_slot + 1;
        ((T *)&news)->set_value(flag_slot, 1);
        Held0t20 match_summary;
        if (is_human_club((Club *)((Preferences *)fixture)->favourite_staff[0]) != 0) {
            s32 national_job_nation = (s32)person->national_job_nation;
            result = national_job_nation;
            if (national_job_nation != (s32)((Preferences *)fixture)->favourite_staff[0] && national_job_nation != (s32)((Preferences *)fixture)->favourite_staff[1]) {
                return result;
            }
            fill_match_record(fixture, (Club *)national_job_nation, (MatchRecordSummary *)&match_summary);
        } else {
            Club *club_3 = person->club;
            result = (s32)club_3;
            if ((s32)club_3 != (s32)((Preferences *)fixture)->favourite_staff[0] && (s32)club_3 != (s32)((Preferences *)fixture)->favourite_staff[1]) {
                return result;
            }
            fill_match_record(fixture, club_3, (MatchRecordSummary *)&match_summary);
        }
        write_match_record((ScoutReport *)&match_summary, (NewsObject *)&news, (u32)&value_index);
    } else {
        value_index = flag_slot + 1;
        ((T *)&news)->set_value(flag_slot, 0);
    }
    if (ban->ban_length > 50) {
        player = person->player;
        if (player != 0 && player->world_reputation > 0x1f40) {
            result = news_manager->send_to_all((char *)&news);
        } else {
            value_index = 0;
            if (manager_count > 0) {
                result = 0;
                do {
                    news_manager->send_to_club((char *)&news, club[result]);
                    result = value_index += 1;
                } while (result < manager_count);
            } else {
                result = 0;
            }
        }
    } else {
        club_2 = person->club;
        result = (s32)club_2;
        if (club_2 != 0) {
            s32 value_12 = ((T *)news_manager)->fn_007875e0((s32)club_2);
            result = value_12;
            if (value_12 != 0) {
                result = (s32)news_manager->send_to_club((char *)&news, person->club);
            }
        }
    }
    return result;
}

// fn_005576e0 plays
struct T {
    s32 fn_007e6f20(s32);
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Held10t1c { u8 gap[0x10]; Date date; u8 rest[0x4]; Held10t1c() {} ~Held10t1c() {} };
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
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s16 v43;
    s8 v44;
    s8 v45;
    s8 v46;
    s8 v47;
    s8 v48;
    s8 v49;
    s8 v50;
    s8 v51;
    s8 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s8 v72;
    s8 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s8 v78;
    s8 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s8 v87;
    s8 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s8 v93;
    s8 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s32 v98;
    s32 v99;
    s8 v100;
    s8 v101;
    s32 v102;
    s32 v103;
    s32 v104;
    s32 v105;
    s8 v106;
    s8 v107;
    s32 v108;
    s32 v109;
    s32 v110;
    s32 v111;
    s32 v112;
    s32 v113;
    s32 v114;
    s32 v115;
    s32 v116;
    s8 v117;
    s8 v118;
    s32 v119;
    s32 v120;
    s32 v121;
    s8 v122;
    s8 v123;
    s16 v124;
    frame.part_2 = 0;
    Held10t1c o_frame_a0;
    Held0t1f o_frame_0;
    v81 = 0;
    v86 = 0;
    v2 = a1->get_value(frame.part_2++);
    a1->get_value(frame.part_2++);
    v25 = a1->get_value(frame.part_2++);
    v5 = a1->get_value(frame.part_2++);
    local_100008 = a1->get_value(frame.part_2++);
    v43 = a1->get_value(frame.part_2++);
    *(s8 *)&frame.part_38 = a1->get_value(frame.part_2++);
    *(s8 *)((u8 *)&frame.part_38 + 1) = a1->get_value(frame.part_2++);
    *(s8 *)((u8 *)&frame.part_38 + 2) = a1->get_value(frame.part_2++);
    *(s8 *)((u8 *)&frame.part_38 + 3) = a1->get_value(frame.part_2++);
    v47 = a1->get_value(frame.part_2++);
    v50 = a1->get_value(frame.part_2++);
    v53 = a1->get_value(frame.part_2++);
    a1->get_value(frame.part_2++);
    v44 = a1->get_value(frame.part_2++);
    frame.part_2 += 2;
    read_person_record(a1, (u32)&frame.part_2, (s32 *)&o_frame_a0);
    if (a1->get_value(frame.part_2++) != 0) {
        read_match_record(a1, (u32)&frame.part_2, (MatchRecordNews *)&o_frame_0);
        v86 = 0;
        if (((T *)reserve_fixture_manager)->fn_007e6f20((s32)&competitions[*(s32 *)((u8 *)&o_frame_0 + 8)]) == 0) {
            v86 = 1;
        }
        v81 = 1;
        if (has_club_league_table(*(s32 *)((u8 *)&o_frame_0 + 8)) != 0) {
            v124 = *(s16 *)((u8 *)&o_frame_0 + 12);
            if (v124 != 1048 && v124 != 1049 && v124 != 160) {
                v81 = 1;
                if (*(s16 *)((u8 *)&o_frame_0 + 14) == 0) {
                    goto go_on;
                }
            }
            v86 = 0;
            v81 = 1;
        }
    }
go_on:;
    v1 = matches_person_identity(&persons[*(s32 *)((u8 *)&o_frame_a0 + 12)], (Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), (CompStats *)((u8 *)&o_frame_a0 + 16));
    if (v81 != 0) {
        *(s32 *)((u8 *)&o_frame_a0 + 24) = match_stats->matches_index_entry(*(s32 *)((u8 *)&o_frame_0 + 27), (Club *)*(s32 *)((u8 *)&o_frame_0 + 17), (Club *)*(s32 *)((u8 *)&o_frame_0 + 21), *(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2));
    }
    if (a2 == 0) {
        format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.text_cc, 200, 5, *(s32 *)((u8 *)&o_frame_a0 + 12));
        if (v25 > -1) {
            if (v25 == 1) {
                format_text(text_buffer, g_009c1230, frame.text_cc);
            } else {
                format_text(text_buffer, g_009c11e4, frame.text_cc, v25);
            }
        } else {
            format_time_length(v5, frame.text_204, 30, 0);
            format_text(text_buffer, g_009c1198, frame.text_cc, frame.text_204);
        }
        a3->set_text(text_buffer);
        if (v1 != 0) {
            a3->add_replacement(frame.text_cc, 2009, (s32)&persons[*(s32 *)((u8 *)&o_frame_a0 + 12)]);
        }
    } else {
        format_name_by_indexes((Club *)*(s32 *)&o_frame_a0, (Club *)*(s32 *)((u8 *)&o_frame_a0 + 4), (char *)*(s32 *)((u8 *)&o_frame_a0 + 8), frame.text_cc, 200, 1, *(s32 *)((u8 *)&o_frame_a0 + 12));
        if (v43 != 0) {
            Date o_frame_188(local_100008, v43);
            o_frame_188.format_long_date(frame.text_1a0, 100, 255);
        }
        if (v81 != 0) {
            v122 = *(s8 *)((u8 *)&o_frame_0 + 25);
            v123 = *(s8 *)((u8 *)&o_frame_0 + 26);
            if (v122 >= v123) {
                format_text(frame.text_4, score_format, v122, v123);
            } else {
                format_text(frame.text_4, score_format, v123, v122);
            }
        }
        describe_ban_scope((u32)&frame.part_38, frame.text_44, 100, v53, 4);
        if (*(s8 *)((u8 *)&frame.part_38 + 3) == 0 && v53 != 0) {
            v120 = *(s32 *)((u8 *)&o_frame_0 + 21);
            v121 = v120 * 9;
            if (v86 != 0) {
                format_text(frame.text_60c, g_009c1078, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].short_name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v120 * 5 + (s32)clubs + v121 * 64 + 82), *(s8 *)(v120 * 5 + (s32)clubs + v121 * 64 + 82), frame.text_cc, v5, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v120 * 5 + (s32)clubs + v121 * 64 + 56);
            } else {
                format_text(frame.text_60c, g_009c0fa8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v120 * 5 + (s32)clubs + v121 * 64 + 82), *(s8 *)(v120 * 5 + (s32)clubs + v121 * 64 + 82), frame.text_cc, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v120 * 5 + (s32)clubs + v121 * 64 + 56);
            }
            a3->set_text(frame.text_60c);
            if (v81 != 0) {
                v118 = *(s8 *)((u8 *)&o_frame_0 + 25);
                if (v118 > -1) {
                    v117 = *(s8 *)((u8 *)&o_frame_0 + 26);
                    v119 = v118 - v117;
                    if (v119 > 5) {
                        format_text(frame.text_60c, global_ban_format_8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                    } else if (v119 > 3) {
                        format_text(frame.text_60c, global_ban_format_7, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                    } else if (v118 > v117) {
                        v115 = *(s32 *)((u8 *)&o_frame_0 + 17);
                        v116 = v115 * 9;
                        if (v118 + v117 > 5) {
                            format_text(frame.text_60c, global_ban_format_6, *(s8 *)((s32)clubs + v115 * 5 + v116 * 64 + 82), *(s8 *)((s32)clubs + v115 * 5 + v116 * 64 + 82), (s32)clubs + v115 * 5 + v116 * 64 + 56, frame.text_4);
                        } else {
                            format_text(frame.text_60c, global_ban_format_5, *(s8 *)((s32)clubs + v115 * 5 + v116 * 64 + 82), *(s8 *)((s32)clubs + v115 * 5 + v116 * 64 + 82), (s32)clubs + v115 * 5 + v116 * 64 + 56, frame.text_4);
                        }
                    } else {
                        if (v118 != 0) {
                            if (v118 == v117 && v118 + v117 > 5) {
                                format_text(frame.text_60c, g_009c0e1c, frame.text_4);
                                goto go_on_2;
                            }
                            if (v118 == v117) {
                                format_text(frame.text_60c, g_009c0de4, frame.text_4);
                                goto go_on_2;
                            }
                        } else if (v118 == v117) {
                            format_text(frame.text_60c, g_009c0da8, frame.text_4);
                            goto go_on_2;
                        }
                        if (v119 < -5) {
                            format_text(frame.text_60c, global_ban_format_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                        } else if (v119 < -3) {
                            format_text(frame.text_60c, global_ban_format_3, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                        } else {
                            v113 = *(s32 *)((u8 *)&o_frame_0 + 17);
                            v114 = v113 * 9;
                            if (v118 + v117 > 5) {
                                format_text(frame.text_60c, global_ban_format_2, *(s8 *)((s32)clubs + v113 * 5 + v114 * 64 + 82), *(s8 *)((s32)clubs + v113 * 5 + v114 * 64 + 82), (s32)clubs + v113 * 5 + v114 * 64 + 56, frame.text_4);
                            } else {
                                format_text(frame.text_60c, global_ban_format, *(s8 *)((s32)clubs + v113 * 5 + v114 * 64 + 82), *(s8 *)((s32)clubs + v113 * 5 + v114 * 64 + 82), (s32)clubs + v113 * 5 + v114 * 64 + 56, frame.text_4);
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
            if (v1 != 0) {
                a3->add_replacement(frame.text_cc, 2009, (s32)&persons[*(s32 *)((u8 *)&o_frame_a0 + 12)]);
            }
            a3->add_replacement(clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&o_frame_0 + 17)]);
            a3->add_replacement(clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&o_frame_0 + 21)]);
        } else {
            if (v25 > -1) {
                if (v25 == 1) {
                    v26 = describe_ban_scope((u32)&frame.part_38, frame.text_44, 100, v53, 5);
                } else {
                    v26 = describe_ban_scope((u32)&frame.part_38, frame.text_44, 100, v53, 6);
                }
                if (v47 == 0) {
                    if (v25 == 1) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, g_009c0b98, v26, v26, frame.text_cc, frame.text_44, v50);
                        } else if (v43 == 0) {
                            format_text(frame.text_60c, g_009c0b08, v26, v26, frame.text_cc, frame.text_44, v50);
                        } else {
                            format_text(frame.text_60c, g_009c0a3c, v26, v26, 100, 100, frame.text_cc, frame.text_44, frame.text_1a0, v50);
                            goto go_on_11;
                        }
                    } else {
                        if (v44 != 0) {
                            format_text(frame.text_60c, g_009c098c, v26, v26, frame.text_cc, v25, frame.text_44, v50);
                            goto go_on_8;
                        }
                        if (v43 == 0) {
                            format_text(frame.text_60c, g_009c08e8, v26, v26, frame.text_cc, v25, frame.text_44, v50);
                            goto go_on_8;
                        }
                        format_text(frame.text_60c, g_009c080c, v26, v26, 100, frame.text_cc, v25, frame.text_44, frame.text_1a0, v50);
                        goto go_on_7;
                    }
                } else {
                    if (v47 == 1) {
                        if (v50 == 1) {
                            if (v86 != 0) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009c0704, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        v111 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v112 = v111 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009c0600, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v111 * 5 + (s32)clubs + v112 * 64 + 82), *(s8 *)(v111 * 5 + (s32)clubs + v112 * 64 + 82), frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v111 * 5 + (s32)clubs + v112 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, g_009c04c8, v26, v26, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v111 * 5 + (s32)clubs + v112 * 64 + 82), *(s8 *)(v111 * 5 + (s32)clubs + v112 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v111 * 5 + (s32)clubs + v112 * 64 + 56);
                                        }
                                    }
                                } else if (v44 != 0) {
                                    format_text(frame.text_60c, g_009c03a8, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    v109 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v110 = v109 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, g_009c0294, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v109 * 5 + (s32)clubs + v110 * 64 + 82), *(s8 *)(v109 * 5 + (s32)clubs + v110 * 64 + 82), frame.text_cc, v25, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v109 * 5 + (s32)clubs + v110 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, g_009c0148, v26, v26, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v109 * 5 + (s32)clubs + v110 * 64 + 82), *(s8 *)(v109 * 5 + (s32)clubs + v110 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v109 * 5 + (s32)clubs + v110 * 64 + 56);
                                    }
                                }
                                if (v81 != 0) {
                                    v107 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                    v106 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                    v108 = v107 - v106;
                                    if (v108 > 5) {
                                        format_text(frame.text_224, global_ban_format_8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (v108 > 3) {
                                        format_text(frame.text_224, global_ban_format_7, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (v107 > v106) {
                                        v104 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        v105 = v104 * 9;
                                        if (v107 + v106 > 5) {
                                            format_text(frame.text_224, global_ban_format_6, *(s8 *)((s32)clubs + v104 * 5 + v105 * 64 + 82), *(s8 *)((s32)clubs + v104 * 5 + v105 * 64 + 82), (s32)clubs + v104 * 5 + v105 * 64 + 56, frame.text_4);
                                        } else {
                                            format_text(frame.text_224, global_ban_format_5, *(s8 *)((s32)clubs + v104 * 5 + v105 * 64 + 82), *(s8 *)((s32)clubs + v104 * 5 + v105 * 64 + 82), (s32)clubs + v104 * 5 + v105 * 64 + 56, frame.text_4);
                                        }
                                    } else {
                                        if (v107 != 0) {
                                            if (v107 == v106 && v107 + v106 > 5) {
                                                format_text(frame.text_224, g_009c0e1c, frame.text_4);
                                                strcat(frame.text_60c, frame.text_224);
                                                goto go_on_11;
                                            }
                                            if (v107 == v106) {
                                                format_text(frame.text_224, g_009c0de4, frame.text_4);
                                                goto go_on_3;
                                            }
                                        } else if (v107 == v106) {
                                            format_text(frame.text_224, g_009c0da8, frame.text_4);
                                            goto go_on_3;
                                        }
                                        if (v108 < -5) {
                                            format_text(frame.text_224, global_ban_format_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                        } else if (v108 < -3) {
                                            format_text(frame.text_224, global_ban_format_3, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                        } else {
                                            v102 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                            v103 = v102 * 9;
                                            if (v107 + v106 > 5) {
                                                format_text(frame.text_224, global_ban_format_2, *(s8 *)((s32)clubs + v102 * 5 + v103 * 64 + 82), *(s8 *)((s32)clubs + v102 * 5 + v103 * 64 + 82), (s32)clubs + v102 * 5 + v103 * 64 + 56, frame.text_4);
                                            } else {
                                                format_text(frame.text_224, global_ban_format, *(s8 *)((s32)clubs + v102 * 5 + v103 * 64 + 82), *(s8 *)((s32)clubs + v102 * 5 + v103 * 64 + 82), (s32)clubs + v102 * 5 + v103 * 64 + 56, frame.text_4);
                                            }
                                        }
                                    }
                                go_on_3:;
                                    strcat(frame.text_60c, frame.text_224);
                                }
                                goto go_on_11;
                            }
                            v101 = *(s8 *)((u8 *)&o_frame_0 + 25);
                            v100 = *(s8 *)((u8 *)&o_frame_0 + 26);
                            if (v101 > v100) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009c0058, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        v70 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v71 = v70 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bff70, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v70 * 5 + (s32)clubs + v71 * 64 + 82), *(s8 *)(v70 * 5 + (s32)clubs + v71 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v70 * 5 + (s32)clubs + v71 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, g_009bfe50, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v70 * 5 + (s32)clubs + v71 * 64 + 82), *(s8 *)(v70 * 5 + (s32)clubs + v71 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v70 * 5 + (s32)clubs + v71 * 64 + 56);
                                            goto otherwise_2;
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009bfd4c, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        goto go_on_9;
                                    }
                                    v41 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v42 = v41 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, g_009bfc50, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v41 * 5 + (s32)clubs + v42 * 64 + 82), *(s8 *)(v41 * 5 + (s32)clubs + v42 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v41 * 5 + (s32)clubs + v42 * 64 + 56);
                                        goto go_on_9;
                                    }
                                    format_text(frame.text_60c, g_009bfb1c, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v41 * 5 + (s32)clubs + v42 * 64 + 82), *(s8 *)(v41 * 5 + (s32)clubs + v42 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v41 * 5 + (s32)clubs + v42 * 64 + 56);
                                    goto go_on_10;
                                }
                            } else if (v101 < v100) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009bfa2c, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        v68 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v69 = v68 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bf944, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v68 * 5 + (s32)clubs + v69 * 64 + 82), *(s8 *)(v68 * 5 + (s32)clubs + v69 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v68 * 5 + (s32)clubs + v69 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, g_009bf824, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v68 * 5 + (s32)clubs + v69 * 64 + 82), *(s8 *)(v68 * 5 + (s32)clubs + v69 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v68 * 5 + (s32)clubs + v69 * 64 + 56);
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009bf71c, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        goto go_on_9;
                                    }
                                    v39 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v40 = v39 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, g_009bf620, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v39 * 5 + (s32)clubs + v40 * 64 + 82), *(s8 *)(v39 * 5 + (s32)clubs + v40 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v39 * 5 + (s32)clubs + v40 * 64 + 56);
                                        goto go_on_9;
                                    }
                                    format_text(frame.text_60c, g_009bf4ec, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v39 * 5 + (s32)clubs + v40 * 64 + 82), *(s8 *)(v39 * 5 + (s32)clubs + v40 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v39 * 5 + (s32)clubs + v40 * 64 + 56);
                                    goto go_on_10;
                                }
                            } else if (v25 == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, g_009bf3fc, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    v66 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v67 = v66 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, g_009bf314, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v66 * 5 + (s32)clubs + v67 * 64 + 82), *(s8 *)(v66 * 5 + (s32)clubs + v67 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v66 * 5 + (s32)clubs + v67 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, g_009bf1f4, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v66 * 5 + (s32)clubs + v67 * 64 + 82), *(s8 *)(v66 * 5 + (s32)clubs + v67 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v66 * 5 + (s32)clubs + v67 * 64 + 56);
                                    }
                                }
                            } else {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, g_009bf0ec, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    goto go_on_9;
                                }
                                v37 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                v38 = v37 * 9;
                                if (v43 == 0) {
                                    format_text(frame.text_60c, g_009beff0, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v37 * 5 + (s32)clubs + v38 * 64 + 82), *(s8 *)(v37 * 5 + (s32)clubs + v38 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v37 * 5 + (s32)clubs + v38 * 64 + 56);
                                    goto go_on_9;
                                }
                                format_text(frame.text_60c, g_009beebc, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v37 * 5 + (s32)clubs + v38 * 64 + 82), *(s8 *)(v37 * 5 + (s32)clubs + v38 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v37 * 5 + (s32)clubs + v38 * 64 + 56);
                                goto go_on_10;
                            }
                        } else {
                            if (v25 == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, g_009bee20, v26, v26, frame.text_cc, frame.text_44, v50);
                                    goto go_on_6;
                                }
                                if (v43 == 0) {
                                    format_text(frame.text_60c, g_009bed88, v26, v26, frame.text_cc, frame.text_44, v50);
                                    goto go_on_11;
                                }
                                format_text(frame.text_60c, g_009becb8, v26, v26, 100, frame.text_cc, frame.text_44, frame.text_1a0, v50);
                            } else {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, g_009bec04, v26, v26, frame.text_cc, v25, frame.text_44, v50);
                                    goto go_on_8;
                                }
                                if (v43 == 0) {
                                    format_text(frame.text_60c, g_009beb58, v26, v26, frame.text_cc, v25, frame.text_44, v50);
                                    goto go_on_8;
                                }
                                format_text(frame.text_60c, g_009bea78, v26, v26, 100, frame.text_cc, v25, frame.text_44, frame.text_1a0, v50);
                                goto go_on_7;
                            }
                        }
                    } else {
                        if (v47 == 4) {
                            if (v25 == 1) {
                                if (v44 != 0) {
                                    format_text(frame.text_60c, g_009be9c4, v26, v26, frame.text_cc, frame.text_44, v50);
                                    goto go_on_6;
                                }
                                if (v43 == 0) {
                                    format_text(frame.text_60c, g_009be918, v26, v26, frame.text_cc, frame.text_44, v50);
                                    goto go_on_11;
                                }
                                format_text(frame.text_60c, g_009be834, v26, v26, 100, frame.text_cc, frame.text_44, frame.text_1a0, v50);
                                goto go_on_11;
                            }
                            if (v44 != 0) {
                                format_text(frame.text_60c, g_009be768, v26, v26, frame.text_cc, v25, frame.text_44, v50);
                                goto go_on_8;
                            }
                            if (v43 == 0) {
                                format_text(frame.text_60c, g_009be6a8, v26, v26, frame.text_cc, v25, frame.text_44, v50);
                                goto go_on_8;
                            }
                            format_text(frame.text_60c, g_009be5b0, v26, v26, 100, frame.text_cc, v25, frame.text_44, frame.text_1a0, v50);
                            goto go_on_7;
                        }
                        if (v47 == 2) {
                            if (v86 != 0) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009be4b0, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        v98 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v99 = v98 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009be3b8, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v98 * 5 + (s32)clubs + v99 * 64 + 82), *(s8 *)(v98 * 5 + (s32)clubs + v99 * 64 + 82), frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v98 * 5 + (s32)clubs + v99 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, g_009be288, v26, v26, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v98 * 5 + (s32)clubs + v99 * 64 + 82), *(s8 *)(v98 * 5 + (s32)clubs + v99 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v98 * 5 + (s32)clubs + v99 * 64 + 56);
                                        }
                                    }
                                } else if (v44 != 0) {
                                    format_text(frame.text_60c, g_009be174, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    v96 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v97 = v96 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, g_009be068, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v96 * 5 + (s32)clubs + v97 * 64 + 82), *(s8 *)(v96 * 5 + (s32)clubs + v97 * 64 + 82), frame.text_cc, v25, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v96 * 5 + (s32)clubs + v97 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, g_009bdf24, v26, v26, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v96 * 5 + (s32)clubs + v97 * 64 + 82), *(s8 *)(v96 * 5 + (s32)clubs + v97 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v96 * 5 + (s32)clubs + v97 * 64 + 56);
                                    }
                                }
                                if (v81 != 0) {
                                    v94 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                    v93 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                    v95 = v94 - v93;
                                    if (v95 > 5) {
                                        format_text(frame.text_224, global_ban_format_8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (v95 > 3) {
                                        format_text(frame.text_224, global_ban_format_7, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (v94 > v93) {
                                        v91 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        v92 = v91 * 9;
                                        if (v94 + v93 > 5) {
                                            format_text(frame.text_224, global_ban_format_6, *(s8 *)((s32)clubs + v91 * 5 + v92 * 64 + 82), *(s8 *)((s32)clubs + v91 * 5 + v92 * 64 + 82), (s32)clubs + v91 * 5 + v92 * 64 + 56, frame.text_4);
                                        } else {
                                            format_text(frame.text_224, global_ban_format_5, *(s8 *)((s32)clubs + v91 * 5 + v92 * 64 + 82), *(s8 *)((s32)clubs + v91 * 5 + v92 * 64 + 82), (s32)clubs + v91 * 5 + v92 * 64 + 56, frame.text_4);
                                        }
                                    } else {
                                        if (v94 != 0) {
                                            if (v94 == v93 && v94 + v93 > 5) {
                                                format_text(frame.text_224, g_009c0e1c, frame.text_4);
                                                strcat(frame.text_60c, frame.text_224);
                                                goto go_on_11;
                                            }
                                            if (v94 == v93) {
                                                format_text(frame.text_224, g_009c0de4, frame.text_4);
                                                goto go_on_4;
                                            }
                                        } else if (v94 == v93) {
                                            format_text(frame.text_224, g_009c0da8, frame.text_4);
                                            goto go_on_4;
                                        }
                                        if (v95 < -5) {
                                            format_text(frame.text_224, global_ban_format_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                        } else if (v95 < -3) {
                                            format_text(frame.text_224, global_ban_format_3, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                        } else {
                                            v89 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                            v90 = v89 * 9;
                                            if (v94 + v93 > 5) {
                                                format_text(frame.text_224, global_ban_format_2, *(s8 *)((s32)clubs + v89 * 5 + v90 * 64 + 82), *(s8 *)((s32)clubs + v89 * 5 + v90 * 64 + 82), (s32)clubs + v89 * 5 + v90 * 64 + 56, frame.text_4);
                                            } else {
                                                format_text(frame.text_224, global_ban_format, *(s8 *)((s32)clubs + v89 * 5 + v90 * 64 + 82), *(s8 *)((s32)clubs + v89 * 5 + v90 * 64 + 82), (s32)clubs + v89 * 5 + v90 * 64 + 56, frame.text_4);
                                            }
                                        }
                                    }
                                go_on_4:;
                                    strcat(frame.text_60c, frame.text_224);
                                }
                            } else {
                                v88 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                v87 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                if (v88 > v87) {
                                    if (v25 == 1) {
                                        if (v44 != 0) {
                                            format_text(frame.text_60c, g_009bde40, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        } else {
                                            v64 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                            v65 = v64 * 9;
                                            if (v43 == 0) {
                                                format_text(frame.text_60c, g_009bdd60, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v64 * 5 + (s32)clubs + v65 * 64 + 82), *(s8 *)(v64 * 5 + (s32)clubs + v65 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v64 * 5 + (s32)clubs + v65 * 64 + 56);
                                            } else {
                                                format_text(frame.text_60c, g_009bdc4c, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v64 * 5 + (s32)clubs + v65 * 64 + 82), *(s8 *)(v64 * 5 + (s32)clubs + v65 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v64 * 5 + (s32)clubs + v65 * 64 + 56);
                                            }
                                        }
                                    } else {
                                        if (v44 != 0) {
                                            format_text(frame.text_60c, g_009bdb50, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                            goto go_on_9;
                                        }
                                        v35 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v36 = v35 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bda60, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v35 * 5 + (s32)clubs + v36 * 64 + 82), *(s8 *)(v35 * 5 + (s32)clubs + v36 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v35 * 5 + (s32)clubs + v36 * 64 + 56);
                                            goto go_on_9;
                                        }
                                        format_text(frame.text_60c, g_009bd938, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v35 * 5 + (s32)clubs + v36 * 64 + 82), *(s8 *)(v35 * 5 + (s32)clubs + v36 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v35 * 5 + (s32)clubs + v36 * 64 + 56);
                                        goto go_on_10;
                                    }
                                } else if (v88 < v87) {
                                    if (v25 == 1) {
                                        if (v44 != 0) {
                                            format_text(frame.text_60c, g_009bd854, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        } else {
                                            v62 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                            v63 = v62 * 9;
                                            if (v43 == 0) {
                                                format_text(frame.text_60c, g_009bd774, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v62 * 5 + (s32)clubs + v63 * 64 + 82), *(s8 *)(v62 * 5 + (s32)clubs + v63 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v62 * 5 + (s32)clubs + v63 * 64 + 56);
                                            } else {
                                                format_text(frame.text_60c, g_009bd65c, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v62 * 5 + (s32)clubs + v63 * 64 + 82), *(s8 *)(v62 * 5 + (s32)clubs + v63 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v62 * 5 + (s32)clubs + v63 * 64 + 56);
                                            }
                                        }
                                    } else {
                                        if (v44 != 0) {
                                            format_text(frame.text_60c, g_009bd560, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                            goto go_on_9;
                                        }
                                        v33 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v34 = v33 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bd46c, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v33 * 5 + (s32)clubs + v34 * 64 + 82), *(s8 *)(v33 * 5 + (s32)clubs + v34 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v33 * 5 + (s32)clubs + v34 * 64 + 56);
                                            goto go_on_9;
                                        }
                                        format_text(frame.text_60c, g_009bd344, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v33 * 5 + (s32)clubs + v34 * 64 + 82), *(s8 *)(v33 * 5 + (s32)clubs + v34 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v33 * 5 + (s32)clubs + v34 * 64 + 56);
                                        goto go_on_10;
                                    }
                                } else if (v25 == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009bd260, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        v60 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v61 = v60 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bd180, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v60 * 5 + (s32)clubs + v61 * 64 + 82), *(s8 *)(v60 * 5 + (s32)clubs + v61 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v60 * 5 + (s32)clubs + v61 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, g_009bd068, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v60 * 5 + (s32)clubs + v61 * 64 + 82), *(s8 *)(v60 * 5 + (s32)clubs + v61 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v60 * 5 + (s32)clubs + v61 * 64 + 56);
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009bcf6c, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        goto go_on_9;
                                    }
                                    v31 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v32 = v31 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, g_009bce78, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v31 * 5 + (s32)clubs + v32 * 64 + 82), *(s8 *)(v31 * 5 + (s32)clubs + v32 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v31 * 5 + (s32)clubs + v32 * 64 + 56);
                                        goto go_on_9;
                                    }
                                    format_text(frame.text_60c, g_009bcd50, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v31 * 5 + (s32)clubs + v32 * 64 + 82), *(s8 *)(v31 * 5 + (s32)clubs + v32 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v31 * 5 + (s32)clubs + v32 * 64 + 56);
                                    goto go_on_10;
                                }
                            }
                        } else if (v47 == 3) {
                            if (v86 != 0) {
                                if (v25 == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009bcc50, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        v84 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v85 = v84 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bcb58, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v84 * 5 + (s32)clubs + v85 * 64 + 82), *(s8 *)(v84 * 5 + (s32)clubs + v85 * 64 + 82), frame.text_cc, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v84 * 5 + (s32)clubs + v85 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, g_009bca28, v26, v26, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v84 * 5 + (s32)clubs + v85 * 64 + 82), *(s8 *)(v84 * 5 + (s32)clubs + v85 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v84 * 5 + (s32)clubs + v85 * 64 + 56);
                                        }
                                    }
                                } else if (v44 != 0) {
                                    format_text(frame.text_60c, g_009bc914, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                } else {
                                    v82 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v83 = v82 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, g_009bc808, v26, v26, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v82 * 5 + (s32)clubs + v83 * 64 + 82), *(s8 *)(v82 * 5 + (s32)clubs + v83 * 64 + 82), frame.text_cc, v25, frame.text_44, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v82 * 5 + (s32)clubs + v83 * 64 + 56);
                                    } else {
                                        format_text(frame.text_60c, g_009bc6c4, v26, v26, 100, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v82 * 5 + (s32)clubs + v83 * 64 + 82), *(s8 *)(v82 * 5 + (s32)clubs + v83 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, competitions[*(s32 *)((u8 *)&o_frame_0 + 8)].name, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, v82 * 5 + (s32)clubs + v83 * 64 + 56);
                                    }
                                }
                                if (v81 != 0) {
                                    v79 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                    v78 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                    v80 = v79 - v78;
                                    if (v80 > 5) {
                                        format_text(frame.text_224, global_ban_format_8, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (v80 > 3) {
                                        format_text(frame.text_224, global_ban_format_7, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                    } else if (v79 > v78) {
                                        v76 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                        v77 = v76 * 9;
                                        if (v79 + v78 > 5) {
                                            format_text(frame.text_224, global_ban_format_6, *(s8 *)((s32)clubs + v76 * 5 + v77 * 64 + 82), *(s8 *)((s32)clubs + v76 * 5 + v77 * 64 + 82), (s32)clubs + v76 * 5 + v77 * 64 + 56, frame.text_4);
                                        } else {
                                            format_text(frame.text_224, global_ban_format_5, *(s8 *)((s32)clubs + v76 * 5 + v77 * 64 + 82), *(s8 *)((s32)clubs + v76 * 5 + v77 * 64 + 82), (s32)clubs + v76 * 5 + v77 * 64 + 56, frame.text_4);
                                        }
                                    } else {
                                        if (v79 != 0) {
                                            if (v79 == v78 && v79 + v78 > 5) {
                                                format_text(frame.text_224, g_009c0e1c, frame.text_4);
                                                strcat(frame.text_60c, frame.text_224);
                                                goto go_on_11;
                                            }
                                            if (v79 == v78) {
                                                format_text(frame.text_224, g_009c0de4, frame.text_4);
                                                goto go_on_5;
                                            }
                                        } else if (v79 == v78) {
                                            format_text(frame.text_224, g_009c0da8, frame.text_4);
                                            strcat(frame.text_60c, frame.text_224);
                                            goto go_on_11;
                                        }
                                        if (v80 < -5) {
                                            format_text(frame.text_224, global_ban_format_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                        } else if (v80 < -3) {
                                            format_text(frame.text_224, global_ban_format_3, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4);
                                        } else {
                                            v74 = *(s32 *)((u8 *)&o_frame_0 + 17);
                                            v75 = v74 * 9;
                                            if (v79 + v78 > 5) {
                                                format_text(frame.text_224, global_ban_format_2, *(s8 *)((s32)clubs + v74 * 5 + v75 * 64 + 82), *(s8 *)((s32)clubs + v74 * 5 + v75 * 64 + 82), (s32)clubs + v74 * 5 + v75 * 64 + 56, frame.text_4);
                                            } else {
                                                format_text(frame.text_224, global_ban_format, *(s8 *)((s32)clubs + v74 * 5 + v75 * 64 + 82), *(s8 *)((s32)clubs + v74 * 5 + v75 * 64 + 82), (s32)clubs + v74 * 5 + v75 * 64 + 56, frame.text_4);
                                            }
                                        }
                                    }
                                go_on_5:;
                                    strcat(frame.text_60c, frame.text_224);
                                }
                            } else {
                                v73 = *(s8 *)((u8 *)&o_frame_0 + 25);
                                v72 = *(s8 *)((u8 *)&o_frame_0 + 26);
                                if (v73 > v72) {
                                    if (v25 == 1) {
                                        if (v44 != 0) {
                                            format_text(frame.text_60c, g_009bc5e0, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        } else {
                                            v58 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                            v59 = v58 * 9;
                                            if (v43 == 0) {
                                                format_text(frame.text_60c, g_009bc500, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v58 * 5 + (s32)clubs + v59 * 64 + 82), *(s8 *)(v58 * 5 + (s32)clubs + v59 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v58 * 5 + (s32)clubs + v59 * 64 + 56);
                                            } else {
                                                format_text(frame.text_60c, g_009bc3ec, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v58 * 5 + (s32)clubs + v59 * 64 + 82), *(s8 *)(v58 * 5 + (s32)clubs + v59 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v58 * 5 + (s32)clubs + v59 * 64 + 56);
                                            }
                                        }
                                    } else {
                                        if (v44 != 0) {
                                            format_text(frame.text_60c, g_009bc2f0, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                            goto go_on_9;
                                        }
                                        v29 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v30 = v29 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bc200, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v29 * 5 + (s32)clubs + v30 * 64 + 82), *(s8 *)(v29 * 5 + (s32)clubs + v30 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v29 * 5 + (s32)clubs + v30 * 64 + 56);
                                            goto go_on_9;
                                        }
                                        format_text(frame.text_60c, g_009bc0d8, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v29 * 5 + (s32)clubs + v30 * 64 + 82), *(s8 *)(v29 * 5 + (s32)clubs + v30 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v29 * 5 + (s32)clubs + v30 * 64 + 56);
                                        goto go_on_10;
                                    }
                                } else if (v73 < v72) {
                                    if (v25 == 1) {
                                        if (v44 != 0) {
                                            format_text(frame.text_60c, g_009bbff4, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        } else {
                                            v56 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                            v57 = v56 * 9;
                                            if (v43 == 0) {
                                                format_text(frame.text_60c, g_009bbf14, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v56 * 5 + (s32)clubs + v57 * 64 + 82), *(s8 *)(v56 * 5 + (s32)clubs + v57 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v56 * 5 + (s32)clubs + v57 * 64 + 56);
                                            } else {
                                                format_text(frame.text_60c, g_009bbdfc, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v56 * 5 + (s32)clubs + v57 * 64 + 82), *(s8 *)(v56 * 5 + (s32)clubs + v57 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v56 * 5 + (s32)clubs + v57 * 64 + 56);
                                            }
                                        }
                                    } else {
                                        if (v44 != 0) {
                                            format_text(frame.text_60c, g_009bbd00, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                            goto go_on_9;
                                        }
                                        v27 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v28 = v27 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bbc0c, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v27 * 5 + (s32)clubs + v28 * 64 + 82), *(s8 *)(v27 * 5 + (s32)clubs + v28 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v27 * 5 + (s32)clubs + v28 * 64 + 56);
                                            goto go_on_9;
                                        }
                                        format_text(frame.text_60c, g_009bbae4, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v27 * 5 + (s32)clubs + v28 * 64 + 82), *(s8 *)(v27 * 5 + (s32)clubs + v28 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v27 * 5 + (s32)clubs + v28 * 64 + 56);
                                        goto go_on_10;
                                    }
                                } else if (v25 == 1) {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009bba00, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                    } else {
                                        v54 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                        v55 = v54 * 9;
                                        if (v43 == 0) {
                                            format_text(frame.text_60c, g_009bb920, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v54 * 5 + (s32)clubs + v55 * 64 + 82), *(s8 *)(v54 * 5 + (s32)clubs + v55 * 64 + 82), frame.text_cc, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v54 * 5 + (s32)clubs + v55 * 64 + 56);
                                        } else {
                                            format_text(frame.text_60c, g_009bb808, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v54 * 5 + (s32)clubs + v55 * 64 + 82), *(s8 *)(v54 * 5 + (s32)clubs + v55 * 64 + 82), frame.text_cc, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v54 * 5 + (s32)clubs + v55 * 64 + 56);
                                            goto otherwise_2;
                                        }
                                    }
                                } else {
                                    if (v44 != 0) {
                                        format_text(frame.text_60c, g_009bb70c, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                                        goto go_on_9;
                                    }
                                    v23 = *(s32 *)((u8 *)&o_frame_0 + 21);
                                    v24 = v23 * 9;
                                    if (v43 == 0) {
                                        format_text(frame.text_60c, g_009bb618, v26, v26, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v23 * 5 + (s32)clubs + v24 * 64 + 82), *(s8 *)(v23 * 5 + (s32)clubs + v24 * 64 + 82), frame.text_cc, v25, frame.text_44, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v23 * 5 + (s32)clubs + v24 * 64 + 56);
                                        goto go_on_9;
                                    }
                                    format_text(frame.text_60c, g_009bb4f0, v26, v26, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v23 * 5 + (s32)clubs + v24 * 64 + 82), *(s8 *)(v23 * 5 + (s32)clubs + v24 * 64 + 82), frame.text_cc, v25, frame.text_44, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v23 * 5 + (s32)clubs + v24 * 64 + 56);
                                    goto go_on_10;
                                }
                            }
                        } else {
                            goto go_on_11;
                        }
                    }
                    goto go_on_11;
                otherwise_2:;
                    goto go_on_11;
                }
            go_on_6:;
                goto go_on_11;
            }
            v6 = describe_ban_scope((u32)&frame.part_38, frame.text_44, 100, v53, 6);
            if (v47 == 0) {
                if (v44 != 0) {
                    format_text(frame.text_60c, g_009bb438, v6, v6, frame.text_cc, frame.text_44, v5, v50);
                    goto go_on_8;
                }
                if (v43 == 0) {
                    format_text(frame.text_60c, g_009bb388, v6, v6, frame.text_cc, frame.text_44, v5, v50);
                    goto go_on_8;
                }
                format_text(frame.text_60c, g_009bb2a0, v6, v6, 100, frame.text_cc, frame.text_44, v5, frame.text_1a0, v50);
            } else if (v47 == 1) {
                if (v50 == 1) {
                    v52 = *(s8 *)((u8 *)&o_frame_0 + 25);
                    v51 = *(s8 *)((u8 *)&o_frame_0 + 26);
                    if (v52 > v51) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, g_009bb190, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_9;
                        }
                        v21 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v22 = v21 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, g_009bb088, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v21 * 5 + (s32)clubs + v22 * 64 + 82), *(s8 *)(v21 * 5 + (s32)clubs + v22 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v21 * 5 + (s32)clubs + v22 * 64 + 56);
                            goto go_on_9;
                        }
                        format_text(frame.text_60c, g_009baf4c, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v21 * 5 + (s32)clubs + v22 * 64 + 82), *(s8 *)(v21 * 5 + (s32)clubs + v22 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v21 * 5 + (s32)clubs + v22 * 64 + 56);
                        goto go_on_10;
                    }
                    if (v52 < v51) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, g_009bae3c, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_9;
                        }
                        v19 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v20 = v19 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, g_009bad34, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v19 * 5 + (s32)clubs + v20 * 64 + 82), *(s8 *)(v19 * 5 + (s32)clubs + v20 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v19 * 5 + (s32)clubs + v20 * 64 + 56);
                            goto go_on_9;
                        }
                        format_text(frame.text_60c, g_009babf4, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v19 * 5 + (s32)clubs + v20 * 64 + 82), *(s8 *)(v19 * 5 + (s32)clubs + v20 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v19 * 5 + (s32)clubs + v20 * 64 + 56);
                        goto go_on_10;
                    }
                    if (v44 != 0) {
                        format_text(frame.text_60c, g_009baae4, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                        goto go_on_9;
                    }
                    v17 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v18 = v17 * 9;
                    if (v43 == 0) {
                        format_text(frame.text_60c, g_009ba9dc, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v17 * 5 + (s32)clubs + v18 * 64 + 82), *(s8 *)(v17 * 5 + (s32)clubs + v18 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v17 * 5 + (s32)clubs + v18 * 64 + 56);
                        goto go_on_9;
                    }
                    format_text(frame.text_60c, g_009ba89c, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v17 * 5 + (s32)clubs + v18 * 64 + 82), *(s8 *)(v17 * 5 + (s32)clubs + v18 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v17 * 5 + (s32)clubs + v18 * 64 + 56);
                    goto go_on_10;
                }
                if (v44 != 0) {
                    format_text(frame.text_60c, g_009ba7dc, v6, v6, frame.text_cc, frame.text_44, v5, v50);
                    goto go_on_8;
                }
                if (v43 == 0) {
                    format_text(frame.text_60c, g_009ba728, v6, v6, frame.text_cc, frame.text_44, v5, v50);
                    goto go_on_8;
                }
                format_text(frame.text_60c, g_009ba63c, v6, v6, 100, frame.text_cc, frame.text_44, v5, frame.text_1a0, v50);
            } else if (v47 == 4) {
                if (v44 != 0) {
                    format_text(frame.text_60c, g_009ba568, v6, v6, frame.text_cc, frame.text_44, v5, v50);
                    goto go_on_8;
                }
                if (v43 == 0) {
                    format_text(frame.text_60c, g_009ba49c, v6, v6, frame.text_cc, frame.text_44, v5, v50);
                    goto go_on_8;
                }
                format_text(frame.text_60c, g_009ba398, v6, v6, 100, frame.text_cc, frame.text_44, v5, frame.text_1a0, v50);
            } else {
                if (v47 == 2) {
                    v49 = *(s8 *)((u8 *)&o_frame_0 + 25);
                    v48 = *(s8 *)((u8 *)&o_frame_0 + 26);
                    if (v49 > v48) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, g_009ba28c, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_9;
                        }
                        v15 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v16 = v15 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, g_009ba188, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v15 * 5 + (s32)clubs + v16 * 64 + 82), *(s8 *)(v15 * 5 + (s32)clubs + v16 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v15 * 5 + (s32)clubs + v16 * 64 + 56);
                            goto go_on_9;
                        }
                        format_text(frame.text_60c, g_009ba04c, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v15 * 5 + (s32)clubs + v16 * 64 + 82), *(s8 *)(v15 * 5 + (s32)clubs + v16 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v15 * 5 + (s32)clubs + v16 * 64 + 56);
                        goto go_on_10;
                    }
                    if (v49 < v48) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, g_009b9f3c, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_9;
                        }
                        v13 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v14 = v13 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, g_009b9e38, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v13 * 5 + (s32)clubs + v14 * 64 + 82), *(s8 *)(v13 * 5 + (s32)clubs + v14 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v13 * 5 + (s32)clubs + v14 * 64 + 56);
                            goto go_on_9;
                        }
                        format_text(frame.text_60c, g_009b9cfc, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v13 * 5 + (s32)clubs + v14 * 64 + 82), *(s8 *)(v13 * 5 + (s32)clubs + v14 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v13 * 5 + (s32)clubs + v14 * 64 + 56);
                        goto go_on_10;
                    }
                    if (v44 != 0) {
                        format_text(frame.text_60c, g_009b9bec, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                        goto go_on_9;
                    }
                    v11 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v12 = v11 * 9;
                    if (v43 == 0) {
                        format_text(frame.text_60c, g_009b9ae8, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v11 * 5 + (s32)clubs + v12 * 64 + 82), *(s8 *)(v11 * 5 + (s32)clubs + v12 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v11 * 5 + (s32)clubs + v12 * 64 + 56);
                        goto go_on_9;
                    }
                    format_text(frame.text_60c, g_009b99ac, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v11 * 5 + (s32)clubs + v12 * 64 + 82), *(s8 *)(v11 * 5 + (s32)clubs + v12 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v11 * 5 + (s32)clubs + v12 * 64 + 56);
                    goto go_on_10;
                }
                if (v47 == 3) {
                    v46 = *(s8 *)((u8 *)&o_frame_0 + 25);
                    v45 = *(s8 *)((u8 *)&o_frame_0 + 26);
                    if (v46 > v45) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, g_009b98a4, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_9;
                        }
                        v9 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v10 = v9 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, g_009b97a8, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v9 * 5 + (s32)clubs + v10 * 64 + 82), *(s8 *)(v9 * 5 + (s32)clubs + v10 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v9 * 5 + (s32)clubs + v10 * 64 + 56);
                            goto go_on_9;
                        }
                        format_text(frame.text_60c, g_009b9674, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v9 * 5 + (s32)clubs + v10 * 64 + 82), *(s8 *)(v9 * 5 + (s32)clubs + v10 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v9 * 5 + (s32)clubs + v10 * 64 + 56);
                        goto go_on_10;
                    }
                    if (v46 < v45) {
                        if (v44 != 0) {
                            format_text(frame.text_60c, g_009b956c, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                            goto go_on_9;
                        }
                        v7 = *(s32 *)((u8 *)&o_frame_0 + 21);
                        v8 = v7 * 9;
                        if (v43 == 0) {
                            format_text(frame.text_60c, g_009b9470, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v7 * 5 + (s32)clubs + v8 * 64 + 82), *(s8 *)(v7 * 5 + (s32)clubs + v8 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v7 * 5 + (s32)clubs + v8 * 64 + 56);
                            goto go_on_9;
                        }
                        format_text(frame.text_60c, g_009b933c, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v7 * 5 + (s32)clubs + v8 * 64 + 82), *(s8 *)(v7 * 5 + (s32)clubs + v8 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v7 * 5 + (s32)clubs + v8 * 64 + 56);
                        goto go_on_10;
                    }
                    if (v44 != 0) {
                        format_text(frame.text_60c, g_009b9234, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name_gender, frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, clubs[*(s32 *)((u8 *)&o_frame_0 + 21)].short_name);
                        goto go_on_9;
                    }
                    v3 = *(s32 *)((u8 *)&o_frame_0 + 21);
                    v4 = v3 * 9;
                    if (v43 == 0) {
                        format_text(frame.text_60c, g_009b9138, v6, v6, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v3 * 5 + (s32)clubs + v4 * 64 + 82), *(s8 *)(v3 * 5 + (s32)clubs + v4 * 64 + 82), frame.text_cc, frame.text_44, v5, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v3 * 5 + (s32)clubs + v4 * 64 + 56);
                        goto go_on_9;
                    }
                    format_text(frame.text_60c, g_009b9004, v6, v6, 100, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name_gender, *(s8 *)(v3 * 5 + (s32)clubs + v4 * 64 + 82), *(s8 *)(v3 * 5 + (s32)clubs + v4 * 64 + 82), frame.text_cc, frame.text_44, v5, frame.text_1a0, clubs[*(s32 *)((u8 *)&o_frame_0 + 17)].short_name, frame.text_4, v3 * 5 + (s32)clubs + v4 * 64 + 56);
                }
            }
        go_on_7:;
        go_on_8:;
        go_on_9:;
        go_on_10:;
        go_on_11:;
            if (v2 != 0) {
                format_text(frame.text_2d1c, g_009b8f68);
                print_to_text(text_buffer, two_string_format, frame.text_60c, frame.text_2d1c);
            } else {
                print_to_text(text_buffer, string_format, frame.text_60c);
            }
            a3->set_text(text_buffer);
            if (v1 != 0) {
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
        s32 value;
        u8 unused_4[32];
        char out_text_2[100];
        char arguments[200];
        char text[32];
        char out_2[1000];
        char out_3[500];
        u8 unused_5[12];
    } frame;
    s32 result;
    s32 result_2;
    s8 value_2;
    s32 value_3;
    s32 value_4;
    s8 result_3;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s8 arguments_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s8 value_28;
    s8 value_29;
    s8 value_30;
    s8 value_31;
    s8 value_32;
    s8 value_33;
    s8 value_34;
    s8 value_35;
    s8 value_36;
    s8 value_37;
    s8 value_38;
    s8 value_39;
    s8 value_40;
    s8 value_41;
    s8 arguments_3;
    s8 arguments_4;
    s32 value_42;
    s8 value_43;
    s8 value_44;
    frame.count = 0;
    Held10t1c held10t1c;
    NEVER_SET(*(u8 *)frame.out_text_2, 0);
    Held0t1f held0t1f;
    value_2 = news->get_value(frame.count++);
    news->get_value(frame.count++);
    value_11 = news->get_value(frame.count++);
    *(s32 *)((u8 *)&held10t1c + 24) = news->get_value(frame.count++);
    value_44 = frame.count;
    value_43 = value_44 + 2;
    frame.count = value_44 + 3;
    *(s8 *)&frame.value = news->get_value(value_43);
    *(s8 *)((u8 *)&frame.value + 1) = news->get_value(frame.count++);
    *(s8 *)((u8 *)&frame.value + 2) = news->get_value(frame.count++);
    *(s8 *)((u8 *)&frame.value + 3) = news->get_value(frame.count++);
    value_30 = news->get_value(frame.count++);
    value_33 = news->get_value(frame.count++);
    value_42 = news->get_value(frame.count++);
    news->get_value(frame.count++);
    frame.count += 3;
    read_person_record(news, (u32)&frame.count, (s32 *)&held10t1c);
    frame.count++;
    read_match_record(news, (u32)&frame.count, (MatchRecordNews *)&held0t1f);
    if (value_42 != 0) {
        format_global_ban_news(news, is_title, out_text);
    } else {
        result_2 = matches_person_identity(&persons[*(s32 *)((u8 *)&held10t1c + 12)], (Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), (CompStats *)((u8 *)&held10t1c + 16));
        result = match_stats->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), (Club *)*(s32 *)((u8 *)&held0t1f + 17), (Club *)*(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2));
        if (is_title == 0) {
            format_name_by_indexes((Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), frame.arguments, 200, 5, *(s32 *)((u8 *)&held10t1c + 12));
            if (value_11 > -1) {
                if (value_11 == 1) {
                    format_text(text_buffer, g_009c1230, frame.arguments);
                } else {
                    format_text(text_buffer, g_009c11e4, frame.arguments, value_11);
                }
            } else {
                format_time_length(*(s16 *)((u8 *)&held10t1c + 24), frame.text, 30, 0);
                format_text(text_buffer, g_009c1198, frame.arguments, frame.text);
            }
            out_text->set_text(text_buffer);
            if (result_2 != 0) {
                out_text->add_replacement(frame.arguments, 2009, (s32)&persons[*(s32 *)((u8 *)&held10t1c + 12)]);
            }
        } else {
            format_name_by_indexes((Club *)*(s32 *)&held10t1c, (Club *)*(s32 *)((u8 *)&held10t1c + 4), (char *)*(s32 *)((u8 *)&held10t1c + 8), frame.arguments, 200, 1, *(s32 *)((u8 *)&held10t1c + 12));
            arguments_3 = *(s8 *)((u8 *)&held0t1f + 25);
            arguments_4 = *(s8 *)((u8 *)&held0t1f + 26);
            if (arguments_3 >= arguments_4) {
                format_text(frame.out, score_format, arguments_3, arguments_4);
            } else {
                format_text(frame.out, score_format, arguments_4, arguments_3);
            }
            if (value_11 > -1) {
                if (value_11 == 1) {
                    arguments_2 = describe_ban_scope((u32)&frame.value, frame.out_text_2, 100, 0, 5);
                } else {
                    arguments_2 = describe_ban_scope((u32)&frame.value, frame.out_text_2, 100, 0, 6);
                }
                if (value_30 == 0) {
                    if (value_11 == 1) {
                        format_text(frame.out_2, g_009c31e0, arguments_2, arguments_2, frame.arguments, frame.out_text_2, value_33);
                    } else {
                        format_text(frame.out_2, g_009c3130, arguments_2, arguments_2, frame.arguments, value_11, frame.out_text_2, value_33);
                    }
                } else {
                    if (value_30 == 1) {
                        if (value_33 == 1) {
                            value_41 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_40 = *(s8 *)((u8 *)&held0t1f + 26);
                            if (value_41 > value_40) {
                                value_26 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_27 = value_26 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c303c, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 82), *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_26 * 5 + (s32)clubs + value_27 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2f34, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 82), *(s8 *)(value_26 * 5 + (s32)clubs + value_27 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_26 * 5 + (s32)clubs + value_27 * 64 + 56);
                                }
                            } else if (value_41 < value_40) {
                                value_24 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_25 = value_24 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c2e40, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 82), *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_24 * 5 + (s32)clubs + value_25 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2d38, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 82), *(s8 *)(value_24 * 5 + (s32)clubs + value_25 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_24 * 5 + (s32)clubs + value_25 * 64 + 56);
                                }
                            } else {
                                value_22 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_23 = value_22 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c2c44, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_22 * 5 + (s32)clubs + value_23 * 64 + 82), *(s8 *)(value_22 * 5 + (s32)clubs + value_23 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_22 * 5 + (s32)clubs + value_23 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2b3c, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_22 * 5 + (s32)clubs + value_23 * 64 + 82), *(s8 *)(value_22 * 5 + (s32)clubs + value_23 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_22 * 5 + (s32)clubs + value_23 * 64 + 56);
                                }
                            }
                        } else {
                            if (value_11 == 1) {
                                format_text(frame.out_2, g_009c2a98, arguments_2, arguments_2, frame.arguments, frame.out_text_2, value_33);
                            } else {
                                format_text(frame.out_2, g_009c29e0, arguments_2, arguments_2, frame.arguments, value_11, frame.out_text_2, value_33);
                            }
                        }
                    } else {
                        if (value_30 == 4) {
                            if (value_11 == 1) {
                                format_text(frame.out_2, g_009c2928, arguments_2, arguments_2, frame.arguments, frame.out_text_2, value_33);
                            } else {
                                format_text(frame.out_2, g_009c285c, arguments_2, arguments_2, frame.arguments, value_11, frame.out_text_2, value_33);
                            }
                        }
                        if (value_30 == 2) {
                            value_39 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_38 = *(s8 *)((u8 *)&held0t1f + 26);
                            if (value_39 > value_38) {
                                value_20 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_21 = value_20 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c2770, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_20 * 5 + (s32)clubs + value_21 * 64 + 82), *(s8 *)(value_20 * 5 + (s32)clubs + value_21 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_20 * 5 + (s32)clubs + value_21 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2674, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_20 * 5 + (s32)clubs + value_21 * 64 + 82), *(s8 *)(value_20 * 5 + (s32)clubs + value_21 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_20 * 5 + (s32)clubs + value_21 * 64 + 56);
                                }
                            } else if (value_39 < value_38) {
                                value_18 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_19 = value_18 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c2588, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_18 * 5 + (s32)clubs + value_19 * 64 + 82), *(s8 *)(value_18 * 5 + (s32)clubs + value_19 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_18 * 5 + (s32)clubs + value_19 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c2488, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_18 * 5 + (s32)clubs + value_19 * 64 + 82), *(s8 *)(value_18 * 5 + (s32)clubs + value_19 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_18 * 5 + (s32)clubs + value_19 * 64 + 56);
                                }
                            } else {
                                value_16 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_17 = value_16 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c239c, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_16 * 5 + (s32)clubs + value_17 * 64 + 82), *(s8 *)(value_16 * 5 + (s32)clubs + value_17 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_16 * 5 + (s32)clubs + value_17 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c229c, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_16 * 5 + (s32)clubs + value_17 * 64 + 82), *(s8 *)(value_16 * 5 + (s32)clubs + value_17 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_16 * 5 + (s32)clubs + value_17 * 64 + 56);
                                }
                            }
                        } else if (value_30 == 3) {
                            value_37 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_36 = *(s8 *)((u8 *)&held0t1f + 26);
                            if (value_37 > value_36) {
                                value_14 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_15 = value_14 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c21b0, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_14 * 5 + (s32)clubs + value_15 * 64 + 82), *(s8 *)(value_14 * 5 + (s32)clubs + value_15 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_14 * 5 + (s32)clubs + value_15 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c20b4, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_14 * 5 + (s32)clubs + value_15 * 64 + 82), *(s8 *)(value_14 * 5 + (s32)clubs + value_15 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_14 * 5 + (s32)clubs + value_15 * 64 + 56);
                                }
                            } else if (value_37 < value_36) {
                                value_12 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_13 = value_12 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c1fc8, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_12 * 5 + (s32)clubs + value_13 * 64 + 82), *(s8 *)(value_12 * 5 + (s32)clubs + value_13 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_12 * 5 + (s32)clubs + value_13 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c1ec8, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_12 * 5 + (s32)clubs + value_13 * 64 + 82), *(s8 *)(value_12 * 5 + (s32)clubs + value_13 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_12 * 5 + (s32)clubs + value_13 * 64 + 56);
                                }
                            } else {
                                value_9 = *(s32 *)((u8 *)&held0t1f + 21);
                                value_10 = value_9 * 9;
                                if (value_11 == 1) {
                                    format_text(frame.out_2, g_009c1ddc, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_9 * 5 + (s32)clubs + value_10 * 64 + 82), *(s8 *)(value_9 * 5 + (s32)clubs + value_10 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_9 * 5 + (s32)clubs + value_10 * 64 + 56);
                                } else {
                                    format_text(frame.out_2, g_009c1cdc, arguments_2, arguments_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_9 * 5 + (s32)clubs + value_10 * 64 + 82), *(s8 *)(value_9 * 5 + (s32)clubs + value_10 * 64 + 82), frame.arguments, value_11, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_9 * 5 + (s32)clubs + value_10 * 64 + 56);
                                }
                            }
                        }
                    }
                }
            } else {
                if (value_11 == 1) {
                    result_3 = describe_ban_scope((u32)&frame.value, frame.out_text_2, 100, 0, 6);
                } else {
                    result_3 = value_2;
                }
                if (value_30 == 0) {
                    format_text(frame.out_2, g_009c1c40, 100, result_3, result_3, frame.arguments, frame.out_text_2, value_33);
                } else {
                    if (value_30 == 1) {
                        if (value_33 == 1) {
                            value_35 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_34 = *(s8 *)((u8 *)&held0t1f + 26);
                            value_7 = *(s32 *)((u8 *)&held0t1f + 21);
                            value_8 = value_7 * 9;
                            if (value_35 > value_34) {
                                format_text(frame.out_2, g_009c1b4c, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_7 * 5 + (s32)clubs + value_8 * 64 + 56);
                            } else if (value_35 < value_34) {
                                format_text(frame.out_2, g_009c1a58, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_7 * 5 + (s32)clubs + value_8 * 64 + 56);
                            } else {
                                format_text(frame.out_2, g_009c1964, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), *(s8 *)(value_7 * 5 + (s32)clubs + value_8 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_7 * 5 + (s32)clubs + value_8 * 64 + 56);
                            }
                        } else {
                            format_text(frame.out_2, g_009c18c0, 100, result_3, result_3, frame.arguments, frame.out_text_2, value_33);
                        }
                    } else if (value_30 == 4) {
                        format_text(frame.out_2, g_009c1808, 100, result_3, result_3, frame.arguments, frame.out_text_2, value_33);
                    } else if (value_30 == 2) {
                        value_32 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_31 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_5 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_6 = value_5 * 9;
                        if (value_32 > value_31) {
                            format_text(frame.out_2, g_009c1718, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_5 * 5 + (s32)clubs + value_6 * 64 + 56);
                        } else if (value_32 < value_31) {
                            format_text(frame.out_2, g_009c1624, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_5 * 5 + (s32)clubs + value_6 * 64 + 56);
                        } else {
                            format_text(frame.out_2, g_009c1530, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), *(s8 *)(value_5 * 5 + (s32)clubs + value_6 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_5 * 5 + (s32)clubs + value_6 * 64 + 56);
                        }
                    } else if (value_30 == 3) {
                        value_29 = *(s8 *)((u8 *)&held0t1f + 25);
                        value_28 = *(s8 *)((u8 *)&held0t1f + 26);
                        value_3 = *(s32 *)((u8 *)&held0t1f + 21);
                        value_4 = value_3 * 9;
                        if (value_29 > value_28) {
                            format_text(frame.out_2, g_009c1444, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_3 * 5 + (s32)clubs + value_4 * 64 + 56);
                        } else if (value_29 < value_28) {
                            format_text(frame.out_2, g_009c1358, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_3 * 5 + (s32)clubs + value_4 * 64 + 56);
                        } else {
                            format_text(frame.out_2, g_009c126c, 100, result_3, result_3, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name_gender, *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), *(s8 *)(value_3 * 5 + (s32)clubs + value_4 * 64 + 82), frame.arguments, frame.out_text_2, clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, frame.out, value_3 * 5 + (s32)clubs + value_4 * 64 + 56);
                        }
                    }
                }
            }
            if (value_2 != 0) {
                format_text(frame.out_3, g_009b8f68);
                print_to_text(text_buffer, two_string_format, frame.out_2, frame.out_3);
            } else {
                print_to_text(text_buffer, string_format, frame.out_2);
            }
            out_text->set_text(text_buffer);
            if (result_2 != 0) {
                out_text->add_replacement(frame.arguments, 2009, (s32)&persons[*(s32 *)((u8 *)&held10t1c + 12)]);
            }
            out_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 17)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 17)]);
            out_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].short_name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
            if (result != 0) {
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
        League *competition_object = (League *)((s32 *)competition_objects)[fixture_type_2];
        if (competition_object != 0) {
            s8 rule_book_index = competition_object->field_50;
            if (rule_book_index != -1) {
                rule_book_3 = (RuleBook *)((s32 *)this->rule_books)[rule_book_index];
                if (rule_book_3 != 0) {
                    rule_book_3->record_fixture_discipline(fixture, match_record, 1, 1, 1);
                    return;
                }
            }
        }
    }
    if (friendly_manager->is_friendly_club_valid((Competition *)((Preferences *)fixture)->disliked_clubs[1]) != 0 || fixture->fixture_type == RESERVE) {
        Competition *ambition = (Competition *)*(s32 *)&((Preferences *)fixture)->favourite_staff[0]->ambition;
        if (ambition != 0) {
            League *value_4 = (League *)((s32 *)competition_objects)[ambition->id];
            if (value_4 != 0) {
                s8 value_5 = value_4->field_50;
                if (value_5 != -1) {
                    rule_book_2 = (RuleBook *)((s32 *)this->rule_books)[value_5];
                    if (rule_book_2 != 0) {
                        rule_book_2->record_fixture_discipline(fixture, match_record, 1, 0, 0);
                    }
                }
            }
        }
        Competition *ambition_2 = (Competition *)*(s32 *)&((Preferences *)fixture)->favourite_staff[1]->ambition;
        if (ambition_2 != 0) {
            League *value_6 = (League *)((s32 *)competition_objects)[ambition_2->id];
            if (value_6 != 0) {
                s8 value_7 = value_6->field_50;
                if (value_7 != -1) {
                    rule_book = (RuleBook *)((s32 *)this->rule_books)[value_7];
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
    s32 fn_00456740(s32, s32);
};

u32 __fastcall fn_0055cc20(s32 self, s32 second, s32 ban, s32 out_text, s32 size)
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
    s8 arguments = ((Discipline *)self)->describe_ban_scope((s32)&((BanRecord *)ban)->scope, out_text_2, 100, (u8)((u8)((BanRecord *)ban)->flags >> 1 & 1), 4);
    Date *ban_date_2 = (Date *)&((BanRecord *)ban)->ban_date;
    if (((T *)ban_date_2)->fn_00456740(*(s32 *)&game_date, (s32)game_date_second_word) != 0) {
        ban_date_2->format_short_numeric_date(text, 50, 255);
        s8 match_count_2 = ((BanRecord *)ban)->match_count;
        if (match_count_2 > 0) {
            if (match_count_2 == 1) {
                return (s32)format_text((char *)out_text, g_009c3400, arguments, arguments, 100, out_text_2, text);
            }
            return (s32)format_text((char *)out_text, g_009c3398, arguments, arguments, 100, match_count_2, out_text_2, text);
        }
        {
            char length_text[32];
            format_time_length(((BanRecord *)ban)->ban_length, length_text, 30, 0);
            return (s32)format_text((char *)out_text, g_009c332c, 100, arguments, arguments, length_text, out_text_2, text);
        }
    }
    s8 arguments_2 = ((BanRecord *)ban)->match_count;
    if (arguments_2 > 0) {
        if (arguments_2 == 1) {
            return (s32)format_text((char *)out_text, g_009c3300, arguments, arguments, out_text_2);
        }
        return (s32)format_text((char *)out_text, g_009c32c0, arguments_2, arguments, arguments, arguments_2, out_text_2);
    }
    {
        char text_3[32];
        format_time_length(((BanRecord *)ban)->ban_length, text_3, 30, 0);
        return (s32)format_text((char *)out_text, g_009c327c, 100, arguments, arguments, text_3, out_text_2);
    }
}

// fn_0055ce40 plays alone
#include "game.h"
SLOT(4, V10_0, void, (s32, s32, s32));

s8 Discipline::describe_ban_scope(s32 scope_bodies, char *out_text, s32 size, s32 is_global, s32 style)
{
    u8 whole_frame[512];
    s8 *pointer;
    s32 value_8;
    s32 value_7 = 1;
    if (size < 70) {
        REPORT_ERROR(discipline_source, 0x1475);
    } else {
        s8 book_index = *(s8 *)scope_bodies;
        if (book_index == -1) {
            value_7 = 0;
            book_index = -1;
        }
        s8 second_body = *(s8 *)(scope_bodies + 1);
        if (second_body != -1) {
            if (book_index == -1) {
                book_index = second_body;
            }
        } else {
            value_7 = 0;
        }
        s8 third_body = *(s8 *)(scope_bodies + 2);
        if (third_body != -1) {
            if (book_index == -1) {
                book_index = third_body;
            }
            value_8 = 0;
        } else {
            value_8 = value_7;
            value_7 = 0;
        }
        s8 fourth_body = *(s8 *)(scope_bodies + 3);
        if (fourth_body != -1) {
            if (is_global != 0) {
                format_text(out_text, g_009c3478);
                return -1;
            }
            if (book_index == -1) {
                book_index = fourth_body;
            }
            if (value_7 != 0) {
                format_text(out_text, g_009c346c);
            } else {
                ((V10_0 *)((s32 *)this->rule_books)[book_index])->call((s32)out_text, size, style);
            }
        } else if (value_8 == 0 && value_7 == 0) {
            ((V10_0 *)((s32 *)this->rule_books)[book_index])->call((s32)out_text, size, style);
        } else if (value_8 != 0 && value_7 == 0) {
            format_text(out_text, g_009c3454);
        } else {
            format_text(out_text, g_009c3460);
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
        format_text(output, g_009c3568);
        return;
    }
    if (kind == 6) {
        format_text(output, g_009c3554);
        return;
    }
    if (kind == 0) {
        count = record->reason_count;
        format_text(output, g_009c3534, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 1) {
        count = record->reason_count;
        if (count == 1) {
            format_text(output, g_009c3528);
            return;
        }
        format_text(output, g_009c3504, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 4) {
        count = record->reason_count;
        format_text(output, g_009c34d4, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 2) {
        count = record->reason_count;
        if (count == 1) {
            format_text(output, g_009c34c8);
            return;
        }
        format_text(output, g_009c34a8, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 3) {
        format_text(output, g_009c349c);
        return;
    }
    format_text(output, g_009c3480);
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
struct fn_007db100 { u8 body[0x23]; fn_007db100(s32); };
struct fn_007db360 { u8 body[0x23]; fn_007db360(s32); };
struct fn_007db5b0 { u8 body[0x23]; fn_007db5b0(s32); };
struct fn_007db8f0 { u8 body[0x23]; fn_007db8f0(s32); };
struct fn_007dbca0 { u8 body[0x23]; fn_007dbca0(s32); };
struct fn_007dc080 { u8 body[0x23]; fn_007dc080(s32); };
struct fn_007dc3c0 { u8 body[0x23]; fn_007dc3c0(s32); };
struct fn_007dc700 { u8 body[0x23]; fn_007dc700(s32); };
struct fn_007dcae0 { u8 body[0x23]; fn_007dcae0(s32); };
struct fn_007dd400 { u8 body[0x23]; fn_007dd400(s32); };
struct fn_007dd660 { u8 body[0x23]; fn_007dd660(s32); };
struct fn_007dd990 { u8 body[0x23]; fn_007dd990(s32); };
struct fn_007ddcc0 { u8 body[0x23]; fn_007ddcc0(s32); };
struct fn_007de2e0 { u8 body[0x23]; fn_007de2e0(s32); };
struct fn_007de620 { u8 body[0x23]; fn_007de620(s32); };
struct fn_007de960 { u8 body[0x23]; fn_007de960(s32); };
struct fn_007ded90 { u8 body[0x23]; fn_007ded90(s32); };
struct fn_007df180 { u8 body[0x23]; fn_007df180(s32); };
struct fn_007df480 { u8 body[0x23]; fn_007df480(s32); };
struct fn_007df960 { u8 body[0x23]; fn_007df960(s32); };
struct fn_007dfd70 { u8 body[0x23]; fn_007dfd70(s32); };
struct fn_007e01b0 { u8 body[0x23]; fn_007e01b0(s32); };
struct fn_007e0490 { u8 body[0x23]; fn_007e0490(s32); };
struct fn_007e0730 { u8 body[0x23]; fn_007e0730(s32); };
struct fn_007e0af0 { u8 body[0x23]; fn_007e0af0(s32); };
struct fn_007e0ef0 { u8 body[0x23]; fn_007e0ef0(s32); };
struct fn_007e1150 { u8 body[0x23]; fn_007e1150(s32); };
struct fn_007e13d0 { u8 body[0x23]; fn_007e13d0(s32); };
struct fn_007e1610 { u8 body[0x23]; fn_007e1610(s32); };
struct fn_007e1a60 { u8 body[0x23]; fn_007e1a60(s32); };
struct fn_007e1e00 { u8 body[0x23]; fn_007e1e00(s32); };
struct fn_007e21a0 { u8 body[0x23]; fn_007e21a0(s32); };
struct fn_007e2470 { u8 body[0x23]; fn_007e2470(s32); };
struct fn_007e29e0 { u8 body[0x23]; fn_007e29e0(s32); };
struct fn_007e2c30 { u8 body[0x23]; fn_007e2c30(s32); };
struct fn_007e2f80 { u8 body[0x23]; fn_007e2f80(s32); };
struct fn_007e32d0 { u8 body[0x23]; fn_007e32d0(s32); };
struct fn_007e3650 { u8 body[0x23]; fn_007e3650(s32); };
struct fn_007e3a10 { u8 body[0x23]; fn_007e3a10(s32); };
struct fn_007e3d60 { u8 body[0x23]; fn_007e3d60(s32); };
struct fn_007e40f0 { u8 body[0x23]; fn_007e40f0(s32); };
struct fn_007e43c0 { u8 body[0x23]; fn_007e43c0(s32); };
struct fn_007dcf90 { u8 body[0x2b]; fn_007dcf90(s32); };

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
        *(s32 *)self->rule_books = (s32)new fn_007df180(save_file);
        *(s32 *)((s32)self->rule_books + 4) = (s32)new fn_007dd400(save_file);
        *(s32 *)((s32)self->rule_books + 8) = (s32)new fn_007e29e0(save_file);
        if (nations[ARGENTINA].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 12) = (s32)new fn_007db100(save_file);
        }
        if (nations[BELGIUM].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 16) = (s32)new fn_007dbca0(save_file);
            *(s32 *)((s32)self->rule_books + 20) = (s32)new fn_007db8f0(save_file);
        }
        if (nations[BRAZIL].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 24) = (s32)new fn_007dc080(save_file);
            *(s32 *)((s32)self->rule_books + 28) = (s32)new fn_007dc3c0(save_file);
        }
        if (nations[DENMARK].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 32) = (s32)new fn_007dcae0(save_file);
        }
        if (nations[ENGLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 36) = (s32)new fn_007dcf90(save_file);
        }
        if (nations[FINLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 40) = (s32)new fn_007dd990(save_file);
            *(s32 *)((s32)self->rule_books + 44) = (s32)new fn_007dd660(save_file);
        }
        if (nations[FRANCE].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 48) = (s32)new fn_007ddcc0(save_file);
        }
        if (nations[GERMANY].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 52) = (s32)new fn_007de620(save_file);
            *(s32 *)((s32)self->rule_books + 56) = (s32)new fn_007de2e0(save_file);
        }
        if (nations[HOLLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 60) = (s32)new fn_007ded90(save_file);
        }
        if (nations[REPUBLIC_OF_IRELAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 64) = (s32)new fn_007df480(save_file);
        }
        if (nations[ITALY].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 68) = (s32)new fn_007dfd70(save_file);
            *(s32 *)((s32)self->rule_books + 72) = (s32)new fn_007df960(save_file);
        }
        if (nations[JAPAN].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 76) = (s32)new fn_007e0490(save_file);
            *(s32 *)((s32)self->rule_books + 80) = (s32)new fn_007e01b0(save_file);
        }
        if (nations[NORWAY].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 84) = (s32)new fn_007e1150(save_file);
            *(s32 *)((s32)self->rule_books + 88) = (s32)new fn_007e0ef0(save_file);
        }
        if (nations[PORTUGAL].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 92) = (s32)new fn_007e1a60(save_file);
        }
        if (nations[SCOTLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 96) = (s32)new fn_007e2470(save_file);
            *(s32 *)((s32)self->rule_books + 100) = (s32)new fn_007e21a0(save_file);
        }
        if (nations[SPAIN].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 104) = (s32)new fn_007e2f80(save_file);
            *(s32 *)((s32)self->rule_books + 108) = (s32)new fn_007e2c30(save_file);
        }
        if (nations[SWEDEN].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 112) = (s32)new fn_007e3650(save_file);
            *(s32 *)((s32)self->rule_books + 116) = (s32)new fn_007e32d0(save_file);
        }
        if (nations[UNITED_STATES].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 120) = (s32)new fn_007e40f0(save_file);
        }
        if (nations[POLAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 124) = (s32)new fn_007e1610(save_file);
        }
        if (nations[GREECE].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 128) = (s32)new fn_007de960(save_file);
        }
        if (nations[CROATIA].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 132) = (s32)new fn_007dc700(save_file);
        }
        if (nations[AUSTRALIA].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 136) = (s32)new fn_007db5b0(save_file);
        }
        if (is_continent_selected(&continents[OCEANIA]) != 0) {
            *(s32 *)((s32)self->rule_books + 140) = (s32)new fn_007e13d0(save_file);
        }
        if (nations[NORTHERN_IRELAND].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 144) = (s32)new fn_007e0af0(save_file);
        }
        if (nations[TURKEY].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 148) = (s32)new fn_007e3d60(save_file);
            *(s32 *)((s32)self->rule_books + 152) = (s32)new fn_007e3a10(save_file);
        }
        if (nations[RUSSIA].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 156) = (s32)new fn_007e1e00(save_file);
        }
        if (nations[WALES].league_selected != 0) {
            *(s32 *)((s32)self->rule_books + 160) = (s32)new fn_007e43c0(save_file);
        }
        if (abs(save_version) < 0x3e044) {
            *(s32 *)((s32)self->rule_books + 164) = (u32)new fn_007db360(0);
        } else {
            *(s32 *)((s32)self->rule_books + 164) = (s32)new fn_007db360(save_file);
        }
        if (nations[SOUTH_KOREA].league_selected != 0) {
            if (abs(save_version) < 0x3e047) {
                *(s32 *)((s32)self->rule_books + 168) = (u32)new fn_007e0730(0);
            } else {
                *(s32 *)((s32)self->rule_books + 168) = (s32)new fn_007e0730(save_file);
            }
        }
    }
}

// fn_0055e1d0 exact
struct T {
    void fn_0058f110(s32, s32);
    void clear_ban_history(s32);  // fn_0055e1d0
};
extern "C" __declspec(noreturn) void fn_00945934(s32);

void T::clear_ban_history(s32 person)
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
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (((Person *)person)->player == 0) {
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
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    ((T *)((Discipline *)this)->served_ban_file)->fn_0058f110(((Person *)person)->id * 29 + (s32)((Discipline *)this)->person_records + 20, ((Person *)person)->id * 29 + (s32)((Discipline *)this)->person_records + 24);
}

// fn_0055e300 plays
struct T {
    void remove_ban(s32, s32);  // fn_00556d00
};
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
            Block23 *player_record = (Block23 *)((RuleBook *)((s32 *)this->rule_books)[rule_book_index])->get_player_record((char *)*(s32 *)person, 0);
            if (player_record != 0) {
                s16 ban_index = player_record->field_6;
                if (ban_index > -1) {
                    ((T *)this)->remove_ban(*(s32 *)person, ban_index);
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
    s8 value_4 = (*(s8 *)(person + 72) == 0 & 1) * 4;
    s8 value_5 = (*(s8 *)((u8 *)&ban_record + 19) | 2) & 251;
    *(s8 *)((u8 *)&ban_record + 16) = 3;
    s8 value_6 = value_4 | value_5;
    s32 value_7 = (s32)this->rule_books;
    *(s16 *)((u8 *)&ban_record + 17) = 0;
    *(s8 *)((u8 *)&ban_record + 12) = -1;
    *(s8 *)((u8 *)&ban_record + 13) = -1;
    *(s8 *)((u8 *)&ban_record + 14) = -1;
    *(s8 *)((u8 *)&ban_record + 15) = 0;
    *(s8 *)((u8 *)&ban_record + 19) = value_6;
    ((RuleBook *)*(s32 *)value_7)->get_player_record(person_id, 1);
    discipline_manager->add_ban((char *)*(s32 *)person, (BanRecord *)&ban_record);
    discipline_manager->send_ban_news(&persons[*(s32 *)person], (BanRecord *)&ban_record, fixture);
    club = person_2->club;
    if (club != 0 && club->reputation > 0x1482 && club->manager != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && is_foreign_nation_club(club) != 0) {
        s32 club_id = club->id;
        if (((ClubEuropeanStatus *)club_season_states)[club_id].field_4 < -3 && manager_manager->club_records[club_id].confidence_rating < 0x109a) {
            if (random_below(20) == 0) {
                media_manager->add_manager_criticism_news(club, person_2, 1, -1, *(s32 *)((u8 *)&ban_record + 2), -1);
            } else {
                manager_2 = club->manager;
                s8 pressure = manager_2->pressure;
                if (((ClubEuropeanStatus *)club_season_states)[club->id].field_4 + pressure < 10 && random_below((s8)(manager_2->professionalism + pressure)) == 0) {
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
        s32 value = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[9] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s32 *)&text[14] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        u16 value_2 = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        u16 value_3 = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[2] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[3] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[4] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[5] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[13] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        *(s8 *)&text[12] = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
        s32 value_4 = ((NewsObject *)&message)->get_value((*(s8 *)text)++);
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
        screens.set_page_value(8, value_2, 0);
        screens.set_page_value(9, value_3, 0);
        screens.set_page_value(10, *(s8 *)&text[2], 0);
        screens.set_page_value(11, *(s8 *)&text[3], 0);
        screens.set_page_value(12, *(s8 *)&text[4], 0);
        screens.set_page_value(13, *(s8 *)&text[5], 0);
        screens.set_page_value(14, *(s8 *)&text[13], 0);
        screens.set_page_value(15, *(s8 *)&text[12], 0);
        screens.set_page_value(16, value_4, 0);
        screens.set_page_value(17, news_index, 0);
        screens.set_page_value(18, *(s8 *)&text[10], 0);
        screens.set_page_value(19, *(s8 *)&text[1], 0);
        screens.set_page_value(20, value, 0);
    }
}
