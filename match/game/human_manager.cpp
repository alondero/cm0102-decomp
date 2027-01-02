// human_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005fb3f0 exact
s32 compare_by_year_and_day(s32 left, s32 right)
{
    u16 left_day = *(u16 *)(left + 4);
    u16 right_day = *(u16 *)(right + 4);
    if (left_day != right_day) {
        return left_day - right_day;
    }
    return *(u16 *)(left + 31) - *(u16 *)(right + 31);
}

// fn_005fb430 exact
struct T {
    s32 construct_human_managers(s32);  // fn_005fb430
};
#include "disc.h"
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
extern "C" s32 *memset(s32 *, s32, u32);
struct ManagerRecordsObject {  // fn_005fb690_005fb700
    ManagerRecordsObject();
    ~ManagerRecordsObject();
    u8 a[0xa6ef];
};
struct Tab { ManagerRecordsObject *r; };
struct R110 { u8 a[110]; };

s32 T::construct_human_managers(s32 save_file)
{
    u8 frame[4];
    check_disc();
    ;
    if (save_file == 0 || ((HumanManager *)this)->load_managers_from_save((char *)save_file) == 0) {
        ((HumanManager *)this)->manager_count = 16;
        ((Tab *)this)->r = new ManagerRecordsObject[16];
        ManagerSlot *drive = ((HumanManager *)this)->manager_records;
        if (drive == 0) {
            REPORT_ERROR(human_manager_source, 75);
        } else {
            memset((s32 *)drive, 0, ((HumanManager *)this)->manager_count * 0xa6ef);
            for (s32 i = 0; i < ((HumanManager *)this)->manager_count; i++) {
                ((HumanManager *)this)->reset_manager_record((Person *)&((R110 *)persons)[person_count - i - 1]);
            }
            ((HumanManager *)this)->absence_count = 0;
            ((HumanManager *)this)->holiday_count = 0;
        }
    }
    return (s32)this;
}

// fn_005fb690 exact
struct FormationObject { u8 body[0x1ecd]; FormationObject(); ~FormationObject() {} };  // fn_005fb720_005a53c0
#pragma pack(push, 1)
struct fn_005fb690 { FormationObject m_0[5]; u8 gap_9a01[0x8]; Search m_9a09; fn_005fb690(); };
#pragma pack(pop)

fn_005fb690::fn_005fb690()
{
    s32 self = (s32)this;
    u8 frame[4];
    ((ClubScreens2 *)(self + 0xa6d4))->construct();
}

// fn_005fb700 exact
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
void do_nothing();  // fn_005a53c0

void HumanManager::destroy_manager_records()
{
    destroy_object_array((s32)this, 0x1ecd, 5, (u32)do_nothing);
}

// fn_005fb720 exact
Formation *Formation::construct_formation()
{
    reset_formation();
    return this;
}

// fn_005fb730 exact
struct T {
    void destroy_transfer_offer();  // fn_008e5710
    void free_manager_records();  // fn_005fb730
};
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
void destroy_manager_records();  // fn_005fb700

void T::free_manager_records()
{
    s32 *self = (s32 *)this;
    char *text;
    char *manager_object;
    if (*self != 0) {
        s32 count = 0;
        if (self[1] > 0) {
            do {
                s32 manager_object_copy = *(s32 *)(count * 0xa6ef + *self + 0x9a59);
                if (manager_object_copy != 0) {
                    *(s32 *)manager_object_copy = 0;
                    manager_object = (char *)*(s32 *)(count * 0xa6ef + *self + 0x9a59);
                    if (manager_object != 0) {
                        ((T *)manager_object)->destroy_transfer_offer();
                        delete_object((s32)manager_object);
                    }
                }
                s32 manager_list = *(s32 *)(count * 0xa6ef + *self + 0x9a5d);
                if (manager_list != 0) {
                    *(s32 *)manager_list = 0;
                    text = (char *)*(s32 *)(count * 0xa6ef + *self + 0x9a5d);
                    if (text != 0) {
                        ((T *)text)->destroy_transfer_offer();
                        delete_object((s32)text);
                    }
                }
                s32 manager_memory = *(s32 *)(count * 0xa6ef + *self + 0xa6e3);
                if (manager_memory != 0) {
                    free_memory(manager_memory);
                }
                count++;
            } while (count < self[1]);
        }
        s32 records_base = *self;
        if (records_base != 0) {
            destroy_object_array(records_base, 0xa6ef, *(s32 *)(records_base - 4), (u32)destroy_manager_records);
            delete_object(records_base - 4);
        }
        *self = 0;
        self[1] = 0;
    }
}

// fn_005fb810 plays
struct T {
    void destroy_transfer_offer();  // fn_008e5710
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
void before() {}

s32 HumanManager::reset_manager_record(Person *person)
{
    struct Frame {
        u8 unused[4];
        char out_path[260];
        char out_path_2[260];
        char out_path_3[260];
        char out_path_4[260];
        u8 unused_2[12];
    } frame;
    char frame__10[16];
    s32 result;
    StaffContracts *staff_contracts;
    ClubRecords2 *start_date;
    s8 *byte_cursor;
    s32 *dword_cursor;
    char *second_object;
    char *first_object;
    s32 *pointer;
    s32 slots_remaining;
    s8 unset8;
    HumanManager *manager = this;
    Search search;
    ((ClubScreens2 *)&frame__10)->construct();
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            REPORT_ERROR(human_manager_source, 174);
            result = 0;
            return result;
        }
    }
    s32 record_index = person->id - person_count + 16;
    if (record_index < 0 || record_index > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 186);
        result = 0;
        return result;
    }
    create_user_folder(reset_manager_record_text_1, frame.out_path_3);
    create_user_folder(reset_manager_record_text_2, frame.out_path);
    create_user_folder(reset_manager_record_text_3, frame.out_path_2);
    create_user_folder(reset_manager_record_text_4, frame.out_path_4);
    s32 block_offset = record_index * 5;
    s32 slots_left = 5;
    Block141 *record_block = (Block141 *)(block_offset * 0x21c0 + (s32)this->manager_records - record_index * 465);
    s32 tactic_cursor = (s32)record_block + 0x18e5;
    do {
        memcpy((s32 *)(tactic_cursor - 0x18e5), (s32 *)tactics_manager->get_formation(0, 0), 0x18e3);
        *(s16 *)(tactic_cursor - 2) = 0;
        *(s16 *)tactic_cursor = 0;
        *(s16 *)(tactic_cursor + 2) = 0;
        *(s16 *)(tactic_cursor + 4) = 0;
        *(s8 *)(tactic_cursor + 6) = 1;
        *(s8 *)(tactic_cursor + 7) = 1;
        *(s32 *)(tactic_cursor + 8) = 0;
        copy_text_padded((char *)(tactic_cursor + 12), frame.out_path_3, 260);
        *(s8 *)(tactic_cursor + 271) = 0;
        memset((s32 *)(tactic_cursor + 272), 0, 1040);
        memset((s32 *)(tactic_cursor + 1312), -1, 200);
        tactic_cursor += 0x1ecd;
        slots_remaining = slots_left -= 1;
    } while (slots_remaining != 0);
    pointer = (s32 *)manager;
    if (record_block->field_9ace != 0) {
        pointer[2]--;
    }
    if (record_block->field_9a01 != 0) {
        pointer[3]--;
    }
    s32 first_object_slot = record_block->field_9a59;
    if (first_object_slot != 0) {
        *(s32 *)first_object_slot = 0;
        first_object = (char *)record_block->field_9a59;
        if (first_object != 0) {
            ((T *)first_object)->destroy_transfer_offer();
            delete_object((s32)first_object);
        }
    }
    s32 second_object_slot = record_block->field_9a5d;
    if (second_object_slot != 0) {
        *(s32 *)second_object_slot = 0;
        second_object = (char *)record_block->field_9a5d;
        if (second_object != 0) {
            ((T *)second_object)->destroy_transfer_offer();
            delete_object((s32)second_object);
        }
    }
    record_block->field_9a01 = 0;
    record_block->field_9a05 = 0;
    staff_contracts = (StaffContracts *)((s32)record_block + 0x9a09);
    staff_contracts->person_id = (Person *)*(s32 *)&search;
    staff_contracts->club_index = (Club *)*(s32 *)((u8 *)&search + 4);
    staff_contracts->signing_on_fee = *(s32 *)((u8 *)&search + 8);
    staff_contracts->wage = *(s32 *)((u8 *)&search + 12);
    dword_cursor = &staff_contracts->goal_bonus;
    s32 dwords_remaining = 3;
    s32 source_cursor = (u32)((u8 *)&search + 16);
    do {
        s32 next_source = source_cursor + 4;
        *dword_cursor = *(s32 *)source_cursor;
        dword_cursor++;
        dwords_remaining--;
        source_cursor = next_source;
    } while (dwords_remaining != 0);
    s32 source_distance = (u32)&search - (s32)staff_contracts;
    byte_cursor = &staff_contracts->non_promotion_release_clause;
    s32 byte_limit_base = -(s32)staff_contracts - 28;
    do {
        *byte_cursor = *(s8 *)(source_distance + (s32)byte_cursor);
        byte_cursor++;
    } while ((u32)(byte_limit_base + (s32)byte_cursor) < 5);
    start_date = (ClubRecords2 *)&staff_contracts->start_date;
    staff_contracts->release_fee = (Club *)*(s32 *)((u8 *)&search + 33);
    start_date->copy_date((Date *)((u8 *)&search + 37));
    ((ClubRecords2 *)&staff_contracts->expiry_date)->copy_date((Date *)((u8 *)&search + 45));
    ((SBits0_6 *)&staff_contracts->contract_type)->field = ((SBits0_6 *)((u8 *)&search + 53))->field;
    ((SBits6_1 *)&staff_contracts->contract_type)->field = ((SBits6_1 *)((u8 *)&search + 53))->field;
    ((Bits7_1 *)&staff_contracts->contract_type)->field = ((Bits7_1 *)((u8 *)&search + 53))->field;
    staff_contracts->field_36 = *(s32 *)((u8 *)&search + 54);
    staff_contracts->squad_number = *(s8 *)((u8 *)&search + 58);
    staff_contracts->club_appearances = *(s16 *)((u8 *)&search + 59);
    staff_contracts->happiness = *(s8 *)((u8 *)&search + 61);
    staff_contracts->consecutive_matches_missed = *(s8 *)((u8 *)&search + 62);
    staff_contracts->consecutive_matches_played = *(s8 *)((u8 *)&search + 63);
    staff_contracts->concerns = *(s32 *)((u8 *)&search + 64);
    staff_contracts->mood = *(s8 *)((u8 *)&search + 68);
    staff_contracts->complaint_flags = *(s32 *)((u8 *)&search + 69);
    staff_contracts->wants_to_leave_confirmed = *(s8 *)((u8 *)&search + 73);
    staff_contracts->offer_id = (Person *)*(s32 *)((u8 *)&search + 74);
    staff_contracts->flags = *(s8 *)((u8 *)&search + 78);
    s8 squad_status = staff_contracts->squad_status;
    s8 squad_bits = (squad_status ^ unset8) & 15;
    ((Bits0_4 *)&staff_contracts->squad_status)->field = unset8;
    staff_contracts->squad_status = (squad_bits ^ squad_status ^ *(u16 *)((u8 *)&search + 78) >> 8) & 15 ^ *(u16 *)((u8 *)&search + 78) >> 8;
    record_block->field_9a59 = 0;
    record_block->field_9a5d = 0;
    record_block->field_9a61 = 0;
    record_block->field_9a65 = 0;
    record_block->field_9a69 = 0;
    record_block->field_9a6a = 0;
    record_block->field_9a9c = 0;
    record_block->field_9ace = 0;
    record_block->field_9ad2 = 125;
    memset((s32 *)((s32)record_block + 0x9ad4), 0, 79);
    copy_text_padded((char *)((s32)record_block + 0x9ba8), frame.out_path, 260);
    s32 first_cleared_address = (s32)record_block + 0x9cac;
    record_block->field_9cab = 0;
    memset((s32 *)first_cleared_address, 0, 1040);
    copy_text_padded((char *)((s32)record_block + 0xa0bc), frame.out_path_2, 260);
    s32 second_cleared_address = (s32)record_block + 0xa1c0;
    record_block->field_a1bf = 0;
    memset((s32 *)second_cleared_address, 0, 1040);
    copy_text_padded((char *)((s32)record_block + 0xa5d0), frame.out_path_4, 260);
    record_block->field_a6d3 = 0;
    s32 copy_target = (s32)record_block + 0xa6d4;
    *(s32 *)copy_target = *(s32 *)&frame__10;
    *(s32 *)(copy_target + 4) = *(s32 *)((u8 *)&frame__10 + 4);
    *(s32 *)(copy_target + 8) = *(s32 *)((u8 *)&frame__10 + 8);
    *(s16 *)(copy_target + 12) = *(s16 *)((u8 *)&frame__10 + 12);
    s8 last_screen_byte = *(s8 *)((u8 *)&frame__10 + 14);
    record_block->field_a6e3 = 0;
    record_block->field_a6e7 = 0;
    *(s8 *)(copy_target + 14) = last_screen_byte;
    record_block->field_a6eb = 0;
    result = 1;
    return result;
    return result;
}

// fn_005fbd00 exact
Formation *HumanManager::get_current_tactics(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 301);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (Formation *)((s32)this->manager_records + this->manager_records[manager_index].current_tactics_index * 0x1ecd + manager_index * 0xa6ef);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 313);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fbe20 exact
void HumanManager::choose_current_tactics(s32 flag, Club *club, Person *person)
{
    char unused[256];
    char unused_2[256];
    s32 manager_index;
    s32 person_id;
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            return;
        }
    }
    if (club == 0) {
        club = person->club;
    }
    person_id = person->id;
    manager_index = person_id - person_count;
    manager_index += 16;
    if (manager_index < 0 || manager_index > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 359);
    } else {
        if (club != 0 && is_youth_national_team(club) != 0) {
            this->manager_records[manager_index].current_tactics_index = 4;
            return;
        }
        if (flag != 0 && club != 0 && is_national_team(club) != 0) {
            this->manager_records[manager_index].current_tactics_index = 3;
            return;
        }
        if (club != 0 && is_national_team(club) != 0) {
            this->manager_records[manager_index].current_tactics_index = 2;
            return;
        }
        if (flag != 0) {
            this->manager_records[manager_index].current_tactics_index = 1;
            return;
        }
        this->manager_records[manager_index].current_tactics_index = 0;
        return;
    }
}

// fn_005fc010 exact
u32 HumanManager::get_current_team_selection(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 394);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (s32)this->manager_records + this->manager_records[manager_index].current_tactics_index * 0x1ecd + manager_index * 0xa6ef + 0x18e3;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 406);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fc130 exact
u32 HumanManager::get_previous_team_selection(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 432);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (s32)this->manager_records + this->manager_records[manager_index].current_tactics_index * 0x1ecd + manager_index * 0xa6ef + 0x18e7;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 444);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fc250 exact
u32 HumanManager::get_tactics_view_pointer(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 470);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_slot = person->id - person_count + 16;
    if (manager_slot >= 0 && manager_slot <= this->manager_count - 1) {
        return (s32)this->manager_records + this->manager_records[manager_slot].current_tactics_index * 0x1ecd + manager_slot * 0xa6ef + 0x18eb;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 482);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fc370 exact
u32 HumanManager::get_saved_tactics_view_pointer(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 508);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (s32)this->manager_records + this->manager_records[manager_index].current_tactics_index * 0x1ecd + manager_index * 0xa6ef + 0x18ec;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 520);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fc490 exact
u32 HumanManager::get_current_team_selection_5(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 546);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (s32)this->manager_records + this->manager_records[manager_index].current_tactics_index * 0x1ecd + manager_index * 0xa6ef + 0x18ed;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 558);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fc5b0 exact
char *HumanManager::get_manager_folder(char *person, s8 kind)
{
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        person = (char *)page_managers[current_page].manager;
        if (person == 0) {
            REPORT_ERROR(human_manager_source, 585);
            return 0;
        }
    }
    s32 i = *(s32 *)person - person_count;
    i += 16;
    if (i < 0 || i > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 597);
        return 0;
    }
    if (kind == 1) {
        return (char *)((s32)&this->manager_records[i] + this->manager_records[i].current_tactics_index * 0x1ecd + 0x18f1);
    }
    if (kind == 3) {
        return (char *)((s32)&this->manager_records[i] + 0xa0bc);
    }
    if (kind == 2) {
        return (char *)((s32)&this->manager_records[i] + 0x9ba8);
    }
    return (char *)((s32)&this->manager_records[i] + 0xa5d0);
}

// fn_005fc760 plays
struct T {
    u32 get_recent_file(s8, s32, s32, s32, s32, s8);  // fn_005fc760
};
#pragma pack(1)

u32 T::get_recent_file(s8 index, s32 out, s32 size, s32 strip_folder, s32 person, s8 kind)
{
    struct Frame {
        u8 unused[4];
        s32 drive;
        u8 unused_2[511];
        s8 byte_before_folder;
        char text[260];
        char folder[256];
        char file_type[256];
        char file_name[256];
        char text_2[260];
    } frame;
    char *stored_path;
    char *recent_path;
    if (out != 0 && size >= 260) {
        *(s8 *)out = 0;
        if (index >= 0 && index <= 3) {
            if (person == 0) {
                person = page_managers[current_page].manager;
                if (person == 0) {
                    {
                        {
                            REPORT_ERROR(human_manager_source, 668);
                            return 0;
                        }
                    }
                }
            }
            if (kind == 4) {
                {
                    char unused_3[256];
                    {
                        char unused_4[255];
                        REPORT_ERROR(human_manager_source, 677);
                        return 0;
                    }
                }
            }
            s32 person_id = ((Person *)person)->id;
            s32 person_count_2 = person_count;
            s32 manager_index = person_id - person_count_2 + 16;
            if (manager_index >= 0 && manager_index <= ((HumanManager *)this)->manager_count - 1) {
                if (kind == 1) {
                    recent_path = (char *)((s32)((HumanManager *)this)->manager_records + ((HumanManager *)this)->manager_records[manager_index].current_tactics_index * 0x1ecd + index * 260 + manager_index * 0xa6ef + 0x19f5);
                } else {
                    s32 record_offset = manager_index * 45;
                    if (kind == 3) {
                        recent_path = (char *)(record_offset * 960 + index * 260 + (s32)((HumanManager *)this)->manager_records - manager_index * 465 + 0xa1c0);
                    } else {
                        recent_path = (char *)(record_offset * 960 + index * 260 + (s32)((HumanManager *)this)->manager_records - manager_index * 465 + 0x9cac);
                    }
                }
                s32 manager_offset = person_id * 0xa6ef - person_count_2 * 0xa6ef + 0xa6ef0;
                strcpy((char *)out, recent_path);
                if (strip_folder != 0) {
                    split_path((char *)out, (char *)&frame.drive, frame.folder, frame.file_name, frame.file_type);
                    join_path_parts(frame.text_2, (char *)&frame.drive, frame.folder, empty_text, empty_text);
                    if (kind == 1) {
                        stored_path = (char *)((s32)((HumanManager *)this)->manager_records + *(s8 *)((s32)((HumanManager *)this)->manager_records + manager_offset + 0x9a69) * 0x1ecd + manager_offset + 0x18f1);
                    } else {
                        ManagerSlot *slots = ((HumanManager *)this)->manager_records;
                        stored_path = (char *)((s32)slots + manager_offset + 0xa0bc);
                        if (kind != 3) {
                            stored_path = (char *)((s32)slots + manager_offset + 0x9ba8);
                        }
                    }
                    strcpy(frame.text, stored_path);
                    if (*(s8 *)((u32)&frame.byte_before_folder + strlen(frame.text)) != 92) {
                        strcat(frame.text, path_separator);
                    }
                    if (string_length_checked(frame.text_2, frame.text) == 0) {
                        join_path_parts((char *)out, empty_text, empty_text, frame.file_name, frame.file_type);
                    }
                }
                return 1;
            }
            {
                char unused_5[256];
                {
                    char unused_6[255];
                    REPORT_ERROR(human_manager_source, 688);
                    return 0;
                }
            }
        }
        {
            char unused_7[256];
            {
                char unused_8[255];
                REPORT_ERROR(human_manager_source, 657);
                return 0;
            }
        }
    }
    {
        char unused_9[256];
        {
            char unused_10[255];
            REPORT_ERROR(human_manager_source, 646);
            return 0;
        }
    }
}

// fn_005fcb60 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 human_manager_source[];  // g_009cf11c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
#define R_ (((Tab *)self)->r[n])
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void copy_text_padded(char *, const char *, s32);  // fn_009466d0
extern "C" s32 string_length_checked(const char *, const char *);  // fn_00951c50
#pragma pack(push, 1)
struct Sub { s8 a[0x18f1]; char names[5][260]; s8 b[0x1ecd - 0x1e05]; };
struct R {
    Sub sub[5];
    s8 c[0x68];
    s8 cur;
    s8 d[0x9ba8 - 0x9a6a];
    char names2[5][260];
    char names3[5][260];
    s8 e[0xa6ef - 0xa5d0];
};
#pragma pack(pop)
struct Tab { R *r; };
struct T {
    s32 remember_recent_file(const char *, s32, s8);  // fn_005fcb60
};

s32 T::remember_recent_file(const char *path, s32 person, s8 kind)  // fn_005fcb60
{
    s32 self = (s32)this;
    if (path == 0) {
        char file_name[256];
        char file_type[256];
        split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 808);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    if (person == 0 && (person = *(s32 *)((u32)page_managers + *(s16 *)current_page * 768)) == 0) {
        char file_name[256];
        char file_type[256];
        split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 819);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    if (kind == 4) {
        char file_name[256];
        char file_type[256];
        split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 828);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 n = *(s32 *)person - *(s32 *)person_count + 16;
    if (n < 0 || n > *(s32 *)(self + 4) - 1) {
        char file_name[256];
        char file_type[256];
        split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 839);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s8 found = 3;
    for (s32 i = 0; i < 4; i++) {
        s32 x;
        if (kind == 1) {
            x = string_length_checked(R_.sub[R_.cur].names[i + 1], path);
        } else if (kind == 3) {
            x = string_length_checked(R_.names3[i + 1], path);
        } else {
            x = string_length_checked(R_.names2[i + 1], path);
        }
        if (x == 0) {
            found = i;
            break;
        }
    }
    for (s32 j = found; j > 0; j--) {
        if (kind == 1) {
            copy_text_padded(R_.sub[R_.cur].names[j + 1], R_.sub[R_.cur].names[j], 260);
            R_.sub[R_.cur].names[j + 1][259] = 0;
        } else if (kind == 3) {
            copy_text_padded(R_.names3[j + 1], R_.names3[j], 260);
            R_.names3[j + 1][259] = 0;
        } else {
            copy_text_padded(R_.names2[j + 1], R_.names2[j], 260);
            R_.names2[j + 1][259] = 0;
        }
    }
    if (kind == 1) {
        copy_text_padded(R_.sub[R_.cur].names[1], path, 260);
        R_.sub[R_.cur].names[1][259] = 0;
    } else if (kind == 3) {
        copy_text_padded(R_.names3[1], path, 260);
        R_.names3[1][259] = 0;
    } else {
        copy_text_padded(R_.names2[1], path, 260);
        R_.names2[1][259] = 0;
    }
    return 1;
}

// fn_005fcff0 exact
s16 HumanManager::get_manager_short_setting(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 923);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return this->manager_records[manager_index].field_9ad2;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 935);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fd100 exact
void HumanManager::set_manager_short_setting(s16 short_setting, Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 961);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        this->manager_records[manager_index].field_9ad2 = short_setting;
        return;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 973);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}

// fn_005fd210 exact
Person *HumanManager::get_holiday_value(Person *person)
{
    char unused[256];
    char unused_2[256];
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            REPORT_ERROR(human_manager_source, 999);
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (Person *)this->manager_records[manager_index].holiday_setting;
    }
    return 0;
}

// fn_005fd2f0 exact
Club *HumanManager::set_holiday_value(s32 holiday_value, Person *person)
{
    char unused[256];
    char unused_2[256];
    Club *result;
    s32 national_job_nation;
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1052);
                result = (Club *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    }
    s32 i = person->id - person_count;
    i += 16;
    if (i < 0 || i > this->manager_count - 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1064);
            result = (Club *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (holiday_value != 0) {
        national_job_nation = (s32)&this->manager_records[i].holiday_setting;
        if (*(s32 *)national_job_nation == 0) {
            this->holiday_count = this->holiday_count + 1;
        }
    } else {
        national_job_nation = (s32)&this->manager_records[i].holiday_setting;
        if (*(s32 *)national_job_nation != 0) {
            this->holiday_count = this->holiday_count - 1;
        }
    }
    *(s32 *)national_job_nation = holiday_value;
    if (holiday_value != 0) {
        if (person->club != 0) {
            news_manager->answer_all_news(person, person->club);
        }
        national_job_nation = (s32)person->national_job_nation;
        if (national_job_nation != 0) {
            national_job_nation = news_manager->answer_all_news(person, (Club *)national_job_nation);
        }
    }
    if (match_day != 0) {
        return (Club *)match_day->mark_human_matches();
    }
    return (Club *)national_job_nation;
}

// fn_005fd480 exact
u32 HumanManager::is_first_option_set(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1122);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return this->manager_records[manager_index].field_9a05 != 0;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1134);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fd590 exact
void HumanManager::set_first_option(s8 option_value, Person *person)
{
    MatchDay *match_day_2;
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1160);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    s32 manager_slot = person->id - person_count + 16;
    if (manager_slot >= 0 && manager_slot <= this->manager_count - 1) {
        this->manager_records[manager_slot].field_9a05 = option_value;
        match_day_2 = match_day;
        if (match_day_2 != 0) {
            match_day_2->mark_human_matches();
            return;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1172);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_005fd6b0 exact
u32 HumanManager::is_second_option_set(Person *person, Person *blocked_out)
{
    if (blocked_out != 0) {
        blocked_out->id = 0;
    }
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1204);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        s32 national_job_nation = (s32)person->national_job_nation;
        if (national_job_nation == 0 || *(s32 *)(*(s32 *)(national_job_nation + 83) + 136) >= 400) {
            return this->manager_records[manager_index].field_9a06 != 0;
        }
        if (blocked_out != 0) {
            blocked_out->id = 1;
            return 0;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1216);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}

// fn_005fd810 exact
void HumanManager::set_second_option(s8 value, Person *person)
{
    MatchDay *match_day_2;
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1252);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        this->manager_records[manager_index].field_9a06 = value;
        match_day_2 = match_day;
        if (match_day_2 != 0) {
            match_day_2->mark_human_matches();
            return;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1264);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_005fd930 exact
StaffContracts *HumanManager::get_manager_contract(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1293);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (StaffContracts *)((s32)&this->manager_records[manager_index] + 0x9a09);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1305);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fda30 exact
s32 HumanManager::get_negotiation_pointers(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1331);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (s32)&this->manager_records[manager_index] + 0x9a59;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1343);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fdb30 exact
s32 HumanManager::get_negotiation_pointers_2(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1369);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (s32)&this->manager_records[manager_index] + 0x9a5d;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1381);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fdc30 exact
s32 HumanManager::get_manager_stored_value(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1407);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return this->manager_records[manager_index].field_9a65;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1419);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fdd30 exact
u32 HumanManager::set_manager_stored_value(s32 stored_value, Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1446);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        this->manager_records[manager_index].field_9a65 = stored_value;
        return 1;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1458);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fde40 exact
char *HumanManager::get_manager_text_buffer(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1487);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_slot = person->id - person_count + 16;
    if (manager_slot >= 0 && manager_slot <= this->manager_count - 1) {
        return (char *)((s32)&this->manager_records[manager_slot] + 0x9a6a);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1499);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fdf40 exact
char *HumanManager::get_manager_password_buffer(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1525);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (char *)((s32)&this->manager_records[manager_index] + 0x9a9c);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1537);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fe040 exact
s32 HumanManager::get_absence_value(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1563);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return this->manager_records[manager_index].field_9ace;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1575);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fe140 exact
u32 HumanManager::set_absence_value(s32 absence_value, Person *person)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 result_2;
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1602);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    }
    s32 i = person->id - person_count;
    i += 16;
    if (i < 0 || i > this->manager_count - 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1614);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (absence_value != 0) {
        result_2 = (s32)&this->manager_records[i].field_9ace;
        if (*(s32 *)result_2 == 0) {
            this->absence_count = this->absence_count + 1;
        }
    } else {
        result_2 = (s32)&this->manager_records[i].field_9ace;
        if (*(s32 *)result_2 != 0) {
            this->absence_count = this->absence_count - 1;
        }
    }
    *(s32 *)result_2 = absence_value;
    if (match_day != 0) {
        return match_day->mark_human_matches();
    }
    return result_2;
}

// fn_005fe290 exact
s32 HumanManager::is_same_as_pending_fixture(MatchFixture *fixture, Person *person)
{
    if (fixture == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(human_manager_source, (char *)fixture, (char *)fixture, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1646);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        if (person == 0) {
            person = (Person *)page_managers[current_page].manager;
            if (person == 0) {
                return 0;
            }
        }
        s32 manager_index = person->id - person_count + 16;
        if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
            if (fixture->slot_kind == this->manager_records[manager_index].field_9b13 && fixture->match_day == this->manager_records[manager_index].field_9afe && fixture->match_year == this->manager_records[manager_index].field_9afc && fixture->fixture_type == this->manager_records[manager_index].pending_fixture && fixture->round_number == this->manager_records[manager_index].field_9b08 && fixture->record_home_club == this->manager_records[manager_index].field_9ae0 && fixture->record_away_club == this->manager_records[manager_index].field_9ae4) {
                return 1;
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1668);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_005fe420 exact
u32 HumanManager::is_pending_for_any_manager(MatchFixture *fixture)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    Person *person_2;
    if (fixture == 0) {
        REPORT_ERROR(human_manager_source, 1701);
        return 0;
    }
    s8 count = 0;
    while (count < 16) {
        person_2 = persons;
        person = &person_2[count + person_count - 16];
        if (person->classification != 0 && is_same_as_pending_fixture(fixture, person) != 0) {
            return 1;
        }
        count++;
    }
    return 0;
}

// fn_005fe500 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);

u32 HumanManager::set_pending_fixture(MatchFixture *fixture, Person *person)
{
    char unused[512];
    MatchDay *match_day_2;
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index < 0 || manager_index > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 1753);
    } else {
        if (fixture != 0) {
            if (is_fixture_valid_to_pend(fixture, person) != 0) {
                if (*(u16 *)((s32)fixture + 42) == *(s16 *)&game_date && fixture->match_year == game_year && fixture->slot_kind == time_of_day && match_day != 0 && is_showing_scores == 0) {
                    return 0;
                }
                memcpy(&this->manager_records[manager_index].pending_fixture, (s32 *)fixture, 79);
            } else {
                return 0;
            }
        } else {
            s32 manager_record = (s32)&this->manager_records[manager_index];
            if (*(u16 *)(manager_record + 0x9afe) == *(s16 *)&game_date && *(s16 *)(manager_record + 0x9afc) == game_year && *(s8 *)(manager_record + 0x9b13) == time_of_day && match_day != 0 && is_showing_scores == 0) {
                return 0;
            }
            memset((s32 *)(manager_record + 0x9ad4), 0, 79);
        }
        match_day_2 = match_day;
        if (match_day_2 != 0) {
            match_day_2->mark_human_matches();
        }
        return 1;
    }
    return 0;
}

// fn_005fe700 exact
u32 HumanManager::is_fixture_valid_to_pend(MatchFixture *fixture, Person *person)
{
    LinkedList *fixtures;
    if (fixture == 0) {
        REPORT_ERROR(human_manager_source, 1799);
    } else {
        if (person == 0) {
            person = (Person *)page_managers[current_page].manager;
            if (person == 0) {
                return 0;
            }
        }
        if (fixture->home_goals <= -1) {
            s32 is_managed_by_human_2 = is_managed_by_human(fixture->home_club, 0, fixture->home_is_first_team, person, 0);
            if (is_managed_by_human_2 == 0) {
                s32 is_managed_by_human_3 = is_managed_by_human(fixture->away_club, is_managed_by_human_2, fixture->away_is_first_team, person, is_managed_by_human_2);
                if (is_managed_by_human_3 == 0) {
                    s8 competition = is_managed_by_human_3;
                    if (active_nation_count > 0) {
                        do {
                            fixtures = fixture_manager->get_fixtures_on_date((Date *)(u32)&Date(fixture->match_day, fixture->match_year), fixture->slot_kind, competition);
                            if (fixtures != 0) {
                                fixtures->current_node = fixtures->head_node;
                                MatchFixture *item = (MatchFixture *)fixtures->next_item();
                                if (item != 0) {
                                    do {
                                        s32 is_managed_by_human_4 = is_managed_by_human(item->home_club, 0, item->home_is_first_team, person, 0);
                                        if (is_managed_by_human_4 != 0 || is_managed_by_human(item->away_club, is_managed_by_human_4, item->away_is_first_team, person, is_managed_by_human_4) != 0) {
                                            return 0;
                                        }
                                        item = (MatchFixture *)fixtures->next_item();
                                    } while (item != 0);
                                }
                            }
                            competition++;
                        } while (competition < active_nation_count);
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_005fe8d0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 is_fixture_valid_to_pend(s32, s32);  // fn_005fe700
    u32 clear_stale_pending_fixtures();  // fn_005fe8d0
};

u32 T::clear_stale_pending_fixtures()
{
    HumanManager *self = (HumanManager *)((s32)this);
    s32 *to;
    s16 *to_1;
    s32 count = 0;
    for (s32 left = 16; left != 0; left--) {
        Person *person_table = (Person *)(*(s32 *)persons);
        Person *manager_person = (Person *)((count + *(s32 *)person_count - 16) * 110 + (s32)person_table);
        Person *person = manager_person;
        if (manager_person->classification != 0) {
            s32 fixture_valid_to_pend = ((T *)(s32)self)->is_fixture_valid_to_pend(count * 42735 + (s32)self->manager_records + 0x9ad4, (s32)person);
            if (fixture_valid_to_pend == 0) {
                to = (s32 *)(count * 42735 + (s32)self->manager_records + 0x9ad4);
                s32 n = 19;
                for (; n > 0; n--) {
                    *to++ = fixture_valid_to_pend;
                }
                s32 to_1_2 = count * 42735 + (s32)self->manager_records + 0x9b20;
                to_1 = (s16 *)to_1_2;
                s32 n_2 = 1;
                for (; n_2 > 0; n_2--) {
                    *to_1++ = fixture_valid_to_pend;
                }
                memset((s32 *)(to_1_2 + 2), fixture_valid_to_pend, 1);
            }
        }
        count++;
    }
    return 1;
}

// fn_005fe950 exact
ClubScreens2 *HumanManager::get_screen_settings(Club *person)
{
    if (person == 0) {
        person = (Club *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1898);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return (ClubScreens2 *)((s32)&this->manager_records[manager_index] + 0xa6d4);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1910);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fea50 exact
s8 HumanManager::get_match_option(s8 index, Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1937);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_index = person->id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        return *(s8 *)(manager_index * 0xa6ef + index + (s32)this->manager_records + 0x9b23);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1949);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005feb60 exact
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };

void HumanManager::set_match_option(s8 index, s32 option_value, Person *person)
{
    char unused[256];
    char unused_2[256];
    Formation *club_formation;
    Person *selected_player;
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            REPORT_ERROR(human_manager_source, 1980);
            return;
        }
    }
    s32 n = person->id - person_count + 16;
    if (n < 0 || n > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 1992);
        return;
    }
    *(s8 *)((s32)&((Tab *)this)->r[n].a[0x9b23] + index) = option_value;
    if (index == 3 && option_value != 0 && person->club != 0) {
        club_formation = tactics_manager->get_club_formation(person->club, 0);
        for (s8 i = 0; i < 16; i++) {
            selected_player = tactics_manager->get_selected_player(person->club, i, 0);
            if (selected_player != 0) {
                *(s32 *)((s32)&((Tab *)this)->r[n].a[0x9b28] + i * 8) = selected_player->id;
                if (i < 11) {
                    *(s32 *)((s32)&((Tab *)this)->r[n].a[0x9b2c] + i * 8) = club_formation->get_slot_position(i, 0);
                } else {
                    *(s32 *)((s32)&((Tab *)this)->r[n].a[0x9b2c] + i * 8) = -1;
                }
            } else {
                *(s32 *)((s32)&((Tab *)this)->r[n].a[0x9b28] + i * 8) = -1;
                *(s32 *)((s32)&((Tab *)this)->r[n].a[0x9b2c] + i * 8) = -1;
            }
        }
        return;
    }
}

// fn_005fed50 exact
Club *HumanManager::get_saved_lineup(Person *person)
{
    if (person == 0) {
        person = (Person *)page_managers[current_page].manager;
        if (person == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, (char *)person, (char *)person, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 2051);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    s32 manager_slot = person->id - person_count + 16;
    if (manager_slot >= 0 && manager_slot <= this->manager_count - 1) {
        return (Club *)((s32)&this->manager_records[manager_slot] + 0x9b28);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2063);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_005fee50 plays
struct ManagerRecordsObject { u8 body[0xa6ef]; ManagerRecordsObject(); ~ManagerRecordsObject(); };  // fn_005fb690_005fb700
extern "C" s32 abs(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s32 HumanManager::load_managers_from_save(char *save_file)
{
    s32 *self = (s32 *)this;
    char old_pairs[64];
    u8 text[32];
    s32 result;
    s32 manager_total;
    s32 next_index;
    s32 next_record_buffer;
    char *load_buffer;
    s32 manager_count;
    s32 next_manager;
    s32 *manager_fields;
    s32 total_managers;
    s32 next_manager_index;
    char *entries_buffer;
    Formation *formation;
    s32 next_record_source;
    s32 next_slot;
    char *record_buffer;
    s32 record_offset = 0;
    if (save_file == 0) {
        REPORT_ERROR(human_manager_source, 2088);
        result = 0;
        return result;
    }
    *(s32 *)text = (s32)open_zip_entry(save_file, load_managers_from_save_text_1, 0, 22, 4);
    if (*(s32 *)text == 0) {
        REPORT_ERROR(human_manager_source, 2096);
        result = 0;
        return result;
    }
    s32 count_address = (s32)(self + 1);
    if (read_buffered((char *)count_address, 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
        REPORT_ERROR(human_manager_source, 2103);
        close_buffered_file((u32)text);
    } else {
        s32 allocate_count = *(s32 *)count_address;
        s32 new_managers = (u32)new ManagerRecordsObject[allocate_count];
        record_offset = 0;
        *self = new_managers;
        if (new_managers == record_offset) {
            REPORT_ERROR(human_manager_source, 2112);
            close_buffered_file((u32)text);
        } else {
            s32 first_loop_count = *(s32 *)count_address;
            *(s32 *)&text[12] = record_offset;
            if (first_loop_count > record_offset) {
                do {
                    if (abs(save_version) < 0x3e021) {
                        *(s32 *)&text[24] = 0;
                        *(s32 *)&text[16] = 0;
                        *(s32 *)&text[4] = record_offset;
                        *(s32 *)&text[20] = (u32)old_save_tactic_buffer;
                        do {
                            record_buffer = (char *)*(s32 *)&text[20];
                            read_buffered(record_buffer, 0x1e75, 1, (ZipArchive *)*(s32 *)text);
                            memcpy((s32 *)(*(s32 *)&text[4] + *self), (s32 *)record_buffer, 0x188b);
                            s32 formation_step = *(s32 *)&text[16];
                            s32 pair_source_offset = record_offset + *(s8 *)&text[24] * 4 + formation_step + 1416;
                            *(s32 *)&text[8] = 0;
                            *(s32 *)&text[28] = pair_source_offset;
                            do {
                                s32 slot = *(s32 *)&text[8];
                                s32 manager_table_2 = *self;
                                s32 formation_position = *(s32 *)&text[4];
                                s32 slot_address = manager_table_2 + (s8)slot * 8 + record_offset;
                                *(s32 *)(slot_address + formation_step + 0x188b) = *(s32 *)(*(s32 *)&text[28] + manager_table_2);
                                *(s32 *)(slot_address + formation_step + 0x188f) = 0;
                                ((Formation *)(formation_position + *self))->set_slot_flags(slot, 0, 8);
                                ((Formation *)(formation_position + *self))->set_slot_flags(*(s32 *)&text[8], 0, 2);
                                next_slot = *(s32 *)&text[8] += 1;
                            } while (next_slot < 11);
                            s32 formation_start = *(s32 *)&text[4];
                            s32 loaded_buffer = *(s32 *)&text[20];
                            next_record_source = loaded_buffer + 0x1e75;
                            memcpy((s32 *)(formation_start + *self + 0x18e3), (s32 *)(loaded_buffer + 0x188b), 1602);
                            s32 next_formation_step = *(s32 *)&text[16] + 0x1ecd;
                            s32 next_formation_position = formation_start + 0x1ecd;
                            *(s32 *)&text[24] += 1;
                            *(s32 *)&text[20] = next_record_source;
                            *(s32 *)&text[16] = next_formation_step;
                            *(s32 *)&text[4] = next_formation_position;
                        } while (next_record_source < (s32)old_save_tactic_pair_end);
                    } else {
                        read_buffered((char *)(record_offset + *self), 0x1ecd, 2, (ZipArchive *)*(s32 *)text);
                    }
                    formation = (Formation *)(*self + record_offset);
                    if (formation->tactic_flags < 0x8000) {
                        formation->set_tactic_flag(0x20000);
                    }
                    s32 managers_for_tactics = *self;
                    s32 record_address = record_offset + managers_for_tactics;
                    if (*(s32 *)(record_offset + managers_for_tactics + 0x2451) < 0x8000) {
                        ((Formation *)(record_address + 0x1ecd))->set_tactic_flag(0x20000);
                    }
                    read_buffered((char *)(record_offset + *self + 0x9a01), 4, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a05), 4, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a09), 80, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a59), 4, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a5d), 4, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a61), 4, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a65), 4, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a69), 1, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a6a), 1, 50, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9a9c), 1, 50, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9ace), 4, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9ad2), 2, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9ad4), 79, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9ba8), 1, 260, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9cac), 1, 1040, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0xa0bc), 1, 260, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0xa1c0), 1, 1040, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0xa5d0), 1, 260, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0xa6d4), 15, 1, (ZipArchive *)*(s32 *)text);
                    read_buffered((char *)(record_offset + *self + 0x9b23), 1, 5, (ZipArchive *)*(s32 *)text);
                    if (abs(save_version) < 0x3e005) {
                        read_buffered(old_pairs, 4, 16, (ZipArchive *)*(s32 *)text);
                        s32 pairs_left = 16;
                        s32 pair_offset = record_offset;
                        s32 pair_source = (u32)old_pairs;
                        do {
                            s32 next_pair_source = pair_source + 4;
                            *(s32 *)(pair_offset + *self + 0x9b28) = *(s32 *)pair_source;
                            *(s32 *)(pair_offset + *self + 0x9b2c) = -1;
                            pair_offset += 8;
                            pairs_left--;
                            pair_source = next_pair_source;
                        } while (pairs_left != 0);
                    } else {
                        read_buffered((char *)(record_offset + *self + 0x9b28), 8, 16, (ZipArchive *)*(s32 *)text);
                    }
                    if (read_buffered((char *)(record_offset + *self + 0xa6eb), 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                        REPORT_ERROR(human_manager_source, 2194);
                        result = 0;
                        return result;
                    }
                    *(s32 *)(record_offset + *self + 0xa6e7) = *(s32 *)(record_offset + *self + 0xa6eb);
                    s32 managers_for_entries = *self;
                    s32 entry_count = *(s32 *)(record_offset + managers_for_entries + 0xa6e7);
                    s32 entry_owner_address = record_offset + managers_for_entries;
                    if (entry_count != 0) {
                        *(s32 *)(record_offset + *self + 0xa6e3) = allocate(entry_count * 30);
                        s32 record_base = *self + record_offset;
                        entries_buffer = (char *)*(s32 *)(record_base + 0xa6e3);
                        if (entries_buffer == 0) {
                            REPORT_ERROR(human_manager_source, 2210);
                            result = 0;
                            return result;
                        }
                        s32 entries_read = read_buffered(entries_buffer, 30, *(s32 *)(record_base + 0xa6eb), (ZipArchive *)*(s32 *)text);
                        if (entries_read != *(s32 *)(record_offset + *self + 0xa6eb)) {
                            REPORT_ERROR(human_manager_source, 2218);
                            result = 0;
                            return result;
                        }
                    } else {
                        *(s32 *)(entry_owner_address + 0xa6e3) = 0;
                    }
                    total_managers = self[1];
                    count_address = (s32)(self + 1);
                    next_manager_index = *(s32 *)&text[12] + 1;
                    record_offset += 0xa6ef;
                    *(s32 *)&text[12] = next_manager_index;
                } while (next_manager_index < total_managers);
                record_offset = 0;
            }
            s32 fixup_count = *(s32 *)count_address;
            *(s32 *)&text[12] = record_offset;
            if (fixup_count > record_offset) {
                s32 fixup_offset = 0;
                do {
                    *(s32 *)(fixup_offset + *self + 0x9a59) = record_offset;
                    *(s32 *)(fixup_offset + *self + 0x9a5d) = record_offset;
                    s32 managers_for_fixup = *self;
                    manager_fields = (s32 *)(fixup_offset + managers_for_fixup);
                    if (*(s32 *)(fixup_offset + managers_for_fixup + 0x9ae8) != record_offset) {
                        manager_fields[9914] = (s32)&competitions[manager_fields[9909]];
                        *(s32 *)(fixup_offset + *self + 0x9af0) = (s32)&clubs[*(s32 *)(fixup_offset + *self + 0x9ae0)];
                        *(s32 *)(*self + fixup_offset + 0x9af4) = (s32)&clubs[*(s32 *)(*self + fixup_offset + 0x9ae4)];
                        record_offset = 0;
                        *(s32 *)(*self + fixup_offset + 0x9aec) = (s32)&stadiums[*(s32 *)(*self + fixup_offset + 0x9ad8)];
                    }
                    manager_count = *(s32 *)count_address;
                    next_manager = *(s32 *)&text[12] + 1;
                    fixup_offset += 0xa6ef;
                    *(s32 *)&text[12] = next_manager;
                } while (next_manager < manager_count);
            }
            if (abs(save_version) < 0x3e001) {
                s32 person_total = person_count;
                s32 person_index = person_total - 16;
                if (person_index < person_total) {
                    s32 person_offset = person_index * 110;
                    do {
                        person_index++;
                        ((Person *)(person_offset + (s32)persons))->loyalty = 20;
                        person_offset += 110;
                    } while (person_index < person_count);
                }
            }
            if (read_buffered((char *)(self + 2), 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                {
                    char file_name_13[256];
                    char file_type_14[256];
                    split_path(human_manager_source, (char *)record_offset, (char *)record_offset, file_name_13, file_type_14);
                    print_to_text(message_text, error_format, version_text(), file_name_13, file_type_14, 2257);
                    show_message(error_title, message_text, record_offset);
                    left_button_down = record_offset;
                }
                close_buffered_file((u32)text);
                result = 0;
                return result;
            }
            if (read_buffered((char *)(self + 3), 4, 1, (ZipArchive *)*(s32 *)text) != 1) {
                {
                    char file_name_15[256];
                    char file_type_16[256];
                    split_path(human_manager_source, (char *)record_offset, (char *)record_offset, file_name_15, file_type_16);
                    print_to_text(message_text, error_format, version_text(), file_name_15, file_type_16, 2265);
                    show_message(error_title, message_text, record_offset);
                    left_button_down = record_offset;
                }
                close_buffered_file((u32)text);
            } else {
                s32 stored_manager_count = self[1];
                *(s32 *)&text[12] = record_offset;
                if (stored_manager_count > record_offset) {
                    s32 manager_offset = 0;
                    *(s32 *)&text[20] = -0x3d9a;
                    *(s32 *)&text[8] = 0;
                    do {
                        if (abs(save_version) < 0x3e021) {
                            *(s32 *)&text[24] = record_offset;
                            *(s32 *)&text[16] = (u32)old_save_tactic_buffer;
                            *(s32 *)&text[4] = manager_offset + 0x3d9a;
                            do {
                                load_buffer = (char *)*(s32 *)&text[16];
                                read_buffered(load_buffer, 0x1e75, 1, (ZipArchive *)*(s32 *)text);
                                memcpy((s32 *)(*(s32 *)&text[4] + *self), (s32 *)load_buffer, 0x188b);
                                s32 current_formation = *(s32 *)&text[4];
                                s32 pair_source_base = *(s32 *)&text[20] + current_formation;
                                s32 slot_2 = 0;
                                *(s32 *)&text[28] = *(s32 *)&text[8] + *(s8 *)&text[24] * 4 + pair_source_base;
                                do {
                                    s32 managers_for_pairs = *self;
                                    s32 old_slot_address = pair_source_base + (s8)slot_2 * 8 + managers_for_pairs;
                                    s32 current_manager_offset = *(s32 *)&text[8];
                                    *(s32 *)(old_slot_address + current_manager_offset + 0x5625) = *(s32 *)(managers_for_pairs + *(s32 *)&text[28] + 0x4322);
                                    *(s32 *)(old_slot_address + current_manager_offset + 0x5629) = 0;
                                    ((Formation *)(current_formation + *self))->set_slot_flags(slot_2, 0, 8);
                                    ((Formation *)(current_formation + *self))->set_slot_flags(slot_2, 0, 2);
                                    slot_2++;
                                } while (slot_2 < 11);
                                s32 current_buffer = *(s32 *)&text[16];
                                memcpy((s32 *)(current_formation + *self + 0x18e3), (s32 *)(current_buffer + 0x188b), 1602);
                                next_record_buffer = current_buffer + 0x1e75;
                                s32 next_formation = *(s32 *)&text[4] + 0x1ecd;
                                *(s32 *)&text[24] += 1;
                                *(s32 *)&text[16] = next_record_buffer;
                                *(s32 *)&text[4] = next_formation;
                            } while (next_record_buffer < (s32)old_save_tactic_buffer_end);
                            manager_offset = *(s32 *)&text[8];
                            record_offset = 0;
                        } else {
                            read_buffered((char *)(manager_offset + *self + 0x3d9a), 0x1ecd, 3, (ZipArchive *)*(s32 *)text);
                        }
                        manager_total = self[1];
                        next_index = *(s32 *)&text[12] + 1;
                        manager_offset += 0xa6ef;
                        s32 next_source_delta = *(s32 *)&text[20] - 0xa6ef;
                        *(s32 *)&text[12] = next_index;
                        *(s32 *)&text[8] = manager_offset;
                        *(s32 *)&text[20] = next_source_delta;
                    } while (next_index < manager_total);
                }
                close_buffered_file((u32)text);
                result = 1;
                return result;
            }
        }
    }
    result = 0;
    return result;
    return result;
}

// fn_005ff9e0 exact
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };

u32 HumanManager::save_managers_to_file(char *save_file)
{
    char unused[256];
    char unused_2[256];
    char *result;
    s32 unused_3 = 0;
    if (save_file == 0) {
        REPORT_ERROR(human_manager_source, 2326);
        return 0;
    }
    result = open_zip_entry(save_file, load_managers_from_save_text_1, 1, 22, 4);
    BufferedFile *output_file = (BufferedFile *)result;
    if (result == 0) {
        REPORT_ERROR(human_manager_source, 2334);
        return 0;
    }
    s32 count_address = (s32)&this->manager_count;
    if (write_buffered((char *)count_address, 4, 1, (BufferedFile *)result) != 1) {
        REPORT_ERROR(human_manager_source, 2341);
        close_buffered_file((u32)&output_file);
        return 0;
    }
    for (s32 i = 0; i < *(s32 *)count_address; i++) {
        write_buffered((char *)(s32)&((Tab *)this)->r[i], 0x1ecd, 2, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a01], 4, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a05], 4, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a09], 80, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a59], 4, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a5d], 4, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a61], 4, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a65], 4, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a69], 1, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a6a], 1, 50, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9a9c], 1, 50, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9ace], 4, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9ad2], 2, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9ad4], 79, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9ba8], 1, 260, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9cac], 1, 1040, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0xa0bc], 1, 260, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0xa1c0], 1, 1040, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0xa5d0], 1, 260, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0xa6d4], 15, 1, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9b23], 1, 5, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0x9b28], 8, 16, output_file);
        write_buffered((char *)(s32)&((Tab *)this)->r[i].a[0xa6eb], 4, 1, output_file);
        write_buffered((char *)*(s32 *)&((Tab *)this)->r[i].a[0xa6e3], 30, *(s32 *)&((Tab *)this)->r[i].a[0xa6eb], output_file);
    }
    if (write_buffered((char *)&this->absence_count, 4, 1, output_file) != 1) {
        REPORT_ERROR(human_manager_source, 2381);
        close_buffered_file((u32)&output_file);
        return 0;
    }
    if (write_buffered((char *)&this->holiday_count, 4, 1, output_file) != 1) {
        REPORT_ERROR(human_manager_source, 2389);
        close_buffered_file((u32)&output_file);
        return 0;
    }
    for (s32 j = 0; j < *(s32 *)count_address; j++) {
        write_buffered((char *)(s32)&((Tab *)this)->r[j].a[0x3d9a], 0x1ecd, 3, output_file);
    }
    close_buffered_file((u32)&output_file);
    return 1;
}

// fn_005fff30 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct Entry_ { char bytes[30]; };
struct Store_ { char pad[0xa6e3]; Entry_ *rows; s32 gap; s32 count; };
struct Key_ { s32 id; s8 flag; char rest[27]; };
#pragma pack(pop)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void HumanManager::remove_note_from_all_managers(Person *player)
{
    Key_ key;
    Store_ *store;
    if (player != 0) {
        for (s8 i = 0; i < this->manager_count; i++) {
            store = (Store_ *)&this->manager_records[i];
            if (store != 0) {
                if (store->rows == 0) {
                    return;
                }
                key.flag = 0;
                key.id = player->id;
                s32 found = here::search_sorted_array((u32)&key, (s32)store->rows, store->count, 30, (u32)compare_indexed_records);
                if (found != 0) {
                    s32 at = (u32)(found - (s32)store->rows) / 30;
                    for (; at < store->count - 1; at++) {
                        memcpy((s32 *)(store->rows + at), (s32 *)(store->rows + at + 1), 30);
                    }
                    *(s8 *)((s32)(store->rows + store->count) - 26) = 0;
                    *(s32 *)(store->rows + store->count - 1) = -1;
                    store->count--;
                }
            }
        }
        here::sort_array((s32)store->rows, store->count, 30, (u32)compare_indexed_records);
    }
}

// fn_00600090 exact
struct T {
    void add_player_note(s32, s32, s32);  // fn_00600090
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
#pragma pack(push, 1)
struct Entry_ { s32 id; char name[26]; };
struct Store_ { char pad[0xa6e3]; Entry_ *rows; s32 room; s32 count; };
#pragma pack(pop)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void T::add_player_note(s32 player, s32 value, s32 manager)
{
    char unused[256];
    char unused_2[256];
    if (player != 0) {
        if (manager == 0) {
            manager = page_managers[current_page].manager;
            if (manager == 0) {
                REPORT_ERROR(human_manager_source, 2483);
                return;
            }
        }
        s32 manager_index = *(s32 *)manager - person_count + 16;
        if (manager_index < 0 || manager_index > ((HumanManager *)this)->manager_count - 1) {
            REPORT_ERROR(human_manager_source, 2495);
            return;
        }
        if (value != 0 && strlen((char *)value) > 26) {
            REPORT_ERROR(human_manager_source, 2503);
            return;
        }
        Store_ *store = (Store_ *)&((HumanManager *)this)->manager_records[manager_index];
        if (store->rows == 0) {
            store->rows = (Entry_ *)allocate(300);
            if (store->rows == 0) {
                REPORT_ERROR(human_manager_source, 2516);
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            store->room = 10;
        }
        if (store->room == store->count) {
            store->rows = (Entry_ *)resize_memory_block((s32)store->rows, store->room * 30 + 300);
            if (store->rows == 0) {
                REPORT_ERROR(human_manager_source, 2528);
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            store->room += 10;
        }
        store->rows[store->count].id = ((Person *)player)->id;
        strcpy((char *)(s8 *)store->rows[store->count].name, (char *)value);
        store->count++;
        here::sort_array((s32)store->rows, store->count, 30, (u32)compare_indexed_records);
        return;
    }
}

// fn_006003d0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(push, 1)
struct Entry_ { char bytes[30]; };
struct Store_ { char pad[0xa6e3]; Entry_ *rows; s32 gap; s32 count; };
struct Key_ { s32 id; s8 flag; char rest[27]; };
#pragma pack(pop)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void HumanManager::remove_player_note(Person *player, ManagerPerson *manager)
{
    Key_ key;
    if (player != 0) {
        if (manager == 0) {
            manager = (ManagerPerson *)page_managers[current_page].manager;
            if (manager == 0) {
                REPORT_ERROR(human_manager_source, 2562);
                return;
            }
        }
        s32 manager_slot = manager->person_id - person_count + 16;
        if (manager_slot < 0 || manager_slot > this->manager_count - 1) {
            REPORT_ERROR(human_manager_source, 2574);
            return;
        }
        Store_ *store = (Store_ *)&this->manager_records[manager_slot];
        if (store->rows != 0) {
            s32 id = player->id;
            key.flag = 0;
            key.id = id;
            s32 found = here::search_sorted_array((u32)&key, (s32)store->rows, store->count, 30, (u32)compare_indexed_records);
            if (found != 0) {
                s32 at = (u32)(found - (s32)store->rows) / 30;
                for (; at < store->count - 1; at++) {
                    memcpy((s32 *)(store->rows + at), (s32 *)(store->rows + at + 1), 30);
                }
                *(s8 *)((s32)(store->rows + store->count) - 26) = 0;
                *(s32 *)(store->rows + store->count - 1) = -1;
                store->count--;
                here::sort_array((s32)store->rows, store->count, 30, (u32)compare_indexed_records);
            }
        }
    }
}

// fn_006005e0 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 HumanManager::get_player_note(Person *player, ManagerPerson *manager)
{
    u8 text[32];
    if (player != 0) {
        if (manager == 0) {
            manager = (ManagerPerson *)page_managers[current_page].manager;
            if (manager == 0) {
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(human_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2635);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
        s32 manager_index = manager->person_id - person_count + 16;
        if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
            s32 manager_record = (s32)&this->manager_records[manager_index];
            if (*(s32 *)(manager_record + 0xa6e3) != 0) {
                s32 player_id = player->id;
                *(s8 *)&text[4] = 0;
                *(s32 *)text = player_id;
                s32 found_slot = here::search_sorted_array((u32)text, *(s32 *)(manager_record + 0xa6e3), *(s32 *)(manager_record + 0xa6eb), 30, (u32)compare_indexed_records);
                if (found_slot != 0) {
                    return found_slot + 4;
                }
            }
        } else {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2647);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00600740 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

u32 HumanManager::has_player_note(Person *player, ManagerPerson *manager)
{
    u8 text[32];
    char file_type[256];
    char file_name[256];
    if (player != 0) {
        if (manager == 0) {
            manager = (ManagerPerson *)page_managers[current_page].manager;
            if (manager == 0) {
                return 0;
            }
        }
        s32 manager_slot = manager->person_id - person_count + 16;
        if (manager_slot >= 0 && manager_slot <= this->manager_count - 1) {
            s32 manager_record = (s32)&this->manager_records[manager_slot];
            if (*(s32 *)(manager_record + 0xa6e3) != 0) {
                s32 player_id = player->id;
                *(s8 *)&text[4] = 0;
                *(s32 *)text = player_id;
                return here::search_sorted_array((u32)text, *(s32 *)(manager_record + 0xa6e3), *(s32 *)(manager_record + 0xa6eb), 30, (u32)compare_indexed_records) != 0;
            }
        } else {
            split_path(human_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2710);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return 0;
}

// fn_00600870 exact
namespace here {
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void HumanManager::change_player_note(Person *player, char *text, ManagerPerson *manager)
{
    u8 note_key[32];
    char unused[256];
    char unused_2[256];
    if (player != 0) {
        if (manager == 0) {
            manager = (ManagerPerson *)page_managers[current_page].manager;
            if (manager == 0) {
                REPORT_ERROR(human_manager_source, 2762);
                return;
            }
        }
        s32 record_index = manager->person_id - person_count + 16;
        if (record_index < 0 || record_index > this->manager_count - 1) {
            REPORT_ERROR(human_manager_source, 2774);
            return;
        }
        if (text != 0 && strlen(text) > 26) {
            REPORT_ERROR(human_manager_source, 2782);
            return;
        }
        s32 record_ptr = (s32)&this->manager_records[record_index];
        if (*(s32 *)(record_ptr + 0xa6e3) != 0) {
            *(s8 *)&note_key[4] = 0;
            *(s32 *)note_key = player->id;
            s32 note_record = here::search_sorted_array((u32)note_key, *(s32 *)(record_ptr + 0xa6e3), *(s32 *)(record_ptr + 0xa6eb), 30, (u32)compare_indexed_records);
            if (note_record != 0) {
                strcpy((char *)(note_record + 4), text);
            }
        }
        return;
    }
}

// fn_00600a50 exact
u32 is_managed_by_human(Club *club, s32 ignore_absence, u8 forced, Person *person, s32 other_managed)
{
    char unused[256];
    char unused_2[256];
    HumanManager *human_manager;
    s32 manager_index;
    Person *person_2;
    Person *manager;
    while (club != 0) {
        if (person == 0) {
            person = club->manager;
        }
        manager = club->manager;
        if (manager != 0 && person == manager && person->id >= person_count - 16) {
            if (ignore_absence == 0) {
                if (human_managers->get_absence_value(person) != 0) {
                    goto go_on_2;
                }
                human_manager = human_managers;
                person_2 = person;
                if (person == 0) {
                    person_2 = (Person *)page_managers[current_page].manager;
                    if (person_2 == 0) {
                        REPORT_ERROR(human_manager_source, 999);
                        goto go_on;
                    }
                }
                manager_index = person_2->id - person_count + 16;
                if (manager_index >= 0 && manager_index <= human_manager->manager_count - 1 && human_manager->manager_records[manager_index].holiday_setting != 0) {
                    goto go_on_2;
                }
            }
        go_on:;
            if (is_national_team(club) != 0) {
                if (other_managed != 0 || forced != 0 || human_managers->is_second_option_set(person, 0) != 0) {
                    return 1;
                }
            } else {
                if (other_managed != 0 || forced != 0 || human_managers->is_first_option_set(person) != 0) {
                    return 1;
                }
            }
        }
    go_on_2:;
        if (is_youth_national_team(club) == 0) {
            return 0;
        }
        forced = 0;
        club = get_national_team(club->nation);
    }
    REPORT_ERROR(human_manager_source, 2826);
    return 0;
}

// fn_00600c90 exact
u32 is_managed_by_current_human(Club *club, s32 ignore_absence, s8 forced)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    HumanManager *human_manager;
    s32 manager_index;
    Person *person_2;
    Person *person_3;
    while (club != 0) {
        person = (Person *)page_managers[current_page].manager;
        person_3 = club->manager;
        if (person_3 != 0 && person == person_3) {
            if (ignore_absence == 0) {
                if (human_managers->get_absence_value(person) != 0) {
                    goto go_on_2;
                }
                human_manager = human_managers;
                person_2 = person;
                if (person == 0) {
                    person_2 = (Person *)page_managers[current_page].manager;
                    if (person_2 == 0) {
                        REPORT_ERROR(human_manager_source, 999);
                        goto go_on;
                    }
                }
                manager_index = person_2->id - person_count + 16;
                if (manager_index >= 0 && manager_index <= human_manager->manager_count - 1 && human_manager->manager_records[manager_index].holiday_setting != 0) {
                    goto go_on_2;
                }
            }
        go_on:;
            if (forced != 0 || is_national_team(club) != 0 || human_managers->is_first_option_set(person) != 0) {
                return 1;
            }
        }
    go_on_2:;
        if (is_youth_national_team(club) == 0) {
            return 0;
        }
        club = (Club *)((s32)get_national_team(club->nation));
    }
    REPORT_ERROR(human_manager_source, 2879);
    return 0;
}

// fn_00600e90 exact
Person *get_best_coach(Club *club)
{
    Person *best;
    Person *coache;
    NonPlayer *non_player;
    best = 0;
    for (s8 index = -1; index < 5; index++) {
        if (index == -1) {
            best = club->assistant_manager;
            if (best != 0) {
                return best;
            }
        } else {
            coache = club->coaches[index];
            if (coache != 0) {
                non_player = coache->non_player;
                if (non_player != 0 && (best == 0 || non_player->current_reputation > best->non_player->current_reputation)) {
                    best = coache;
                }
            }
        }
    }
    return best;
}

// fn_00600ee0 plays
void HumanManager::prune_squad_order()
{
    char unused[512];
    s32 left;
    s32 *entry;
    s32 manager_offset;
    Person *manager;
    s8 tactics_index;
    ManagerSlot *manager_table;
    Person *player;
    s32 player_id;
    Nation *national_team_database;
    s8 order_state;
    s32 national_job_nation;
    manager = (Person *)page_managers[current_page].manager;
    if (manager == 0) {
        REPORT_ERROR(human_manager_source, 2960);
        return;
    }
    manager_table = this->manager_records;
    manager_offset = manager->id * 0xa6ef - person_count * 0xa6ef + 0xa6ef0;
    tactics_index = *(s8 *)((s32)manager_table + manager_offset + 0x9a69);
    if (tactics_index == 1) {
        tactics_index = 0;
    }
    national_job_nation = (s32)manager->national_job_nation;
    entry = (s32 *)((s32)manager_table + tactics_index * 0x1ecd + manager_offset + 0x1e05);
    if (national_job_nation != 0) {
        national_team_database = (Nation *)get_youth_national_team((Nation *)*(s32 *)(national_job_nation + 83));
    }
    left = 50;
    while (left != 0) {
        player_id = *entry;
        if (player_id != -1) {
            player = &persons[player_id];
            order_state = *(s8 *)(manager_offset + (s32)this->manager_records + 0x9a69);
            if (order_state != 0 && order_state != 1) {
                if (order_state == 2) {
                    if (player->national_job_nation != manager->national_job_nation || (s8)(player->playing_squad & 4) == 0) {
                        *entry = -1;
                    }
                } else if (order_state == 3) {
                    if (player->national_job_nation != manager->national_job_nation || (s8)(player->playing_squad & 8) == 0) {
                        *entry = -1;
                    }
                } else if (order_state == 4) {
                    if (player->national_job_nation != national_team_database || (s8)(player->playing_squad & 4) == 0) {
                        *entry = -1;
                    }
                }
            } else if (player->club != manager->club) {
                *entry = -1;
            }
        }
        entry++;
        left--;
    }
}

// fn_00601070 plays
Person *HumanManager::get_squad_order_entry(s8 slot, Person *manager)
{
    char unused[512];
    if (manager == 0) {
        manager = (Person *)page_managers[current_page].manager;
        if (manager == 0) {
            REPORT_ERROR(human_manager_source, 3062);
            return 0;
        }
    }
    s32 manager_index = manager->id - person_count + 16;
    if (manager_index < 0 || manager_index > this->manager_count - 1) {
        REPORT_ERROR(human_manager_source, 3074);
        return 0;
    }
    if (slot < 0 || slot >= 50) {
        REPORT_ERROR(human_manager_source, 3081);
        return 0;
    }
    ManagerSlot *manager_records_2 = this->manager_records;
    s32 record_offset = manager_index * 0xa6ef;
    s8 tactics_index = ((ManagerSlot *)((s32)manager_records_2 + record_offset))->current_tactics_index;
    if (tactics_index == 1) {
        tactics_index = 0;
    }
    s32 person_index = *(s32 *)((s32)manager_records_2 + tactics_index * 0x1ecd + record_offset + slot * 4 + 0x1e05);
    if (person_index != -1) {
        return &persons[person_index];
    }
    return 0;
}

// fn_00601200 exact
s32 HumanManager::set_squad_order_entry(s8 slot, Person *player, ManagerPerson *manager)
{
    if (manager == 0) {
        manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3126);
                }
            }
            s32 result = show_message(error_title, message_text, 0);
            left_button_down = 0;
            return result;
        }
    }
    s32 manager_index = manager->person_id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        if (slot >= 0 && slot < 50) {
            if (player == 0) {
                {
                    char file_name_2[256];
                    {
                        char file_type_2[256];
                        split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3152);
                    }
                }
                s32 result_2 = show_message(error_title, message_text, 0);
                left_button_down = 0;
                return result_2;
            }
            s32 record_offset = manager_index * 0xa6ef;
            s8 order_tactics_index = ((ManagerSlot *)((s32)this->manager_records + record_offset))->current_tactics_index;
            if (order_tactics_index == 1) {
                order_tactics_index = 0;
            }
            s32 result_3 = (s32)this->manager_records + order_tactics_index * 0x1ecd + slot * 4;
            *(s32 *)(result_3 + record_offset + 0x1e05) = player->id;
            return result_3;
        }
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(human_manager_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 3145);
            }
        }
        s32 result_4 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_4;
    }
    {
        char file_name_4[256];
        {
            char file_type_4[256];
            split_path(human_manager_source, 0, 0, file_name_4, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 3138);
        }
    }
    s32 result_5 = show_message(error_title, message_text, 0);
    left_button_down = 0;
    return result_5;
}

// fn_006013c0 exact
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };

u32 HumanManager::remove_from_squad_order(Person *player, ManagerPerson *manager)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 i;
    if (manager == 0) {
        manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(human_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3189);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    }
    s32 manager_index = manager->person_id - person_count + 16;
    if (manager_index < 0 || manager_index > this->manager_count - 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 3201);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (player == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(human_manager_source, (char *)player, (char *)player, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 3208);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s8 order_tactics_index = ((Tab *)this)->r[manager_index].a[0x9a69];
    if (order_tactics_index == 1) {
        order_tactics_index = 0;
    }
    s32 *list = (s32 *)&((Tab *)this)->r[manager_index].a[order_tactics_index * 0x1ecd + 0x1e05];
    for (i = 0; i < 50; i++) {
        if (list[i] == player->id) {
            list[i] = -1;
            break;
        }
    }
    return i;
}

// fn_00601560 exact
void HumanManager::clear_squad_order_slot(s8 slot, ManagerPerson *manager)
{
    if (manager == 0) {
        manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3253);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    s32 manager_slot = manager->person_id - person_count + 16;
    if (manager_slot >= 0 && manager_slot <= this->manager_count - 1) {
        if (slot >= 0 && slot < 50) {
            s32 manager_offset = manager_slot * 0xa6ef;
            s8 order_state = ((ManagerSlot *)((s32)this->manager_records + manager_offset))->current_tactics_index;
            if (order_state == 1) {
                order_state = 0;
            }
            *(s32 *)((s32)this->manager_records + order_state * 0x1ecd + slot * 4 + manager_offset + 0x1e05) = -1;
            return;
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3272);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(human_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 3265);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}

// fn_006016e0 exact
s32 HumanManager::swap_squad_order_entries(s8 first_slot, s8 second_slot, ManagerPerson *manager)
{
    if (manager == 0) {
        manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(human_manager_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3311);
                }
            }
            s32 result = show_message(error_title, message_text, 0);
            left_button_down = 0;
            return result;
        }
    }
    s32 manager_index = manager->person_id - person_count + 16;
    if (manager_index >= 0 && manager_index <= this->manager_count - 1) {
        if (first_slot >= 0 && first_slot < 50 && second_slot >= 0 && second_slot < 50) {
            s32 record_offset = manager_index * 0xa6ef;
            s8 order_tactics_index = ((ManagerSlot *)((s32)this->manager_records + record_offset))->current_tactics_index;
            if (order_tactics_index == 1) {
                order_tactics_index = 0;
            }
            s32 order_table = (s32)this->manager_records + order_tactics_index * 0x1ecd + record_offset + 0x1e05;
            s32 swap_value = ((s32 *)order_table)[first_slot];
            s32 result_2 = order_table + second_slot * 4;
            ((s32 *)order_table)[first_slot] = *(s32 *)result_2;
            *(s32 *)result_2 = swap_value;
            return result_2;
        }
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(human_manager_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3331);
            }
        }
        s32 result_3 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_3;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(human_manager_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 3323);
        }
    }
    s32 result_4 = show_message(error_title, message_text, 0);
    left_button_down = 0;
    return result_4;
}

// fn_00601880 exact
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };

u8 HumanManager::find_squad_order_slot(Person *player, ManagerPerson *manager)
{
    char unused[256];
    char unused_2[256];
    s16 result;
    if (manager == 0) {
        manager = (ManagerPerson *)page_managers[current_page].manager;
        if (manager == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(human_manager_source, (char *)manager, (char *)manager, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3370);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 255;
        }
    }
    s32 manager_index = manager->person_id - person_count + 16;
    if (manager_index < 0 || manager_index > this->manager_count - 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(human_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 3382);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 255;
    }
    if (player == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(human_manager_source, (char *)player, (char *)player, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 3389);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 255;
    }
    s8 squad_order = ((Tab *)this)->r[manager_index].a[0x9a69];
    if (squad_order == 1) {
        squad_order = 0;
    }
    s32 *list = (s32 *)&((Tab *)this)->r[manager_index].a[squad_order * 0x1ecd + 0x1e05];
    for (s8 i = 0; i < 50; i++) {
        if (list[(s8)i] == player->id) {
            return i;
        }
    }
    return 255;
}
